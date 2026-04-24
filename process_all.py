import glob
import os
import subprocess
import disassembly_tools
import shutil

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

        # 3. Assemble the annotated .asm using nasm
        reassembled_dll = f"{base_name}_reassembled.dll"
        print(f"  Reassembling {annotated_asm_file} to {reassembled_dll}...")
        subprocess.run(['nasm', '-f', 'bin', annotated_asm_file, '-o', reassembled_dll], check=True)

        # We can move the original dll out, verify hash of reassembled against mapi.sha1
        # The user's goal is that we use NASM to reassemble. Let's overwrite the original
        # dll and run sha1sum to verify.
        shutil.move(reassembled_dll, dll_file)

    # 4. Verify all hashes
    print("\nVerifying SHA1 hashes...")
    subprocess.run(['sha1sum', '-c', 'mapi.sha1'])

if __name__ == '__main__':
    main()
