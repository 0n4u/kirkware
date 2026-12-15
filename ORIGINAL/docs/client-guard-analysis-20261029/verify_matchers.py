"""Offline PE-byte verification only. Does not load or execute client.dll."""
import hashlib
from pathlib import Path
import re
import struct

import capstone
import pefile

ROOT = Path(__file__).resolve().parents[3]
DLL = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/bin/win64/client.dll')
SOURCE = ROOT / 'patched-build/source/core/install_kirkware_game_hooks.cpp'
EXPECTED_SHA256 = 'c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c'
raw = DLL.read_bytes()
assert hashlib.sha256(raw).hexdigest() == EXPECTED_SHA256
pe = pefile.PE(data=raw)
assert pe.FILE_HEADER.Machine == 0x8664
source = SOURCE.read_text()


def source_array(name):
    body = source.split(name + '{{', 1)[1].split('}};', 1)[0]
    return bytes(int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]{2})', body))


wrapper = source_array('kClientCommandListFingerprint')
# Preserve the original failing fingerprint independently of future source edits.
old_callee = bytes.fromhex(
    '40 55 41 54 48 8d ac 24 c8 fc ff ff 48 81 ec 38 '
    '04 00 00 48 8b 05 ce ba 61 00 48 33 c4 48 89 85 '
    '90 02 00 00'
)
new_callee = bytes.fromhex(
    '40 55 57 41 54 48 8d ac 24 b0 fc ff ff 48 81 ec 50 '
    '04 00 00 48 8b 05 ed dd 61 00 48 33 c4 48 89 85 '
    'a0 02 00 00'
)
wrapper_mask = set(range(0x23, 0x27)) | set(range(0x43, 0x47)) | set(range(0x30, 0x36))
old_mask = set(range(0x16, 0x1a))
new_mask = set(range(0x17, 0x1b))


def matches(data, fingerprint, mask):
    return len(data) >= len(fingerprint) and all(
        data[i] == fingerprint[i] for i in range(len(fingerprint)) if i not in mask
    )


def executable(rva, size):
    return any(
        s.Characteristics & 0x20000000
        and s.VirtualAddress <= rva
        and rva + size <= s.VirtualAddress + s.Misc_VirtualSize
        for s in pe.sections
    )


def cookie_matches(rva, fingerprint, mask, displacement_offset, instruction_end):
    data = pe.get_data(rva, len(fingerprint))
    if not executable(rva, len(fingerprint)) or not matches(data, fingerprint, mask):
        return False
    cookie = rva + instruction_end + struct.unpack_from('<i', data, displacement_offset)[0]
    return 0 < cookie and cookie + 8 <= pe.OPTIONAL_HEADER.SizeOfImage


results = {key: [] for key in ('wrapper', 'old_callee', 'new_callee', 'old_full', 'new_full')}
for section in pe.sections:
    if not section.Characteristics & 0x20000000:
        continue
    data = section.get_data()
    for key, fingerprint, mask, prefix in (
        ('wrapper', wrapper, wrapper_mask, wrapper[:15]),
        ('old_callee', old_callee, old_mask, old_callee[:2]),
        ('new_callee', new_callee, new_mask, new_callee[:2]),
    ):
        cursor = 0
        while True:
            offset = data.find(prefix, cursor)
            if offset < 0:
                break
            cursor = offset + 1
            candidate = data[offset:offset + len(fingerprint)]
            if not matches(candidate, fingerprint, mask):
                continue
            rva = section.VirtualAddress + offset
            if key == 'wrapper':
                first = struct.unpack_from('<i', candidate, 0x23)[0]
                second = struct.unpack_from('<i', candidate, 0x43)[0]
                if first != second + 0x20:
                    continue
                callee = rva + 0x27 + first
                assert callee == rva + 0x47 + second
                if cookie_matches(callee, old_callee, old_mask, 0x16, 0x1a):
                    results['old_full'].append(rva)
                if cookie_matches(callee, new_callee, new_mask, 0x17, 0x1b):
                    results['new_full'].append(rva)
            results[key].append(rva)

print('SHA256:', EXPECTED_SHA256)
for key, values in results.items():
    print(key, len(values), [hex(rva) for rva in values])
assert results == {
    'wrapper': [0x2adfa0], 'old_callee': [], 'new_callee': [0x2ac0e0],
    'old_full': [], 'new_full': [0x2adfa0],
}
assert pe.get_data(0x2adfd0, 6) == bytes.fromhex('8b 43 08 4c 8b c3')
assert pe.get_data(0x2adff0, 16) == bytes.fromhex('48 8b 5c 24 40 48 8b 74 24 48 48 83 c4 30 5f c3')
assert pe.get_data(0x2ac0e0, 37) == new_callee
cookie = 0x2ac0e0 + 0x1b + struct.unpack_from('<i', new_callee, 0x17)[0]
assert cookie == 0x8c9ee8
assert len(pe.get_data(cookie, 8)) == 8
print('security-cookie RVA:', hex(cookie))
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for rva, size in ((0x2adfa0, 96), (0x2ac0e0, 37)):
    print('DISASSEMBLY', hex(rva), 'raw offset', hex(pe.get_offset_from_rva(rva)))
    for instruction in md.disasm(pe.get_data(rva, size), rva):
        print(f'{instruction.address:08x} {instruction.bytes.hex(" "):32s} {instruction.mnemonic} {instruction.op_str}')
print('PASS: old guard has zero matches; proposed callee fingerprint restores one unique offline match.')
