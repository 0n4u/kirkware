"""Original-byte auto-pistol tail replay; never load/execute the DLL natively.
Requires pinned pefile/capstone/unicorn; all callees are explicit substitutions.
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
TEST = Path(__file__).resolve().parent
PROD = ROOT / 'recovered-cpp/gameplay-next'
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
SHA = '0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e'
START, STOP = 0x2F9B53, 0x2F9C7B
REARM, PHASE, LAST = 0x7BB970, 0xB6C84C, 0xB6C850
CALLS = {0x2F9B85: (0x108E0, 'allocate'), 0x2F9BD3: (0xFC90, 'delay'),
         0x2F9C18: (0x49C290, 'free'), 0x2F9C1D: (None, 'tick')}


def require(ok, why):
    if not ok:
        raise RuntimeError(why)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def fbits(value):
    return struct.unpack('<I', struct.pack('<f', value))[0]


def vectors():
    cases = set()
    delays = [fbits(v) for v in [-2147483.75, -1, -0.001, -0.0, 0.0, 0.0009,
                               0.001, 0.1, 1, 2147483.5, 2147483.75]]
    delays += [1, 0x80000001, 0x7F7FFFFF, 0xFF7FFFFF,
               0x7F800000, 0xFF800000, 0x7FC00000, 0x7F800001, 0xFFC00001]
    for buttons in [0, 1, 2, 3, 0xA5A5A5A4, 0xFFFFFFFF]:
        for eligible in [0, 1]:
            for rearm in [0, 1, 255]:
                for phase in [0, 1, 255]:
                    for tick in [0, 99, 100, 101, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]:
                        for delay in delays:
                            cases.add((buttons, eligible, rearm, phase, 0, tick, delay))
    # Every low-byte button mask, both eligibility phases, equality +/-1 and wrap.
    for buttons in range(256):
        for eligible in [0, 1]:
            for elapsed in [99, 100, 101, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]:
                cases.add((buttons, eligible, 1, 1, 0xFFFFFFF0,
                           (0xFFFFFFF0 + elapsed) & 0xFFFFFFFF, fbits(0.1)))
    rng = random.Random(0x2F9B53)
    for _ in range(4096):
        cases.add((rng.getrandbits(32), rng.getrandbits(1), rng.getrandbits(8),
                   rng.getrandbits(8), rng.getrandbits(32), rng.getrandbits(32),
                   rng.getrandbits(32)))
    return sorted(cases)


def replay():
    import capstone
    import pefile
    import unicorn
    from unicorn import x86_const as x
    raw = ORACLE.read_bytes()
    require(sha(raw) == SHA, 'oracle identity mismatch')
    pe = pefile.PE(data=raw)
    require(pe.FILE_HEADER.Machine == 0x8664, 'not AMD64')
    base = pe.OPTIONAL_HEADER.ImageBase
    active_path = ROOT / 'payload/active-image-b1.bin'
    active = active_path.read_bytes()
    require(sha(active) == '22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac', 'active identity mismatch')
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    code = pe.get_data(START, STOP - START)
    require(code == active[START:STOP], 'active/PE code mismatch')
    instructions = {i.address: i for i in md.disasm(code, START)}
    require(sum(i.size for i in instructions.values()) == len(code), 'incomplete decode')
    require({a for a, i in instructions.items() if i.mnemonic == 'call'} == set(CALLS), 'unexpected call sites')
    for addr, (target, _) in CALLS.items():
        if target is not None:
            require(int(instructions[addr].op_str, 16) == target, 'callee drift')
    imports = [(e.dll.decode(), s.name.decode()) for e in pe.DIRECTORY_ENTRY_IMPORT
               for s in e.imports if s.address - base == 0x58F628]
    require(imports == [('KERNEL32.dll', 'GetTickCount64')], 'tick import attribution drift')
    require(pe.get_data(0x6836E4, 4) == struct.pack('<f', 1000), 'timer multiplier drift')
    regions = []
    for name, lo, hi in [('tail', START, STOP), ('caller', 0x2FC960, 0x2FC984),
                          ('prologue', 0x2F8F20, 0x2F8F48),
                          ('eligibility', 0x2F9A42, START)]:
        data = pe.get_data(lo, hi-lo)
        require(data == active[lo:hi], name + ' active/PE mismatch')
        regions.append({'name': name, 'start': hex(lo), 'stop_exclusive': hex(hi),
                        'bytes': data.hex(), 'sha256': sha(data),
                        'assembly': [{'rva': hex(i.address), 'bytes': i.bytes.hex(),
                                      'mnemonic': i.mnemonic, 'operands': i.op_str}
                                     for i in md.disasm(data, lo)]})
    uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
    image = pe.get_memory_mapped_image()
    uc.mem_map(base, (len(image)+4095) & ~4095)
    uc.mem_write(base, image)
    memory = 0x3000000
    uc.mem_map(memory, 0x10000)
    command, allocation, pair, node, stack = [memory+n for n in [0x100, 0x1000, 0x2000, 0x3000, 0x8000]]
    current = {}
    visited, edges, writes = set(), set(), set()

    def hook(_uc, address, size, _data):
        rva = address-base
        if 'previous' in current:
            edges.add((current['previous'], rva))
        current['previous'] = rva
        if rva == STOP:
            _uc.emu_stop()
            return
        require(rva in instructions, f'escaped tail: {rva:x}')
        visited.add(rva)
        if rva not in CALLS:
            return
        kind = CALLS[rva][1]
        current['calls'].append(kind)
        # Read/validate arguments first, then poison all Win64 volatile GPRs and
        # XMM0..5. Only explicit return values survive a substituted call.
        def clobber():
            for reg in [x.UC_X86_REG_RAX,x.UC_X86_REG_RCX,x.UC_X86_REG_RDX,
                        x.UC_X86_REG_R8,x.UC_X86_REG_R9,x.UC_X86_REG_R10,x.UC_X86_REG_R11]:
                _uc.reg_write(reg,0xBAD0BAD0BAD0BAD0)
            for reg in [x.UC_X86_REG_XMM0,x.UC_X86_REG_XMM1,x.UC_X86_REG_XMM2,
                        x.UC_X86_REG_XMM3,x.UC_X86_REG_XMM4,x.UC_X86_REG_XMM5]:
                _uc.reg_write(reg,0xBAD0BAD0BAD0BAD0)
        if kind == 'allocate':
            require(_uc.reg_read(x.UC_X86_REG_ECX) == 32, 'allocation size drift')
            clobber()
            _uc.reg_write(x.UC_X86_REG_RAX, allocation)
        elif kind == 'delay':
            string = _uc.reg_read(x.UC_X86_REG_R8)
            ptr = struct.unpack('<Q', _uc.mem_read(string, 8))[0]
            require(bytes(_uc.mem_read(ptr, 23)) == b'misc_auto_pistol_delay\0', 'wrong config key')
            require(_uc.reg_read(x.UC_X86_REG_RCX) == base+0xB6CAF0, 'wrong float config root')
            _uc.mem_write(pair, struct.pack('<Q', node))
            _uc.mem_write(node+0x30, struct.pack('<I', current['delay']))
            clobber()
            _uc.reg_write(x.UC_X86_REG_RAX, pair)
        elif kind == 'free':
            require(_uc.reg_read(x.UC_X86_REG_RCX) == allocation, 'free pointer drift')
            require(_uc.reg_read(x.UC_X86_REG_RDX) == 32, 'free size drift')
            clobber()
        elif kind == 'tick':
            clobber()
            _uc.reg_write(x.UC_X86_REG_RAX, (0xA5A55A5A << 32) | current['tick'])
        _uc.reg_write(x.UC_X86_REG_RIP, address+size)

    def on_write(_uc, _access, address, size, _value, _data):
        allowed = [(command+0x20, 4), (allocation, 32), (stack, 0x100),
                   (base+REARM, 1), (base+PHASE, 1), (base+LAST, 4)]
        require(any(a <= address and address+size <= a+n for a, n in allowed), f'unexpected write {address:x}+{size}')
        writes.add((hex(address-base) if address >= base else hex(address-memory), size))

    uc.hook_add(unicorn.UC_HOOK_CODE, hook)
    uc.hook_add(unicorn.UC_HOOK_MEM_WRITE, on_write)
    sequences = set()

    def one(row):
        buttons, eligible, rearm, phase, last, tick, delay = row
        current.clear()
        current.update(delay=delay, tick=tick, calls=[])
        uc.mem_write(command, b'\xa5'*128)
        uc.mem_write(command+0x20, struct.pack('<I', buttons))
        uc.mem_write(base+REARM, bytes([rearm]))
        uc.mem_write(base+PHASE, bytes([phase]))
        uc.mem_write(base+LAST, struct.pack('<I', last))
        uc.mem_write(stack, bytes(256))
        uc.mem_write(allocation, bytes(32))
        uc.reg_write(x.UC_X86_REG_RBX, command+0x20)
        uc.reg_write(x.UC_X86_REG_R14D, eligible)
        uc.reg_write(x.UC_X86_REG_RSP, stack)
        uc.reg_write(x.UC_X86_REG_MXCSR, 0x1F80)
        uc.emu_start(base+START, base+STOP, count=128)
        require(uc.reg_read(x.UC_X86_REG_RIP) == base+STOP, 'instruction budget exhausted')
        after = bytes(uc.mem_read(command, 128))
        require(after[:32] == b'\xa5'*32 and after[36:] == b'\xa5'*92, 'command canary clobbered')
        require(current['calls'] == (['allocate','delay','free','tick'] if eligible else []), 'dependency order mismatch')
        sequences.add(tuple(current['calls']))
        return (struct.unpack('<I', after[32:36])[0], uc.mem_read(base+REARM,1)[0],
                uc.mem_read(base+PHASE,1)[0], struct.unpack('<I', uc.mem_read(base+LAST,4))[0])

    rows = [(*row, *one(row)) for row in vectors()]
    # Oracle feeds its own persistent outputs into subsequent inputs. This is
    # multi-step tail-state validation, NOT full caller eligibility integration.
    state = (1, 0, 0)
    for index in range(2048):
        row = (0xA5A5A5A5, int(index % 31 != 0), *state,
               (0xFFFFFF00+index*17)&0xFFFFFFFF, fbits(0.1))
        result = one(row)
        rows.append((*row, *result))
        state = result[1:]
    text = ''.join(' '.join(map(str,row))+'\n' for row in rows)
    evidence = {'classification':'bounded original-byte emulation with explicit callee substitution; not native/live gameplay parity',
                'oracle':{'path':str(ORACLE),'size':len(raw),'sha256':sha(raw)},
                'active_sha256':sha(active), 'image_base':hex(base), 'regions':regions,
                'state_rvas':{'rearm':hex(REARM),'phase':hex(PHASE),'last_tick':hex(LAST)},
                'substitutions':{hex(a):{'target_rva':None if t is None else hex(t),'role':k} for a,(t,k) in CALLS.items()},
                'float_environment':'MXCSR=0x1f80; default rounding, masked exceptions, DAZ/FTZ off',
                'timer_multiplier':{'rva':'0x6836e4','bytes':pe.get_data(0x6836E4,4).hex()},
                'tick_import':imports, 'vectors':len(rows),'sequence_vectors':2048,
                'instructions_total':len(instructions),'instructions_visited':len(visited),
                'visited_rvas':[hex(a) for a in sorted(visited)],
                'unvisited_rvas':[hex(a) for a in sorted(set(instructions)-visited)],
                'observed_edges':[[hex(a),hex(b)] for a,b in sorted(edges)],
                'write_locations':sorted(writes),'call_sequences':[list(v) for v in sorted(sequences)],
                'fixture_sha256':sha(text.encode()),
                'versions':{'pefile':pefile.__version__,'capstone':capstone.__version__,'unicorn':unicorn.__version__}}
    require(sha(ORACLE.read_bytes()) == SHA, 'oracle changed')
    return evidence, text


def run(command, env):
    p = subprocess.run([str(v) for v in command], capture_output=True,text=True,env=env,timeout=120)
    return {'command':[str(v) for v in command], 'exit_code':p.returncode,'stdout':p.stdout,'stderr':p.stderr}


def main():
    parser=argparse.ArgumentParser()
    parser.add_argument('--capture',action='store_true')
    parser.add_argument('--red',action='store_true')
    args=parser.parse_args()
    evidence,text=replay()
    fixture=TEST/'oracle_vectors.txt'
    ep=PROD/'evidence.json'
    if args.capture:
        fixture.write_text(text,encoding='utf-8',newline='\n')
        ep.write_text(json.dumps(evidence,indent=2)+'\n',encoding='utf-8')
    else:
        require(fixture.read_bytes()==text.encode(),'fixture drift')
        require(json.loads(ep.read_text())==json.loads(json.dumps(evidence)),'evidence drift')
    env=os.environ.copy()
    env['PATH']='C:/tools/llvm-mingw/bin;'+env.get('PATH','')
    compiler='C:/tools/llvm-mingw/bin/clang++.exe'
    scratch_root=Path(os.environ['LOCALAPPDATA'])/'hermes'/'cache'/'scratch'
    scratch_root.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(prefix='gameplay-next-',dir=scratch_root) as temporary:
        scratch=Path(temporary)
        env.update(TMP=temporary,TEMP=temporary,TMPDIR=temporary)
        exe=scratch/'cadence.exe'
        flags=[compiler,'-std=c++20','-O2','-Wall','-Wextra','-Werror','-static','-I',PROD]
        host=TEST/'auto_pistol_cadence_test.cpp'
        if args.red:
            result=run([*flags,host,'-o',exe],env)
            require(result['exit_code']!=0 and 'undefined symbol' in result['stderr'].lower(),'RED did not fail linking missing API')
            (TEST/'red.json').write_text(json.dumps(result,indent=2)+'\n')
            print('RED: missing implementation rejected by linker')
            return
        source=PROD/'auto_pistol_cadence.cpp'
        build=run([*flags,host,source,'-o',exe],env)
        require(build['exit_code']==0,str(build))
        green=run([exe,fixture],env)
        require(green['exit_code']==0,str(green))
        second=run([exe,fixture],env)
        require(second['exit_code']==0 and second['stdout']==green['stdout'],'nondeterministic compiled replay')
        mutations=[('inclusive threshold','elapsed < threshold','elapsed <= threshold'),
                   ('unsigned elapsed','std::bit_cast<std::int32_t>(tick - state.last_tick)','static_cast<std::int64_t>(tick - state.last_tick)'),
                   ('wrong button mask','buttons &= ~std::uint32_t{1}','buttons &= ~std::uint32_t{2}'),
                   ('inactive resets phase','state.rearm = 1;','state.rearm = 1; state.phase = 0;'),
                   ('timestamp skipped','state.last_tick = tick;','state.last_tick = 0;'),
                   ('phase inverted','state.phase == 0','state.phase != 0'),
                   ('NaN sentinel','return std::numeric_limits<std::int32_t>::min();','return 0;'),
                   ('delay multiplier','delay * 1000.0F','delay * 1.0F')]
        original=source.read_text()
        results=[]
        for name,old,new in mutations:
            require(old in original,'mutation token missing '+name)
            mutant=scratch/'mutant.cpp'
            mutant.write_text(original.replace(old,new))
            compiled=run([*flags,host,mutant,'-o',exe],env)
            require(compiled['exit_code']==0,'inconclusive noncompiling mutant '+name+str(compiled))
            killed=run([exe,fixture],env)
            require(killed['exit_code']==1,'surviving mutant '+name)
            results.append({'name':name,'build_exit':0,'test':killed})
        rebuild=run([*flags,host,source,'-o',exe],env)
        require(rebuild['exit_code']==0,'pristine rebuild failed')
        pristine=run([exe,fixture],env)
        require(pristine['exit_code']==0,'pristine rerun failed')
        # A clean mirror receives ONLY editable source/header/test and the frozen
        # text vectors. No DLL, active image, binary implementation or emulator.
        mirror=scratch/'source-only'
        mirror.mkdir()
        for path in [source,PROD/'auto_pistol_cadence.hpp',host,fixture]:
            (mirror/path.name).write_bytes(path.read_bytes())
        mirror_build=run([compiler,'-std=c++20','-O0','-Wall','-Wextra','-Werror','-static',
                          '-I',mirror,mirror/source.name,mirror/host.name,'-o',exe],env)
        require(mirror_build['exit_code']==0,'source-only mirror compile failed '+str(mirror_build))
        mirror_test=run([exe,mirror/fixture.name],env)
        require(mirror_test['exit_code']==0,'source-only mirror vectors failed')
        related_source=ROOT/'recovered-cpp/gameplay-recovery/bhop_mode0_2f9181.cpp'
        related_host=ROOT/'tests/gameplay-recovery/bhop_mode0_2f9181_test.cpp'
        related_fixture=ROOT/'tests/gameplay-recovery/bhop_mode0_2f9181_oracle.txt'
        related_build=run([compiler,'-std=c++20','-Wall','-Wextra','-Werror','-static',
                           related_source,related_host,'-o',exe],env)
        require(related_build['exit_code']==0,'unmodified related test compile failed')
        related_test=run([exe,related_fixture],env)
        require(related_test['exit_code']==0,'unmodified related frozen test failed')
        report={'build':build,'green':green,'repeat':second,'mutants':results,'pristine':pristine,
                'source_only_mirror_build':mirror_build,'source_only_mirror_test':mirror_test,
                'related_build':related_build,'related_frozen_test':related_test,
                'oracle_sha256':SHA,'fixture_sha256':sha(text.encode()),'vectors':evidence['vectors'],
                'instruction_coverage':[evidence['instructions_visited'],evidence['instructions_total']]}
        (TEST/'validation.json').write_text(json.dumps(report,indent=2)+'\n')
        print(green['stdout'].strip())
        print('Source-only -O0 mirror: '+mirror_test['stdout'].strip())
        print('Unmodified related bhop: '+related_test['stdout'].strip())
        print(f"Coverage {evidence['instructions_visited']}/{evidence['instructions_total']} instruction addresses; {len(results)}/{len(results)} compiling mutants killed; pristine rerun PASS")
        print('Oracle SHA256 '+SHA)
        print('Fixture SHA256 '+sha(text.encode()))


if __name__=='__main__':
    main()
