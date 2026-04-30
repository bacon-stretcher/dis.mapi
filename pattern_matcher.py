import re

def apply_macros(instructions):
    i = 0
    new_instructions = []

    while i < len(instructions):
        ins = instructions[i]

        # Check NASM quirks
        if ins['bytes'] == "33c0":
            new_instructions.append({
                'addr': ins['addr'],
                'macro': 'xor_ax_ax',
                'size': 2,
                'comment': 'xor ax, ax'
            })
            i += 1
            continue

        if ins['bytes'] == "33c9":
            new_instructions.append({
                'addr': ins['addr'],
                'macro': 'xor_cx_cx',
                'size': 2,
                'comment': 'xor cx, cx'
            })
            i += 1
            continue

        if ins['bytes'] == "33d2":
            new_instructions.append({
                'addr': ins['addr'],
                'macro': 'xor_dx_dx',
                'size': 2,
                'comment': 'xor dx, dx'
            })
            i += 1
            continue

        if ins['bytes'] == "33db":
            new_instructions.append({
                'addr': ins['addr'],
                'macro': 'xor_bx_bx',
                'size': 2,
                'comment': 'xor bx, bx'
            })
            i += 1
            continue

        # Check ubiquitous patterns (e.g. push ss \n push ax)
        if i + 1 < len(instructions):
            next_ins = instructions[i+1]
            if ins['mnemonic'] == 'push' and ins['op_str'] == 'ss' and \
               next_ins['mnemonic'] == 'push' and next_ins['op_str'] == 'ax':
                new_instructions.append({
                    'addr': ins['addr'],
                    'macro': 'push_ss_ax',
                    'size': ins['size'] + next_ins['size'],
                    'comment': 'push ss, push ax'
                })
                i += 2
                continue

        # Default behavior
        new_instructions.append({
            'addr': ins['addr'],
            'mnemonic': ins.get('mnemonic', ''),
            'op_str': ins.get('op_str', ''),
            'bytes': ins['bytes'],
            'size': ins['size'],
        })
        i += 1

    return new_instructions
