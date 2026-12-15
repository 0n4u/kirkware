#!/usr/bin/env python3
"""Replay payload RVA 0x19DE0 in Unicorn and freeze the observed behaviour.

0x19DE0 is the ESP player-colour resolver. It returns one of two config colours
to the caller, or hands back the caller's own fallback untouched, depending on
four `char` flags:

    if (flag4 && flag6)      -> the `esp_player_priority_color` entry
    else if (flag3 && flag5) -> the `esp_player_friend_color` entry
    else                     -> a 16-byte copy of the caller's fallback

What the body does, in this exact order:

    if (*(char *)(r9) != 0 && *(char *)(rsp_entry + 0x30) != 0) {
        arm = priority; key = "esp_player_priority_color";      ; 25 bytes
    } else if (*(char *)(r8) != 0 && *(char *)(rsp_entry + 0x28) != 0) {
        arm = friend;   key = "esp_player_friend_color";        ; 23 bytes
    } else {
        *(xmm *)out = *(xmm *)fallback;                        ; movaps/movups
        return out;
    }
    ; four identical key builds, each: aligned_new(0x20), copy the literal,
    ; {size, capacity} = {23|25, 31} from .rdata, NUL-terminate
    entry = map_find(hash(key), &key) for each of the four
    xmm8 = entry[+0x3c]; xmm7 = entry[+0x38]
    xmm6 = entry[+0x34]; eax  = entry[+0x30]
    out[0] = eax; out[1] = xmm6; out[2] = xmm7; out[3] = xmm8
    ; four frees of the four key buffers
    return out

The whole 1,728-byte body executes against the real image, as do the real
hashed map accessor at 0x200C0 (668 bytes) and the real over-aligned allocator
at 0x108E0 (105 bytes). The image is mapped at 0x10000000.

Harness boundaries, each one a thing the mapped image cannot provide:

  * 0x10F60, the map find inside 0x200C0. The tree at 0x9B0860 is populated at
    runtime by the menu initialiser and its nodes carry live heap pointers, so
    its *content* is an input of this function rather than part of it. The
    oracle hooks the find, asserts the map root, the key object it was handed
    (the exact literal, its size and its capacity 31) and -- this is the part
    that matters -- the FNV-1a hash of the key bytes, recomputed here
    independently. A key one byte too long or short changes the hash and fails.
    It then writes the per-arm node pointer into the out slot 0x200C0 reads.
  * 0x49BEE4 (operator new), which 0x108E0 tail-jumps to for the 0x20-byte
    request, reaches the CRT heap. It is served from a bump allocator filled
    with 0xCD, so any byte the body fails to write stays visible.
  * 0x49C290 (operator delete, a 5-byte `jmp 0x12E250` thunk) is returned from.
  * 0x4C2024 (__report_rangecheckfailure's argument shuffle, reached only
    through `int3`) is hooked as a fault: it must never fire.

Per vector the oracle also asserts: the body never leaves the three co-executed
bodies or the four hooked entry addresses, the eight callee-saved GPRs and ten
callee-saved XMMs are restored, RSP is balanced and the return lands on a
sentinel, both stack guard bands are untouched, the destination's guard bands
are untouched (so exactly 16 bytes are written and no more), all four key
buffers are distinct and freed in full, every byte of a key buffer past its
terminator is still the allocator's 0xCD, all four lookups named the same key
and wrote through the same out slot, and the returned pointer is the
destination.

The destination is primed with 0x5A, not with the fallback. That is what makes
"the fourth component is never written" and "only 8 bytes were copied"
observable at all: a probe that pre-loaded the fallback would score a partial
write as correct.

Fixture columns, per vector:

    f3 f4 f5 f6   the four flag bytes, in ABI order (R8b, R9b, +0x28, +0x30)
    fallback      the 16-byte caller colour, hex
    friend        the 16-byte `esp_player_friend_color` entry, hex
    priority      the 16-byte `esp_player_priority_color` entry, hex
    out           the 16 bytes the destination held afterwards, hex
    arm           0 copy-through, 1 friend, 2 priority
    lookups       how many times 0x200C0 executed
    allocs        how many 0x20-byte key requests 0x108E0 served
    frees         how many key buffers were released
    keysize       the std::string size the body stored, 0 on copy-through

The colours are raw 32-bit components, never interpreted as floats, so no
floating-point arithmetic -- and therefore no NaN payload question -- is
introduced by this body at all.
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
FIXTURE = Path(__file__).with_name("p2_19de0_vectors.txt")

BODY_RVA = 0x19DE0
BODY_SIZE = 1728
BODY_SHA256 = \
    "b1134f9a0ed177690c94247f6bf997e5f9aab7ddb2f3c3ee921da8a18146931a"
MAP_RVA = 0x200C0
MAP_SIZE = 668
MAP_SHA256 = \
    "8d534d594b2e218f478902f62af298b3dadeb1ade91f68fa6015dd819880fed2"
ALLOC_RVA = 0x108E0
ALLOC_SIZE = 105
ALLOC_SHA256 = \
    "1349b04ff88532b216154d9af49a404cc9b3f6a74588ea0de1cb1fdc2ba1156e"
FIND_RVA = 0x10F60          # map find inside 0x200C0; hooked
NEW_RVA = 0x49BEE4          # operator new; hooked, bump allocator
DELETE_RVA = 0x49C290       # operator delete thunk; hooked, returns
RANGECHECK_RVA = 0x4C2024   # __report_rangecheckfailure shuffle; must not run

COPY_RVA = 0x1A3B7          # movaps xmm0, [rdx] - the copy-through arm
PRIORITY_WRITE_RVA = 0x19FA5  # mov dword ptr [rbx], eax - priority arm writes
FRIEND_WRITE_RVA = 0x1A298    # mov dword ptr [rbx], eax - friend arm writes

MAP_ROOT_RVA = 0x7CE860     # `lea rcx, [rip + 0x7ae72a]` at 0x2012f
FRIEND_KEY_RVA = 0x643C48
FRIEND_KEY_TEXT = b"esp_player_friend_color"
FRIEND_KEY_SIZE = 23
FRIEND_LAYOUT_RVA = 0x683A00
PRIORITY_KEY_RVA = 0x643DE8
PRIORITY_KEY_TEXT = b"esp_player_priority_color"
PRIORITY_KEY_SIZE = 25
PRIORITY_LAYOUT_RVA = 0x683A20
KEY_CAPACITY = 31
ALLOC_REQUEST = 0x20
FNV_BASIS = 0xCBF29CE484222325
FNV_PRIME = 0x100000001B3
MASK64 = 0xFFFFFFFFFFFFFFFF

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008   # entry RSP is 8 mod 16, as the ABI says
# The body's frame reaches RSP_entry-0xC8 and the co-executed map accessor adds
# a 0x70 frame below that; RSP_entry-0x170 is the floor.
DEEP_FLOOR = 0x180
GUARD_LOW_FROM = 0x380              # guard band [entry-0x380, entry-0x1c0)
GUARD_LOW_TO = 0x1C0
GUARD_HIGH_FROM = 0x38              # past the two stack argument bytes at 0x28
GUARD_HIGH_SPAN = 0x100

ENV_BASE = 0x20000000
ENV_SPAN = 0x2000
FALLBACK = ENV_BASE + 0x400         # 16-aligned: `movaps` reads it
OUT = ENV_BASE + 0x480              # 16-aligned
QUAD_SPAN = 0x10
OUT_GUARD = 0x40
FRIEND_NODE = ENV_BASE + 0x800
PRIORITY_NODE = ENV_BASE + 0x900
NODE_SPAN = 0x100
NODE_FILL = 0xEE
OUT_POISON = 0x5A
HEAP_BASE = 0x22000000
HEAP_SPAN = 0x10000
SENTINEL_BASE = 0x7F000000

# The four key objects the body builds, at [rbp-9], [rbp-0x39], [rbp-0x59] and
# [rbp-0x79] with rbp = entry_rsp - 0x4f.
KEY_SLOTS = tuple(STACK_ENTRY - offset for offset in (0x58, 0x88, 0xA8, 0xC8))
# The out slot the find hook sees is 0x200C0's own local at [rsp+0x30], not the
# body's out cell at [rbp-0x19]: 0x200C0 stages the found pointer and copies it
# into the caller's cell itself. All four lookups are one call site at one stack
# depth, so the accessor's local is the same address every time.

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

# Flag bytes. Only 0 is "off"; the rest separate a byte-wide compare from a
# bit-0 test (0x02), a sign test (0x80) and an all-ones byte (0xFF).
FLAG_VALUES = (0x00, 0x01, 0x02, 0x80, 0xFF)
NONZERO_FLAGS = (0x01, 0x02, 0x80, 0xFF)

# Sixteen-byte colour patterns. Several carry different high and low halves so
# that a 16-bit component width cannot survive, and several put different values
# in component 0 and component 3 so that a reversed assembly cannot survive.
PALETTE = (
    (0x00000000, 0x00000000, 0x00000000, 0x00000000),
    (0xDEADBEEF, 0xCAFEBABE, 0x01234567, 0x89ABCDEF),
    (0x000000FF, 0x0000FF00, 0x00FF0000, 0xFF000000),
    (0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF),
    (0x01020304, 0x05060708, 0x090A0B0C, 0x0D0E0F10),
    (0x12345678, 0x12345678, 0x12345678, 0x12345678),
    (0x0000FFFF, 0xFFFF0000, 0x00010000, 0x00000001),
    (0x7FC00000, 0xFF800000, 0x00000001, 0x80000000),
    (0xA5A5A5A5, 0x5A5A5A5A, 0xC3C3C3C3, 0x3C3C3C3C),
    (0x00000001, 0x00000002, 0x00000004, 0x00000008),
    (0x80000000, 0x80000001, 0x7FFFFFFF, 0xFFFFFFFE),
    (0x00001234, 0x56780000, 0x0000ABCD, 0xEF000000),
)


def lcg(state: int) -> int:
    return (1664525 * state + 1013904223) & 0xFFFFFFFF


def fnv1a(data: bytes) -> int:
    value = FNV_BASIS
    for byte in data:
        value = ((value ^ byte) * FNV_PRIME) & MASK64
    return value


def pack(quad) -> bytes:
    return struct.pack("<4I", *quad)


def cases():
    """(flags, fallback, friend, priority) per vector."""
    out = []
    index = 0

    # Every combination of the five flag bytes, with three different colours in
    # play so a swapped arm or an ignored flag cannot hide behind equality.
    for first in FLAG_VALUES:
        for second in FLAG_VALUES:
            for third in FLAG_VALUES:
                for fourth in FLAG_VALUES:
                    out.append(((first, second, third, fourth),
                                PALETTE[index % 12],
                                PALETTE[(index + 4) % 12],
                                PALETTE[(index + 8) % 12]))
                    index += 1

    # The sixteen canonical on/off combinations against every palette entry,
    # so the arm each combination resolves to is frozen for all twelve colours.
    for position in range(len(PALETTE)):
        for combo in range(16):
            flags = tuple((combo >> bit) & 1 for bit in range(4))
            out.append((flags,
                        PALETTE[(position + 1) % 12],
                        PALETTE[position],
                        PALETTE[(position + 5) % 12]))

    state = 0x19DE0
    # Both pairs set at once. Precedence is observable only here: the bytes
    # test R9b / [rsp+0x30] first, so these rows must resolve to priority even
    # though the friend pair is equally satisfied.
    for _ in range(64):
        flags = []
        for _ in range(4):
            state = lcg(state)
            flags.append(NONZERO_FLAGS[state % len(NONZERO_FLAGS)])
        quads = []
        for _ in range(3):
            words = []
            for _ in range(4):
                state = lcg(state)
                words.append(state)
            quads.append(tuple(words))
        out.append((tuple(flags), quads[0], quads[1], quads[2]))

    # Copy-through rows: at least one flag clear in each pair.
    for _ in range(32):
        flags = []
        for _ in range(4):
            state = lcg(state)
            flags.append(FLAG_VALUES[state % len(FLAG_VALUES)])
        flags[0] = 0
        state = lcg(state)
        flags[3] = 0
        quads = []
        for _ in range(3):
            words = []
            for _ in range(4):
                state = lcg(state)
                words.append(state)
            quads.append(tuple(words))
        out.append((tuple(flags), quads[0], quads[1], quads[2]))

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc = uc
        uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        uc.mem_write(IMAGE_BASE, image)
        uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        uc.mem_map(ENV_BASE, ENV_SPAN, UC_PROT_ALL)
        uc.mem_map(HEAP_BASE, HEAP_SPAN, UC_PROT_ALL)
        uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)

        self.allowed = (
            (IMAGE_BASE + BODY_RVA, IMAGE_BASE + BODY_RVA + BODY_SIZE),
            (IMAGE_BASE + MAP_RVA, IMAGE_BASE + MAP_RVA + MAP_SIZE),
            (IMAGE_BASE + ALLOC_RVA, IMAGE_BASE + ALLOC_RVA + ALLOC_SIZE),
            (IMAGE_BASE + FIND_RVA, IMAGE_BASE + FIND_RVA + 1),
            (IMAGE_BASE + NEW_RVA, IMAGE_BASE + NEW_RVA + 1),
            (IMAGE_BASE + DELETE_RVA, IMAGE_BASE + DELETE_RVA + 1),
            (IMAGE_BASE + RANGECHECK_RVA, IMAGE_BASE + RANGECHECK_RVA + 1),
        )
        uc.hook_add(UC_HOOK_CODE, self._containment)
        for rva, hook in ((FIND_RVA, self._map_find),
                          (NEW_RVA, self._operator_new),
                          (DELETE_RVA, self._operator_delete),
                          (RANGECHECK_RVA, self._rangecheck),
                          (ALLOC_RVA, self._alloc_entry),
                          (MAP_RVA, self._map_entry),
                          (COPY_RVA, self._copy),
                          (PRIORITY_WRITE_RVA, self._priority_write),
                          (FRIEND_WRITE_RVA, self._friend_write)):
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

    def _map_find(self, uc, address, size, data) -> None:
        root = uc.reg_read(UC_X86_REG_RCX)
        out_slot = uc.reg_read(UC_X86_REG_RDX)
        key_object = uc.reg_read(UC_X86_REG_R8)
        claimed_hash = uc.reg_read(UC_X86_REG_R9)

        pointer, _sso, key_size, key_capacity = struct.unpack(
            "<4Q", uc.mem_read(key_object, 32))
        assert key_capacity == KEY_CAPACITY, \
            "key capacity %#x" % key_capacity
        key_bytes = bytes(uc.mem_read(pointer, key_size))
        if key_bytes == FRIEND_KEY_TEXT:
            node = FRIEND_NODE
            assert key_size == FRIEND_KEY_SIZE, "friend key size %d" % key_size
        elif key_bytes == PRIORITY_KEY_TEXT:
            node = PRIORITY_NODE
            assert key_size == PRIORITY_KEY_SIZE, \
                "priority key size %d" % key_size
        else:
            raise AssertionError("unexpected key %r" % key_bytes)
        assert uc.mem_read(pointer + key_size, 1)[0] == 0, "key not terminated"

        # The hash 0x200C0 walked the key to build, recomputed here from the
        # bytes rather than trusted.
        expected_hash = fnv1a(key_bytes)
        assert claimed_hash == expected_hash, \
            "hash %#x, expected %#x" % (claimed_hash, expected_hash)

        self.map_root = root
        self.find_out_slots.append(out_slot)
        self.find_key_slots.append(key_object)
        self.find_nodes.append(node)
        self.find_hashes.append(claimed_hash)
        self.find_sizes.append(key_size)

        # 0x200C0 tests the word at out+8 and, when it is set, copies it to
        # out+0 before returning out.
        uc.mem_write(out_slot + 8, struct.pack("<Q", node))
        self._return(uc, out_slot)

    def _operator_new(self, uc, address, size, data) -> None:
        want = uc.reg_read(UC_X86_REG_RCX)
        assert 0 < want < 0x1000, "operator new size %#x" % want
        block = self.brk
        self.brk = (block + want + 15) & ~15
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

    def _map_entry(self, uc, address, size, data) -> None:
        self.map_calls += 1

    def _copy(self, uc, address, size, data) -> None:
        self.copy_arm = True

    def _priority_write(self, uc, address, size, data) -> None:
        self.write_arms.append(2)

    def _friend_write(self, uc, address, size, data) -> None:
        self.write_arms.append(1)

    # -- driver ----------------------------------------------------------
    def run(self, flags, fallback, friend, priority) -> dict:
        uc = self.uc
        uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        uc.mem_write(STACK_ENTRY + 0x28, bytes([flags[2]]))
        uc.mem_write(STACK_ENTRY + 0x30, bytes([flags[3]]))

        uc.mem_write(ENV_BASE, b"\xA5" * ENV_SPAN)
        uc.mem_write(FALLBACK, pack(fallback))
        uc.mem_write(OUT, bytes([OUT_POISON]) * QUAD_SPAN)
        uc.mem_write(FRIEND_NODE, bytes([NODE_FILL]) * NODE_SPAN)
        uc.mem_write(PRIORITY_NODE, bytes([NODE_FILL]) * NODE_SPAN)
        for node, quad in ((FRIEND_NODE, friend), (PRIORITY_NODE, priority)):
            uc.mem_write(node + 0x30, pack(quad))
        uc.mem_write(HEAP_BASE, b"\xCD" * HEAP_SPAN)

        self.escaped = None
        self.rangecheck = False
        self.copy_arm = False
        self.map_calls = 0
        self.map_root = None
        self.find_out_slots = []
        self.find_key_slots = []
        self.find_nodes = []
        self.find_hashes = []
        self.find_sizes = []
        self.write_arms = []
        self.blocks = []
        self.frees = []
        self.alloc_requests = []
        self.brk = HEAP_BASE + 0x80

        for register, value in GPR_CANARIES + XMM_CANARIES:
            uc.reg_write(register, value)
        uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        uc.reg_write(UC_X86_REG_RCX, OUT)
        uc.reg_write(UC_X86_REG_RDX, FALLBACK)
        uc.reg_write(UC_X86_REG_R8, flags[0])
        uc.reg_write(UC_X86_REG_R9, flags[1])
        # Volatile registers only: RSI and RDI carry canaries above.
        for register in (UC_X86_REG_RAX, UC_X86_REG_XMM0, UC_X86_REG_XMM1,
                         UC_X86_REG_XMM2,
                         UC_X86_REG_XMM3, UC_X86_REG_XMM4, UC_X86_REG_XMM5):
            uc.reg_write(register, 0xC0C0C0C0C0C0C0C0)

        uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=4000000)

        assert self.escaped is None, "body escaped to %#x" % (self.escaped or 0)
        assert not self.rangecheck, "__report_rangecheckfailure reached"
        assert uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp balance"
        assert uc.reg_read(UC_X86_REG_RAX) == OUT, "returned pointer"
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

        below = bytes(uc.mem_read(OUT - OUT_GUARD, OUT_GUARD))
        assert below == b"\xA5" * OUT_GUARD, "destination guard below written"
        above = bytes(uc.mem_read(OUT + QUAD_SPAN, OUT_GUARD))
        assert above == b"\xA5" * OUT_GUARD, "destination guard above written"

        out = bytes(uc.mem_read(OUT, QUAD_SPAN))

        if self.copy_arm:
            assert not self.write_arms, "the copy arm also wrote colours"
            assert self.map_calls == 0, "copy-through still looked a key up"
            assert not self.alloc_requests, "copy-through still allocated"
            assert not self.frees, "copy-through still freed"
            assert self.find_hashes == [], "copy-through reached the map find"
            assert out == pack(fallback), "copy-through changed the fallback"
            assert out != bytes([OUT_POISON]) * QUAD_SPAN, \
                "copy-through wrote nothing at all"
            arm = 0
            key_size = 0
        else:
            assert not len(self.write_arms) == 0, "no arm wrote colours"
            assert self.map_calls == 4, "map calls %d" % self.map_calls
            assert len(self.find_hashes) == 4, \
                "map finds %d" % len(self.find_hashes)
            assert self.map_root == IMAGE_BASE + MAP_ROOT_RVA, \
                "map root %#x" % self.map_root
            assert len(set(self.find_key_slots)) == 4, "key slots reused"
            assert set(self.find_key_slots) == set(KEY_SLOTS), \
                "key slots %r" % (self.find_key_slots,)
            assert len(set(self.find_out_slots)) == 1, \
                "the accessor's out local moved: %r" % (self.find_out_slots,)
            assert self.alloc_requests == [ALLOC_REQUEST] * 4, \
                "allocator requests %r" % (self.alloc_requests,)
            assert len(self.blocks) == 4, "allocations %#x" % len(self.blocks)
            assert sorted(self.frees) == sorted(self.blocks), \
                "frees %r for blocks %r" % (self.frees, self.blocks)
            for block, size in zip(self.blocks, self.find_sizes):
                tail = bytes(uc.mem_read(block + size + 1,
                                         ALLOC_REQUEST - size - 1))
                assert tail == b"\xCD" * len(tail), \
                    "key buffer written past its terminator"

            arm = 1 if self.write_arms[0] == 1 else 2
            assert len(set(self.write_arms)) == 1, \
                "both arms wrote: %r" % (self.write_arms,)
            node = FRIEND_NODE if arm == 1 else PRIORITY_NODE
            assert set(self.find_nodes) == {node}, \
                "looked up the wrong entry: %r" % (self.find_nodes,)
            key_size = FRIEND_KEY_SIZE if arm == 1 else PRIORITY_KEY_SIZE
            assert set(self.find_sizes) == {key_size}, \
                "key sizes %r" % (self.find_sizes,)
            entry = friend if arm == 1 else priority
            assert out == pack(entry), "assembled %s, entry %s" % (
                out.hex(), pack(entry).hex())

        return {"out": out, "arm": arm, "lookups": self.map_calls,
                "allocs": len(self.blocks), "frees": len(self.frees),
                "keysize": key_size}


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for rva, span, digest, name in (
            (BODY_RVA, BODY_SIZE, BODY_SHA256, "body"),
            (MAP_RVA, MAP_SIZE, MAP_SHA256, "map accessor"),
            (ALLOC_RVA, ALLOC_SIZE, ALLOC_SHA256, "allocator")):
        actual = hashlib.sha256(image[rva:rva + span]).hexdigest()
        if actual != digest:
            raise SystemExit("%s hash mismatch at %#x" % (name, rva))

    assert image[FRIEND_KEY_RVA:FRIEND_KEY_RVA + FRIEND_KEY_SIZE] \
        == FRIEND_KEY_TEXT
    assert image[PRIORITY_KEY_RVA:PRIORITY_KEY_RVA + PRIORITY_KEY_SIZE] \
        == PRIORITY_KEY_TEXT
    friend_layout = struct.unpack("<2Q",
                                  image[FRIEND_LAYOUT_RVA:FRIEND_LAYOUT_RVA + 16])
    assert friend_layout == (FRIEND_KEY_SIZE, KEY_CAPACITY), friend_layout
    priority_layout = struct.unpack(
        "<2Q", image[PRIORITY_LAYOUT_RVA:PRIORITY_LAYOUT_RVA + 16])
    assert priority_layout == (PRIORITY_KEY_SIZE, KEY_CAPACITY), \
        priority_layout

    header = [
        "# payload ESP player colour resolver",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x19DE0 ResolvePlayerColor 1728 body_sha256 " + BODY_SHA256,
        "# co-executed 0x200C0 hashed config-map accessor 668 body_sha256 "
        + MAP_SHA256,
        "# co-executed 0x108E0 AlignedOperatorNew 105 body_sha256 "
        + ALLOC_SHA256,
        "# hooked 0x10F60 map find (map root 0x%X), 0x49BEE4 operator new,"
        " 0x49C290 operator delete, 0x4C2024 rangecheck" % MAP_ROOT_RVA,
        "# friend key 0x%X size %d; priority key 0x%X size %d; capacity %d;"
        " alloc 0x%X"
        % (FRIEND_KEY_RVA, FRIEND_KEY_SIZE, PRIORITY_KEY_RVA,
           PRIORITY_KEY_SIZE, KEY_CAPACITY, ALLOC_REQUEST),
        "# friend " + FRIEND_KEY_TEXT.hex() + "00",
        "# priority " + PRIORITY_KEY_TEXT.hex() + "00",
        "# columns: f3 | f4 | f5 | f6 | fallback | friend | priority | out |"
        " arm | lookups | allocs | frees | keysize",
    ]

    oracle = Oracle(image)
    rows = []
    for flags, fallback, friend, priority in cases():
        result = oracle.run(flags, fallback, friend, priority)
        rows.append(
            "%02x | %02x | %02x | %02x | %s | %s | %s | %s | %d | %d | %d |"
            " %d | %d"
            % (flags[0], flags[1], flags[2], flags[3], pack(fallback).hex(),
               pack(friend).hex(), pack(priority).hex(), result["out"].hex(),
               result["arm"], result["lookups"], result["allocs"],
               result["frees"], result["keysize"]))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_19de0 fixture drift")
        print("p2_19de0 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
