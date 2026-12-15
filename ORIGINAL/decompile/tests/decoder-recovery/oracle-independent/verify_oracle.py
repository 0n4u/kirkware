"""Hash-pinned, read-only oracle extraction + bounded AMD64 decoder emulation.

Run: python verify_oracle.py
Requires pefile, capstone, unicorn; native compiler defaults to llvm-mingw.
Generated evidence stays beside this script; the C++ bridge executable goes to Hermes scratch.
No DLL loading, imports, entry point, process attachment, game or GUI execution.
"""
from __future__ import annotations
import argparse
from collections import Counter
import hashlib
import json
import os
from pathlib import Path
import random
import struct
import subprocess
import sys

import capstone
import pefile
import unicorn
from unicorn import x86_const as x

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
ACTIVE = ROOT / 'payload/active-image-b1.bin'
ORACLE_SHA = '0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e'
ACTIVE_SHA = '22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac'
# Half-open ranges, confirmed from terminal disassembly, including all branches.
RANGES = [(0x454dc0, 0x454e62), (0x454f50, 0x454feb),
          (0x454ff0, 0x45508b), (0x455090, 0x455261),
          (0x455270, 0x45527d), (0x4bdd7c, 0x4bddfa)]
ERRNO_HELPER = 0x4c5c70
MISUSE_ENTRY = 0x455d90
STACK, DATA, STOP = 0x20000000, 0x30000000, 0x40000000
INPUT, IGNORED, OUTPUT = DATA + 0x1000, DATA + 0x2000, DATA + 0x3000
LENGTH, END, ERRNO = DATA + 0x4000, DATA + 0x4010, DATA + 0x4020
SENTINEL_ERRNO = 0x1357
NONVOL = [x.UC_X86_REG_RBX, x.UC_X86_REG_RBP, x.UC_X86_REG_RSI,
          x.UC_X86_REG_RDI, x.UC_X86_REG_R12, x.UC_X86_REG_R13,
          x.UC_X86_REG_R14, x.UC_X86_REG_R15]


def require(ok, text):
    if not ok:
        raise RuntimeError(text)


def sha(b):
    return hashlib.sha256(b).hexdigest()


def u64(n):
    return struct.pack('<Q', n)


def write_json(name, value):
    (HERE / name).write_text(json.dumps(value, indent=2) + '\n', encoding='utf-8')


def inventory():
    paths = [ORACLE, ACTIVE]
    for folder in ('recovered-cpp/decoder-recovery', 'tests/decoder-recovery'):
        # Direct children only: exclude this new output subtree.
        paths.extend(p for p in (ROOT / folder).iterdir() if p.is_file())
    paths.extend((ROOT / 'recovered-cpp/utility-recovery').glob('b64*digit*.*'))
    return {str(p): sha(p.read_bytes()) for p in sorted(set(paths))}


def vectors():
    out = []
    def add(name, data, cap=16, mode=1, ignored=None, end=True, length=True,
            group='named'):
        require(cap <= 32 and len(data) < 1024, 'vector outside guarded buffers')
        out.append(dict(id=f'{len(out):04d}_{name}', group=group,
                        input_hex=data.hex(), capacity=cap, mode=mode,
                        ignored_hex=None if ignored is None else ignored.hex(),
                        end_pointer=end, length_pointer=length))

    cases = [
        ('empty', b''), ('single-A', b'A'), ('single-Z', b'Z'),
        ('two-zero', b'AA'), ('two-canonical', b'Zg'), ('two-noncanonical', b'Zh'),
        ('three-zero', b'AAA'), ('three-canonical', b'Zm8'),
        ('three-noncanonical', b'Zm9'), ('quartet', b'Zm9v'),
        ('two-pad', b'Zg=='), ('one-pad', b'Zm8='),
        ('missing-one-pad', b'Zg='), ('extra-pad', b'Zg==='),
        ('leading-pad', b'=='), ('interior-pad', b'Z=g='),
        ('data-after-pad', b'Zg==QQ=='), ('pad-after-quartet', b'Zm9v='),
        ('bad-pad-char', b'Zg!'), ('bad-prefix', b'!Zg=='),
        ('invalid-after-quartet', b'Zm9v!'), ('noncanonical-padded', b'Zh=='),
        ('noncanonical-triple-padded', b'Zm9='), ('standard-special', b'+/8='),
        ('url-special', b'-_8='), ('nul-after-quartet', b'Zm9v\x00'),
        ('nul-in-padding', b'Zg\x00=='), ('nul-in-data', b'Z\x00g=='),
        ('high-bit-ff', b'\xff\xff\xff\xff'), ('high-bit-80', b'\x80\x80=='),
        ('spaced-data', b' Z g = = '), ('newline-after', b'Zm9v\n'),
    ]
    for mode in (1, 3, 5, 7):
        for name, data in cases:
            for end in (True, False):
                add(f'm{mode}-{name}-end{int(end)}', data, mode=mode, end=end)
        for name, data, ignored in [
            ('space', b' Z g = = ', b' '),
            ('spaced-unpadded', b' Z g ', b' '),
            ('pad-ignored', b'Zg==', b'='),
            ('alphabet-not-ignored', b'Zm9v', b'Zmv9'),
            ('nul-empty-ignore', b'Zm9v\x00', b''),
            ('nul-data-empty-ignore', b'Z\x00g==', b''),
            ('nul-pad-empty-ignore', b'Zg\x00==', b''),
            ('nul-and-nonempty-ignore', b'Z\x00g==', b' '),
            ('ignore-stop-at-nul', b'Z!g==', b' \x00!'),
            ('ignore-high-byte', b'Z\xffg==', b'\xff'),
            ('newline-tail', b'Zm9v\r\n', b'\r\n'),
            ('ignore-invalid', b'Z!g==!', b'!'),
            ('ignore-long-late-match', b'!Zg==!', b' ' * 40 + b'!'),
            ('ignore-long-nul-match', b'\x00Zg==', b' ' * 40),
        ]:
            for end in (True, False):
                add(f'm{mode}-ignored-{name}-end{int(end)}', data,
                    mode=mode, ignored=ignored, end=end, group='ignored')
        for data in (b'Zg==', b'Zm8=', b'Zm9v', b'Zm9vYmFy', b'Zh=='):
            for cap in (0, 1, 2, 3, 5, 6):
                for end in (True, False):
                    add(f'm{mode}-cap{cap}-{data.hex()}-end{int(end)}', data,
                        cap=cap, mode=mode, end=end, group='capacity')
        for end in (True, False):
            for length in (True, False):
                add(f'm{mode}-optional-{int(end)}-{int(length)}', b'Zm9v!',
                    mode=mode, end=end, length=length, group='optional')
        # Every possible first byte, followed by canonical suffix. In particular,
        # all 128 high-bit bytes exercise the caller's MOVSX, not a leaf-only API.
        for byte in range(256):
            add(f'm{mode}-byte-{byte:02x}', bytes([byte]) + b'AAA',
                mode=mode, group='byte-sweep')
    for mode in list(range(16)) + [0x101, 0x80000001, 0xffffffff]:
        add(f'mode-validation-{mode:08x}', b'', mode=mode, group='mode')
    rng = random.Random(0x455090)
    pool = b'AZaz09+/=_-! \r\n\x00\x80\xff'
    for i in range(128):
        data = bytes(rng.choice(pool) for _ in range(rng.randrange(0, 17)))
        add(f'seeded-{i}', data, cap=rng.randrange(0, 9),
            mode=rng.choice([1, 3, 5, 7]), ignored=rng.choice([None, b'', b' \r\n', b'!=']),
            end=bool(rng.randrange(2)), length=bool(rng.randrange(2)), group='seeded')
    require(len({v['id'] for v in out}) == len(out), 'duplicate vector ID')
    return out


class Oracle:
    def __init__(self, pe):
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        uc = self.uc
        pages = set()
        for start, end in RANGES + [(ERRNO_HELPER, ERRNO_HELPER + 1),
                                   (MISUSE_ENTRY, MISUSE_ENTRY + 1)]:
            for page in range(start & ~4095, (end + 4095) & ~4095, 4096):
                pages.add(page)
        for page in sorted(pages):
            uc.mem_map(page, 4096)
            uc.mem_write(page, b'\xcc' * 4096)
        for start, end in RANGES:
            uc.mem_write(start, pe.get_data(start, end - start))
        for page in pages:
            uc.mem_protect(page, 4096, unicorn.UC_PROT_READ | unicorn.UC_PROT_EXEC)
        uc.mem_map(STACK, 0x10000, unicorn.UC_PROT_READ | unicorn.UC_PROT_WRITE)
        uc.mem_map(DATA, 0x6000, unicorn.UC_PROT_READ | unicorn.UC_PROT_WRITE)
        uc.mem_map(STOP, 4096, unicorn.UC_PROT_READ | unicorn.UC_PROT_EXEC)
        uc.hook_add(unicorn.UC_HOOK_CODE, self.hook)
        uc.hook_add(unicorn.UC_HOOK_MEM_WRITE, self.write_hook)
        self.coverage = set()

    def hook(self, uc, address, size, _):
        self.steps += 1
        self.coverage.add(address)
        if address in {start for start, _ in RANGES} | {ERRNO_HELPER, MISUSE_ENTRY}:
            require(uc.reg_read(x.UC_X86_REG_RSP) % 16 == 8,
                    f'Windows x64 callee-entry alignment violated: {address:#x}')
        if address == MISUSE_ENTRY:
            self.misuse = True
            uc.emu_stop()  # Observe invalid-mode destination, never run abort path.
            return
        if address == ERRNO_HELPER:
            # Only stub: deterministic address of per-run errno slot, matching
            # the inspected accessor's return-value ABI. No host TLS dependency.
            self.errno_calls += 1
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            uc.reg_write(x.UC_X86_REG_RAX, ERRNO)
            target = int.from_bytes(uc.mem_read(rsp, 8), 'little')
            uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
            uc.reg_write(x.UC_X86_REG_RIP, target)
            return
        require(any(start <= address < end for start, end in RANGES),
                f'control flow escaped allowlist: {address:#x}')

    def write_hook(self, uc, access, address, size, value, _):
        allowed = (STACK <= address and address + size <= STACK + 0x10000) or any(
            start <= address and address + size <= end for start, end in [
                (OUTPUT, OUTPUT + 64), (LENGTH, LENGTH + 8),
                (END, END + 8), (ERRNO, ERRNO + 4)])
        require(allowed, f'oracle wrote outside scratch output/stack: {address:#x}')
        if OUTPUT <= address < OUTPUT + 64:
            self.writes.append(dict(offset=address - OUTPUT, size=size, value=value))

    def run(self, v):
        uc = self.uc
        self.steps = self.errno_calls = 0
        self.misuse = False
        self.writes = []
        uc.mem_write(STACK, bytes(0x10000))
        uc.mem_write(DATA, bytes(0x6000))
        data = bytes.fromhex(v['input_hex'])
        ignored = None if v['ignored_hex'] is None else bytes.fromhex(v['ignored_hex'])
        uc.mem_write(INPUT, data + b'\0')
        if ignored is not None:
            uc.mem_write(IGNORED, ignored + b'\0' + bytes(32))
        uc.mem_write(OUTPUT, bytes([0xa5]) * 64)
        uc.mem_write(LENGTH, u64(0xcccc))
        uc.mem_write(END, u64(0))
        uc.mem_write(ERRNO, struct.pack('<I', SENTINEL_ERRNO))
        rsp = STACK + 0x8008  # Windows x64 entry RSP % 16 == 8.
        uc.mem_write(rsp, u64(STOP))
        args = [OUTPUT, v['capacity'], INPUT, len(data),
                0 if ignored is None else IGNORED,
                LENGTH if v['length_pointer'] else 0,
                END if v['end_pointer'] else 0, v['mode']]
        for reg, val in zip([x.UC_X86_REG_RCX, x.UC_X86_REG_RDX,
                             x.UC_X86_REG_R8, x.UC_X86_REG_R9], args[:4]):
            uc.reg_write(reg, val)
        for offset, val in zip([0x28, 0x30, 0x38, 0x40], args[4:]):
            uc.mem_write(rsp + offset, u64(val))
        saved = {reg: 0x1122334400000000 + n for n, reg in enumerate(NONVOL)}
        for reg, val in saved.items():
            uc.reg_write(reg, val)
        uc.reg_write(x.UC_X86_REG_RAX, 0xdeadbeef)
        uc.reg_write(x.UC_X86_REG_R10, 0)
        uc.reg_write(x.UC_X86_REG_R11, 0)
        uc.reg_write(x.UC_X86_REG_EFLAGS, 0x202)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.emu_start(0x455090, STOP, count=100000)
        if self.misuse:
            return dict(status='mode-rejected-at-0x455d90', steps=self.steps)
        require(uc.reg_read(x.UC_X86_REG_RIP) == STOP, 'instruction budget exceeded')
        require(uc.reg_read(x.UC_X86_REG_RSP) == rsp + 8, 'bad stack return ABI')
        require(all(uc.reg_read(reg) == val for reg, val in saved.items()),
                'nonvolatile register ABI violated')
        eax = uc.reg_read(x.UC_X86_REG_EAX)
        result = eax if eax < 0x80000000 else eax - 0x100000000
        length = int.from_bytes(uc.mem_read(LENGTH, 8), 'little') if v['length_pointer'] else None
        end = int.from_bytes(uc.mem_read(END, 8), 'little') - INPUT if v['end_pointer'] else None
        require(len(self.writes) <= v['capacity'], 'capacity exceeded by oracle writes')
        require(all(0 <= w['offset'] < v['capacity'] for w in self.writes), 'oracle overflow')
        return dict(status='returned', result=result, output_length=length,
                    consumed=end, errno=int.from_bytes(uc.mem_read(ERRNO, 4), 'little'),
                    buffer_hex=bytes(uc.mem_read(OUTPUT, 64)).hex(),
                    output_writes=self.writes, steps=self.steps, errno_calls=self.errno_calls,
                    abi_nonvolatile_and_stack_verified=True)


def run_cpp(vs, compiler):
    sources = [ROOT / 'recovered-cpp/decoder-recovery/base64_decoder_455090.cpp',
               ROOT / 'recovered-cpp/utility-recovery/b64_digit_454f50.cpp',
               ROOT / 'recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp']
    scratch = Path(os.environ['LOCALAPPDATA']) / 'hermes' / 'cache' / 'scratch' / 'kirkware-decompile-tests'
    scratch.mkdir(parents=True, exist_ok=True)
    exe = scratch / 'base64_oracle_model_bridge.exe'
    cmd = [str(compiler), '-std=c++20', '-Wall', '-Wextra', '-Werror', '-O2',
           '-static', str(HERE / 'model_bridge.cpp'), *map(str, sources), '-o', str(exe)]
    build = subprocess.run(cmd, capture_output=True, text=True, timeout=120)
    require(build.returncode == 0, f'C++ compile failed: {build.stderr}')
    supported = [v for v in vs if (v['mode'] & 0xfffffff9) == 1]
    lines = [' '.join(map(str, [v['id'], v['mode'], v['capacity'], int(v['end_pointer']),
             int(v['length_pointer']), int(v['ignored_hex'] is not None),
             v['input_hex'] or '-', v['ignored_hex'] or '-'])) for v in supported]
    (HERE / 'model-input.txt').write_text('\n'.join(lines) + '\n', encoding='utf-8')
    run = subprocess.run([str(exe)], input='\n'.join(lines) + '\n', capture_output=True,
                         text=True, timeout=60, cwd=HERE)
    require(run.returncode == 0, f'C++ bridge failed: {run.returncode} {run.stderr}')
    (HERE / 'model-output.txt').write_text(run.stdout, encoding='utf-8')
    results = {}
    for line in run.stdout.splitlines():
        vid, rc, length, end, err, buf = line.split()
        require(vid not in results, 'duplicate model result')
        results[vid] = dict(result=int(rc), output_length=None if length == 'null' else int(length),
                           consumed=None if end == 'null' else int(end), errno=int(err), buffer_hex=buf)
    require(set(results) == {v['id'] for v in supported}, 'model count/IDs mismatch')
    version = subprocess.run([str(compiler), '--version'], capture_output=True,
                             text=True, timeout=30).stdout
    return results, dict(command=cmd, stdout=build.stdout, stderr=build.stderr,
                         compiler_version=version, executable_sha256=sha(exe.read_bytes()),
                         executed_vectors=len(results), skipped_invalid_modes=len(vs) - len(results))


def capture_bytes(pe, raw, active):
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    records = []
    for start, end in RANGES + [(ERRNO_HELPER, 0x4c5c93), (MISUSE_ENTRY, 0x455db5)]:
        data = pe.get_data(start, end - start)
        section = pe.get_section_by_rva(start)
        require(section is not None and section.Characteristics & 0x20000000,
                'code not in executable section')
        require(data == active[start:end], 'active-image function bytes mismatch')
        records.append(dict(start=hex(start), end=hex(end), file_offset=hex(pe.get_offset_from_rva(start)),
                            section=section.Name.rstrip(b'\0').decode(), sha256=sha(data),
                            code_hex=data.hex(), active_image_equal=True,
                            instructions=[dict(rva=hex(i.address), bytes=i.bytes.hex(),
                                               mnemonic=i.mnemonic, operands=i.op_str)
                                          for i in md.disasm(data, start)]))
    # Independent callsite confirmation of stack arg layout (before CALL pushes RIP).
    start, end = 0x15016c, 0x1501f2
    caller = pe.get_data(start, end - start)
    require(caller == active[start:end], 'active caller mismatch')
    return dict(functions=records, caller_rva=hex(start), caller_hex=caller.hex(),
                caller_instructions=[dict(rva=hex(i.address), bytes=i.bytes.hex(),
                                          mnemonic=i.mnemonic, operands=i.op_str)
                                     for i in md.disasm(caller, start)],
                abi=dict(convention='Windows x64', rcx='output', rdx='capacity',
                         r8='input', r9='input_length', entry_rsp_0x28='ignored C string or null',
                         entry_rsp_0x30='size_t* output_length or null',
                         entry_rsp_0x38='const char** end_pointer or null',
                         entry_rsp_0x40='uint32 mode', return_register='signed EAX',
                         input_promotion='MOVSX r10d, byte ptr [rax+r13] at 0x4550f4',
                         entry_rsp_mod16=8, helper_stub='0x4c5c70 returns synthetic errno slot',
                         fatal_path='stop on entry to 0x455d90; do not execute fatal implementation'))


def assert_known_vectors(results):
    # Frozen observations from the first independent oracle run, not C++ outputs.
    expected = [
        ('m1-quartet-end1', 0, 3, 4, 0x1357, '666f6f'),
        ('m1-two-pad-end1', 0, 1, 4, 0x1357, '66'),
        ('m1-missing-one-pad-end1', -1, 0, 3, 34, '66'),
        ('m1-two-noncanonical-end1', -1, 0, 2, 0x1357, '66'),
        ('m1-invalid-after-quartet-end0', -1, 3, None, 22, '666f6f'),
        ('m1-invalid-after-quartet-end1', 0, 3, 4, 0x1357, '666f6f'),
        ('m1-cap0-5a673d3d-end1', -1, 0, 1, 34, ''),
        ('m1-cap1-5a6d383d-end1', -1, 0, 2, 34, '66'),
        ('m1-ignored-nul-empty-ignore-end1', 0, 3, 5, 0x1357, '666f6f'),
        ('m1-high-bit-ff-end1', 0, 3, 4, 0x1357, 'ffffff'),
        ('m1-byte-ff', 0, 3, 4, 0x1357, 'fc0000'),
        ('m3-two-canonical-end1', 0, 1, 2, 0x1357, '66'),
        ('m5-url-special-end1', 0, 2, 4, 0x1357, 'fbff'),
    ]
    for name, rc, length, consumed, err, prefix in expected:
        record, = [r for r in results if r['vector']['id'].endswith('_' + name)]
        obs = record['oracle']
        actual = (obs['result'], obs['output_length'], obs['consumed'], obs['errno'])
        require(actual == (rc, length, consumed, err), f'golden oracle tuple changed: {name}')
        require(obs['buffer_hex'] == prefix + 'a5' * (64 - len(prefix) // 2),
                f'golden oracle full output changed: {name}')
    return len(expected)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--compiler', type=Path, default=Path('C:/tools/llvm-mingw/bin/clang++.exe'))
    parser.add_argument('--require-parity', action='store_true',
                        help='exit nonzero unless every returning vector matches all observed fields')
    args = parser.parse_args()
    before = inventory()
    raw, active = ORACLE.read_bytes(), ACTIVE.read_bytes()
    require(sha(raw) == ORACLE_SHA, 'oracle SHA-256 mismatch')
    require(sha(active) == ACTIVE_SHA, 'active-image SHA-256 mismatch')
    pe = pefile.PE(data=raw)
    require(pe.FILE_HEADER.Machine == 0x8664, 'not AMD64')
    evidence = capture_bytes(pe, raw, active)
    evidence.update(oracle_sha256=sha(raw), active_sha256=sha(active),
                    oracle_size=len(raw), active_size=len(active),
                    image_base=hex(pe.OPTIONAL_HEADER.ImageBase),
                    tool_versions=dict(python=sys.version, unicorn=unicorn.__version__,
                                       capstone=capstone.__version__, pefile=pefile.__version__))
    write_json('byte-evidence.json', evidence)
    vs = vectors()
    write_json('vectors.json', vs)
    oracle = Oracle(pe)
    results = []
    for v in vs:
        try:
            obs = oracle.run(v)
        except Exception as exc:
            raise RuntimeError(f"{v['id']} emulation failure") from exc
        results.append(dict(vector=v, oracle=obs))
    golden_checks = assert_known_vectors(results)
    coverage = {}
    for function in evidence['functions'][:len(RANGES)]:
        addresses = {int(i['rva'], 16) for i in function['instructions']}
        missing = addresses - oracle.coverage
        coverage[function['start']] = dict(instructions=len(addresses),
                                           executed=len(addresses & oracle.coverage),
                                           unexecuted=[hex(a) for a in sorted(missing)])
        require(not missing, f"uncovered allowlisted instructions in {function['start']}")
    models, build = run_cpp(vs, args.compiler)
    fields = ['result', 'output_length', 'consumed', 'errno', 'buffer_hex']
    mismatch_counts = Counter()
    for record in results:
        model = models.get(record['vector']['id'])
        if model is not None:
            record['model'] = model
            record['different_fields'] = [k for k in fields if model[k] != record['oracle'][k]]
            mismatch_counts.update(record['different_fields'])
        else:
            require(record['oracle']['status'] == 'mode-rejected-at-0x455d90',
                    'valid-mode classification mismatch')
            record['model'] = 'not run: would invoke native abort'
    after = inventory()
    require(after == before, 'protected oracle/source/test inventory changed during run')
    summary = dict(oracle_sha256=ORACLE_SHA, active_sha256=ACTIVE_SHA,
                   vector_count=len(vs), groups=dict(Counter(v['group'] for v in vs)),
                   golden_oracle_checks=golden_checks, instruction_coverage=coverage,
                   returned=sum(r['oracle']['status'] == 'returned' for r in results),
                   invalid_mode_destinations=sum(r['oracle']['status'] != 'returned' for r in results),
                   cpp_compared=len(models),
                   all_field_mismatches=sum(bool(r.get('different_fields')) for r in results),
                   functional_mismatches_excluding_errno=sum(bool(set(r.get('different_fields', [])) - {'errno'}) for r in results),
                   mismatch_fields=dict(mismatch_counts), build=build,
                   abi_checks='all returning oracle vectors preserved RSP and GPR nonvolatiles',
                   coverage_rvas=[hex(a) for a in sorted(oracle.coverage)],
                   protected_files_unchanged=True, protected_inventory=before)
    write_json('results.json', results)
    write_json('summary.json', summary)
    print(json.dumps({k: v for k, v in summary.items() if k not in ['build', 'coverage_rvas', 'protected_inventory']}, indent=2))
    if args.require_parity:
        require(summary['cpp_compared'] == summary['returned'] and
                summary['all_field_mismatches'] == 0,
                'decoder oracle parity gate failed; inspect results.json')


if __name__ == '__main__':
    main()
