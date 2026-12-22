"""Offline, hash-pinned original-byte differential test. Never loads the DLL."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import struct
import subprocess

import capstone
import pefile
from unicorn import Uc, UC_ARCH_X86, UC_MODE_64
from unicorn.x86_const import UC_X86_REG_EDI, UC_X86_REG_R13, UC_X86_REG_RIP

ROOT = Path(__file__).resolve().parents[1]
COMPILER = Path('C:/tools/llvm-mingw/bin/clang++.exe')
IMGUI = ROOT.parent / 'patched-build/source/third_party/imgui-1.90-wip-18995'
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
SCRATCH = Path(os.environ['LOCALAPPDATA']) / 'hermes/cache/scratch/chams-material-decision'
SOURCE = ROOT / 'recovered-cpp/chams/material_decision.cpp'
PIN = '0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e'
FRAGMENT_PIN = '34b4c09ec57803420106f9a459f623ac0e6c783cdae8eb37625cd0430bc88324'
START, END = 0x3205E4, 0x32060B
SLOTS = (0x7EA0C8, 0x7EA0D0, 0x7EA0D8)


def run(command, data=None):
    env = dict(os.environ)
    env.update({key: str(SCRATCH) for key in ('TMP', 'TEMP', 'TMPDIR')})
    p = subprocess.run(list(map(str, command)), input=data, capture_output=True,
                       text=True, timeout=120, env=env)
    return {'command': list(map(str, command)), 'exit_code': p.returncode,
            'stdout': p.stdout, 'stderr': p.stderr}


def build(source=None, name='green'):
    command = [COMPILER, '-std=c++20', '-Wall', '-Wextra', '-Werror', '-static',
               '-isystem', IMGUI, '-I', ROOT / 'recovered-cpp/chams',
               ROOT / 'tests/chams_material_test.cpp']
    if source is not None:
        command.append(source)
    return run([*command, '-o', SCRATCH / (name + '.exe')])


def original_vectors():
    raw = ORACLE.read_bytes()
    assert hashlib.sha256(raw).hexdigest() == PIN, 'oracle identity changed'
    pe = pefile.PE(data=raw)
    base = pe.OPTIONAL_HEADER.ImageBase
    fragment = pe.get_data(START, END - START)
    assert hashlib.sha256(fragment).hexdigest() == FRAGMENT_PIN
    assert pe.get_data(0x31FC7F, 3) == bytes.fromhex('4533ed')
    assert pe.get_data(0x643CC8, 15) == b'chams_material\0'
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    body = list(md.disasm(pe.get_data(0x31FC82, START - 0x31FC82), 0x31FC82))
    assert body and body[-1].address + body[-1].size == START
    for ins in body:
        _, writes = ins.regs_access()
        assert not {'r13', 'r13d', 'r13w', 'r13b'} & {md.reg_name(r) for r in writes}
    section = next(s for s in pe.sections if s.contains_rva(START))
    assert section.Name.rstrip(b'\0') == b'.text'
    u = Uc(UC_ARCH_X86, UC_MODE_64)
    for rva in (0x31F000, 0x320000, 0x7EA000):
        u.mem_map(base + rva, 0x1000)
    u.mem_write(base + 0x31FC7F, pe.get_data(0x31FC7F, 3))
    u.mem_write(base + START, fragment)
    choices = sorted(set(range(-256, 257)) | {-2147483648, -2147483647,
                         -65536, 65535, 65536, 2147483646, 2147483647})
    handles = [(0, 0, 0), (17, 34, 51), (0, 34, 51), (17, 0, 51),
               (17, 34, 0), (17, 17, 17),
               (0x123456789ABC, 0x7FFFFFFFFFFFFFFF, 0xFFFFFFFFFFFFFFFF)]
    vectors, expected = [], []
    for slots in handles:
        for rva, value in zip(SLOTS, slots):
            u.mem_write(base + rva, struct.pack('<Q', value))
        for choice in choices:
            # Start with poisoned state, then replay the actual caller's zeroing.
            u.reg_write(UC_X86_REG_R13, 0xBADBADBAD)
            u.emu_start(base + 0x31FC7F, base + 0x31FC82, count=2)
            assert u.reg_read(UC_X86_REG_R13) == 0
            u.reg_write(UC_X86_REG_EDI, choice & 0xFFFFFFFF)
            u.emu_start(base + START, base + END, count=20)
            assert u.reg_read(UC_X86_REG_RIP) == base + END, 'budget exhausted'
            vectors.append((choice, *slots))
            expected.append(u.reg_read(UC_X86_REG_R13))
    return vectors, expected, fragment.hex()


def compare(executable, data, expected):
    result = run([executable], data)
    assert result['exit_code'] == 0, result
    values = [int(x) for x in result['stdout'].splitlines()]
    assert len(values) == len(expected), 'missing/extra output rows'
    return sum(a != b for a, b in zip(values, expected))


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--red', action='store_true')
    args = parser.parse_args()
    SCRATCH.mkdir(parents=True, exist_ok=True)
    if args.red:
        red = build(name='red')
        assert red['exit_code'] != 0 and 'undefined symbol' in red['stderr'] and 'SelectMaterial' in red['stderr'], red
        (ROOT / 'tests/chams_material_red.json').write_text(json.dumps(red, indent=2) + '\n')
        print('RED: real-ImGui driver compiles; SelectMaterial implementation is undefined (expected linker failure)')
        return
    vectors, expected, fragment = original_vectors()
    data = ''.join(' '.join(map(str, row)) + '\n' for row in vectors)
    green = build(SOURCE)
    assert green['exit_code'] == 0, green
    assert compare(SCRATCH / 'green.exe', data, expected) == 0
    assert compare(SCRATCH / 'green.exe', data, expected) == 0
    original = SOURCE.read_text()
    mutations = {
        'swap_slot_0': ('case 0: return slots.slot_0;', 'case 0: return slots.slot_1;'),
        'drop_slot_2': ('case 2: return slots.slot_2;', 'case 2: return 0;'),
        'invalid_falls_back': ('default: return 0;', 'default: return slots.slot_0;'),
        'null_falls_back': ('case 1: return slots.slot_1;', 'case 1: return slots.slot_1 ? slots.slot_1 : slots.slot_0;'),
    }
    killed = {}
    for name, (old, new) in mutations.items():
        assert original.count(old) == 1
        path = SCRATCH / (name + '.cpp')
        path.write_text(original.replace(old, new))
        built = build(path, name)
        assert built['exit_code'] == 0, built
        mismatch = compare(SCRATCH / (name + '.exe'), data, expected)
        assert mismatch > 0, name + ' survived'
        killed[name] = {'mismatches': mismatch, 'compile_exit': built['exit_code']}
    assert compare(SCRATCH / 'green.exe', data, expected) == 0
    sketch = run([COMPILER, '-std=c++20', '-fsyntax-only', '-fno-color-diagnostics',
                  '-isystem', IMGUI, ROOT / 'recovered-cpp/chams/chams.cpp'])
    report = {
        'scope': 'Material selection only, not integrated with legacy chams.cpp sketch',
        'oracle_sha256': PIN, 'fragment_sha256': FRAGMENT_PIN, 'fragment_hex': fragment,
        'fragment_rva_half_open': [hex(START), hex(END)], 'slot_rvas': list(map(hex, SLOTS)),
        'imgui_header': str(IMGUI / 'imgui.h'),
        'imgui_header_sha256': hashlib.sha256((IMGUI / 'imgui.h').read_bytes()).hexdigest(),
        'production_sha256': hashlib.sha256(SOURCE.read_bytes()).hexdigest(),
        'vectors_per_run': len(vectors), 'repeat_runs': 2, 'mismatches': 0,
        'green_build': green, 'mutations_killed': killed,
        'legacy_sketch_compile_informational': sketch,
        'evidence': {
            'decompile': 'ghidra-decompilation/functions/0031FC20_FUN_1e5dcf1fc20.c:521-536,660-683',
            'caller': 'config lookup call 0x3205b8 -> 0x10150; int32 load at 0x3205c0',
            'live_in': 'R13 zeroed at 0x31fc7f; no R13 writes until fragment',
            'consumer': '0x320b04 null guard; 0x320bbd RDX=R13; 0x320bc0 vtable+8 call; original draw 0x320bd6 via global 0x823850',
            'material_creation_gap': '0x320465 -> 0x193e0 -> protected 0xe7350f; not recovered',
        },
        'gaps': ['Legacy chams.cpp still does not compile; fabricated initializer repairs intentionally not applied.',
                 'No shader identities, material creation, colors, engine ABI, hook wiring, or full draw sequence parity.',
                 'Sampled int32 domain, including signed extremes; not exhaustive 2^32 values.',
                 'No game, loader, native oracle execution, attachment, injection, or GUI use.'],
    }
    (ROOT / 'tests/chams_material_validation.json').write_text(json.dumps(report, indent=2) + '\n')
    print(f'GREEN: {len(vectors)} original-byte vectors x2, zero mismatches; {len(killed)} compiled mutants killed; legacy sketch syntax exit={sketch["exit_code"]}')


if __name__ == '__main__':
    main()
