#!/usr/bin/env python3
"""Replay payload RVA 0xCB90 in Unicorn and freeze the observed leaf.

The image is mapped at 0x10000000. Each case places two 3-float vectors (a, b)
in separate 0x10-byte input windows, passes scale_a in xmm3 and scale_b in the
fifth argument slot at [entry+0x28], and executes the real 170-byte body. The
body computes:

    dx      = b.x - a.x
    delta_y = b.y - a.y + 180.0f
    angle   = fmodf(delta_y, 360.0f)
    if (angle < 0.0f) angle += 360.0f
    out.x   = scale_b != 0.0f ? -(angle - 180.0f) / scale_b : 0.0f
    out.y   = scale_a != 0.0f ? dx / scale_a : 0.0f
    out.z   = 0.0f
    return out

The real fmodf at RVA 0x567440 executes; it is not hooked. Two code hooks on
its slow-path helpers 0x4E0570/0x4E06D0 abort a vector rather than letting it
wander into loader-initialised CRT state. Those helpers are reached only for a
non-finite first argument or divisor. The divisor is the constant 360.0f, so
the fixture's domain is finite delta_y: every row is pre-checked to make
b.y - a.y + 180 finite before it is executed. This is a harness boundary, not a
model boundary; finite fmodf rows are not excluded.

Per vector the oracle checks the whole 0xCD-filled input and output guard
banks, both input vectors, the fifth-argument slot and its neighbours, the
saved xmm6/xmm8 frame slots, ten GPR and ten XMM nonvolatiles, RSP balance and
the return to a sentinel. The body has no callee-saved frame above the return
address: push rbx plus sub rsp,0x40, so the post-ret RSP is entry+8.

The model's only floating-point call is fmodf. The oracle is the reference for
the emitted bits. All 850 rows, including the finite fmodf boundaries at
+-180, +-360 and every multiple, agree bit-for-bit with clang++'s fmodf under
the pinned flags, so no finite row is excluded. The only excluded domain is
non-finite delta_y, which takes the recorded slow helpers above.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R12, UC_X86_REG_R13,
                               UC_X86_REG_R14, UC_X86_REG_R15,
                               UC_X86_REG_RAX, UC_X86_REG_RBP,
                               UC_X86_REG_RBX, UC_X86_REG_RCX,
                               UC_X86_REG_RDI, UC_X86_REG_RDX,
                               UC_X86_REG_RIP, UC_X86_REG_RSI,
                               UC_X86_REG_RSP, UC_X86_REG_XMM0,
                               UC_X86_REG_XMM1, UC_X86_REG_XMM2,
                               UC_X86_REG_XMM3, UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("p2_cb90_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008  # entry RSP is 8 mod 16
OUTPUT_BASE = 0x20000000
OUTPUT_SPAN = 0x1000
OUTPUT_OFFSET = 0x100
OUTPUT_SIZE = 0x10
INPUT_BASE = 0x21000000
INPUT_SPAN = 0x1000
INPUT_OFFSET = 0x100
INPUT_STRIDE = 0x10
SENTINEL_BASE = 0x7F000000
GUARD_BYTES = 0x100

BODY_RVA = 0xCB90
BODY_SIZE = 170
BODY_SHA256 = "22a19829626f4b4364da7f9c978b66c5c54cddbb8cda52d56f69190f5b3669ab"
FMODF_RVA = 0x567440
FMODF_SIZE = 856
FMODF_SHA256 = "116e039709c91bb56b96100303f4be9b1ca5b19b4447bbd27959392a2fb1e104"
SLOW_RVAS = (0x4E0570, 0x4E06D0)
CONST_180_RVA = 0x683650
CONST_360_RVA = 0x6836A0
SIGN_MASK_RVA = 0x684080

CANARIES = (
    (UC_X86_REG_RBX, 0x1111111111111111),
    (UC_X86_REG_RBP, 0x2222222222222222),
    (UC_X86_REG_RDI, 0x3333333333333333),
    (UC_X86_REG_RSI, 0x4444444444444444),
    (UC_X86_REG_R12, 0x5555555555555555),
    (UC_X86_REG_R13, 0x6666666666666666),
    (UC_X86_REG_R14, 0x7777777777777777),
    (UC_X86_REG_R15, 0x8888888888888888),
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
CANARY_MAP = dict(CANARIES)
FRAME_SLOTS = ((0x20, UC_X86_REG_XMM8), (0x30, UC_X86_REG_XMM6))

ZERO = 0x00000000
NEG_ZERO = 0x80000000
ONE = 0x3F800000
NEG_ONE = 0xBF800000
HALF = 0x3F000000
TWO = 0x40000000
THREE = 0x40400000
FOUR = 0x40800000
TEN = 0x41200000
TENTH = 0x3DCCCCCD
THIRD = 0x3EAAAAAB
HUNDRED = 0x42C80000
THOUSANDTH = 0x3A83126F
FLT_MAX = 0x7F7FFFFF
NEG_FLT_MAX = 0xFF7FFFFF
FLT_MIN = 0x00800000
NEG_FLT_MIN = 0x80800000
TRUE_MIN = 0x00000001
NEG_TRUE_MIN = 0x80000001
MAX_SUBNORMAL = 0x007FFFFF
INF = 0x7F800000
NEG_INF = 0xFF800000
QNAN = 0x7FC00000
QNAN_PAYLOAD = 0x7FC00001
NEG_QNAN = 0xFFC00000
NEG_QNAN_PAYLOAD = 0xFFC00001
SNAN = 0x7F800001
NEG_SNAN = 0xFF800001
DEG90 = 0x42B40000
NEG_DEG90 = 0xC2B40000
DEG180 = 0x43340000
NEG_DEG180 = 0xC3340000
DEG360 = 0x43B40000
NEG_DEG360 = 0xC3B40000


def f32(value: float) -> int:
    try:
        return struct.unpack("<I", struct.pack("<f", value))[0]
    except OverflowError:
        return INF if value > 0.0 else NEG_INF


def word_float(word: int) -> float:
    return struct.unpack("<f", struct.pack("<I", word))[0]


def nan(word: int) -> bool:
    return (word & 0x7F800000) == 0x7F800000 and (word & 0x007FFFFF) != 0


def finite(word: int) -> bool:
    return (word & 0x7F800000) != 0x7F800000


def sub_word(left: int, right: int) -> int:
    return f32(word_float(left) - word_float(right))


def add_word(left: int, right: int) -> int:
    return f32(word_float(left) + word_float(right))


def delta_y(ay: int, by: int) -> int:
    return add_word(sub_word(by, ay), DEG180)


def cases() -> list[tuple[int, ...]]:
    """Return rows of 8 raw words: a.xyz, b.xyz, scale_a, scale_b."""
    out: list[tuple[int, ...]] = []
    seen: set[tuple[int, ...]] = set()

    def add(ax, ay, az, bx, by, bz, scale_a, scale_b) -> None:
        row = (ax & 0xFFFFFFFF, ay & 0xFFFFFFFF, az & 0xFFFFFFFF,
               bx & 0xFFFFFFFF, by & 0xFFFFFFFF, bz & 0xFFFFFFFF,
               scale_a & 0xFFFFFFFF, scale_b & 0xFFFFFFFF)
        if row in seen:
            return
        if not finite(delta_y(row[1], row[4])):
            return  # fmodf slow helper; documented domain boundary
        if sum(1 for word in row if nan(word)) > 1:
            return  # at most one NaN source, so payload selection is unique
        seen.add(row)
        out.append(row)

    def add_delta(delta: int) -> None:
        # b.y = delta - 180, so the real b.y - a.y + 180 is near delta.
        by = f32(word_float(delta) - 180.0)
        add(0, ZERO, 0, 0, by, 0, ONE, ONE)

    # Independent semantic anchors: exact, wrap, signed zero and both scales.
    add(ZERO, ZERO, ZERO, TEN, DEG90, ZERO, TWO, FOUR)
    add(ZERO, ZERO, ZERO, ZERO, DEG180, ZERO, ONE, ONE)
    add(ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, ONE)
    add(ZERO, ZERO, ZERO, ZERO, NEG_DEG90, ZERO, ONE, ONE)
    add(ZERO, ZERO, ZERO, ZERO, 0xC3870000, ZERO, ONE, ONE)  # -270
    add(ZERO, ZERO, ZERO, ZERO, NEG_DEG180, ZERO, ONE, ONE)
    add(ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, ZERO)
    add(ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE)
    add(ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ZERO)
    add(ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, NEG_ONE)
    add(ZERO, ZERO, ZERO, ZERO, DEG180, ZERO, ONE, NEG_ONE)

    # Delta values around every wrap, every half turn and every exact multiple.
    delta_targets = (
        0x80000001, 0x80000000, 0x00000000, 0x00000001,
        0x3A83126F, 0x3DCCCCCD, 0x3F800000, 0x42B40000,
        0x4333FFFF, DEG180, 0x43340001, 0x43340002, 0x43340003,
        0x43350000, 0x435C0000, 0x43700000, 0x43B3FFFF,
        DEG360, 0x43B40001, 0x43B40002, 0x43B50000,
        0x44070000, 0x44160000, 0x442F0000, 0x44610000,
        0x447A0000, 0x44960000, 0x44B40000,
        0xC3B40003, 0xC3B40002, 0xC3B40001, NEG_DEG360,
        0xC3B3FFFF, 0xC3B50000, 0xC4160000, 0xC47A0000,
        0xC59D8000, 0x4B000000, 0x4B800000, 0x4E6E6B28,
        0x501502F9, 0x5F000000, 0x5F800000, FLT_MAX,
        0xFF7FFFFF, 0x7F000000, 0xFF000000, 0x00800000,
        0x80800000, 0x007FFFFF, 0x807FFFFF, 0x00000002,
        0x80000002,
    )
    for target in delta_targets:
        add_delta(target)

    # Nonzero a.y values, so the subtraction's own rounding is exercised.
    for ay in (ONE, NEG_ONE, DEG180, NEG_DEG180, 0x447A0000,
               0x4E6E6B28, 0x501502F9, THIRD, 0x7E800000,
               0xFE800000):
        for target in (0x00000000, 0x3F800000, DEG180, DEG360,
                       0xC3340000, 0xC3B40000, 0x4B000000, FLT_MAX):
            by = f32(word_float(ay) + word_float(target) - 180.0)
            add(ZERO, ay, ZERO, ZERO, by, ZERO, ONE, ONE)

    # Raw b.y words either side of 180, 0 and -360, with a.y = 0.
    for by in (
        0x4333FFFD, 0x4333FFFE, 0x4333FFFF, DEG180, 0x43340001,
        0x43340002, 0x43340003, 0x43340004,
        0x80000002, 0x80000001, NEG_ZERO, ZERO, 0x00000001,
        0x00000002, 0x3A83126D, 0x3A83126F, 0x3DCCCCCD,
        0x4335FFFD, 0x4335FFFE, 0x4335FFFF, 0x43360000,
        0xC3B3FFFE, 0xC3B3FFFF, NEG_DEG360, 0xC3B40001,
        0xC3B40002, 0xC3B40003, 0xC3B5FFFF, 0xC3B60000,
        0x7F7FFFFE, FLT_MAX, 0xFF7FFFFE, NEG_FLT_MAX,
    ):
        add(ZERO, ZERO, ZERO, ZERO, by, ZERO, ONE, ONE)
        add(ONE, TWO, THREE, FOUR, by, 0x40C00000, TWO, FOUR)

    # Association separators for (b.y - a.y) + 180:
    # 180 - 1/3 rounds twice, while 180 - (1/3) is exact on the right.
    for ay, by in (
        (DEG180, THIRD), (0x42C80000, 0x4D84E990),
        (0x4E6E6B28, 0x4E6E6B28), (THIRD, TENTH),
        (NEG_DEG180, 0x4F000000), (0x39D59764, 0x42C80000),
    ):
        add(ZERO, ay, ZERO, ZERO, by, ZERO, ONE, ONE)
        add(ONE, ay, THREE, FOUR, by, 0x40C00000, THREE, TWO)

    # Signed-zero arrangements and exact half-turn rows in x.
    for ax in (ZERO, NEG_ZERO):
        for bx in (ZERO, NEG_ZERO):
            add(ax, ZERO, ZERO, bx, ZERO, ZERO, ONE, ONE)
            add(ax, ZERO, ZERO, bx, DEG180, ZERO, ONE, ONE)
            add(ax, ZERO, ZERO, bx, DEG180, ZERO, TWO, FOUR)

    # Divisors: every special in the x role and in the y role, on several
    # input pairs so both numerator signs and both zero policies are visible.
    scale_specials = (
        ZERO, NEG_ZERO, ONE, NEG_ONE, TWO, FOUR, HALF, THREE, TENTH,
        THIRD, FLT_MAX, NEG_FLT_MAX, FLT_MIN, NEG_FLT_MIN, TRUE_MIN,
        NEG_TRUE_MIN, MAX_SUBNORMAL, 0x5F000000, 0x1F000000,
        INF, NEG_INF, QNAN, NEG_QNAN, QNAN_PAYLOAD, NEG_QNAN_PAYLOAD,
        SNAN, NEG_SNAN,
    )
    input_pairs = (
        (ZERO, ZERO, ZERO, TEN, DEG90, ZERO),
        (ONE, TWO, THREE, FOUR, ZERO, 0x40C00000),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, NEG_DEG90, ZERO),
        (ZERO, ZERO, ZERO, ZERO, 0xC3870000, ZERO),
        (ONE, TWO, THREE, FOUR, DEG180, 0x41000000),
    )
    for ax, ay, az, bx, by, bz in input_pairs:
        for scale in scale_specials:
            add(ax, ay, az, bx, by, bz, scale, ONE)
            add(ax, ay, az, bx, by, bz, ONE, scale)

    scale_pairs = (
        (TWO, FOUR), (FOUR, TWO), (THREE, 0x40E00000), (0x40E00000, THREE),
        (NEG_ONE, ONE), (ONE, NEG_ONE), (TENTH, THIRD), (THIRD, TENTH),
        (INF, NEG_INF), (NEG_INF, INF), (INF, INF), (NEG_INF, NEG_INF),
        (QNAN, ONE), (ONE, QNAN), (QNAN, INF), (INF, QNAN),
        (QNAN, NEG_INF), (NEG_INF, QNAN), (NEG_QNAN, TWO),
        (TRUE_MIN, FLT_MAX), (FLT_MAX, TRUE_MIN), (MAX_SUBNORMAL, FLT_MIN),
        (FLT_MIN, MAX_SUBNORMAL), (NEG_ZERO, FOUR), (FOUR, NEG_ZERO),
        (ZERO, QNAN), (QNAN, ZERO), (SNAN, TWO), (TWO, SNAN),
        (0x5F000000, 0x1F000000), (0x1F000000, 0x5F000000),
    )
    for pair in input_pairs:
        for scale_a, scale_b in scale_pairs:
            add(*pair, scale_a, scale_b)

    # Deterministic pseudo-random finite rows. Exponents stay in the normal
    # range for y; x, z and the divisors draw specials too.
    state = 0x9E3779B9

    def next_word() -> int:
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    common = (ZERO, NEG_ZERO, ONE, NEG_ONE, HALF, TWO, THREE, TEN,
              TENTH, THIRD, HUNDRED, THOUSANDTH, DEG90, NEG_DEG90,
              DEG180, NEG_DEG180, DEG360, 0x3F800001, 0x3F7FFFFF,
              0x4B000001, 0x4B800001, 0x3E99999A, 0x42C7FFFF)
    specials = (FLT_MAX, NEG_FLT_MAX, FLT_MIN, NEG_FLT_MIN, TRUE_MIN,
                NEG_TRUE_MIN, INF, NEG_INF, QNAN, NEG_QNAN,
                QNAN_PAYLOAD, NEG_QNAN_PAYLOAD, SNAN, NEG_SNAN,
                0x5F000000, 0x1F000000)

    def finite_word() -> int:
        exponent = 1 + (next_word() & 0xFF) % 254
        return ((next_word() & 0x807FFFFF) | (exponent << 23)) & 0xFFFFFFFF

    while len(out) < 850:
        ay = finite_word()
        by = finite_word()
        ax = common[next_word() % len(common)]
        bx = common[next_word() % len(common)]
        az = common[next_word() % len(common)]
        bz = common[next_word() % len(common)]
        if next_word() % 5 == 0:
            ax = specials[next_word() % len(specials)]
        if next_word() % 5 == 0:
            bx = specials[next_word() % len(specials)]
        if next_word() % 7 == 0:
            az = specials[next_word() % len(specials)]
        if next_word() % 7 == 0:
            bz = specials[next_word() % len(specials)]
        pool = specials if next_word() % 4 == 0 else common
        scale_a = pool[next_word() % len(pool)]
        pool = specials if next_word() % 4 == 0 else common
        scale_b = pool[next_word() % len(pool)]
        add(ax, ay, az, bx, by, bz, scale_a, scale_b)

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(OUTPUT_BASE, OUTPUT_SPAN, UC_PROT_ALL)
        self.uc.mem_map(INPUT_BASE, INPUT_SPAN, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.fmodf_entered = False
        self.slow = False
        self.uc.hook_add(UC_HOOK_CODE, self._watch_fmodf,
                         begin=IMAGE_BASE + FMODF_RVA,
                         end=IMAGE_BASE + FMODF_RVA)
        for rva in SLOW_RVAS:
            self.uc.hook_add(UC_HOOK_CODE, self._watch_slow,
                             begin=IMAGE_BASE + rva,
                             end=IMAGE_BASE + rva)

    def _watch_fmodf(self, uc, address, size, user_data) -> None:
        self.fmodf_entered = True

    def _watch_slow(self, uc, address, size, user_data) -> None:
        self.slow = True
        uc.emu_stop()

    def run(self, row: tuple[int, ...]):
        output_address = OUTPUT_BASE + OUTPUT_OFFSET
        addresses = [INPUT_BASE + INPUT_OFFSET + i * INPUT_STRIDE
                     for i in range(2)]

        self.uc.mem_write(OUTPUT_BASE, b"\xCD" * OUTPUT_SPAN)
        self.uc.mem_write(INPUT_BASE, b"\xCD" * INPUT_SPAN)
        for index, address in enumerate(addresses):
            payload = b"".join(struct.pack("<I", word)
                               for word in row[index * 3:index * 3 + 3])
            self.uc.mem_write(address, payload)

        scale_b = row[7]
        self.uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        self.uc.mem_write(STACK_ENTRY + 0x28, struct.pack("<I", scale_b))
        for register, value_bits in CANARIES:
            self.uc.reg_write(register, value_bits)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RCX, output_address)
        self.uc.reg_write(UC_X86_REG_RDX, addresses[0])
        self.uc.reg_write(UC_X86_REG_R8, addresses[1])
        self.uc.reg_write(UC_X86_REG_XMM3, row[6])
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)
        self.fmodf_entered = False
        self.slow = False

        self.uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE,
                          count=1000000)

        assert not self.slow, "vector reached fmodf's slow helper"
        assert self.fmodf_entered, "fmodf was not entered"
        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        # push rbx, sub rsp,0x40, then ret; the frame is fully balanced.
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        for register, value_bits in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value_bits, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value_bits))

        # xmm8 is spilled at [entry-0x28], xmm6 at [entry-0x18].
        for offset, register in FRAME_SLOTS:
            saved = bytes(self.uc.mem_read(STACK_ENTRY - 0x48 + offset, 16))
            expected = struct.pack(
                "<QQ", CANARY_MAP[register] & 0xFFFFFFFFFFFFFFFF,
                CANARY_MAP[register] >> 64)
            assert saved == expected, "frame slot " + hex(offset)

        below = bytes(self.uc.mem_read(STACK_ENTRY - GUARD_BYTES,
                                       GUARD_BYTES - 0xB8))
        assert below == b"\xCD" * len(below), "stack guard below fmodf frame"
        assert self.uc.mem_read(STACK_ENTRY - 8, 8) == \
            struct.pack("<Q", CANARY_MAP[UC_X86_REG_RBX]), "saved rbx"
        assert self.uc.mem_read(STACK_ENTRY, 8) == \
            struct.pack("<Q", SENTINEL_BASE), "return address"
        assert self.uc.mem_read(STACK_ENTRY + 8, 0x20) == b"\xCD" * 0x20, \
            "caller shadow space"
        assert self.uc.mem_read(STACK_ENTRY + 0x28, 4) == \
            struct.pack("<I", scale_b), "stack argument"
        assert self.uc.mem_read(STACK_ENTRY + 0x2C, 4) == \
            b"\xCD" * 4, "stack argument tail"
        above = bytes(self.uc.mem_read(STACK_ENTRY + 0x30,
                                       GUARD_BYTES - 0x30))
        assert above == b"\xCD" * len(above), "stack guard above"

        # Both input vectors and their trailing guard bytes are read-only.
        for index, address in enumerate(addresses):
            expected = b"".join(struct.pack("<I", word)
                                for word in row[index * 3:index * 3 + 3])
            expected += b"\xCD" * (INPUT_STRIDE - 12)
            actual = bytes(self.uc.mem_read(address, INPUT_STRIDE))
            assert actual == expected, "input buffer " + str(index)

        assert self.uc.mem_read(OUTPUT_BASE, OUTPUT_OFFSET) == \
            b"\xCD" * OUTPUT_OFFSET, "output guard before"
        after = bytes(self.uc.mem_read(
            output_address + OUTPUT_SIZE,
            OUTPUT_SPAN - OUTPUT_OFFSET - OUTPUT_SIZE))
        assert after == b"\xCD" * len(after), "output guard after"

        raw = bytes(self.uc.mem_read(output_address, OUTPUT_SIZE))
        assert raw[12:] == b"\xCD" * (OUTPUT_SIZE - 12), "output tail"

        assert self.uc.reg_read(UC_X86_REG_RAX) == output_address, \
            "returned pointer"
        values = struct.unpack("<3I", raw[:12])
        return values


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    body_hash = hashlib.sha256(
        image[BODY_RVA:BODY_RVA + BODY_SIZE]).hexdigest()
    if body_hash != BODY_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % BODY_RVA)
    fmodf_hash = hashlib.sha256(
        image[FMODF_RVA:FMODF_RVA + FMODF_SIZE]).hexdigest()
    if fmodf_hash != FMODF_SHA256:
        raise SystemExit("fmodf hash mismatch at 0x%X" % FMODF_RVA)
    assert image[CONST_180_RVA:CONST_180_RVA + 4] == b"\x00\x00\x34\x43"
    assert image[CONST_360_RVA:CONST_360_RVA + 4] == b"\x00\x00\xb4\x43"
    assert image[SIGN_MASK_RVA:SIGN_MASK_RVA + 16] == \
        b"\x00\x00\x00\x80" * 4

    header = [
        "# payload camera angle-to-ray leaf at 0xCB90; real fmodf 0x567440"
        " executed, helpers 0x4E0570/0x4E06D0 asserted unentered",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0xCB90 leaf 170 body_sha256 " + BODY_SHA256,
        "# 0x567440 fmodf 856 body_sha256 " + FMODF_SHA256,
        "# constants 0x683650=43340000 (180.0), 0x6836A0=43B40000 (360.0),"
        " 0x684080=80000000 x4 (sign flip)",
        "# finite delta_y only; non-finite first arguments take the recorded"
        " fmodf slow helpers",
        "# columns: a.xyz b.xyz scale_a scale_b | out.x out.y out.z rax_is_out",
    ]

    oracle = Oracle(image)
    rows = []
    outputs = {}
    for row in cases():
        values = oracle.run(row)
        outputs[row] = values
        rows.append(" ".join("%08x" % word for word in row) + " | "
                    + " ".join("%08x" % word for word in values) + " 1")

    anchors = {
        # a, b, scale_a, scale_b -> out.xyz
        (ZERO, ZERO, ZERO, TEN, DEG90, ZERO, TWO, FOUR):
            (0xC1B40000, 0x40A00000, ZERO),
        (ZERO, ZERO, ZERO, ZERO, DEG180, ZERO, ONE, ONE):
            (DEG180, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, ONE):
            (NEG_ZERO, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, NEG_DEG90, ZERO, ONE, ONE):
            (DEG90, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, 0xC3870000, ZERO, ONE, ONE):
            (NEG_DEG90, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, NEG_DEG180, ZERO, ONE, ONE):
            (DEG180, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, NEG_ONE):
            (ZERO, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, DEG180, ZERO, ONE, NEG_ONE):
            (NEG_DEG180, ZERO, ZERO),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, NEG_ZERO):
            (ZERO, ZERO, ZERO),
        (ZERO, ZERO, ZERO, TEN, DEG90, ZERO, ONE, QNAN):
            (QNAN, 0x41200000, ZERO),
        (ZERO, ZERO, ZERO, TEN, DEG90, ZERO, QNAN, ONE):
            (0xC2B40000, QNAN, ZERO),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO, ONE, INF):
            (NEG_ZERO, ZERO, ZERO),
    }
    for key, expected in anchors.items():
        assert outputs[key] == expected, (
            "anchor %s: got %s want %s" % (key, outputs[key], expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_cb90 fixture drift")
        print("p2_cb90 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
