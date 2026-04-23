import glob
import os
import disassembly_tools

def main():
    for dll_file in glob.glob('*.dll'):
        base_name = dll_file.replace('.dll', '')
        yaml_file = f"{base_name}.yaml"
        annotated_asm_file = f"{base_name}.annotated.asm"

        print(f"Processing {dll_file}...")

        # 1. Parse NE binary and generate YAML
        disassembly_tools.generate_yaml(dll_file, yaml_file)

        # 2. Generate annotated assembly from YAML
        annotated_asm = disassembly_tools.generate_annotated_asm(yaml_file)
        with open(annotated_asm_file, 'w') as f:
            f.write(annotated_asm)

        print(f"  Generated {yaml_file} and {annotated_asm_file}")

if __name__ == '__main__':
    main()
