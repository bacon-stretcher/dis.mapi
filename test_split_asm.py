import sys
from unittest.mock import MagicMock

# Mock dependencies that are missing in the environment
sys.modules['yaml'] = MagicMock()
sys.modules['capstone'] = MagicMock()

import unittest
import split_asm
from unittest.mock import patch

class TestSplitAsm(unittest.TestCase):
    def test_format_bytes_as_db(self):
        self.assertEqual(split_asm.format_bytes_as_db("00"), "db\t0x00")
        self.assertEqual(split_asm.format_bytes_as_db("0102"), "db\t0x01,0x02")
        self.assertEqual(split_asm.format_bytes_as_db(""), "db\t")

    def test_extract_macros_and_comments(self):
        # Test far return
        ins = {'mnemonic': 'retf', 'op_str': ''}
        macro, comments = split_asm.extract_macros_and_comments(ins)
        self.assertIsNone(macro)
        self.assertIn("Far return", comments)

        # Test stack frame
        ins = {'mnemonic': 'push', 'op_str': 'bp'}
        _, comments = split_asm.extract_macros_and_comments(ins)
        self.assertIn("Setup stack frame", comments)

        # Test DS save
        ins = {'mnemonic': 'push', 'op_str': 'ds'}
        _, comments = split_asm.extract_macros_and_comments(ins)
        self.assertIn("Save DS register", comments)

        # Test near return
        ins = {'mnemonic': 'ret', 'op_str': ''}
        _, comments = split_asm.extract_macros_and_comments(ins)
        self.assertIn("Near return", comments)

    def test_process_chunk_data(self):
        data = b'\x01\x02\x03'
        lines = split_asm.process_chunk(data, is_code=False)
        self.assertEqual(len(lines), 1)
        self.assertIn("db\t0x01,0x02,0x03", lines[0])

    def test_process_chunk_code_basic(self):
        with patch('split_asm.disassemble_bytes') as mock_disasm:
            mock_disasm.return_value = [
                {'addr': 0, 'mnemonic': 'mov', 'op_str': 'ax, 1', 'bytes': 'b80100', 'size': 3}
            ]
            with patch('pattern_matcher.apply_macros', side_effect=lambda x: x):
                data = b'\xb8\x01\x00'
                lines = split_asm.process_chunk(data, is_code=True)
                self.assertEqual(len(lines), 1)
                self.assertIn("mov ax, 1", lines[0])
                self.assertIn("db\t0xb8,0x01,0x00", lines[0])

    def test_process_chunk_code_with_macro(self):
        with patch('split_asm.disassemble_bytes') as mock_disasm:
            mock_disasm.return_value = [
                {'addr': 0, 'mnemonic': 'xor', 'op_str': 'ax, ax', 'bytes': '33c0', 'size': 2}
            ]
            # Simulate pattern_matcher finding a macro
            with patch('pattern_matcher.apply_macros') as mock_apply:
                mock_apply.return_value = [
                    {'addr': 0, 'macro': 'xor_ax_ax', 'size': 2, 'comment': 'xor ax, ax'}
                ]
                data = b'\x33\xc0'
                lines = split_asm.process_chunk(data, is_code=True)
                self.assertEqual(len(lines), 1)
                self.assertIn("xor_ax_ax", lines[0])
                self.assertIn("xor ax, ax", lines[0])

    def test_process_chunk_code_unknown(self):
        with patch('split_asm.disassemble_bytes') as mock_disasm:
            # Disassembler fails to disassemble anything at addr 0
            mock_disasm.return_value = []
            with patch('pattern_matcher.apply_macros', side_effect=lambda x: x):
                data = b'\xff'
                lines = split_asm.process_chunk(data, is_code=True)
                self.assertEqual(len(lines), 1)
                self.assertIn("Unknown data/code", lines[0])
                self.assertIn("db\t0xff", lines[0])

    def test_capstone_caching(self):
        # Clear cache before test
        split_asm.get_capstone_md.cache_clear()

        # Mock split_asm.capstone.Cs
        with patch('split_asm.capstone.Cs') as mock_cs:
            # Call disassemble_bytes multiple times with same params
            split_asm.disassemble_bytes(b'\x90')
            split_asm.disassemble_bytes(b'\x90')

            # Cs should have been called only once
            self.assertEqual(mock_cs.call_count, 1)

            # Call with different params
            split_asm.disassemble_bytes(b'\x90', arch=1, mode=2)
            self.assertEqual(mock_cs.call_count, 2)

if __name__ == '__main__':
    unittest.main()
