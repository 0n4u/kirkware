"""Replay a bounded original-byte gameplay fragment, never load the DLL.

Run via: uv run --with unicorn --with capstone --with pefile <this file> --capture
Normal replay checks frozen evidence, builds/tests editable C++, kills mutations.
Calls in the fragment are explicit input/allocator/config/destructor substitutions,
NOT observations of native dependencies. No engine, DLL entry point, or OS import
is executed. Results prove only the branch contract under these substitutions.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import os
from pathlib import Path
import random
import struct
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[2]
PROD = ROOT / 'recovered-cpp/gameplay-recovery'
TEST = ROOT / 'tests/gameplay-recovery'
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
ACTIVE = ROOT / 'payload/active-image-b1.bin'
ORACLE_SHA = '0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e'
ACTIVE_SHA = '22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac'
NAME = 'bhop_mode0_2f9181'
START, STOP = 0x2F9181, 0x2F9829
CALLS = {0x2F918E: (0x7430, 'flags'),
         0x2F919B: (0x4C241C, 'random'), 0x2F9243: (0x4C241C, 'random'),
         0x2F91D1: (0x108E0, 'allocate'), 0x2F9279: (0x108E0, 'allocate'),
         0x2F9210: (0x10150, 'chance'), 0x2F92B9: (0x10150, 'chance'),
         0x2F9230: (0x11830, 'destroy'), 0x2F92D9: (0x11830, 'destroy')}


def sha(data):
    return hashlib.sha256(data).hexdigest()


def require(ok, text):
    if not ok:
        raise RuntimeError(text)


def vectors():
    # Exhaust all natural modulo residues against both outcomes and all low-byte
    # button patterns; use representative masks for the Cartesian threshold sweep.
    cases = set()
    for buttons in [0, 1, 2, 3, 0x80000002, 0xFFFFFFFF]:
        for flags in [0, 1, 0xFFFFFFFE, 0xFFFFFBFF]:
            for chance in [-2147483648, -1, 0, 1, 25, 50, 99, 100, 101, 2147483647]:
                for word in range(100):
                    cases.add((buttons, flags, chance, word))
    for buttons in range(256):
        for flags in [0, 1]:
            for chance, word in [(50, 49), (50, 50)]:
                cases.add((buttons, flags, chance, word))
    # Exhaust the actual 15-bit helper output range for both flag-bit phases.
    for word in range(32768):
        for flags in [0, 1]:
            cases.add((0xA5A5A5A7, flags, 50, word))
    # Deliberately unreachable injected helper outputs below are arithmetic
    # robustness probes only; never label them observed native RNG behavior.
    for word in [-2147483648, -2147483647, -101, -100, -99, -1, 100, 101,
                 32767, 2147483646, 2147483647]:
        for flags in [0, 1]:
            for chance in [-100, -99, -1, 0, 1, 99, 100]:
                cases.add((0xA5A5A5A7, flags, chance, word))
    rng = random.Random(0x2F9181)
    for _ in range(512):
        cases.add((rng.getrandbits(32), rng.getrandbits(32),
                   rng.randint(-2147483648, 2147483647),
                   rng.randint(-2147483648, 2147483647)))
    return sorted(cases)


def replay():
    import capstone
    import pefile
    import unicorn
    from unicorn import x86_const as x
    raw, active = ORACLE.read_bytes(), ACTIVE.read_bytes()
    require(sha(raw) == ORACLE_SHA, 'wrong oracle')
    require(sha(active) == ACTIVE_SHA, 'wrong active image')
    pe = pefile.PE(data=raw)
    base = pe.OPTIONAL_HEADER.ImageBase
    require(pe.FILE_HEADER.Machine == 0x8664, 'not AMD64')
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    regions = [(START, 0x2F92EC), (0x2F9825, STOP)]
    assembly = []
    instructions = {}
    fragments = []
    for lo, hi in regions:
        code = pe.get_data(lo, hi - lo)
        require(code == active[lo:hi], 'active/oracle code mismatch')
        fragments.append({'start': hex(lo), 'stop_exclusive': hex(hi),
                          'bytes': code.hex(), 'sha256': sha(code)})
        for i in md.disasm(code, lo):
            instructions[i.address] = i
            assembly.append({'rva': hex(i.address), 'bytes': i.bytes.hex(),
                             'mnemonic': i.mnemonic, 'operands': i.op_str})
    for addr, (target, _) in CALLS.items():
        i = instructions[addr]
        require(i.mnemonic == 'call' and int(i.op_str, 16) == target,
                f'call substitution drift {addr:x}')
    require({a for a, i in instructions.items() if i.mnemonic == 'call'} == set(CALLS),
            'unexpected call in fragment')
    # Caller validation uses fresh disassembly of this exact oracle, not old code.
    caller = pe.get_data(0x2FC960, 0x24)
    require(caller == active[0x2FC960:0x2FC984], 'caller bytes mismatch')
    caller_asm = [{'rva': hex(i.address), 'bytes': i.bytes.hex(),
                   'mnemonic': i.mnemonic, 'operands': i.op_str}
                  for i in md.disasm(caller, 0x2FC960)]
    require(any(i['rva'] == '0x2fc97f' and i['mnemonic'] == 'call' and
                int(i['operands'], 16) == 0x2F8F20 for i in caller_asm),
            'enclosing gameplay caller mismatch')
    prefix = pe.get_data(0x2F8F20, START - 0x2F8F20)
    require(prefix == active[0x2F8F20:START], 'prefix bytes mismatch')
    dependency_assembly = {}
    for label, lo, hi in [('flags_accessor', 0x7430, 0x7459),
                          ('random_generator', 0x4C241C, 0x4C2445)]:
        data = pe.get_data(lo, hi - lo)
        require(data == active[lo:hi], f'{label} bytes mismatch')
        dependency_assembly[label] = [{'rva': hex(i.address), 'bytes': i.bytes.hex(),
                                       'mnemonic': i.mnemonic, 'operands': i.op_str}
                                      for i in md.disasm(data, lo)]
    random_asm = dependency_assembly['random_generator']
    require(any(i['mnemonic'] == 'and' and i['operands'] == 'ecx, 0x7fff'
                for i in random_asm), 'native RNG bound changed')
    flag_lea = next(md.disasm(pe.get_data(0x7436, 7), 0x7436))
    flag_key_rva = 0x743D + struct.unpack('<i', flag_lea.bytes[-4:])[0]
    require(pe.get_data(flag_key_rva, 9) == b'm_fFlags\0', 'flag semantic label unsupported')
    prefix_asm = [{'rva': hex(i.address), 'bytes': i.bytes.hex(),
                  'mnemonic': i.mnemonic, 'operands': i.op_str}
                 for i in md.disasm(prefix, 0x2F8F20)]
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
    # Map original image as DATA and emulated instruction storage, never LoadLibrary.
    image = pe.get_memory_mapped_image()
    uc.mem_map(base, (len(image) + 0xFFF) & ~0xFFF)
    uc.mem_write(base, image)
    memory = 0x3000000
    uc.mem_map(memory, 0x10000)
    stack, command, player, allocation, pair, node = [memory + n for n in
                                                    [0x8000, 0x100, 0x1000, 0x2000, 0x3000, 0x4000]]
    current = {}
    visited = set()
    writes = set()

    def hook(_uc, address, size, _data):
        rva = address - base
        if rva == STOP:
            _uc.emu_stop()
            return
        require(rva in instructions, f'escaped bounded fragment {rva:x}')
        visited.add(rva)
        if rva not in CALLS:
            return
        _, kind = CALLS[rva]
        current['calls'].append(kind)
        if kind == 'flags':
            require(_uc.reg_read(x.UC_X86_REG_RCX) == player, 'wrong flag receiver')
            _uc.reg_write(x.UC_X86_REG_EAX, current['flags'])
        elif kind == 'random':
            _uc.reg_write(x.UC_X86_REG_EAX, current['word'] & 0xFFFFFFFF)
        elif kind == 'allocate':
            require(_uc.reg_read(x.UC_X86_REG_ECX) == 0x20, 'allocation width drift')
            _uc.reg_write(x.UC_X86_REG_RAX, allocation)
        elif kind == 'chance':
            string = _uc.reg_read(x.UC_X86_REG_R8)
            ptr = struct.unpack('<Q', _uc.mem_read(string, 8))[0]
            require(bytes(_uc.mem_read(ptr, 21)) == b'misc_bunnyhop_chance\0', 'wrong config key')
            _uc.mem_write(pair, struct.pack('<Q', node))
            _uc.mem_write(node + 0x30, struct.pack('<i', current['chance']))
            _uc.reg_write(x.UC_X86_REG_RAX, pair)
        elif kind != 'destroy':
            raise RuntimeError(kind)
        # Skip the original call instruction. No callee executes in the emulator.
        _uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def on_write(_uc, _access, address, size, _value, _data):
        require((stack <= address and address + size <= stack + 0x100) or
                (allocation <= address and address + size <= allocation + 0x20) or
                (command + 0x20 <= address and address + size <= command + 0x24),
                f'unexpected machine write {address:x}+{size}')
        writes.add((address - memory, size))

    uc.hook_add(unicorn.UC_HOOK_CODE, hook)
    uc.hook_add(unicorn.UC_HOOK_MEM_WRITE, on_write)
    rows = []
    call_counts = set()
    for buttons, flags, chance, word in vectors():
        current.update(flags=flags, chance=chance, word=word, calls=[])
        uc.mem_write(stack, bytes(0x100))
        uc.mem_write(command, bytes([0xA5]) * 0x80)
        uc.mem_write(command + 0x20, struct.pack('<I', buttons))
        before = bytes(uc.mem_read(command, 0x80))
        uc.reg_write(x.UC_X86_REG_RSP, stack)
        uc.reg_write(x.UC_X86_REG_RDI, command)
        uc.reg_write(x.UC_X86_REG_R15, player)
        uc.reg_write(x.UC_X86_REG_EBX, 0)  # mode slot was zero on incoming edge
        uc.emu_start(base + START, base + STOP, count=256)
        require(uc.reg_read(x.UC_X86_REG_RIP) == base + STOP, 'fragment did not terminate')
        after = bytes(uc.mem_read(command, 0x80))
        require(before[:0x20] == after[:0x20] and before[0x24:] == after[0x24:],
                'changed command outside button field')
        result = struct.unpack('<I', after[0x20:0x24])[0]
        require((buttons ^ result) & ~2 == 0 and (result & 2) <= (buttons & 2),
                'unexpected button mutation')
        expected_calls = ['flags', 'random', 'allocate', 'chance', 'destroy'] if buttons & 2 else []
        require(current['calls'] == expected_calls, 'conditional dependency order drift')
        call_counts.add(tuple(current['calls']))
        rows.append((buttons, flags, chance, word, result))
    evidence = {'classification': 'bounded original-byte fragment with substituted calls; not native/live gameplay parity',
                'oracle': {'path': str(ORACLE), 'size': len(raw), 'sha256': sha(raw)},
                'active': {'path': str(ACTIVE), 'size': len(active), 'sha256': sha(active)},
                'image_base': hex(base), 'entry_rva': hex(START), 'stop_rva': hex(STOP),
                'substitutions': {hex(k): {'callee_rva': hex(v[0]), 'role': v[1]} for k, v in CALLS.items()},
                'fragments': fragments, 'assembly': assembly,
                'caller_assembly': caller_asm, 'prefix_assembly': prefix_asm,
                'dependency_assembly': dependency_assembly,
                'flag_key': {'rva': hex(flag_key_rva), 'value': 'm_fFlags'},
                'native_random_range': [0, 32767],
                'native_range_vectors': sum(0 <= row[3] <= 32767 for row in rows),
                'extended_injected_vectors': sum(not 0 <= row[3] <= 32767 for row in rows),
                'vectors': len(rows), 'visited_instruction_rvas': [hex(a) for a in sorted(visited)],
                'machine_write_offsets_and_sizes': sorted(writes),
                'call_sequences': sorted([list(v) for v in call_counts]),
                'versions': {'capstone': capstone.__version__, 'unicorn': unicorn.__version__, 'pefile': pefile.__version__}}
    text = ''.join(' '.join(map(str, row)) + '\n' for row in rows)
    evidence['fixture_sha256'] = sha(text.encode())
    return evidence, text


def run(args, cwd, env):
    result = subprocess.run([str(a) for a in args], capture_output=True, text=True,
                            cwd=str(cwd), env=env, timeout=120)
    return {'command': [str(a) for a in args], 'exit_code': result.returncode,
            'stdout': result.stdout, 'stderr': result.stderr}


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--capture', action='store_true')
    args = parser.parse_args()
    evidence, fixture = replay()
    fixture_path = TEST / f'{NAME}_oracle.txt'
    evidence_path = PROD / f'{NAME}_evidence.json'
    if args.capture:
        fixture_path.write_text(fixture, encoding='utf-8', newline='\n')
        evidence_path.write_text(json.dumps(evidence, indent=2) + '\n', encoding='utf-8')
    else:
        require(fixture_path.read_text() == fixture, 'frozen oracle vectors drift')
        prior = json.loads(evidence_path.read_text())
        # Tool versions can change without changing extracted evidence.
        prior.pop('versions', None)
        check = dict(evidence)
        check.pop('versions', None)
        require(prior == json.loads(json.dumps(check)), 'frozen evidence drift')
    source = PROD / f'{NAME}.cpp'
    compiler = Path('C:/tools/llvm-mingw/bin/clang++.exe')
    require(compiler.is_file(), 'missing compiler')
    results = {'classification': evidence['classification'], 'vectors': evidence['vectors'],
               'fixture_sha256': evidence['fixture_sha256'], 'mutations': []}
    with tempfile.TemporaryDirectory(prefix='build-', dir=TEST) as temp:
        build = Path(temp)
        env = dict(os.environ, TMP=str(build), TEMP=str(build), TMPDIR=str(build))
        exe = build / 'probe.exe'
        common = [compiler, '-std=c++20', '-Wall', '-Wextra', '-Werror', '-static',
                  TEST / f'{NAME}_test.cpp']
        compiled = run([*common, source, '-o', exe], build, env)
        results['build'] = compiled
        require(compiled['exit_code'] == 0, compiled['stderr'])
        green = run([exe, fixture_path], build, env)
        results['green'] = green
        require(green['exit_code'] == 0, green['stderr'])
        pristine = source.read_text()
        mutations = [
            ('reverse_chance', 'random_word % 100 < chance', 'random_word % 100 >= chance'),
            ('inclusive_threshold', 'random_word % 100 < chance', 'random_word % 100 <= chance'),
            ('swap_ground_phase', '(flags & 1u) != 0', '(flags & 1u) == 0'),
            ('wrong_clear_mask', 'buttons & ~2u', 'buttons & ~3u'),
            ('unsigned_remainder', 'random_word % 100 < chance',
             'static_cast<std::int64_t>(static_cast<std::uint32_t>(random_word) % 100u) < chance'),
            ('invented_clamp', 'random_word % 100 < chance',
             'random_word % 100 < (chance < 0 ? 0 : (chance > 100 ? 100 : chance))'),
        ]
        for name, old, new in mutations:
            require(pristine.count(old) == 1, f'mutation target missing: {name}')
            mutant = build / f'{name}.cpp'
            mutant.write_text(pristine.replace(old, new))
            compile_mutant = run([*common, '-I', PROD, mutant, '-o', exe], build, env)
            require(compile_mutant['exit_code'] == 0, f'invalid mutation {name}: {compile_mutant}')
            tested = run([exe, fixture_path], build, env)
            require(tested['exit_code'] == 5, f'surviving mutation {name}: {tested}')
            results['mutations'].append({'name': name, 'compile': compile_mutant, 'test': tested})
        restored = run([*common, source, '-o', exe], build, env)
        require(restored['exit_code'] == 0, restored['stderr'])
        results['restored_green'] = run([exe, fixture_path], build, env)
        require(results['restored_green']['exit_code'] == 0, 'restore failed')
    results['source_sha256'] = sha(source.read_bytes())
    (TEST / f'{NAME}_validation.json').write_text(json.dumps(results, indent=2) + '\n')
    print(json.dumps({'vectors': evidence['vectors'], 'green': results['green']['stdout'].strip(),
                      'mutations_killed': len(results['mutations']), 'native_or_live_parity': False}))


if __name__ == '__main__':
    main()
