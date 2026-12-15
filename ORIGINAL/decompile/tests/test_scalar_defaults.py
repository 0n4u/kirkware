"""Evidence gate for explicitly recovered defaults; not a gameplay parity test."""
import importlib.util
import json
import unittest
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
MANIFEST = ROOT / "priority-data" / "explicit-scalar-defaults.json"
SCRIPT = ROOT / "ghidra-scripts" / "extract_scalar_defaults.py"
ORACLE = ROOT.parent / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
ASM = ROOT / "priority-assembly" / "rva_00340590.asm"

class ExplicitDefaults(unittest.TestCase):
    def test_manifest_is_exact_derivation(self):
        spec = importlib.util.spec_from_file_location("extract_scalar_defaults", SCRIPT)
        module = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(module)
        self.assertEqual(MANIFEST.read_text(encoding="utf-8"), module.generate())
        data = json.loads(MANIFEST.read_text(encoding="utf-8"))["records"]
        self.assertEqual(len(data), 284)
        self.assertEqual(dict(Counter(r["type"] for r in data)),
                         {"float": 37, "int32": 83, "byte": 164})
        self.assertEqual(len({(r["key"], r["type"]) for r in data}), 283)

    def test_three_defaults_against_oracle_strings_and_assembly(self):
        records = {r["key"]: r for r in json.loads(MANIFEST.read_text(encoding="utf-8"))["records"]}
        image = ORACLE.read_bytes()
        assembly = ASM.read_text(encoding="utf-8").lower()
        for key, rva, call, mov, bits in (
            ("misc_fov_changer_deg", 0x66E0E8, "00340e09", "00340e0e", "0x41f00000"),
            ("misc_fov_viewmodel_deg", 0x66E150, "00340e3c", "00340e41", "0x41f00000"),
            ("misc_thirdperson_dis", 0x66E138, "00340e6f", "00340e74", "0x40a00000"),
        ):
            with self.subTest(key=key):
                self.assertEqual(image[rva:rva + len(key) + 1], key.encode("ascii") + b"\0")
                self.assertIn(call + ": call   0x1e5dcc0f120", assembly)
                self.assertIn(mov + ": mov    dword ptr [rax]," + bits, assembly)
                self.assertEqual(records[key]["value_bits"], bits)
                self.assertEqual(records[key]["accessor_rva"], "0xF120")

    def test_numeric_write_multiset_is_supported_by_assembly(self):
        """Every extracted numeric write must occur after its typed accessor.

        This is a count-level cross-check; the separate spot test binds three
        specific keys to their literal RIP references in the oracle bytes.
        """
        import re
        data = json.loads(MANIFEST.read_text(encoding="utf-8"))["records"]
        expected = Counter((r["accessor_rva"].lower(), r["value_bits"].lower()) for r in data)
        asm = ASM.read_text(encoding="utf-8").splitlines()
        observed = Counter()
        for index in range(len(asm) - 1):
            call = re.search(r"call\s+0x1e5dcc0(f120|f280|f340)\s*$", asm[index], re.I)
            if not call:
                continue
            write = re.search(r"mov\s+(?:DWORD|BYTE) PTR \[rax\],(0x[0-9a-f]+|[0-9]+)\s*$", asm[index+1], re.I)
            if not write:
                continue
            accessor = f"0x{int(call[1],16):X}".lower()
            width = 2 if accessor == "0xf340" else 8
            bits = f"0x{int(write[1],0):0{width}x}"
            observed[(accessor,bits)] += 1
        missing = {pair:count - observed[pair] for pair,count in expected.items()
                   if observed[pair] < count}
        self.assertEqual(missing, {})

if __name__ == "__main__":
    unittest.main()
