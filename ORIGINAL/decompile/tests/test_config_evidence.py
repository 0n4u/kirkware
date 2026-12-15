"""Offline evidence gate for the bounded configuration reconstruction.

This checks source provenance and routing only. It cannot prove dynamic parity.
Run: python -m unittest decompile/tests/test_config_evidence.py
"""
import hashlib
import re
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DECOMP = ROOT / "ghidra-decompilation" / "functions"
ORACLE = ROOT.parent / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
ACTIVE = ROOT / "payload" / "active-image-b1.bin"

class ConfigEvidence(unittest.TestCase):
    def test_specimen_identity_and_accessor_bytes(self):
        oracle = ORACLE.read_bytes()
        active = ACTIVE.read_bytes()
        self.assertEqual(hashlib.sha256(oracle).hexdigest(),
                         "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e")
        self.assertEqual(hashlib.sha256(active).hexdigest(),
                         "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac")
        for rva, size in ((0xF120, 29), (0xF280, 29), (0xF340, 29)):
            with self.subTest(rva=hex(rva)):
                self.assertEqual(oracle[rva:rva + size], active[rva:rva + size])

    def test_distinct_lookup_routing_and_address_result(self):
        for accessor, helper in ((0xF120, 0xFC90),
                                 (0xF280, 0x10150),
                                 (0xF340, 0x10600)):
            with self.subTest(rva=hex(accessor)):
                files = list(DECOMP.glob(f"{accessor:08X}_*.c"))
                self.assertEqual(len(files), 1)
                source = files[0].read_text(encoding="utf-8")
                self.assertRegex(source, rf"FUN_1e5dcc{helper:05x}\(")
                self.assertRegex(source, r"return \*plVar1 \+ 0x30;")
        for helper in (0xFC90, 0x10150, 0x10600):
            with self.subTest(helper=hex(helper)):
                files = list(DECOMP.glob(f"{helper:08X}_*.c"))
                self.assertEqual(len(files), 1)
                source = files[0].read_text(encoding="utf-8")
                self.assertIn("0xcbf29ce484222325", source)
                self.assertIn("0x100000001b3", source)
                self.assertIn("0x38", source)

if __name__ == "__main__":
    unittest.main()
