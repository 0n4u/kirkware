"""Bounded fake-duck state replay from hash-pinned original bytes, never native execution.

Entry is mid-function RVA 0x2F6F39 (config limit already in EAX) or the
inactive store RVA 0x2F70AA. All external calls are substituted. This checks
state/button transitions only, not the eligibility ABI, GUI, hooks, or gameplay.
"""
import hashlib
import os
from pathlib import Path
import random
import struct
import subprocess

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
ORACLE_SHA = '0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e'
START, STOP = 0x2F6F39, 0x2F70A8
INACTIVE, INACTIVE_STOP = 0x2F70AA, 0x2F70B1
ACTIVE, TICKS, SEND, ENTITY_PTR, ROOT_CONFIG = 0x7EA567, 0xB6C868, 0x7EA7E8, 0x7EA7E0, 0xB6CA70
CALLS = {0x2F6F79: 'free', 0x2F6FB0: 'flags', 0x2F6FF3: 'allocate',
         0x2F7049: 'config', 0x2F7090: 'free'}
MEM = 0x3000000


def require(ok, message):
    if not ok:
        raise RuntimeError(message)


def cases():
    active = []
    for limit in (-3, -1, 0, 1, 16, 17, 0x7fffffff):
        for tick in sorted({-1, 0, 1, limit - 1, limit, min(limit + 1, 0x7fffffff), 17}):
            if not -0x80000000 <= tick <= 0x7fffffff:
                continue
            for base in (-2, 0, 7, 8, 10):
                for duck in (0, 1):
                    active.append((1, 1, 1, 1, duck, limit, base, tick,
                                   0x805, 1))
    rng = random.Random(0x2F6D40)
    for _ in range(300):
        limit = rng.randrange(-3, 50)
        active.append((1, 1, 1, 1, rng.randrange(2), limit,
                       rng.randrange(-5, 30), rng.randrange(-5, 55),
                       rng.getrandbits(32), rng.randrange(2)))
    inactive = []
    for gates in range(15):
        for tick in (-1, 0, 17, 0x7fffffff):
            inactive.append((gates & 1, (gates >> 1) & 1,
                             (gates >> 2) & 1, (gates >> 3) & 1,
                             0, 16, 8, tick, 0x805, 1))
    # Replaying the inactive epilogue assumes the preceding gating did branch.
    return sorted(set(active + inactive))


def main():
    import capstone
    import pefile
    import unicorn
    from unicorn import x86_const as x
    raw = ORACLE.read_bytes()
    require(hashlib.sha256(raw).hexdigest() == ORACLE_SHA, 'oracle identity drift')
    pe = pefile.PE(data=raw)
    require(pe.FILE_HEADER.Machine == 0x8664, 'not AMD64')
    base = pe.OPTIONAL_HEADER.ImageBase
    require(base == 0x1E5DCC00000, 'unexpected image base')
    active_bytes = pe.get_data(START, STOP - START)
    inactive_bytes = pe.get_data(INACTIVE, INACTIVE_STOP - INACTIVE)
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    instructions = {i.address: i for i in cs.disasm(active_bytes, START)}
    require(sum(i.size for i in instructions.values()) == len(active_bytes), 'incomplete code decode')
    require({a for a, i in instructions.items() if i.mnemonic == 'call'} == set(CALLS), 'callsite drift')
    require(inactive_bytes[:1] == b'\xc6', 'inactive store drift')
    require(pe.get_data(0x2F6D5C, 3) == b'\x45\x33\xff', 'prologue zero R15D drift')
    require(pe.get_data(0x2F6F3F, 4) == b'\x40\x0f\x9f\xc7', 'strict signed setg drift')
    require(pe.get_data(0x2F6FCA, 2) == b'\xff\xc1', 'post-reset increment drift')
    require(pe.get_data(0x2F70A2, 3) == b'\x0f\x4c\xc8', 'signed duck comparison drift')
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
    image = pe.get_memory_mapped_image()
    uc.mem_map(base, (len(image) + 4095) & ~4095)
    uc.mem_write(base, image)
    uc.mem_map(MEM, 0x10000)
    cmd, ent, alloc, pair, node, packet, stack = (MEM + i for i in
                                                    (0x100, 0x1000, 0x2000, 0x3000,
                                                     0x3200, 0x4000, 0x8000))
    state = {'calls': [], 'visited': set(), 'writes': set(), 'current': None}

    def hook(_uc, address, size, _):
        rva = address - base
        if state['inactive']:
            require(rva == INACTIVE, 'inactive epilogue escaped')
            return
        require(rva in instructions, f'escaped active tail: {rva:#x}')
        state['visited'].add(rva)
        if rva not in CALLS:
            return
        kind = CALLS[rva]
        state['calls'].append(kind)
        if kind == 'free':
            require(rva == 0x2F7090, 'unexpected first-string free branch')
            require(_uc.reg_read(x.UC_X86_REG_RCX) == alloc, 'free pointer drift')
            require(_uc.reg_read(x.UC_X86_REG_RDX) == 32, 'free size drift')
            retval = 0
        elif kind == 'flags':
            require(_uc.reg_read(x.UC_X86_REG_RCX) == ent, 'flags entity arg drift')
            name = _uc.reg_read(x.UC_X86_REG_RDX)
            require(bytes(_uc.mem_read(name, 9)) == b'm_fFlags\0', 'netvar key drift')
            retval = 0x600
        elif kind == 'allocate':
            require(_uc.reg_read(x.UC_X86_REG_ECX) == 32, 'allocation size drift')
            retval = alloc
        else:
            require(_uc.reg_read(x.UC_X86_REG_RCX) == base + ROOT_CONFIG, 'config root drift')
            string = _uc.reg_read(x.UC_X86_REG_R8)
            key_ptr = struct.unpack('<Q', _uc.mem_read(string, 8))[0]
            key = b'exploits_fakeduck_ticks\0'
            require(bytes(_uc.mem_read(key_ptr, len(key))) == key, 'ticks key drift')
            retval = pair
        for reg in (x.UC_X86_REG_RAX, x.UC_X86_REG_RCX, x.UC_X86_REG_RDX,
                    x.UC_X86_REG_R8, x.UC_X86_REG_R9, x.UC_X86_REG_R10,
                    x.UC_X86_REG_R11):
            _uc.reg_write(reg, 0xBAD0BAD0BAD0BAD0)
        _uc.reg_write(x.UC_X86_REG_RAX, retval)
        _uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def on_write(_uc, _access, address, size, _value, _):
        allowed = ((cmd + 0x20, 4), (alloc, 32), (stack, 0x300),
                   (base + TICKS, 4), (packet, 1), (base + ACTIVE, 1))
        require(any(a <= address and address + size <= a + n for a, n in allowed),
                f'unexpected write: {address:#x}+{size}')
        state['writes'].add((address, size))

    uc.hook_add(unicorn.UC_HOOK_CODE, hook)
    uc.hook_add(unicorn.UC_HOOK_MEM_WRITE, on_write)
    def one(row):
        ent_valid, ground, enabled, key, duck, limit, tickbase, tick, buttons, send = row
        active_path = ent_valid and ground and enabled and key
        state.update(inactive=not active_path, calls=[], current=row)
        uc.mem_write(stack, b'\0' * 0x300)
        uc.mem_write(cmd, b'\xa5' * 0x80)
        uc.mem_write(cmd + 0x20, struct.pack('<I', buttons))
        uc.mem_write(ent, b'\0' * 0x800)
        uc.mem_write(ent + 0x580, struct.pack('<i', tickbase))
        uc.mem_write(ent + 0x600, bytes([3 if duck else 1]))
        uc.mem_write(alloc, b'\0' * 32)
        uc.mem_write(node + 0x30, struct.pack('<i', limit))
        uc.mem_write(pair, struct.pack('<Q', node))
        uc.mem_write(packet, bytes([send]))
        uc.mem_write(base + SEND, struct.pack('<Q', packet))
        uc.mem_write(base + ENTITY_PTR, struct.pack('<Q', ent))
        uc.mem_write(base + ACTIVE, b'\1')
        uc.mem_write(base + TICKS, struct.pack('<i', tick))
        uc.reg_write(x.UC_X86_REG_RBP, stack + 0x100)
        uc.reg_write(x.UC_X86_REG_RSP, stack + 0x20)
        uc.reg_write(x.UC_X86_REG_RSI, cmd)
        uc.reg_write(x.UC_X86_REG_RBX, ent)
        # Entry is mid-function: RVA 0x2F6D5C xors R15D to zero.
        # Reset path moves R15D to ECX and jumps over the global-counter load.
        uc.reg_write(x.UC_X86_REG_R15D, 0)
        uc.reg_write(x.UC_X86_REG_EAX, limit & 0xffffffff)
        uc.emu_start(base + (START if active_path else INACTIVE),
                     base + (STOP if active_path else INACTIVE_STOP), count=256)
        require(uc.reg_read(x.UC_X86_REG_RIP) == base + (STOP if active_path else INACTIVE_STOP),
                'instruction budget exhausted or branch escaped')
        expected_calls = ((['flags'] if tick <= limit else []) +
                          ['allocate', 'config', 'free']) if active_path else []
        require(state['calls'] == expected_calls,
                f'dependency sequence drift: {state["calls"]} != {expected_calls}')
        after = bytes(uc.mem_read(cmd, 0x80))
        require(after[:0x20] == b'\xa5' * 0x20 and after[0x24:] == b'\xa5' * (0x80 - 0x24),
                'command canary clobbered')
        return (uc.mem_read(base + ACTIVE, 1)[0], struct.unpack('<I', after[0x20:0x24])[0],
                struct.unpack('<i', uc.mem_read(base + TICKS, 4))[0], uc.mem_read(packet, 1)[0])

    rows = cases()
    expected = [one(row) for row in rows]
    scratch = Path(os.environ['LOCALAPPDATA']) / 'hermes/cache/scratch/kirkware-decompile-tests'
    scratch.mkdir(parents=True, exist_ok=True)
    exe = scratch / 'fake_duck_replay.exe'
    compiler = Path('C:/tools/llvm-mingw/bin/clang++.exe')
    cmdline = [str(compiler), '-std=c++17', '-Wall', '-Wextra', '-Werror', '-static',
               '-I', str(ROOT / 'recovered-cpp/gameplay-next'),
               str(Path(__file__).with_name('fake_duck_replay.cpp')), '-o', str(exe)]
    subprocess.run(cmdline, check=True)
    proc = subprocess.run([str(exe)], input=''.join(' '.join(map(str, row)) + '\n' for row in rows),
                          text=True, capture_output=True, check=True)
    actual = [tuple(map(int, line.split())) for line in proc.stdout.splitlines()]
    require(len(actual) == len(expected), 'compiled-model row count mismatch')
    for index, (row, observed, compiled) in enumerate(zip(rows, expected, actual)):
        require(observed == compiled, f'original-byte mismatch #{index}: input={row}, oracle={observed}, source={compiled}')
    print(f'PASS {len(rows)} bounded fake-duck original-byte state vectors; '
          f'visited {len(state["visited"])} active instruction addresses; '
          f'original SHA256 {ORACLE_SHA}; no full gameplay parity')


if __name__ == '__main__':
    main()
