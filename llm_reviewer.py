import requests
import json
import os
import subprocess
import glob
from pathlib import Path
import shutil

LLM_ENDPOINT = os.environ.get("LLM_ENDPOINT", "http://localhost:11434/v1/chat/completions")
LLM_MODEL = os.environ.get("LLM_MODEL", "llama3")
LLM_TIMEOUT = int(os.environ.get("LLM_TIMEOUT", "600"))

def call_llm(prompt, system_prompt="You are an expert reverse engineer analyzing 16-bit x86 MS-DOS/Windows NE assembly."):
    headers = {
        "Content-Type": "application/json"
    }
    data = {
        "model": LLM_MODEL,
        "messages": [
            {"role": "system", "content": system_prompt},
            {"role": "user", "content": prompt}
        ],
        "temperature": 0.1
    }

    try:
        # Use (connect, read) timeout tuple.
        # 5 seconds to connect ensures the endpoint is active.
        # LLM_TIMEOUT (default 600s) allows for slow local generation.
        response = requests.post(LLM_ENDPOINT, headers=headers, json=data, timeout=(5, LLM_TIMEOUT))
        response.raise_for_status()
        return response.json()['choices'][0]['message']['content']
    except Exception as e:
        print(f"Error calling LLM: {e}")
        return None

def verify_assembly(dll_base_name):
    # Assemble the annotated .asm using nasm
    master_asm = f"{dll_base_name}/{dll_base_name}_master.asm"
    reassembled_dll = f"{dll_base_name}/{dll_base_name}_test.dll"

    try:
        result = subprocess.run(
            ['nasm', '-f', 'bin', master_asm, '-o', reassembled_dll],
            check=True,
            capture_output=True,
            text=True
        )
    except subprocess.CalledProcessError as e:
        return False, f"NASM Error:\n{e.stderr}"

    orig_dll = f"{dll_base_name}.dll"
    orig_hash = subprocess.check_output(['sha1sum', orig_dll]).decode().split()[0]
    test_hash = subprocess.check_output(['sha1sum', reassembled_dll]).decode().split()[0]

    if orig_hash == test_hash:
        return True, "Hash matches perfectly."
    else:
        return False, f"Hash mismatch! Original: {orig_hash}, Reassembled: {test_hash}"

def review_function(func_filepath, dll_base_name, dataset_file="llm_dataset.jsonl", max_retries=3):
    with open(func_filepath, 'r') as f:
        original_code = f.read()

    base_prompt = f"""
I have a 16-bit x86 assembly function that I would like you to analyze and refactor.
Please add meaningful comments, and if you identify known patterns, you can replace them with macros from my macro library.

Rules:
1. Do not change the underlying byte sequence or logic of the instructions. The reassembled binary must be byte-for-byte identical.
2. Return ONLY the refactored assembly code inside a ```nasm code block.
3. Keep the original 'db' byte definitions as they are unless you are replacing them with a safe macro.

Here is the function:
```nasm
{original_code}
```
"""

    prompt = base_prompt

    # Save a backup
    backup_path = f"{func_filepath}.bak"
    shutil.copy2(func_filepath, backup_path)

    for attempt in range(max_retries):
        print(f"[{func_filepath}] LLM Review Attempt {attempt + 1}/{max_retries}...")
        response = call_llm(prompt)
        if not response:
            print("Failed to get response from LLM.")
            break

        # Extract code block
        refactored_code = original_code
        if "```nasm" in response:
            refactored_code = response.split("```nasm")[1].split("```")[0].strip()
        elif "```" in response:
            refactored_code = response.split("```")[1].split("```")[0].strip()

        # Write refactored code
        with open(func_filepath, 'w') as f:
            f.write(refactored_code + "\n")

        # Verify
        success, msg = verify_assembly(dll_base_name)

        # Log the interaction
        log_entry = {
            "file": func_filepath,
            "attempt": attempt + 1,
            "prompt": prompt,
            "response": response,
            "success": success,
            "verification_msg": msg
        }

        with open(dataset_file, "a") as f:
            f.write(json.dumps(log_entry) + "\n")

        if success:
            print(f"[{func_filepath}] Review successful and hash matches!")
            os.remove(backup_path) # Clean up backup
            return True
        else:
            print(f"[{func_filepath}] Review failed: {msg}")
            print(f"[{func_filepath}] Feedback loop feeding error back to LLM...")

            prompt = base_prompt + f"\n\nHowever, your previous attempt failed to reassemble correctly or changed the hash.\nError message:\n{msg}\n\nPlease try again and fix the error. Remember, the binary must reassemble byte-for-byte identically."

    # Automatically revert since the hash failed after all retries
    print(f"[{func_filepath}] Reverting to original after {max_retries} failed attempts...")
    shutil.move(backup_path, func_filepath)
    return False

import sys
if __name__ == "__main__":
    if len(sys.argv) > 2:
        review_function(sys.argv[1], sys.argv[2])
    else:
        print("LLM Reviewer initialized. To use it, run `python3 llm_reviewer.py <func_filepath> <dll_name>`.")
