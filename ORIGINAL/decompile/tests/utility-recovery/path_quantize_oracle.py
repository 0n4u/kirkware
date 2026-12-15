#!/usr/bin/env python3
"""Replay the pathfinder coordinate quantiser at 0x1A5520 and freeze its effect.

The image is mapped at 0x10000000. Each vector writes one float bit pattern
into xmm0, executes the real body, and records the returned xmm0 bits. The body
is a leaf: it calls nothing, so a code hook asserts every instruction stays
inside the 137-byte body. Stack guards below the 0x38 frame and above the
sentinel prove the body writes only its own frame.

Per vector the oracle checks the callee-saved GPRs, XMM6-XMM15, the entry stack
pointer (8 mod 16, as the ABI requires), RSP balance, and the return to a
sentinel address.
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
FIXTURE = Path(__file__).with_name("path_quantize_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008  # entry RSP is 8 mod 16
SENTINEL_BASE = 0x7F000000
GUARD_BYTES = 0x100

PATH_RVA = 0x1A5520
PATH_SIZE = 137
PATH_SHA256 = "06b1e6769aac07a44e067324b4e2fc773245acc5e006d89ddbfcdb3b3a3300e4"

# Constants the body reads, all checked against the image.
LIMITS_RVA = 0x683FF0
LIMITS_BITS = (0x00000000, 0x451C4000, 0x459C4000, 0x45EA6000)
ONE_RVA = 0x6832B0
NEG_ONE_RVA = 0x683768
BEST_RVA = 0x68373C
ABS_MASK_RVA = 0x684050
BEST_BITS = 0x4E6E6B28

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
    0xFFC00001,  # -qNaN, payload 1
    0x7F800001,  # +sNaN
    0xFF800001,  # -sNaN
    0x4E6E6B28,  # 1e9, the initial best distance
    0x4E6E6B27,
    0x4E6E6B29,
)

LEVEL_BITS = (0x00000000, 0x451C4000, 0x459C4000, 0x45EA6000, 0x461C4000)


def f32(bits: int) -> float:
    return struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]


def bits_of(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def mid_bits(a: int, b: int) -> int:
    """Exact midpoint of two table levels, as a binary32 bit pattern."""
    return bits_of((f32(a) + f32(b)) * 0.5)


def cases() -> list[int]:
    out: list[int] = []
    seen: set[int] = set()

    def add(bits: int) -> None:
        bits &= 0xFFFFFFFF
        if bits not in seen:
            seen.add(bits)
            out.append(bits)

    for special in SPECIAL:
        add(special)
        add(special ^ 0x80000000)

    # Exact levels, adjacent representable values, and both signs.
    for level in LEVEL_BITS:
        if level == 0:
            add(0)
            add(0x80000000)
            add(1)
            add(0x80000001)
            continue
        for bits in (level - 1, level, level + 1):
            add(bits)
            add(bits ^ 0x80000000)

    # Exact tie points between adjacent levels, one ULP either side.
    for lower, upper in zip(LEVEL_BITS, LEVEL_BITS[1:]):
        mid = mid_bits(lower, upper)
        for bits in (mid - 1, mid, mid + 1):
            add(bits)
            add(bits ^ 0x80000000)

    # Saturation boundary and values beyond the last level.
    for value in (10000.0, 10001.0, 11249.0, 11250.0, 11251.0, 12500.0,
                  15000.0, 20000.0, 1.0e6, 1.0e9):
        bits = bits_of(value)
        add(bits)
        add(bits ^ 0x80000000)

    # Ordinary fractions and mixed magnitudes.
    for value in (0.1, 0.5, 0.9999, 1249.9999, 1250.0001, 2499.9999,
                  2500.0001, 3749.9999, 3750.0001, 6249.9999, 6250.0001,
                  8749.9999, 8750.0001, 9999.9999, 10000.0001, 12345.678):
        bits = bits_of(value)
        add(bits)
        add(bits ^ 0x80000000)

    # Random finite binary32 values across the whole normal exponent range.
    state = 0x9E3779B9
    for _ in range(140):
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        exponent = 1 + (state & 0xFF) % 254
        add((state & 0x807FFFFF) | (exponent << 23))

    # Random values in and around the quantiser's useful range.
    for _ in range(80):
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        value = ((state % 40000001) - 20000000) / 1000.0
        add(bits_of(value))

    return out


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.escaped: int | None = None
        self.uc.hook_add(UC_HOOK_CODE, self._code)

    def _code(self, uc, address, size, user_data) -> None:
        start = IMAGE_BASE + PATH_RVA
        if not (start <= address < start + PATH_SIZE):
            self.escaped = address
            uc.emu_stop()

    def run(self, bits: int) -> int:
        self.uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_XMM0, bits)
        # Volatile registers must not influence the result; poison them.
        for register in (UC_X86_REG_RAX, UC_X86_REG_RCX, UC_X86_REG_RDX,
                         UC_X86_REG_R8, UC_X86_REG_R9,
                         UC_X86_REG_XMM1, UC_X86_REG_XMM2, UC_X86_REG_XMM3,
                         UC_X86_REG_XMM4, UC_X86_REG_XMM5):
            self.uc.reg_write(register, 0xC0C0C0C0C0C0C0C0)
        self.escaped = None

        self.uc.emu_start(IMAGE_BASE + PATH_RVA, SENTINEL_BASE,
                          count=1000000)
        assert self.escaped is None, (
            "body escaped to 0x%X" % self.escaped)
        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        # The body ends in ret, which pops the sentinel.
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value))

        below = bytes(self.uc.mem_read(STACK_ENTRY - GUARD_BYTES,
                                       GUARD_BYTES - 0x38))
        assert below == b"\xCD" * (GUARD_BYTES - 0x38), (
            "guard below frame written")
        above = bytes(self.uc.mem_read(STACK_ENTRY + 8, GUARD_BYTES - 8))
        assert above == b"\xCD" * (GUARD_BYTES - 8), (
            "guard above sentinel written")

        return self.uc.reg_read(UC_X86_REG_XMM0) & 0xFFFFFFFF


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual = hashlib.sha256(image[PATH_RVA:PATH_RVA + PATH_SIZE]).hexdigest()
    if actual != PATH_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % PATH_RVA)
    limits = struct.unpack("<4I", image[LIMITS_RVA:LIMITS_RVA + 16])
    assert limits == LIMITS_BITS, limits
    assert image[ONE_RVA:ONE_RVA + 4] == b"\x00\x00\x80\x3f"
    assert image[NEG_ONE_RVA:NEG_ONE_RVA + 4] == b"\x00\x00\x80\xbf"
    assert struct.unpack("<I", image[BEST_RVA:BEST_RVA + 4])[0] == BEST_BITS
    assert image[ABS_MASK_RVA:ABS_MASK_RVA + 16] == b"\xff\xff\xff\x7f" * 4

    header = [
        "# payload pathfinder coordinate quantiser, nearest of 0/2500/5000/7500/10000",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x1A5520 QuantizePathfinderCoordinate 137 body_sha256 " + PATH_SHA256,
        "# constants 0x683FF0={0,2500,5000,7500} imm=10000"
        " one=3F800000 negone=BF800000 best=4E6E6B28 mask=7FFFFFFF",
        "# config key misc_pathfinder_quantize_movement; callers 0x1A55B0, 0x2FC560",
        "# columns: in | out (hex bit patterns)",
    ]

    oracle = Oracle(image)
    rows = []
    outputs = {}
    for bits in cases():
        out = oracle.run(bits)
        outputs[bits] = out
        rows.append("%08x | %08x" % (bits, out))

    # Independent semantic anchors, so a misidentified body fails loudly.
    anchors = {
        0x00000000: 0x00000000,  # +0
        0x80000000: 0x00000000,  # -0 compares equal, so the sign is positive
        0x451C4000: 0x451C4000,  # exact 2500
        0x449C4000: 0x00000000,  # exact tie 1250 keeps the earlier level
        0x7F800000: 0x00000000,  # +inf -> +0
        0xFF800000: 0x80000000,  # -inf -> -0
        0x7FC00000: 0x80000000,  # NaN takes the negative path -> -0
        0x461C4000: 0x461C4000,  # exact 10000
    }
    for bits, expected in anchors.items():
        assert outputs[bits] == expected, (
            "anchor %08x: got %08x want %08x"
            % (bits, outputs[bits], expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("path_quantize fixture drift")
        print("path_quantize oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
