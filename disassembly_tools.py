import sys
import struct
import yaml
import capstone

def parse_ne_binary(filename):
    with open(filename, 'rb') as f:
        data = f.read()

    # Parse DOS MZ header to find NE header
    if data[:2] != b'MZ':
        raise ValueError("Not a valid MZ executable")

    # e_lfanew is at offset 0x3C
    ne_offset_tuple = struct.unpack_from('<I', data, 0x3C)
    ne_offset = ne_offset_tuple[0]

    if data[ne_offset:ne_offset+2] != b'NE':
        raise ValueError("Not a valid NE executable")

    seg_count = struct.unpack_from('<H', data, ne_offset + 0x1C)[0]
    seg_table_offset = struct.unpack_from('<H', data, ne_offset + 0x22)[0]
    file_align_shift = struct.unpack_from('<H', data, ne_offset + 0x32)[0]

    if file_align_shift == 0:
        file_align_shift = 9 # Default alignment is 512 bytes

    segments = []

    seg_table_abs = ne_offset + seg_table_offset

    for i in range(seg_count):
        entry_offset = seg_table_abs + i * 8
        sector_offset, length, flags, min_alloc = struct.unpack_from('<HHHH', data, entry_offset)

        abs_offset = sector_offset << file_align_shift

        # Determine if it's a code segment
        # Flags: bit 0 = data segment if set, code if clear.
        is_data = (flags & 0x0001) != 0

        if not is_data and length > 0:
            seg_data = data[abs_offset:abs_offset+length]
            segments.append({
                'id': i + 1,
                'offset': abs_offset,
                'length': length,
                'flags': flags,
                'min_alloc': min_alloc,
                'bytes': seg_data.hex()
            })

    return {
        'filename': filename,
        'segments': segments
    }

def generate_yaml(binary_file, yaml_file):
    meta = parse_ne_binary(binary_file)
    with open(yaml_file, 'w') as f:
        yaml.dump(meta, f)

def disassemble_bytes(hex_str, addr=0, arch=capstone.CS_ARCH_X86, mode=capstone.CS_MODE_16):
    md = capstone.Cs(arch, mode)
    try:
        code = bytes.fromhex(hex_str)
        instructions = []
        for i in md.disasm(code, addr):
            instructions.append({
                'addr': i.address,
                'mnemonic': i.mnemonic,
                'op_str': i.op_str,
                'bytes': i.bytes.hex()
            })
        return instructions
    except ValueError:
        return []

def extract_macros_and_comments(ins):
    comments = []
    macros = []

    ins_lower = ins['mnemonic'].lower() + " " + ins['op_str'].lower()

    if "push ds" in ins_lower:
        comments.append("Save DS register")

    if "pop ds" in ins_lower:
        comments.append("Restore DS register")

    if "push bp" in ins_lower or "mov bp, sp" in ins_lower:
        macros.append("MACRO: FUNCTION_PROLOGUE")
        comments.append("Setup stack frame")

    if "pop bp" in ins_lower:
        macros.append("MACRO: FUNCTION_EPILOGUE")
        comments.append("Restore stack frame")

    if ins['mnemonic'].lower() == "retf":
        macros.append("MACRO: RETURN_FAR")
        comments.append("Far return from function")

    if ins['mnemonic'].lower() == "ret":
        macros.append("MACRO: RETURN_NEAR")
        comments.append("Near return from function")

    return macros, comments

def generate_annotated_asm(yaml_file):
    with open(yaml_file, 'r') as f:
        meta = yaml.safe_load(f)

    asm_lines = []
    asm_lines.append(f"; Disassembly of {meta.get('filename')}")

    for segment in meta.get('segments', []):
        asm_lines.append(f"")
        asm_lines.append(f"; === Segment {segment['id']} ===")
        asm_lines.append(f"; Offset in file: 0x{segment.get('offset', 0):08x}")
        asm_lines.append(f"; Length: 0x{segment.get('length', 0):04x}")
        asm_lines.append(f"; Flags: 0x{segment.get('flags', 0):04x}")
        asm_lines.append(f"; Min Alloc: 0x{segment.get('min_alloc', 0):04x}")
        asm_lines.append(f"")

        hex_bytes = segment.get('bytes', '')
        instructions = disassemble_bytes(hex_bytes, 0)

        for ins in instructions:
            macros, comments = extract_macros_and_comments(ins)

            macro_str = " | ".join(macros) if macros else ""
            comment_str = " | ".join(comments) if comments else ""

            raw_instr = f"{ins['mnemonic']} {ins['op_str']}"
            line = f"    {raw_instr:<40} ; {ins['bytes']:<10}"

            if macro_str or comment_str:
                line += " | "
            if macro_str: line += f"{macro_str} "
            if comment_str: line += f"{comment_str}"

            asm_lines.append(line)

    return "\n".join(asm_lines)
