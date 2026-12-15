#!/usr/bin/env python3
"""Replay the 3-float vector normaliser at 0x5E70 and freeze its effect.

The image is mapped at 0x10000000. Each vector writes three float bit patterns
into a guarded 12-byte window, executes the real body, and records the three
output bit patterns and the length the body leaves in xmm0. The body's second
path calls sqrtf at 0x5695E0; that call is unreachable for a sum of squares, so
the hook asserts it is never entered.

Per vector the oracle also checks the 12-byte write window, the 0xCD guards on
both sides, the callee-saved GPRs and XMM6-XMM15, the caller's argument
registers, RSP balance, and the return to a sentinel address.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_R12,
                               UC_X86_REG_R13, UC_X86_REG_R14,
                               UC_X86_REG_R15, UC_X86_REG_RAX,
                               UC_X86_REG_RBP, UC_X86_REG_RBX,
                               UC_X86_REG_RCX, UC_X86_REG_RDI,
                               UC_X86_REG_RDX, UC_X86_REG_RIP,
                               UC_X86_REG_RSI, UC_X86_REG_RSP,
                               UC_X86_REG_XMM0, UC_X86_REG_XMM1,
                               UC_X86_REG_XMM2, UC_X86_REG_XMM3,
                               UC_X86_REG_XMM4, UC_X86_REG_XMM5,
                               UC_X86_REG_XMM6, UC_X86_REG_XMM7,
                               UC_X86_REG_XMM8, UC_X86_REG_XMM9,
                               UC_X86_REG_XMM10, UC_X86_REG_XMM11,
                               UC_X86_REG_XMM12, UC_X86_REG_XMM13,
                               UC_X86_REG_XMM14, UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("normalize3_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
BUFFER_BASE = 0x20000000
BUFFER_SPAN = 0x1000
BUFFER_OFFSET = 0x100
SENTINEL_BASE = 0x7F000000

NORMALIZE_RVA = 0x5E70
NORMALIZE_SIZE = 131
NORMALIZE_SHA256 = "af0ac78a39378fd4127e2e1d7bb18af2e5be4ce1fbee55537facefa85d106d7c"
SQRTF_RVA = 0x5695E0
SQRTF_SIZE = 155

CONST_ONE_RVA = 0x6832B0
CONST_BIAS_RVA = 0x683140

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

SPECIAL = (
    0x00000000,  # +0
    0x80000000,  # -0
    0x00000001,  # FLT_TRUE_MIN
    0x007FFFFF,  # largest subnormal
    0x00800000,  # FLT_MIN
    0x3F800000,  # 1.0
    0xBF800000,  # -1.0
    0x40000000,  # 2.0
    0xC0000000,  # -2.0
    0x7F7FFFFF,  # FLT_MAX
    0xFF7FFFFF,  # -FLT_MAX
    0x7F800000,  # +inf
    0xFF800000,  # -inf
    0x7FC00000,  # +qNaN
    0xFFC00000,  # -qNaN
    0x7FC00001,  # +qNaN, payload 1
    0x7F800001,  # +sNaN
    0xFF800001,  # -sNaN
)


def finite(exponent: int, state: int) -> tuple[int, int]:
    state = (1664525 * state + 1013904223) & 0xFFFFFFFF
    value = (state & 0x807FFFFF) | ((exponent & 0xFF) << 23)
    return value, state


def cases() -> list[tuple[int, int, int]]:
    out: list[tuple[int, int, int]] = []

    def add(a: int, b: int, c: int) -> None:
        triple = (a & 0xFFFFFFFF, b & 0xFFFFFFFF, c & 0xFFFFFFFF)
        if triple not in out:
            out.append(triple)

    # Every special value alone in each slot. NaN and infinity cases stay
    # single-valued so no fixture depends on two-NaN operand selection.
    for special in SPECIAL:
        add(special, 0, 0)
        add(0, special, 0)
        add(0, 0, special)

    # Signed-zero combinations.
    for a in (0x00000000, 0x80000000):
        for b in (0x00000000, 0x80000000):
            for c in (0x00000000, 0x80000000):
                add(a, b, c)

    # Exact and near-exact lengths, mixed signs and mixed magnitudes.
    for triple in (
        (0x40400000, 0x40800000, 0x00000000),  # 3, 4, 0 -> 5
        (0x40400000, 0x00000000, 0x40800000),  # 3, 0, 4
        (0x00000000, 0x40400000, 0x40800000),  # 0, 3, 4
        (0x40A00000, 0x41400000, 0x00000000),  # 5, 12, 0 -> 13
        (0x3F800000, 0x40000000, 0x40000000),  # 1, 2, 2 -> 3
        (0x40000000, 0x40400000, 0x40C00000),  # 2, 3, 6 -> 7
        (0x3F000000, 0xBE800000, 0x3E000000),  # 0.5, -0.25, 0.125
        (0x3F800000, 0x3F800000, 0x3F800000),  # 1, 1, 1
        (0x40000000, 0x40000000, 0x40000000),  # 2, 2, 2
        (0x3DCCCCCD, 0x3DCCCCCD, 0x3DCCCCCD),  # 0.1, 0.1, 0.1
        (0xC0400000, 0x40400000, 0xC0000000),  # -3, 3, -2
        (0x501502F9, 0x3F800000, 0x3F800000),  # 1e10, 1, 1
        (0x5F8E1B86, 0x00000001, 0x00000001),  # 1e20, tiny, tiny
        (0x1F8E1B86, 0x3F800000, 0x3F800000),  # 1e-20, 1, 1
        (0x5F0F0B9C, 0x40400000, 0x40800000),  # 1e19, 3, 4
    ):
        add(*triple)

    # Squares at the overflow and underflow boundaries.
    for value in (0x5F8E1B86,    # 1e20: square overflows
                  0x5F5E1000,    # 1e19: square is finite
                  0x5F6B4C5B,    # 1.8e19: square is near FLT_MAX
                  0x5F6F0F5C,    # 1.9e19: square overflows
                  0x208E1B86,    # 1e-19: square is subnormal
                  0x1E8E1B86,    # 1e-23: square underflows
                  0x00000001,    # square underflows
                  0x00800000):   # square underflows
        add(value, 0, 0)
        add(value, value, 0)
        add(value, value, value)
        add(0x3F800000, value, 0)

    # Infinity and NaN propagation, one non-finite source at a time.
    for special in (0x7F800000, 0xFF800000, 0x7FC00000, 0xFFC00000,
                    0x7FC00001, 0x7F800001, 0xFF800001):
        add(special, 0x3F800000, 0x40000000)
        add(0x3F800000, special, 0x40000000)
        add(0x3F800000, 0x40000000, special)
        add(special, special, 0)  # identical payloads only
        add(special, special, special)

    # Random finite triples over the whole normal exponent range.
    state = 0x12345678
    for _ in range(80):
        triple = []
        for _ in range(3):
            exponent = 1 + (state & 0xFF) % 254
            value, state = finite(exponent, state)
            triple.append(value)
        add(*triple)

    # Random large magnitudes: sum overflows often.
    for _ in range(40):
        triple = []
        for _ in range(3):
            exponent = 120 + (state & 0xFF) % 31
            value, state = finite(exponent, state)
            triple.append(value)
        add(*triple)

    # Random tiny magnitudes: squares are subnormal or zero.
    for _ in range(40):
        triple = []
        for _ in range(3):
            exponent = 1 + (state & 0xFF) % 40
            value, state = finite(exponent, state)
            triple.append(value)
        add(*triple)

    # Random moderate magnitudes.
    for _ in range(40):
        triple = []
        for _ in range(3):
            exponent = 100 + (state & 0xFF) % 27
            value, state = finite(exponent, state)
            triple.append(value)
        add(*triple)

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(BUFFER_BASE, BUFFER_SPAN, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.sqrtf_entered = False
        self.uc.hook_add(UC_HOOK_CODE, self._sqrtf,
                         begin=IMAGE_BASE + SQRTF_RVA,
                         end=IMAGE_BASE + SQRTF_RVA)

    def _sqrtf(self, uc, address, size, user_data) -> None:
        self.sqrtf_entered = True
        uc.emu_stop()

    def run(self, a: int, b: int, c: int):
        guard = b"\xcd" * BUFFER_SPAN
        self.uc.mem_write(BUFFER_BASE, guard)
        address = BUFFER_BASE + BUFFER_OFFSET
        self.uc.mem_write(address, struct.pack("<3I", a, b, c))

        stack_pointer = STACK_BASE + 0x8000
        self.uc.mem_write(stack_pointer, struct.pack("<Q", SENTINEL_BASE))
        for offset in range(8, 0x28, 8):
            self.uc.mem_write(stack_pointer + offset,
                              b"\xde\xad\xbe\xef\xde\xad\xbe\xef")
        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.reg_write(UC_X86_REG_RCX, address)
        self.uc.reg_write(UC_X86_REG_RDX, 0xD0D0D0D0D0D0D0D0)
        self.uc.reg_write(UC_X86_REG_R8, 0xE0E0E0E0E0E0E0E0)
        self.uc.reg_write(UC_X86_REG_R9, 0xF0F0F0F0F0F0F0F0)
        self.sqrtf_entered = False

        self.uc.emu_start(IMAGE_BASE + NORMALIZE_RVA, SENTINEL_BASE,
                          count=1000000)
        assert not self.sqrtf_entered, "sqrtf path entered"
        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        # The body ends in ret, which pops the sentinel and advances RSP.
        assert self.uc.reg_read(UC_X86_REG_RSP) == stack_pointer + 8, "rsp"
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value))
        assert self.uc.reg_read(UC_X86_REG_RDX) == 0xD0D0D0D0D0D0D0D0, "rdx"
        assert self.uc.reg_read(UC_X86_REG_R8) == 0xE0E0E0E0E0E0E0E0, "r8"
        assert self.uc.reg_read(UC_X86_REG_R9) == 0xF0F0F0F0F0F0F0F0, "r9"

        assert self.uc.mem_read(BUFFER_BASE, BUFFER_OFFSET) == \
            b"\xcd" * BUFFER_OFFSET, "guard before vector written"
        assert self.uc.mem_read(address + 12, BUFFER_SPAN - BUFFER_OFFSET - 12) \
            == b"\xcd" * (BUFFER_SPAN - BUFFER_OFFSET - 12), \
            "guard after vector written"

        output = struct.unpack("<3I", bytes(self.uc.mem_read(address, 12)))
        length = self.uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF
        return output, length


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual = hashlib.sha256(
        image[NORMALIZE_RVA:NORMALIZE_RVA + NORMALIZE_SIZE]).hexdigest()
    if actual != NORMALIZE_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % NORMALIZE_RVA)
    sqrtf_hash = hashlib.sha256(
        image[SQRTF_RVA:SQRTF_RVA + SQRTF_SIZE]).hexdigest()
    assert sqrtf_hash == "a3dd6636aaa92dcfc757f2ae8919468591e07ff14408bb79be0a214f553aa615"
    assert image[CONST_ONE_RVA:CONST_ONE_RVA + 4] == b"\x00\x00\x80\x3f"
    assert image[CONST_BIAS_RVA:CONST_BIAS_RVA + 4] == b"\x01\x00\x00\x00"

    header = [
        "# payload 3-float vector normaliser; sqrtf at 0x5695E0 asserted never taken",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x5E70 NormalizeVector3 131 body_sha256 " + NORMALIZE_SHA256,
        "# constants 0x6832B0=3F800000 0x683140=00000001",
        "# columns: in0 in1 in2 | out0 out1 out2 len (hex bit patterns)",
    ]

    rows = []
    oracle = Oracle(image)
    for a, b, c in cases():
        output, length = oracle.run(a, b, c)
        rows.append("%08x %08x %08x | %08x %08x %08x %08x"
                    % (a, b, c, output[0], output[1], output[2], length))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("normalize3 fixture drift")
        print("normalize3 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
