"""Read-only current-build compatibility gates for the patched loader.

Red results are blockers, not instructions to bypass guards. No target process
is opened. These tests require this machine's installed Garry's Mod files.
"""
from pathlib import Path
import re
import struct
import unittest
import pefile

ROOT = Path(__file__).resolve().parents[1]
CORE = ROOT / 'source/core'
ASSET = ROOT / 'source/assets/active-image-b1.bin'
LUA = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/bin/win64/lua_shared.dll')


class CurrentBuildInvariants(unittest.TestCase):
    def test_schema_keys_are_witnessed_by_bundled_payload(self):
        text = (CORE / 'kirkware_config_schema.hpp').read_text(encoding='utf-8')
        schema = text.split('R"kirkware_SCHEMA(', 1)[1].split(')kirkware_SCHEMA"', 1)[0]
        keys = [line[2:] for line in schema.splitlines() if line.strip()]
        payload = ASSET.read_bytes()
        missing = [key for key in keys if key.encode() + b'\x00' not in payload]
        self.assertEqual([], missing, f'sanitizer corpus unavailable for: {missing}')

    def test_swap_validates_patch_inputs_before_unmapping_target(self):
        source = (CORE / 'manual_map_kirkware_active.cpp').read_text(encoding='utf-8')
        unmap = source.index('unmap_section(process, reinterpret_cast<void*>(kImageBase))')
        for marker in ('if (!kirkware::BuildScopedEarlyAuthPatch(',
                       'if (std::memcmp(image.data() + 0xE8150, network_expected,',
                       'if (!PatchAuxiliary(image, pid))'):
            self.assertLess(source.index(marker), unmap,
                            f'{marker} must run before the target is unmapped')

    def test_mandatory_lua_runstring_prefix_resolves_in_installed_dll(self):
        source = (CORE / 'install_kirkware_game_hooks.cpp').read_text(encoding='utf-8')
        body = source.split(
            'constexpr std::uint8_t kLuaRunStringOriginalPrefix[]{', 1)[1].split('};', 1)[0]
        prefix = bytes(int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)', body))
        mapped = pefile.PE(str(LUA)).get_memory_mapped_image()
        neighbours = sorted({mapped[i:i + 12].hex(' ')
                             for i in range(len(mapped) - 12)
                             if mapped.startswith(prefix[:12], i)})
        self.assertEqual(1, mapped.count(prefix),
                         'installed lua_shared.dll: {} exact match(es); prologues '
                         'sharing the first 12 bytes: {}'.format(
                             mapped.count(prefix), neighbours or 'none'))


if __name__ == '__main__':
    unittest.main()
