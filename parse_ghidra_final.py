import re
import yaml
import glob
import disassembly_tools

def enhance_yaml_with_ghidra(yaml_file, txt_file):
    with open(yaml_file, 'r') as f:
        meta = yaml.safe_load(f)

    functions = []
    current_segment = None
    with open(txt_file, 'r') as f:
        lines = f.readlines()

    for i, line in enumerate(lines):
        m = re.match(r'^\s*;Segment:\s+(\d+)', line)
        if m:
            current_segment = int(m.group(1))
            continue

        m = re.match(r'^\s*;.*?\s+([A-Za-z0-9_]+)\(\)', line)
        if m and not "Segment:" in line and not "Length:" in line:
            func_name = m.group(1)

            start_offset = None
            for j in range(i+1, min(i+100, len(lines))):
                ahead_line = lines[j]
                if re.match(r'^\s*;Segment:', ahead_line) or re.match(r'^\s*;.*?\s+([A-Za-z0-9_]+)\(\)', ahead_line):
                    break # hit next segment or next function

                m2 = re.match(r'^(?:Code|Data)\d+:[0-9A-Fa-f]+:([0-9A-Fa-f]+)\s+', ahead_line)
                if m2:
                    start_offset = int(m2.group(1), 16)
                    break

            if start_offset is not None:
                functions.append({"name": func_name, "segment": current_segment, "offset": start_offset})

    # Ensure there are no duplicate functions at the same offset
    functions_dedup = []
    seen_offsets = set()
    for f in functions:
        k = (f["segment"], f["offset"])
        if k not in seen_offsets:
            seen_offsets.add(k)
            functions_dedup.append(f)

    functions = functions_dedup
    functions.sort(key=lambda x: (x["segment"], x["offset"]))

    seg_map = {s["id"]: s for s in meta["segments"]}

    valid_functions = []
    for f in functions:
        seg_id = f["segment"]
        seg_length = seg_map.get(seg_id, {}).get("length", 0)
        if f["offset"] < seg_length:
            valid_functions.append(f)

    functions = valid_functions

    # assign lengths
    for i in range(len(functions)):
        f1 = functions[i]
        seg_id = f1["segment"]

        next_offset = seg_map.get(seg_id, {}).get("length", 0)

        if i + 1 < len(functions):
            f2 = functions[i+1]
            if f2["segment"] == seg_id:
                next_offset = f2["offset"]

        f1["length"] = next_offset - f1["offset"]

    # add to yaml
    for f in functions:
        seg_id = f["segment"]
        if seg_id in seg_map:
            if "functions" not in seg_map[seg_id]:
                seg_map[seg_id]["functions"] = []
            seg_map[seg_id]["functions"].append({
                "name": f["name"],
                "offset": f["offset"],
                "length": f["length"]
            })

    with open(yaml_file, 'w') as f:
        yaml.dump(meta, f)

if __name__ == "__main__":
    for dll_file in glob.glob('*.dll'):
        base_name = dll_file.replace('.dll', '')
        yaml_file = f"{base_name}.yaml"
        txt_file = f"{base_name}.dll.txt"

        disassembly_tools.generate_yaml(dll_file, yaml_file)
        enhance_yaml_with_ghidra(yaml_file, txt_file)
        print(f"Processed {base_name}")
