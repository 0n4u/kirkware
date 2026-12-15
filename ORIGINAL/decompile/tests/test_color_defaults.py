"""Static evidence gate for strictly extracted short-key RGBA defaults."""
import importlib.util
import json
import unittest
from pathlib import Path
ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / 'ghidra-scripts/extract_color_defaults.py'
GENERATOR = ROOT / 'ghidra-scripts/generate_color_defaults_cpp.py'
MANIFEST = ROOT / 'priority-data/explicit-color-defaults.json'
HEADER = ROOT / 'recovered-cpp/config/color_defaults.hpp'
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
ASM = ROOT / 'priority-assembly/rva_00340590.asm'

def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module

class ColorDefaultsEvidence(unittest.TestCase):
    def test_generated_inputs_and_count(self):
        self.assertEqual(MANIFEST.read_text(encoding='utf-8'), load(SCRIPT, 'extract_color_defaults').generate())
        self.assertEqual(HEADER.read_text(encoding='utf-8'), load(GENERATOR, 'generate_color_defaults_cpp').generate())
        records = json.loads(MANIFEST.read_text(encoding='utf-8'))['records']
        self.assertEqual(len(records), 45)
        self.assertEqual(len({r['key'] for r in records}), 45)
        self.assertTrue(all(len(r['rgba_bits']) == 4 for r in records))

    def test_menu_scheme_bytes_and_four_assembly_stores(self):
        image = ORACLE.read_bytes()
        key = b'menu_scheme\0'
        rva = 0x1e5dd282af8 - 0x1e5dcc00000
        self.assertEqual(image[rva:rva + len(key)], key)
        records = {r['key']:r for r in json.loads(MANIFEST.read_text(encoding='utf-8'))['records']}
        expected = ['0x3f2d9168', '0x3f1a9fbe', '0x3f208312', '0x3f800000']
        self.assertEqual(records['menu_scheme']['rgba_bits'], expected)
        assembly = ASM.read_text(encoding='utf-8').lower()
        for addr, offset, bits in [('003405cb', '', expected[0]),
                                   ('003405f7', '+0x4', expected[1]),
                                   ('00340624', '+0x8', expected[2]),
                                   ('00340651', '+0xc', expected[3])]:
            with self.subTest(addr=addr):
                self.assertIn(f'{addr}: mov    dword ptr [rax{offset}],{bits}', assembly)

if __name__ == '__main__': unittest.main()
