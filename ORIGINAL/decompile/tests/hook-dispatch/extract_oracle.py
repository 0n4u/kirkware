"""Bounded instruction-oracle for two loader detours Ghidra did not export.

Only the pinned original instruction bytes execute under Unicorn, no entry point,
imports, process attachment, game, file I/O inside emulation, or GUI interaction.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from pathlib import Path

import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_OP_MEM, X86_REG_RIP
from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_HOOK_CODE, UC_PROT_ALL
from unicorn.x86_const import UC_X86_REG_RAX, UC_X86_REG_RCX, UC_X86_REG_RDX, UC_X86_REG_RSP

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT.parent / 'Kirkware_Executable_Audit/bootstrap-b1-oracle.dll'
IMAGE = ROOT / 'payload/active-image-b1.bin'
OUTPUT = Path(__file__).with_name('hook_dispatch_oracle.json')
BASE = 0x1E5DCC00000
EXPECTED_ORACLE = '0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e'
EXPECTED_IMAGE = '22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac'
STUB_VIRTUAL = 0x60002000
STUB_FALLBACK = 0x60003000
STUB_RETURN = 0x60004000
STACK = 0x70000000
INITIAL_RDX = 0x1122334455667788
INITIAL_RAX = 0x8877665544332211


def putq(uc: Uc, addr: int, value: int) -> None:
    uc.mem_write(addr, struct.pack('<Q', value))


def run_once(code: bytes, rva: int, first: int, second: int) -> dict:
    uc = Uc(UC_ARCH_X86, UC_MODE_64)
    for addr in (BASE + (rva & ~0xfff), BASE + (0xB6BC18 & ~0xfff),
                 BASE + (0x83C630 & ~0xfff), BASE + (0x80AA38 & ~0xfff),
                 0x60000000, 0x60001000, STUB_VIRTUAL,
                 STUB_FALLBACK, STUB_RETURN):
        uc.mem_map(addr, 0x1000, UC_PROT_ALL)
    uc.mem_map(STACK, 0x2000, UC_PROT_ALL)
    uc.mem_write(BASE + rva, code)
    uc.mem_write(STUB_VIRTUAL, b'\xc3')
    uc.mem_write(STUB_FALLBACK, b'\xc3')
    uc.mem_write(STUB_RETURN, b'\x90')
    putq(uc, STACK + 0x1008, STUB_RETURN)
    uc.reg_write(UC_X86_REG_RSP, STACK + 0x1008)
    uc.reg_write(UC_X86_REG_RCX, 0x60000000)
    uc.reg_write(UC_X86_REG_RDX, INITIAL_RDX)
    uc.reg_write(UC_X86_REG_RAX, INITIAL_RAX)
    uc.mem_write(BASE + 0xB6BC18, bytes([first]))
    uc.mem_write(BASE + 0xB6BC19, bytes([second]))
    putq(uc, BASE + 0x83C630, STUB_FALLBACK)
    putq(uc, BASE + 0x80AA38, STUB_FALLBACK)
    putq(uc, 0x60000000, 0x60001000)
    uc.mem_write(0x60000000 + 0x99, bytes([first]))
    putq(uc, 0x60001000 + 0x108, STUB_VIRTUAL)
    hit = []

    def stop_at_destination(engine, address, size, user_data):
        if address in (STUB_VIRTUAL, STUB_FALLBACK, STUB_RETURN):
            hit.append(address)
            engine.emu_stop()

    uc.hook_add(UC_HOOK_CODE, stop_at_destination)
    uc.emu_start(BASE + rva, 0, count=24)
    if len(hit) != 1:
        raise AssertionError(f'{rva:x}: no unique destination: {hit}')
    return {'first': first, 'second': second,
            'destination': {STUB_VIRTUAL: 'virtual', STUB_FALLBACK: 'fallback',
                            STUB_RETURN: 'return-zero'}[hit[0]],
            'target': 0 if hit[0] == STUB_RETURN else hit[0],
            'rax': uc.reg_read(UC_X86_REG_RAX),
            'rdx': uc.reg_read(UC_X86_REG_RDX)}


def build() -> dict:
    raw = ORACLE.read_bytes()
    image = IMAGE.read_bytes()
    if hashlib.sha256(raw).hexdigest() != EXPECTED_ORACLE or hashlib.sha256(image).hexdigest() != EXPECTED_IMAGE:
        raise ValueError('oracle or active image identity changed')
    pe = pefile.PE(data=raw, fast_load=True)
    if pe.OPTIONAL_HEADER.ImageBase != BASE:
        raise ValueError('oracle PE base changed')
    regions = {0x32C750: 0x20, 0x3359B0: 0x1D}
    blocks = {}
    for rva, length in regions.items():
        code = pe.get_data(rva, length)
        if code != image[rva:rva+length]:
            raise ValueError(f'active image differs at RVA 0x{rva:x}')
        md = Cs(CS_ARCH_X86, CS_MODE_64)
        md.detail = True
        references = []
        for inst in md.disasm(code, BASE + rva):
            for op in inst.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    references.append(inst.address + inst.size + op.mem.disp - BASE)
        expected = ([0xB6BC18, 0xB6BC19, 0x83C630] if rva == 0x32C750
                    else [0x80AA38])
        if references != expected:
            raise ValueError(f'unexpected RIP references at 0x{rva:x}: {references}')
        blocks[f'0x{rva:x}'] = {'bytes_hex': code.hex(), 'rip_references': references,
                               'vectors': []}
    for first in (0, 1, 255):
        for second in (0, 1, 255):
            blocks['0x32c750']['vectors'].append(run_once(
                bytes.fromhex(blocks['0x32c750']['bytes_hex']), 0x32C750, first, second))
    for enabled in (0, 1, 255):
        blocks['0x3359b0']['vectors'].append(run_once(
            bytes.fromhex(blocks['0x3359b0']['bytes_hex']), 0x3359B0, enabled, 0))
    return {'oracle_sha256': EXPECTED_ORACLE, 'active_image_sha256': EXPECTED_IMAGE,
            'scope': 'branch destination, RAX and RDX at isolated detour exit only',
            'inputs': {'fallback': STUB_FALLBACK, 'virtual': STUB_VIRTUAL,
                       'vtable': 0x60001000, 'initial_rax': INITIAL_RAX,
                       'initial_rdx': INITIAL_RDX},
            'blocks': blocks}


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true')
    args = parser.parse_args()
    text = json.dumps(build(), indent=2) + '\n'
    if args.check:
        if not OUTPUT.exists() or OUTPUT.read_text(encoding='utf-8') != text:
            raise SystemExit('detour oracle evidence missing or stale')
        print('hook detour oracle evidence verified')
    else:
        OUTPUT.write_text(text, encoding='utf-8')
        print('wrote', OUTPUT)


if __name__ == '__main__':
    main()
