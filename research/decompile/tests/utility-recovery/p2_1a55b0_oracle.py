#!/usr/bin/env python3
"""Replay payload RVA 0x1A55B0 in Unicorn and freeze the observed behaviour.

0x1A55B0 is the config gate in front of the pathfinder coordinate quantiser.
Three recorded callers reach it (0x194350, 0x1944E0, 0x1A56E0). It takes one
pointer in RCX, builds the std::string "misc_pathfinder_quantize_movement" on
its own frame, asks the process-wide config registry at RVA 0xB6E200 for that
key, and - only when the entry's byte at +0x30 is non-zero - rewrites the two
floats at +0x14 and +0x18 of the argument through the already recovered
quantiser at 0x1A5520 (unit twenty-five, `path_quantize_*`).

What the body does, in this exact order:

    if (object == nullptr) { skip = true; goto teardown; }
    key.ptr      = aligned_new(0x30)                    ; 0x108E0
    key.size     = 33                                   ; [0x683AA0+0x00]
    key.capacity = 47                                   ; [0x683AA0+0x08]
    copy 33 bytes of "misc_pathfinder_quantize_movement" ; [0x66C938..0x66C958]
    key.ptr[33]  = 0
    built = true
    out = ConfigRegistryFind(0xB6E200, &out_cell, &key)  ; 0x10600
    skip = (*(const char *)(*out + 0x30) == 0)
  teardown:
    if (built && key.capacity > 15) {
        if (key.capacity + 1 >= 0x1000) <over-aligned block check, then
                                         __report_rangecheckfailure>
        operator delete(key.ptr)                         ; 0x49C290
    }
    if (!skip) {
        *(float *)(object + 0x14) = Quantize(*(float *)(object + 0x14))
        *(float *)(object + 0x18) = Quantize(*(float *)(object + 0x18))
    }

The teardown runs before the writes, exactly as the bytes order it: the string
is already freed by the time the two quantiser calls happen.

The whole 299-byte body executes against the real image, as do the real
over-aligned allocator at 0x108E0 (105 bytes) and the real quantiser at
0x1A5520 (137 bytes). The image is mapped at 0x10000000.

Harness boundaries, each one a thing the mapped image cannot provide:

  * 0x10600 (the config registry find) walks the registry at RVA 0xB6E200,
    whose dumped bytes hold live-process heap pointers
    (0x1D0306230 among them), and its miss arm constructs a new entry through
    the CRT heap. Neither can be satisfied by a mapped image, and the
    registry's *content* is an input of this function, not part of it. The
    oracle hooks its entry, asserts the registry pointer and that the string
    handed over is exactly the 33-byte key with capacity 47, writes the
    per-vector entry pointer into the out-cell the body passed in RDX,
    and returns that out-cell in RAX. The body then does `mov rcx,[rax]`, so
    the entry pointer is what reaches the `cmp byte [rcx+0x30], 0` gate.
    The oracle freezes the entry's gate byte as an input column.
  * 0x49BEE4 (operator new), which 0x108E0 tail-jumps to for the 0x30-byte
    request, reaches the CRT heap. It is served from a bump allocator and the
    block is returned in RAX; 0x108E0's own size test and the body's own
    capacity arithmetic all still execute as original bytes.
  * 0x49C290 (operator delete, a 5-byte `jmp 0x12E250` thunk) is returned
    from. The oracle records the pointer it was handed and asserts it is the
    block the allocator served.
  * 0x4C2024 (__report_rangecheckfailure's argument shuffle, reached only
    through `int3`) is hooked as a fault: it must never fire, and the oracle
    asserts so for every vector.

Per vector the oracle also asserts: the body never leaves the three co-executed
bodies or the four hooked entry addresses, the eight callee-saved GPRs and ten
callee-saved XMMs are restored, RSP is balanced and the return lands on a
sentinel, the guard bank well below the deepest frame is untouched, the guard
bank above the caller's shadow space is untouched, the object's guard bands are
untouched, and the key buffer still holds the key at teardown time.

Fixture columns, per vector:

    arg_null   1 when RCX is null (the object is then not passed at all)
    cfg        the gate byte stored at entry+0x30 (00 when arg_null)
    obj_in     the 48 bytes of the object before the call, hex
    obj_out    the 48 bytes after, hex
    built      1 when the key string was constructed
    alloc      the size handed to the over-aligned allocator, hex
    ksize      the std::string size the body stored
    kcap       the std::string capacity the body stored
    freed      1 when operator delete ran
    lookup     1 when the config registry find ran
    qcalls     how many times 0x1A5520 executed
    applied    1 when the two coordinate writes ran

The quantiser never *produces* an arithmetic NaN: its result is one of the five
levels multiplied by +-1.0f, so Unicorn's NaN payload selection cannot reach
the frozen bytes. NaN inputs are kept - they are loaded, compared through
`comiss` and take the negative path, which yields -0.0f.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R12, UC_X86_REG_R13,
                               UC_X86_REG_R14, UC_X86_REG_R15,
                               UC_X86_REG_RAX, UC_X86_REG_RBP,
                               UC_X86_REG_RBX, UC_X86_REG_RCX,
                               UC_X86_REG_RDI, UC_X86_REG_RDX,
                               UC_X86_REG_RIP, UC_X86_REG_RSI,
                               UC_X86_REG_RSP, UC_X86_REG_XMM0,
                               UC_X86_REG_XMM1, UC_X86_REG_XMM2,
                               UC_X86_REG_XMM3, UC_X86_REG_XMM4,
                               UC_X86_REG_XMM5, UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("p2_1a55b0_vectors.txt")

BODY_RVA = 0x1A55B0
BODY_SIZE = 299
BODY_SHA256 = \
    "9f64e50d3d858a811fdefb4ece9684d1f229955da25b0de84290e24fc757acd8"
QUANT_RVA = 0x1A5520
QUANT_SIZE = 137
QUANT_SHA256 = \
    "06b1e6769aac07a44e067324b4e2fc773245acc5e006d89ddbfcdb3b3a3300e4"
ALLOC_RVA = 0x108E0
ALLOC_SIZE = 105
ALLOC_SHA256 = \
    "1349b04ff88532b216154d9af49a404cc9b3f6a74588ea0de1cb1fdc2ba1156e"

LOOKUP_RVA = 0x10600          # config registry find; hooked
NEW_RVA = 0x49BEE4            # operator new; hooked, bump allocator
DELETE_RVA = 0x49C290         # operator delete thunk; hooked, returns
RANGECHECK_RVA = 0x4C2024     # __report_rangecheckfailure shuffle; must not run
BUILT_RVA = 0x1A561C          # mov edi, 1 - the key string now exists
APPLIED_RVA = 0x1A5693        # movss xmm0, [rbx+0x14] - the writes begin

REGISTRY_RVA = 0xB6E200
KEY_RVA = 0x66C938
KEY_TAIL_RVA = 0x66C958       # the 33rd byte, loaded on its own
LAYOUT_RVA = 0x683AA0         # {size, capacity} = {33, 47}
KEY_TEXT = b"misc_pathfinder_quantize_movement"
KEY_SIZE = 33
KEY_CAPACITY = 47
ALLOC_REQUEST = 0x30

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008   # entry RSP is 8 mod 16, as the ABI says
# The body's own frame reaches RSP_entry-0x78; the deepest co-executed callee
# adds a return address and a 0x38 frame, so RSP_entry-0xB8 is the floor.
DEEP_FLOOR = 0xB8
GUARD_LOW_FROM = 0x200              # guard band [entry-0x200, entry-0x100)
GUARD_LOW_TO = 0x100
# The body writes the caller's shadow space at +0x08, +0x10 and +0x18; the
# guard above therefore starts past it.
GUARD_HIGH_FROM = 0x20
GUARD_HIGH_SPAN = 0x100

ENV_BASE = 0x20000000
ENV_SPAN = 0x1000
OBJECT = ENV_BASE + 0x400
OBJECT_SPAN = 0x30
OBJECT_GUARD = 0x80
CFG_BASE = 0x21000000
CFG_SPAN = 0x1000
CFG_ENTRY = CFG_BASE + 0x100
CFG_ENTRY_SPAN = 0x40
HEAP_BASE = 0x22000000
HEAP_SPAN = 0x10000
SENTINEL_BASE = 0x7F000000

GPR_CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
)
XMM_CANARIES = (
    (UC_X86_REG_XMM6, 0x99999999999999999999999999999999),
    (UC_X86_REG_XMM7, 0xAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA),
    (UC_X86_REG_XMM8, 0xBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBB),
    (UC_X86_REG_XMM9, 0xCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCCC),
    (UC_X86_REG_XMM10, 0xDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDDD),
    (UC_X86_REG_XMM11, 0xEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEEE),
    (UC_X86_REG_XMM12, 0x01010101010101010101010101010101),
    (UC_X86_REG_XMM13, 0x02020202020202020202020202020202),
    (UC_X86_REG_XMM14, 0x03030303030303030303030303030303),
    (UC_X86_REG_XMM15, 0x04040404040404040404040404040404),
)

# Gate bytes. 0 is the only "off" value the hardware test can see; the rest
# distinguish a gate that looks at the whole byte from one that looks at bit 0
# or at the sign.
CFG_BYTES = (0x00, 0x01, 0x02, 0x7F, 0x80, 0xFF)

# Coordinate bit patterns, drawn from the levels, the tie points and the
# specials the sibling unit froze for 0x1A5520.
COORDS = (
    0x00000000,  # +0
    0x80000000,  # -0
    0x3F800000,  # 1.0
    0xBF800000,  # -1.0
    0x449C4000,  # 1250.0, the exact 0/2500 tie
    0xC49C4000,  # -1250.0
    0x449C3FFF,  # one ulp below the tie
    0x449C4001,  # one ulp above the tie
    0x451C4000,  # 2500.0, an exact level
    0xC51C4000,  # -2500.0
    0x4575A000,  # 3930.0
    0x459C4000,  # 5000.0, an exact level
    0xC59C4000,  # -5000.0
    0x45EA6000,  # 7500.0, an exact level
    0x461C4000,  # 10000.0, the last level
    0xC61C4000,  # -10000.0
    0x462FD800,  # 11254.0, past saturation
    0x46435000,  # 12500.0
    0x47C35000,  # 100000.0
    0x7F7FFFFF,  # FLT_MAX
    0xFF7FFFFF,  # -FLT_MAX
    0x7F800000,  # +inf
    0xFF800000,  # -inf
    0x7FC00000,  # +qNaN
    0xFFC00000,  # -qNaN
    0x7F800001,  # +sNaN
    0x00000001,  # FLT_TRUE_MIN
    0x80000001,  # -FLT_TRUE_MIN
    0x007FFFFF,  # largest subnormal
    0x4E6E6B28,  # 1e9, the quantiser's own initial best distance
    0x3DCCCCCD,  # 0.1
    0x45BB8000,  # 6000.0
)


def lcg(state: int) -> int:
    return (1664525 * state + 1013904223) & 0xFFFFFFFF


def cases() -> list[tuple[int, int, bytes]]:
    """(arg_null, cfg, object bytes) per vector."""
    out: list[tuple[int, int, bytes]] = []
    state = 0x1A55B0

    def filler(index: int) -> bytearray:
        nonlocal state
        block = bytearray()
        while len(block) < OBJECT_SPAN:
            state = lcg(state)
            block += struct.pack("<I", state)
        block = block[:OBJECT_SPAN]
        block[0x00] = index & 0xFF
        return block

    index = 0
    # Every coordinate pattern as the first coordinate, paired with the next
    # pattern as the second, against every gate byte.
    for position, first in enumerate(COORDS):
        second = COORDS[(position + 7) % len(COORDS)]
        for cfg in CFG_BYTES:
            block = filler(index)
            block[0x14:0x18] = struct.pack("<I", first)
            block[0x18:0x1C] = struct.pack("<I", second)
            out.append((0, cfg, bytes(block)))
            index += 1

    # Both coordinates equal, so a mutant that swaps or aliases them has to be
    # killed by the mixed rows above rather than by these.
    for first in COORDS:
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", first)
        block[0x18:0x1C] = struct.pack("<I", first)
        out.append((0, 0x01, bytes(block)))
        index += 1

    # Random coordinate pairs across the quantiser's useful range.
    for _ in range(96):
        state = lcg(state)
        cfg = CFG_BYTES[state % len(CFG_BYTES)]
        state = lcg(state)
        first = struct.unpack(
            "<I", struct.pack("<f", ((state % 40000001) - 20000000) / 1000.0))[0]
        state = lcg(state)
        second = struct.unpack(
            "<I", struct.pack("<f", ((state % 40000001) - 20000000) / 1000.0))[0]
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", first)
        block[0x18:0x1C] = struct.pack("<I", second)
        out.append((0, cfg, bytes(block)))
        index += 1

    # Random finite binary32 values over the whole normal exponent range.
    for _ in range(64):
        state = lcg(state)
        cfg = CFG_BYTES[state % len(CFG_BYTES)]
        pair = []
        for _ in range(2):
            state = lcg(state)
            exponent = 1 + (state & 0xFF) % 254
            pair.append((state & 0x807FFFFF) | (exponent << 23))
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", pair[0])
        block[0x18:0x1C] = struct.pack("<I", pair[1])
        out.append((0, cfg, bytes(block)))
        index += 1

    # Every gate byte against a pair that provably changes: 3930 -> 5000 with
    # 6000 -> 5000, and -3930 -> -5000 with 11254 -> 10000. Without these the
    # 0x02 rows -- the one gate value the whole-byte compare accepts and a
    # bit-0 or sign test rejects -- were only ever paired with coordinates
    # already sitting on the grid, so the bit-0 gate mutant survived on a
    # fixture that looked complete.
    for cfg in CFG_BYTES:
        for first, second in ((0x4575A000, 0x45BB8000),
                              (0xC575A000, 0x462FD800)):
            block = filler(index)
            block[0x14:0x18] = struct.pack("<I", first)
            block[0x18:0x1C] = struct.pack("<I", second)
            out.append((0, cfg, bytes(block)))
            index += 1

    # Null argument: the body must not touch the registry or the heap at all.
    for cfg in CFG_BYTES:
        block = filler(index)
        block[0x14:0x18] = struct.pack("<I", 0x45BB8000)
        block[0x18:0x1C] = struct.pack("<I", 0xC59C4000)
        out.append((1, cfg, bytes(block)))
        index += 1

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        uc.mem_write(IMAGE_BASE, image)
        uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        uc.mem_map(ENV_BASE, ENV_SPAN, UC_PROT_ALL)
        uc.mem_map(CFG_BASE, CFG_SPAN, UC_PROT_ALL)
        uc.mem_map(HEAP_BASE, HEAP_SPAN, UC_PROT_ALL)
        uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)

        self.allowed = (
            (IMAGE_BASE + BODY_RVA, IMAGE_BASE + BODY_RVA + BODY_SIZE),
            (IMAGE_BASE + QUANT_RVA, IMAGE_BASE + QUANT_RVA + QUANT_SIZE),
            (IMAGE_BASE + ALLOC_RVA, IMAGE_BASE + ALLOC_RVA + ALLOC_SIZE),
            (IMAGE_BASE + LOOKUP_RVA, IMAGE_BASE + LOOKUP_RVA + 1),
            (IMAGE_BASE + NEW_RVA, IMAGE_BASE + NEW_RVA + 1),
            (IMAGE_BASE + DELETE_RVA, IMAGE_BASE + DELETE_RVA + 1),
            (IMAGE_BASE + RANGECHECK_RVA, IMAGE_BASE + RANGECHECK_RVA + 1),
        )
        uc.hook_add(UC_HOOK_CODE, self._containment)
        for rva, hook in ((LOOKUP_RVA, self._lookup),
                          (NEW_RVA, self._operator_new),
                          (DELETE_RVA, self._operator_delete),
                          (RANGECHECK_RVA, self._rangecheck),
                          (ALLOC_RVA, self._alloc_entry),
                          (QUANT_RVA, self._quant_entry),
                          (BUILT_RVA, self._built),
                          (APPLIED_RVA, self._applied)):
            uc.hook_add(UC_HOOK_CODE, hook, begin=IMAGE_BASE + rva,
                        end=IMAGE_BASE + rva)

    # -- hooks -----------------------------------------------------------
    def _containment(self, uc, address, size, data) -> None:
        for low, high in self.allowed:
            if low <= address < high:
                return
        self.escaped = address
        uc.emu_stop()

    def _return(self, uc, value=None) -> None:
        rsp = uc.reg_read(UC_X86_REG_RSP)
        target = struct.unpack("<Q", uc.mem_read(rsp, 8))[0]
        uc.reg_write(UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(UC_X86_REG_RIP, target)
        if value is not None:
            uc.reg_write(UC_X86_REG_RAX, value)

    def _lookup(self, uc, address, size, data) -> None:
        self.lookups += 1
        self.registry = uc.reg_read(UC_X86_REG_RCX)
        out_cell = uc.reg_read(UC_X86_REG_RDX)
        self.out_cell = out_cell
        string = uc.reg_read(UC_X86_REG_R8)
        self.key_object = string
        pointer, _unused, key_size, key_capacity = struct.unpack(
            "<4Q", uc.mem_read(string, 32))
        self.key_pointer = pointer
        self.key_size = key_size
        self.key_capacity = key_capacity
        read = key_size if key_capacity > 15 else 0
        source = pointer if key_capacity > 15 else string
        self.key_bytes = bytes(uc.mem_read(source, max(read, key_size) + 1))
        uc.mem_write(out_cell, struct.pack("<QQ", CFG_ENTRY, 1))
        self._return(uc, out_cell)

    def _operator_new(self, uc, address, size, data) -> None:
        want = uc.reg_read(UC_X86_REG_RCX)
        assert 0 < want < 0x1000, "operator new size %#x" % want
        block = self.brk
        self.brk = (block + want + 31) & ~15
        assert self.brk < HEAP_BASE + HEAP_SPAN, "bump allocator exhausted"
        uc.mem_write(block, b"\xCD" * want)
        self.blocks.append(block)
        self._return(uc, block)

    def _operator_delete(self, uc, address, size, data) -> None:
        self.frees.append(uc.reg_read(UC_X86_REG_RCX))
        self._return(uc, 0)

    def _rangecheck(self, uc, address, size, data) -> None:
        self.rangecheck = True
        uc.emu_stop()

    def _alloc_entry(self, uc, address, size, data) -> None:
        self.alloc_requests.append(uc.reg_read(UC_X86_REG_RCX))

    def _quant_entry(self, uc, address, size, data) -> None:
        self.quant_inputs.append(uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF)

    def _built(self, uc, address, size, data) -> None:
        self.built = True

    def _applied(self, uc, address, size, data) -> None:
        self.applied = True

    # -- driver ----------------------------------------------------------
    def run(self, arg_null: int, cfg: int, block: bytes) -> dict:
        uc = self.uc
        uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        uc.mem_write(ENV_BASE, b"\xA5" * ENV_SPAN)
        uc.mem_write(OBJECT, block)
        uc.mem_write(CFG_BASE, b"\x5A" * CFG_SPAN)
        uc.mem_write(CFG_ENTRY, b"\x3C" * CFG_ENTRY_SPAN)
        uc.mem_write(CFG_ENTRY + 0x30, bytes([cfg]))
        uc.mem_write(HEAP_BASE, b"\xCD" * HEAP_SPAN)

        self.escaped = None
        self.rangecheck = False
        self.built = False
        self.applied = False
        self.lookups = 0
        self.registry = None
        self.out_cell = None
        self.key_object = None
        self.key_pointer = None
        self.key_size = None
        self.key_capacity = None
        self.key_bytes = None
        self.blocks = []
        self.frees = []
        self.alloc_requests = []
        self.quant_inputs = []
        self.brk = HEAP_BASE + 0x80

        for register, value in GPR_CANARIES + XMM_CANARIES:
            uc.reg_write(register, value)
        uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        uc.reg_write(UC_X86_REG_RCX, 0 if arg_null else OBJECT)
        for register in (UC_X86_REG_RAX, UC_X86_REG_RDX, UC_X86_REG_R8,
                         UC_X86_REG_R9, UC_X86_REG_XMM0, UC_X86_REG_XMM1,
                         UC_X86_REG_XMM2, UC_X86_REG_XMM3, UC_X86_REG_XMM4,
                         UC_X86_REG_XMM5):
            uc.reg_write(register, 0xC0C0C0C0C0C0C0C0)

        uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=2000000)

        assert self.escaped is None, "body escaped to %#x" % (self.escaped or 0)
        assert not self.rangecheck, "__report_rangecheckfailure reached"
        assert uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp balance"
        for register, value in GPR_CANARIES + XMM_CANARIES:
            actual = uc.reg_read(register)
            assert actual == value, "canary %#x: %#x != %#x" % (
                register, actual, value)

        low = bytes(uc.mem_read(STACK_ENTRY - GUARD_LOW_FROM,
                                GUARD_LOW_FROM - GUARD_LOW_TO))
        assert low == b"\xCD" * len(low), "guard band below the frames written"
        assert GUARD_LOW_TO > DEEP_FLOOR, "guard band overlaps the frames"
        high = bytes(uc.mem_read(STACK_ENTRY + GUARD_HIGH_FROM,
                                 GUARD_HIGH_SPAN))
        assert high == b"\xCD" * GUARD_HIGH_SPAN, "guard above shadow written"

        before = bytes(uc.mem_read(OBJECT - OBJECT_GUARD, OBJECT_GUARD))
        after = bytes(uc.mem_read(OBJECT + OBJECT_SPAN, OBJECT_GUARD))
        assert before == b"\xA5" * OBJECT_GUARD, "object guard below written"
        assert after == b"\xA5" * OBJECT_GUARD, "object guard above written"

        if arg_null:
            assert self.lookups == 0, "null argument still looked the key up"
            assert not self.built, "null argument still built the key"
            assert not self.blocks, "null argument still allocated"
            assert not self.frees, "null argument still freed"
            assert not self.quant_inputs, "null argument still quantised"
            assert not self.applied, "null argument still wrote"
        else:
            assert self.built, "the key string was not built"
            assert self.lookups == 1, "lookups = %d" % self.lookups
            assert self.registry == IMAGE_BASE + REGISTRY_RVA, \
                "registry pointer %#x" % self.registry
            assert self.out_cell == STACK_ENTRY - 0x48, \
                "out-cell %#x" % self.out_cell
            assert self.key_object == STACK_ENTRY - 0x38, \
                "key object %#x" % self.key_object
            assert self.alloc_requests == [ALLOC_REQUEST], \
                "allocator requests %r" % self.alloc_requests
            assert len(self.blocks) == 1, "allocations %r" % self.blocks
            assert self.key_pointer == self.blocks[0], "key buffer moved"
            assert self.key_size == KEY_SIZE, "key size %r" % self.key_size
            assert self.key_capacity == KEY_CAPACITY, \
                "key capacity %r" % self.key_capacity
            assert self.key_bytes[:KEY_SIZE] == KEY_TEXT, \
                "key bytes %r" % self.key_bytes
            assert self.key_bytes[KEY_SIZE] == 0, "key not terminated"
            assert self.frees == [self.blocks[0]], "frees %r" % self.frees
            if cfg:
                assert self.applied, "the gate was set but nothing was written"
                assert len(self.quant_inputs) == 2, \
                    "quantiser calls %r" % self.quant_inputs
                expected = struct.unpack("<2I", block[0x14:0x1C])
                assert tuple(self.quant_inputs) == expected, \
                    "quantiser saw %r, object held %r" % (
                        self.quant_inputs, expected)
            else:
                assert not self.applied, "the gate was clear but it wrote"
                assert not self.quant_inputs, "the gate was clear but quantised"

        return {
            "obj_out": bytes(uc.mem_read(OBJECT, OBJECT_SPAN)),
            "built": int(self.built),
            "alloc": self.alloc_requests[0] if self.alloc_requests else 0,
            "ksize": self.key_size or 0,
            "kcap": self.key_capacity or 0,
            "freed": int(bool(self.frees)),
            "lookup": self.lookups,
            "qcalls": len(self.quant_inputs),
            "applied": int(self.applied),
        }


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for rva, span, digest, name in (
            (BODY_RVA, BODY_SIZE, BODY_SHA256, "body"),
            (QUANT_RVA, QUANT_SIZE, QUANT_SHA256, "quantiser"),
            (ALLOC_RVA, ALLOC_SIZE, ALLOC_SHA256, "allocator")):
        actual = hashlib.sha256(image[rva:rva + span]).hexdigest()
        if actual != digest:
            raise SystemExit("%s hash mismatch at %#x" % (name, rva))

    assert image[KEY_RVA:KEY_RVA + KEY_SIZE] == KEY_TEXT
    assert image[KEY_TAIL_RVA] == KEY_TEXT[-1]
    layout = struct.unpack("<2Q", image[LAYOUT_RVA:LAYOUT_RVA + 16])
    assert layout == (KEY_SIZE, KEY_CAPACITY), layout

    header = [
        "# payload pathfinder movement quantisation config gate",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x1A55B0 ApplyPathfinderMovementQuantization 299 body_sha256 "
        + BODY_SHA256,
        "# co-executed 0x1A5520 QuantizePathfinderCoordinate 137 body_sha256 "
        + QUANT_SHA256,
        "# co-executed 0x108E0 AlignedOperatorNew 105 body_sha256 "
        + ALLOC_SHA256,
        "# hooked 0x10600 config-registry find, 0x49BEE4 operator new,"
        " 0x49C290 operator delete, 0x4C2024 rangecheck",
        "# registry 0x%X; key 0x%X size %d capacity %d from 0x%X; alloc 0x%X"
        % (REGISTRY_RVA, KEY_RVA, KEY_SIZE, KEY_CAPACITY, LAYOUT_RVA,
           ALLOC_REQUEST),
        "# key " + KEY_TEXT.hex() + "00",
        "# callers 0x194350, 0x1944E0, 0x1A56E0",
        "# columns: arg_null | cfg | obj_in | obj_out | built | alloc |"
        " ksize | kcap | freed | lookup | qcalls | applied",
    ]

    oracle = Oracle(image)
    rows = []
    seen: dict[tuple[int, int, bytes], dict] = {}
    for arg_null, cfg, block in cases():
        result = oracle.run(arg_null, cfg, block)
        seen[(arg_null, cfg, block)] = result
        rows.append(
            "%d | %02x | %s | %s | %d | %02x | %d | %d | %d | %d | %d | %d"
            % (arg_null, cfg, block.hex(), result["obj_out"].hex(),
               result["built"], result["alloc"], result["ksize"],
               result["kcap"], result["freed"], result["lookup"],
               result["qcalls"], result["applied"]))

    # Independent semantic anchors, so a misidentified body fails loudly.
    anchors = 0
    for (arg_null, cfg, block), result in seen.items():
        out = result["obj_out"]
        if arg_null or not cfg:
            assert out == block, "a skipped vector still changed the object"
            assert result["qcalls"] == 0
            anchors += 1
            continue
        assert out[:0x14] == block[:0x14], "bytes before +0x14 changed"
        assert out[0x1C:] == block[0x1C:], "bytes after +0x1C changed"
        anchors += 1
    assert anchors == len(seen)

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_1a55b0 fixture drift")
        print("p2_1a55b0 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
