import functools
import os
import shutil
import struct
import subprocess
import sys

import capstone
import yaml

import pattern_matcher

@functools.lru_cache(maxsize=None)
def get_capstone_md(arch, mode):
    return capstone.Cs(arch, mode)

def format_bytes_as_db(byte_str):
    parts = []
    for i in range(0, len(byte_str), 2):
        parts.append(f"0x{byte_str[i:i+2]}")
    return "db\t" + ",".join(parts)

def disassemble_bytes(data, arch=capstone.CS_ARCH_X86, mode=capstone.CS_MODE_16):
    md = get_capstone_md(arch, mode)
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
    ins_lower = ins.get('mnemonic', '').lower() + " " + ins.get('op_str', '').lower()

    if "push ds" in ins_lower: comments.append("Save DS register")
    if "pop ds" in ins_lower: comments.append("Restore DS register")
    if "push bp" in ins_lower or "mov bp, sp" in ins_lower: comments.append("Setup stack frame")
    if "pop bp" in ins_lower: comments.append("Restore stack frame")
    if ins.get('mnemonic', '').lower() == "retf": comments.append("Far return")
    if ins.get('mnemonic', '').lower() == "ret": comments.append("Near return")

    return None, comments

def process_chunk(data_chunk, is_code):
    lines = []
    if is_code:
        raw_instructions = disassemble_bytes(data_chunk)
        instructions = pattern_matcher.apply_macros(raw_instructions)

        ins_idx = 0
        seg_i = 0
        while seg_i < len(data_chunk):
            if ins_idx < len(instructions) and instructions[ins_idx]['addr'] == seg_i:
                ins = instructions[ins_idx]
                if 'macro' in ins:
                    lines.append(f"\t{ins['macro']:<30} ; {ins['comment']}")
                else:
                    _, comments = extract_macros_and_comments(ins)
                    db_str = format_bytes_as_db(ins['bytes'])
                    raw_instr = f"{ins['mnemonic']} {ins['op_str']}"
                    comment_str = " | ".join(comments) if comments else ""
                    line = f"\t{db_str:<30} ; {raw_instr:<30}"
                    if comment_str: line += f" | {comment_str}"
                    lines.append(line)
                seg_i += ins['size']
                ins_idx += 1
            else:
                lines.append(f"\tdb\t0x{data_chunk[seg_i:seg_i+1].hex():<25} ; Unknown data/code")
                seg_i += 1
    else:
        for i in range(0, len(data_chunk), 16):
            chunk = data_chunk[i:i+16].hex()
            lines.append(f"\t{format_bytes_as_db(chunk)}")

    return lines

def generate_hierarchy(yaml_file):
    with open(yaml_file, 'r') as f:
        meta = yaml.safe_load(f)

    filename = meta['filename']

    # We must assemble the source asm first to get the bytes
    subprocess.run(['nasm', '-f', 'bin', filename+'.asm', '-o', filename], check=True)

    with open(filename, 'rb') as f:
        file_data = f.read()

    os.remove(filename)

    base_name = filename.replace('.dll', '')
    output_dir = base_name

    if os.path.exists(output_dir):
        shutil.rmtree(output_dir)
    os.makedirs(output_dir)

    master_asm_path = os.path.join(output_dir, f"{base_name}_master.asm")
    master_asm_lines = [
        f"; Master assembly file for {filename}",
        "%include \"../macros_nasm.inc\"",
        "%include \"../macros_ubiquitous.inc\"",
        "%include \"../macros_compound.inc\"",
        ""
    ]

    sorted_segments = sorted(meta['segments'], key=lambda x: x['offset'])
    offset_to_segment = {seg['offset']: seg for seg in sorted_segments}

    i = 0
    seg_idx = 0
    num_segs = len(sorted_segments)
    while i < len(file_data):
        # Ensure seg_idx points to the first segment that starts after or at i
        while seg_idx < num_segs and sorted_segments[seg_idx]['offset'] < i:
            seg_idx += 1

        seg = offset_to_segment.get(i)

        if seg:
            seg_dir = os.path.join(output_dir, f"seg_{seg['id']:02d}")
            os.makedirs(seg_dir, exist_ok=True)

            seg_master_path = os.path.join(seg_dir, f"seg_{seg['id']:02d}.asm")
            seg_master_lines = [
                f"; === Segment {seg['id']} ===",
                f"; Offset in file: 0x{seg['offset']:08x}",
                f"; Length: 0x{seg['length']:04x}",
                f"; Flags: 0x{seg['flags']:04x}",
                ""
            ]

            seg_data = file_data[seg['offset']:seg['offset']+seg['length']]

            functions = seg.get('functions', [])
            if not functions:
                # No functions, write entire segment as one chunk
                chunk_file = f"chunk_0000.asm"
                chunk_path = os.path.join(seg_dir, chunk_file)
                lines = process_chunk(seg_data, not seg['is_data'])
                with open(chunk_path, 'w') as cf:
                    cf.write("\n".join(lines) + "\n")
                seg_master_lines.append(f"%include \"seg_{seg['id']:02d}/{chunk_file}\"")
            else:
                # Process functions
                current_offset = 0
                for fn in functions:
                    # Write data before function if any
                    if fn['offset'] > current_offset:
                        chunk_data = seg_data[current_offset:fn['offset']]
                        chunk_file = f"data_{current_offset:04x}.asm"
                        chunk_path = os.path.join(seg_dir, chunk_file)
                        lines = process_chunk(chunk_data, False)
                        with open(chunk_path, 'w') as cf:
                            cf.write("\n".join(lines) + "\n")
                        seg_master_lines.append(f"%include \"seg_{seg['id']:02d}/{chunk_file}\"")

                    # Write function
                    fn_data = seg_data[fn['offset']:fn['offset']+fn['length']]
                    fn_file = f"func_{fn['name']}_{fn['offset']:04x}.asm"
                    fn_path = os.path.join(seg_dir, fn_file)

                    lines = [f"; Function: {fn['name']}"]
                    lines.extend(process_chunk(fn_data, not seg['is_data']))

                    with open(fn_path, 'w') as cf:
                        cf.write("\n".join(lines) + "\n")
                    seg_master_lines.append(f"%include \"seg_{seg['id']:02d}/{fn_file}\"")

                    current_offset = fn['offset'] + fn['length']

                # Write remaining data after last function
                if current_offset < seg['length']:
                    chunk_data = seg_data[current_offset:seg['length']]
                    chunk_file = f"data_{current_offset:04x}.asm"
                    chunk_path = os.path.join(seg_dir, chunk_file)
                    lines = process_chunk(chunk_data, False)
                    with open(chunk_path, 'w') as cf:
                        cf.write("\n".join(lines) + "\n")
                    seg_master_lines.append(f"%include \"seg_{seg['id']:02d}/{chunk_file}\"")

            with open(seg_master_path, 'w') as f:
                f.write("\n".join(seg_master_lines) + "\n")

            master_asm_lines.append(f"%include \"seg_{seg['id']:02d}/seg_{seg['id']:02d}.asm\"")

            i += seg['length']
        else:
            # Not in a segment, process as raw data until next segment
            chunk_size = min(16, len(file_data) - i)

            # Find next segment offset
            temp_seg_idx = seg_idx
            while temp_seg_idx < num_segs and sorted_segments[temp_seg_idx]['offset'] <= i:
                temp_seg_idx += 1

            next_seg_offset = len(file_data)
            if temp_seg_idx < num_segs:
                next_seg_offset = sorted_segments[temp_seg_idx]['offset']

            chunk_size = min(chunk_size, next_seg_offset - i)

            # This is NE header data or similar. Write to master file directly.
            chunk_bytes = file_data[i:i+chunk_size].hex()
            master_asm_lines.append(f"\t{format_bytes_as_db(chunk_bytes)}")
            i += chunk_size

    with open(master_asm_path, 'w') as f:
        f.write("\n".join(master_asm_lines) + "\n")

    print(f"Generated hierarchy for {base_name} in ./{output_dir}")

if __name__ == "__main__":
    if len(sys.argv) > 1:
        generate_hierarchy(sys.argv[1])
    else:
        generate_hierarchy("mapi.yaml")
