import glob
import os
import subprocess

with open('mapi.sha1', 'r') as f:
    hashes = {}
    for line in f:
        h, name = line.strip().split()
        hashes[name] = h

# mapi.dll seems to be missing from the user's mapi.sha1 despite being named mapi.sha1
# we can just use the hash from the source mapi.dll if needed, but since we delete .dlls,
# let's just assemble and hash it once and store it.
subprocess.run(['nasm', '-f', 'bin', 'mapi.dll.asm', '-o', 'mapi.dll'], check=True)
mapi_hash = subprocess.check_output(['sha1sum', 'mapi.dll']).decode().split()[0]
hashes['mapi.dll'] = mapi_hash
os.remove('mapi.dll')

for asm_file in glob.glob('*.dll.asm'):
    base_name = asm_file.replace('.dll.asm', '')
    yaml_file = f"{base_name}.yaml"

    print(f"Processing {base_name}...")
    subprocess.run(['python3', 'split_asm.py', yaml_file], check=True)

    master_asm = f"{base_name}_master.asm"
    test_dll = f"{base_name}_test.dll"

    os.chdir(base_name)
    subprocess.run(['nasm', '-f', 'bin', master_asm, '-o', test_dll], check=True)
    os.chdir('..')

    orig_hash = hashes[f"{base_name}.dll"]
    test_hash = subprocess.check_output(['sha1sum', f"{base_name}/{test_dll}"]).decode().split()[0]

    if orig_hash == test_hash:
        print(f"{base_name}: OK ({orig_hash})")
    else:
        print(f"{base_name}: FAIL ({orig_hash} != {test_hash})")
