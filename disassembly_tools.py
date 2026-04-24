import sys
import struct
import yaml
import capstone

def parse_ne_binary(filename):
    with open(filename, 'rb') as f:
        data = f.read()

    if data[:2] != b'MZ':
        raise ValueError("Not a valid MZ executable")

    ne_offset_tuple = struct.unpack_from('<I', data, 0x3C)
    ne_offset = ne_offset_tuple[0]

    if data[ne_offset:ne_offset+2] != b'NE':
        raise ValueError("Not a valid NE executable")

    seg_count = struct.unpack_from('<H', data, ne_offset + 0x1C)[0]
    seg_table_offset = struct.unpack_from('<H', data, ne_offset + 0x22)[0]
    file_align_shift = struct.unpack_from('<H', data, ne_offset + 0x32)[0]

    if file_align_shift == 0:
        file_align_shift = 9

    segments = []
    seg_table_abs = ne_offset + seg_table_offset

    for i in range(seg_count):
        entry_offset = seg_table_abs + i * 8
        sector_offset, length, flags, min_alloc = struct.unpack_from('<HHHH', data, entry_offset)

        abs_offset = sector_offset << file_align_shift
        is_data = (flags & 0x0001) != 0

        if length > 0:
            segments.append({
                'id': i + 1,
                'offset': abs_offset,
                'length': length,
                'flags': flags,
                'min_alloc': min_alloc,
                'is_data': is_data
            })

    return {
        'filename': filename,
        'segments': segments,
        'total_size': len(data)
    }

def generate_yaml(binary_file, yaml_file):
    meta = parse_ne_binary(binary_file)
    with open(yaml_file, 'w') as f:
        yaml.dump(meta, f)

def format_bytes_as_db(byte_str):
    parts = []
    for i in range(0, len(byte_str), 2):
        parts.append(f"0x{byte_str[i:i+2]}")
    return "db " + ",".join(parts)

def disassemble_bytes(data, arch=capstone.CS_ARCH_X86, mode=capstone.CS_MODE_16):
    md = capstone.Cs(arch, mode)
    instructions = []
    for i in md.disasm(data, 0):
        instructions.append({
            'addr': i.address,
            'mnemonic': i.mnemonic,
            'op_str': i.op_str,
            'bytes': i.bytes.hex(),
            'size': i.size
        })
    return instructions

def extract_macros_and_comments(ins):
    comments = []

    ins_lower = ins['mnemonic'].lower() + " " + ins['op_str'].lower()

    if "push ds" in ins_lower:
        comments.append("Save DS register")
    if "pop ds" in ins_lower:
        comments.append("Restore DS register")
    if "push bp" in ins_lower or "mov bp, sp" in ins_lower:
        comments.append("Setup stack frame")
    if "pop bp" in ins_lower:
        comments.append("Restore stack frame")
    if ins['mnemonic'].lower() == "retf":
        comments.append("Far return")
    if ins['mnemonic'].lower() == "ret":
        comments.append("Near return")

    return None, comments

def generate_annotated_asm(yaml_file):
    with open(yaml_file, 'r') as f:
        meta = yaml.safe_load(f)

    filename = meta['filename']
    with open(filename, 'rb') as f:
        file_data = f.read()

    asm_lines = []

    asm_lines.append("%macro FUNCTION_PROLOGUE 0")
    asm_lines.append("    ; A common function prologue")
    asm_lines.append("%endmacro")
    asm_lines.append("")

    offset_to_segment = {}
    for seg in meta['segments']:
        if not seg['is_data']:
            for i in range(seg['length']):
                offset_to_segment[seg['offset'] + i] = seg

    i = 0
    while i < len(file_data):
        seg = offset_to_segment.get(i)

        if seg and (i == seg['offset']):
            asm_lines.append("")
            asm_lines.append(f"; === Segment {seg['id']} ===")
            asm_lines.append(f"; Offset in file: 0x{seg['offset']:08x}")
            asm_lines.append(f"; Length: 0x{seg['length']:04x}")
            asm_lines.append(f"; Flags: 0x{seg['flags']:04x}")

            seg_data = file_data[seg['offset']:seg['offset']+seg['length']]
            instructions = disassemble_bytes(seg_data)

            ins_idx = 0
            seg_i = 0
            while seg_i < seg['length']:
                if ins_idx < len(instructions) and instructions[ins_idx]['addr'] == seg_i:
                    ins = instructions[ins_idx]
                    macro, comments = extract_macros_and_comments(ins)

                    db_str = format_bytes_as_db(ins['bytes'])
                    raw_instr = f"{ins['mnemonic']} {ins['op_str']}"

                    comment_str = " | ".join(comments) if comments else ""
                    line = f"\t{db_str:<30} ; {raw_instr:<30}"
                    if comment_str: line += f" | {comment_str}"

                    asm_lines.append(line)
                    seg_i += ins['size']
                    ins_idx += 1
                else:
                    asm_lines.append(f"\tdb 0x{file_data[i+seg_i:i+seg_i+1].hex():<25} ; Unknown data/code")
                    seg_i += 1

            i += seg['length']
        else:
            chunk_size = min(16, len(file_data) - i)
            next_seg_offset = len(file_data)
            for s in meta['segments']:
                if not s['is_data'] and s['offset'] > i:
                    next_seg_offset = min(next_seg_offset, s['offset'])

            chunk_size = min(chunk_size, next_seg_offset - i)

            chunk_bytes = file_data[i:i+chunk_size].hex()
            asm_lines.append(f"\t{format_bytes_as_db(chunk_bytes)}")
            i += chunk_size

    return "\n".join(asm_lines)
