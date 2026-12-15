"""Offline contract for the current GMod x64 mouse target retarget.

This cannot prove gameplay behavior or the payload detour's return-value semantics.
"""
import unittest
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'source/core/install_kirkware_game_hooks.cpp'
CLIENT = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/garrysmod/bin/win64/client.dll')
TARGET_RVA = 0x27E870
PREFIX = bytes.fromhex('48 89 5C 24 10 48 89 6C 24 18 48 89 74 24 20 57 '
                       '48 81 EC B0 00 00 00 0F B6 81 14 01 00 00')

class MouseRetarget(unittest.TestCase):
    def test_current_target_unique_and_executable(self):
        pe = pefile.PE(str(CLIENT))
        mapped = pe.get_memory_mapped_image()
        self.assertEqual(PREFIX, mapped[TARGET_RVA:TARGET_RVA + len(PREFIX)])
        self.assertEqual(1, mapped.count(PREFIX))
        self.assertTrue(any(section.VirtualAddress <= TARGET_RVA < section.VirtualAddress + section.Misc_VirtualSize
                            and section.Characteristics & 0x20000000 for section in pe.sections))

    def test_retarget_uses_min_hook_directly_not_signature_initializer(self):
        source = SOURCE.read_text(encoding='utf-8')
        validator = source.split('bool ValidateMouseInputTargetSignature(', 1)[1].split('\nbool ', 1)[0]
        self.assertIn('kCurrentMouseTargetRva = 0x27E870;', source)
        self.assertIn('0x48, 0x89, 0x5C, 0x24, 0x10', source)
        self.assertIn('kCurrentMouseTargetPrefix', validator)
        self.assertIn('kCurrentMouseTargetRva', validator)
        self.assertNotIn('0x2F3100', validator)
        binder = source.split('bool EnsureMouseInputBinding(', 1)[1].split('\nbool ', 1)[0]
        self.assertIn('kCreateHookRva', binder)
        self.assertIn('kEnableHookRva', binder)
        self.assertNotIn('initializer_rva', binder)
        self.assertIn('VerifyDynamicMinHook', binder)
        self.assertIn('state.created =', binder)
        self.assertIn('state.target =', binder)

if __name__ == '__main__':
    unittest.main()
