"""Read-only exact-build proof of the RunString prefix, not a prologue guess."""
import re
import struct
import unittest
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parents[1]
CORE = ROOT / 'source/core/install_kirkware_game_hooks.cpp'
LUA = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/garrysmod/bin/win64/lua_shared.dll')
NAME = b'.?AVCLuaInterface@@\x00'


def runstring_slot():
    pe = pefile.PE(str(LUA))
    image = pe.get_memory_mapped_image()
    base = pe.OPTIONAL_HEADER.ImageBase
    raw = LUA.read_bytes()
    name_offset = raw.find(NAME)
    if name_offset < 0 or raw.count(NAME) != 1:
        raise AssertionError('CLuaInterface RTTI name missing or ambiguous')
    type_rva = pe.get_rva_from_offset(name_offset) - 16
    ref = struct.pack('<I', type_rva)
    locators = []
    pos = image.find(ref)
    while pos >= 0:
        if (pos >= 12 and pos + 12 <= len(image)
                and struct.unpack_from('<I', image, pos - 12)[0] == 1
                and struct.unpack_from('<I', image, pos + 8)[0] == pos - 12):
            locators.append(pos - 12)
        pos = image.find(ref, pos + 1)
    if len(locators) != 1:
        raise AssertionError(f'expected one complete-object locator, got {locators}')
    marker = struct.pack('<Q', base + locators[0])
    if image.count(marker) != 1:
        raise AssertionError('CLuaInterface vtable header missing or ambiguous')
    vtable = image.find(marker) + 8
    slot = struct.unpack_from('<Q', image, vtable + 111 * 8)[0]
    rva = slot - base
    text = [s for s in pe.sections if s.Characteristics & 0x20000000]
    if not any(s.VirtualAddress <= rva < s.VirtualAddress + s.Misc_VirtualSize
               for s in text):
        raise AssertionError(f'vtable[111] outside executable sections: {rva:#x}')
    return image, rva, locators[0], vtable


class RunStringRttiTests(unittest.TestCase):
    def test_source_prefix_is_unique_and_points_to_vtable_slot_111(self):
        source = CORE.read_text(encoding='utf-8')
        body = source.split('constexpr std::uint8_t kLuaRunStringOriginalPrefix[]{', 1)[1].split('};', 1)[0]
        prefix = bytes(int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]+)', body))
        image, rva, locator, vtable = runstring_slot()
        print(f'CLuaInterface COL={locator:#x} vtable={vtable:#x} vtable[111]={rva:#x}')
        self.assertGreaterEqual(len(prefix), 24)
        self.assertTrue(image.startswith(prefix, rva),
                        f'source prefix not the RunString vtable slot at {rva:#x}')
        self.assertEqual(image.count(prefix), 1,
                         'source prefix is not unique in mapped lua_shared.dll')


if __name__ == '__main__':
    unittest.main()
