"""The loader mouse binding must target the client function the payload signature
resolves to, and the live signature gate must precede every hook installation.

The source-order assertions are offline contracts, not proof of live process safety.
"""
import re
import unittest
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "source/core/install_kirkware_game_hooks.cpp"
CLIENT = Path("C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/garrysmod/bin/win64/client.dll")
PATTERN = "48 89 5C 24 ? 48 89 6C 24 ? 48 89 74 24 ? 57 48 81 EC ? ? ? ? 0F B6 81"


class MouseBindingPreflight(unittest.TestCase):
    def test_payload_signature_resolves_only_to_the_bound_target(self):
        # The loader binds a direct MinHook at the address the payload's own
        # signature expects. If the installed client resolves that signature
        # anywhere else (or more than once), the detour would run against the
        # wrong function, so the match must be exactly the bound target.
        mapped = pefile.PE(str(CLIENT)).get_memory_mapped_image()
        tokens = [None if token == "?" else int(token, 16)
                  for token in PATTERN.split()]
        matches = [start for start in range(len(mapped) - len(tokens) + 1)
                   if all(value is None or mapped[start + offset] == value
                          for offset, value in enumerate(tokens))]
        self.assertEqual([0x27E870], matches)

    def test_live_signature_gate_precedes_all_hook_installation(self):
        source = SOURCE.read_text(encoding="utf-8")
        install = source.split("bool Install(DWORD pid, std::uint64_t image_base,", 1)[1]
        gate = install.index("ValidateMouseInputTargetSignature(process.Get(), client, failure)")
        self.assertLess(gate, install.index("std::array<InterfaceRequest, 4> interfaces"))
        self.assertLess(gate, install.index("auto abort ="))
        validator = source.split("bool ValidateMouseInputTargetSignature(", 1)[1].split("\nbool ", 1)[0]
        self.assertIn("LoadExecutableSections", validator)
        self.assertIn("matches != 1", validator)
        self.assertIn('"mouse_input_binding", "signature_unique"', validator)
        prefix = source.split("kCurrentMouseTargetPrefix{{", 1)[1].split("}};", 1)[0]
        source_prefix = [int(value, 16)
                         for value in re.findall(r"0x[0-9A-Fa-f]+", prefix)]
        mapped = pefile.PE(str(CLIENT)).get_memory_mapped_image()
        self.assertIn('kCurrentMouseTargetRva = 0x27E870;', source)
        self.assertEqual(mapped[0x27E870:0x27E870 + len(source_prefix)],
                         bytes(source_prefix))
        self.assertIn("matched_rva != kCurrentMouseTargetRva", validator)

    def test_mouse_initializer_failure_is_not_advisory(self):
        source = SOURCE.read_text(encoding="utf-8")
        install = source.split("bool Install(DWORD pid, std::uint64_t image_base,", 1)[1]
        self.assertRegex(install,
                         r"if\s*\(!EnsureMouseInputBinding\(process\.Get\(\),\s*"
                         r"image_base,\s*client,\s*mouse_hook,\s*failure\)\)\s*return abort\(\);")


if __name__ == "__main__":
    unittest.main()
