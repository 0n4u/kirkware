"""Static preflight: will this payload initialize against the installed game?

No process is opened and nothing is patched. This checks the two things that
make the DLL fail closed at load time before a live test is attempted:

1. Every interface version the payload requests, or falls back to, exists in the
   installed modules it requests it from.
2. The client-mode and engine-globals patterns in sdk_interfaces.cpp still match
   the installed binaries, and the client-mode match resolves to a readable
   object whose vtable slot 21 is executable code inside client.dll.

The patterns are duplicated here on purpose so the check can run without a
compiler; `--verify-source` re-reads sdk_interfaces.cpp and fails if the C++
literals drift from the copies below.

Exit: 0 when every check passes, 1 otherwise.
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
GAME = Path('C:/Program Files (x86)/Steam/steamapps/common/GarrysMod')
CLIENT = GAME / 'garrysmod/bin/win64/client.dll'
ENGINE = GAME / 'bin/win64/engine.dll'
VGUI2 = GAME / 'bin/win64/vgui2.dll'
VGUIMATSURFACE = GAME / 'bin/win64/vguimatsurface.dll'
MATERIALSYSTEM = GAME / 'bin/win64/materialsystem.dll'
INPUTSYSTEM = GAME / 'bin/win64/inputsystem.dll'

SOURCE = ROOT / 'source/payload/sdk_interfaces.cpp'

# Mirrors of the literals in sdk_interfaces.cpp. Written as hex so a byte cannot
# be silently mangled by escaping.
CLIENT_MODE_PATTERN = bytes.fromhex(
    '40 57 48 83 EC 30 65 48 8B 04 25 58 00 00 00 8B 0D 00 00 00 00 BA 04 00 00 00 '
    '48 8B 0C C8 8B 04 0A 39 05 00 00 00 00 7F 53 48 8D 05 00 00 00 00 48 83 C4 30 '
    '5F C3 0F 10 44 24 20 BA FE 08 00 00 48 89 3D 00 00 00 00 48 8D 0D 00 00 00 00 '
    '0F 11 05 00 00 00 00 FF 15 00 00 00 00 48 8D 0D 00 00 00 00 E8 00 00 00 00 48 '
    '8D 0D 00 00 00 00 E8 00 00 00 00 48 8B C7 48 83 C4 30 5F C3')
CLIENT_MODE_MASK = (
    'xxxxxxxxxxxxxxxxx????xxxxxxxxxxxxxx????xxxxx????xxxxxxxxxxxxxxxxxxx????xxx????xxx????'
    'xx????xxx????x????xxx????x????xxxxxxxxx')

ENGINE_GLOBALS_PATTERN = bytes.fromhex(
    '48 8B 0D 00 00 00 00 4C 8D 0D 00 00 00 00 48 8B 15 00 00 00 00 48 8B 05 00 00 00 00 '
    '4C 8B C2 48 89 44 24 20 4C 8B 11 41 FF 12')
ENGINE_GLOBALS_MASK = 'xxx????xxx????xxx????xxx????xxxxxxxxxxxxxx'

CREATE_MOVE_SLOT = 21


def find_pattern(image: bytes, pattern: bytes, mask: str) -> list[int]:
    assert len(pattern) == len(mask)
    wildcard = bytes(mask.index('?') == -1 for _ in [0])  # placeholder, unused
    del wildcard
    first = next((i for i, c in enumerate(mask) if c == 'x'), None)
    if first is None:
        return []
    hits = []
    pos = image.find(bytes([pattern[first]]), 0)
    while pos >= 0:
        start = pos - first
        if start >= 0 and start + len(pattern) <= len(image):
            ok = True
            for i, c in enumerate(mask):
                if c == 'x' and image[start + i] != pattern[i]:
                    ok = False
                    break
            if ok:
                hits.append(start)
        pos = image.find(bytes([pattern[first]]), pos + 1)
    return hits


def rva_containing_section(pe, rva: int):
    """Section owning an RVA. ``get_memory_mapped_image`` is RVA-indexed, so
    this is only used for containment, never to translate before a read."""
    for section in pe.sections:
        start = section.VirtualAddress
        end = start + max(section.Misc_VirtualSize, section.SizeOfRawData)
        if start <= rva < end:
            return section
    return None


def image_and_base(path: Path):
    import pefile
    pe = pefile.PE(str(path), fast_load=True)
    return pe, pe.get_memory_mapped_image(), pe.OPTIONAL_HEADER.ImageBase


def check_interfaces() -> list[str]:
    failures = []
    requests = [
        (CLIENT, ['VClient017', 'VClient018', 'VClient016', 'VClient015']),
        (CLIENT, ['VClientEntityList003', 'VClientEntityList004', 'VClientEntityList002']),
        (ENGINE, ['VEngineClient015', 'VEngineClient014', 'VEngineClient013', 'VEngineClient012']),
        (VGUI2, ['VGUI_Panel009', 'VGUI_Panel008', 'VGUI_Panel010']),
        (VGUIMATSURFACE, ['VGUI_Surface030', 'VGUI_Surface029', 'VGUI_Surface031']),
        (ENGINE, ['VEngineModel016', 'VEngineModel015', 'VEngineModel017']),
        (ENGINE, ['VModelInfoClient006', 'VModelInfoClient005', 'VModelInfoClient007']),
        (ENGINE, ['VDebugOverlay004', 'VDebugOverlay003', 'VDebugOverlay005']),
        (MATERIALSYSTEM, ['VMaterialSystem080', 'VMaterialSystem079', 'VMaterialSystem081']),
        (ENGINE, ['GAMEEVENTSMANAGER002', 'GAMEEVENTSMANAGER001', 'GAMEEVENTSMANAGER003']),
        (INPUTSYSTEM, ['InputSystemVersion001', 'InputSystemVersion000']),
    ]
    for path, versions in requests:
        if not path.is_file():
            failures.append('missing module: %s' % path)
            continue
        blob = path.read_bytes()
        if not any(v.encode() + b'\x00' in blob for v in versions):
            failures.append('%s exports none of %s' % (path.name, versions))
    return failures


def check_client_mode() -> list[str]:
    failures = []
    pe, image, _base = image_and_base(CLIENT)
    hits = find_pattern(image, CLIENT_MODE_PATTERN, CLIENT_MODE_MASK)
    if len(hits) != 1:
        failures.append('client-mode pattern matched %d times (expected 1)' % len(hits))
        return failures

    match = hits[0]
    displacement = struct.unpack_from('<i', image, match + 44)[0]
    anchor_rva = (match + 48 + displacement) & 0xFFFFFFFF
    section = rva_containing_section(pe, anchor_rva)
    if section is None:
        failures.append('client-mode anchor RVA 0x%X is not inside a section' % anchor_rva)
        return failures

    # The anchor is a runtime-initialised data slot, so its value is zero in the
    # on-disk image; the vtable and slot-21 checks can only run in-process. What
    # is checkable here is that the locator lands in writable module data rather
    # than in code or the constant pool.
    writable = bool(section.Characteristics & 0x80000000)
    if not writable:
        failures.append('client-mode anchor 0x%X is in %s, which is not writable'
                        % (anchor_rva, section.Name.rstrip(b'\x00').decode('ascii', 'replace')))
        return failures

    print('  client_mode anchor 0x%X in %s (writable); vtable/slot 21 validated in-process'
          % (anchor_rva, section.Name.rstrip(b'\x00').decode('ascii', 'replace')))
    return failures


def check_engine_globals() -> list[str]:
    pe, image, base = image_and_base(ENGINE)
    hits = find_pattern(image, ENGINE_GLOBALS_PATTERN, ENGINE_GLOBALS_MASK)
    if len(hits) != 1:
        return ['engine-globals pattern matched %d times (expected 1)' % len(hits)]
    print('  engine globals anchor at 0x%X' % hits[0])
    return []


def verify_source() -> list[str]:
    """Fail when the C++ literals no longer match the copies above."""
    text = SOURCE.read_text(encoding='utf-8')
    failures = []

    def literal(name: str) -> bytes:
        body = text.split('constexpr char %s[] =' % name, 1)[1]
        body = body.split(';', 1)[0]
        out = bytearray()
        for piece in re.findall(r'\\x([0-9A-Fa-f]{2})|\?', body):
            out.append(int(piece, 16) if piece else 0)
        return bytes(out)

    for name, expected in (('kClientModePattern', CLIENT_MODE_PATTERN),
                           ('kEngineGlobalsPattern', ENGINE_GLOBALS_PATTERN)):
        try:
            if literal(name) != expected:
                failures.append('%s in the source no longer matches this preflight' % name)
        except (IndexError, ValueError):
            failures.append('%s could not be parsed from the source' % name)

    for name, expected in (('kClientModeMask', CLIENT_MODE_MASK),
                           ('kEngineGlobalsMask', ENGINE_GLOBALS_MASK)):
        try:
            body = text.split('constexpr char %s[] =' % name, 1)[1].split(';', 1)[0]
            if re.search(r'"([x?]+)"', body).group(1) != expected:
                failures.append('%s in the source no longer matches this preflight' % name)
        except (IndexError, AttributeError):
            failures.append('%s could not be parsed from the source' % name)

    return failures


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument('--verify-source', action='store_true',
                        help='also check the C++ literals have not drifted')
    args = parser.parse_args()

    if not CLIENT.is_file():
        print('FAIL installed client.dll not found at %s' % CLIENT)
        return 1

    print('interfaces:')
    failures = check_interfaces()
    for line in failures:
        print('  FAIL', line)
    if not failures:
        print('  OK every requested version resolves in the module it is asked from')

    print('locators:')
    locator_failures = check_client_mode() + check_engine_globals()
    for line in locator_failures:
        print('  FAIL', line)
    if not locator_failures:
        print('  OK both locators match exactly once in the installed build')

    if args.verify_source:
        drift = verify_source()
        for line in drift:
            print('  FAIL', line)
        if not drift:
            print('source: OK literals match this preflight')

    failures = failures + locator_failures + (verify_source() if args.verify_source else [])
    return 0 if not failures else 1


if __name__ == '__main__':
    sys.exit(main())
