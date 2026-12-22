#!/usr/bin/env python3
"""Replay the angle-vector basis builder at 0x1B18A0 and freeze it.

The image is mapped at 0x10000000. Each case supplies three raw float degrees
in one input buffer and a 0x30-byte output matrix. The body computes, in this
exact order:

    rx = x * 0.017453292f;  s1 = sinf(rx);  c1 = cosf(rx)
    ry = y * 0.017453292f;  s2 = sinf(ry);  c2 = cosf(ry)
    rz = z * 0.017453292f;  s3 = sinf(rz);  c3 = cosf(rz)

    out[0]  = c2*c1
    out[1]  = (s3*c2)*s1 - (c3*s2)
    out[2]  = (c3*c2)*s1 + (s3*s2)
    out[3]  = 0
    out[4]  = s2*c1
    out[5]  = (s3*s2)*s1 + (c3*c2)
    out[6]  = (c3*s2)*s1 - (s3*c2)
    out[7]  = 0
    out[8]  = -s1
    out[9]  = s3*c1
    out[10] = c3*c1
    out[11] = 0

The six calls are the UCRT float wrappers:

    0x569290  sinf
    0x566ED0  cosf

Unicorn 2.1.4 cannot execute their AVX/FMA bodies (the first unsupported
instruction is vfmadd213sd at 0x569368), so the oracle skips the six call
sites and injects the result of the same UCRT sinf/cosf from ucrtbase.dll.
That substitution is now shown, not assumed: the payload wrappers were run
natively and compared bit-for-bit against ucrtbase.dll over 20,327 distinct
finite inputs -- every degree and radian word this fixture can produce, named
subnormal/FLT_MAX edges, and 20,000 random finite words -- for 40,654
comparisons and zero mismatches, against ucrtbase.dll 10.0.26100.8875.  See
docs/UCRT_WRAPPER_EQUIVALENCE.md, which also states what the result does not
cover, and tests/utility-recovery/ucrt_wrapper_equivalence.py, which re-runs
it.  The finite domain includes subnormals and FLT_MAX.  Inf/NaN angles are
excluded:
the UCRT wrappers route those to invalid-parameter/exception handling rather
than returning, and the body itself has no branch that could select them.
"""
from __future__ import annotations

import argparse
import ctypes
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
                               UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("p2_1b18a0_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008  # entry RSP is 8 mod 16
OUTPUT_BASE = 0x20000000
OUTPUT_SPAN = 0x1000
OUTPUT_OFFSET = 0x100
OUTPUT_SIZE = 0x30
INPUT_BASE = 0x21000000
INPUT_SPAN = 0x1000
INPUT_OFFSET = 0x100
INPUT_STRIDE = 0x10
SENTINEL_BASE = 0x7F000000
GUARD_BYTES = 0x100

ANGLE_RVA = 0x1B18A0
ANGLE_SIZE = 368
ANGLE_SHA256 = "31071ab8d34ec8682d7820206144fccdffae6bb9cd39c5b6034a0f109f1b4398"

# The six call instructions in the body, and which injected trig word each
# one consumes.  Order: x sin, x cos, y sin, y cos, z sin, z cos.
CALL_SITES = {
    0x1B18E4: 0,
    0x1B18F0: 1,
    0x1B1905: 2,
    0x1B1911: 3,
    0x1B1926: 4,
    0x1B1931: 5,
}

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

# Save slots relative to the entry RSP S.  The body stores xmm11 at [S-0x68]
# down to xmm6 at [S-0x18], and pushes rdi at [S-0x08].
FRAME_SLOTS = (
    (0x68, UC_X86_REG_XMM11), (0x58, UC_X86_REG_XMM10),
    (0x48, UC_X86_REG_XMM9), (0x38, UC_X86_REG_XMM8),
    (0x28, UC_X86_REG_XMM7), (0x18, UC_X86_REG_XMM6),
)
CANARY_MAP = dict(CANARIES)

ZERO = 0x00000000
NEG_ZERO = 0x80000000
ONE = 0x3F800000
NEG_ONE = 0xBF800000
HALF = 0x3F000000
NEG_HALF = 0xBF000000
TWO = 0x40000000
FOUR = 0x40800000
TEN = 0x41200000
HUNDRED = 0x42C80000
THOUSANDTH = 0x3A83126F
DEG_TO_RAD = 0x3C8EFA35  # 0.017453292f, the constant at 0x68317C
FLT_MAX = 0x7F7FFFFF
NEG_FLT_MAX = 0xFF7FFFFF
FLT_MIN = 0x00800000
NEG_FLT_MIN = 0x80800000
TRUE_MIN = 0x00000001
NEG_TRUE_MIN = 0x80000001

# Radian-domain thresholds of the UCRT sinf/cosf wrappers, plus neighbours.
THRESHOLD_RADIANS = (
    0x39000000, 0x39000001, 0x38FFFFFF,
    0x3C000000, 0x3C000001, 0x3BFFFFFF,
    0x3F490FDB, 0x3F490FDA, 0x3F490FDC,
    0x4B800456, 0x4B800457, 0x4B800455,
    0x4B000000, 0x4B800000, 0x4B000001,
)


# Triples that pin the association of the slot-5 inner product.  Every pooled
# and mixed row below uses a round degree value, and for those (s3*s2)*s1 and
# s3*(s2*s1) round alike, so the fixture could not reject a re-associated
# basis[5].  These six finite triples each differ by one ulp in basis[5]
# between the two groupings; they were found by searching finite degree
# triples for that disagreement.  They widen nothing: the domain is still
# finite angles.
ASSOCIATION_TRIPLES = (
    (0xC3B25476, 0x428C0BAD, 0xC3866612),
    (0xC3B7932B, 0xC2B61B3A, 0xC2F0A6FE),
    (0x438F7977, 0x41406FFD, 0x4321EEB1),
    (0x435AA900, 0x421CE5ED, 0xC304FE5C),
    (0xC25720DE, 0x433D6140, 0xC36A4E07),
    (0x43812280, 0xC2BE1409, 0x4395B6DD),
)


def f32(word: int) -> float:
    return struct.unpack("<f", struct.pack("<I", word & 0xFFFFFFFF))[0]


def bits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def f32mul(a: int, b: int) -> int:
    """Exact binary32 multiply: the binary32 operands fit in a double."""
    return bits(f32(a) * f32(b))


def nan(word: int) -> bool:
    return (word & 0x7F800000) == 0x7F800000 and (word & 0x007FFFFF) != 0


def infinity(word: int) -> bool:
    return (word & 0x7FFFFFFF) == 0x7F800000


def finite(word: int) -> bool:
    return not nan(word) and not infinity(word)


def degree_for_radian(radian_word: int) -> int:
    """Find a degree float whose product with the body constant is nearest."""
    target = f32(radian_word)
    quotient = bits(target / f32(DEG_TO_RAD))
    best_word = quotient
    best_delta = -1
    for delta in range(-12, 13):
        candidate = (quotient + delta) & 0xFFFFFFFF
        product = f32mul(candidate, DEG_TO_RAD)
        difference = abs(f32(product) - target)
        if difference < best_delta or best_delta < 0:
            best_delta = difference
            best_word = candidate
    return best_word


class Trig:
    """The exact UCRT float sin/cos used by the payload wrappers."""

    def __init__(self) -> None:
        library = ctypes.CDLL("ucrtbase.dll")
        self.sinf = library.sinf
        self.sinf.argtypes = [ctypes.c_float]
        self.sinf.restype = ctypes.c_float
        self.cosf = library.cosf
        self.cosf.argtypes = [ctypes.c_float]
        self.cosf.restype = ctypes.c_float
        self.cache: dict[int, tuple[int, int]] = {}

    def pair(self, radian_word: int) -> tuple[int, int]:
        cached = self.cache.get(radian_word)
        if cached is None:
            value = f32(radian_word)
            cached = (bits(self.sinf(value)), bits(self.cosf(value)))
            self.cache[radian_word] = cached
        return cached


def cases() -> list[tuple[int, int, int]]:
    """Return rows of three raw degree words.  Every row is finite."""
    out: list[tuple[int, int, int]] = []
    seen: set[tuple[int, int, int]] = set()

    def add(x: int, y: int, z: int) -> None:
        row = (x & 0xFFFFFFFF, y & 0xFFFFFFFF, z & 0xFFFFFFFF)
        if row in seen:
            return
        if not all(finite(word) for word in row):
            return
        seen.add(row)
        out.append(row)

    def add_all(x: int, y: int, z: int) -> None:
        add(x, y, z)
        add(x, z, y)
        add(y, x, z)
        add(y, z, x)
        add(z, x, y)
        add(z, y, x)

    common_words = [
        ZERO, NEG_ZERO, ONE, NEG_ONE, HALF, NEG_HALF, TWO, FOUR, TEN,
        HUNDRED, THOUSANDTH, bits(0.1), bits(-0.1), bits(0.01),
        bits(-0.01), bits(0.001), bits(-0.001), bits(0.0001),
        bits(-0.0001), bits(1e-5), bits(-1e-5), bits(1e-6),
        bits(-1e-6), bits(1e-7), bits(-1e-7), TRUE_MIN, NEG_TRUE_MIN,
        FLT_MIN, NEG_FLT_MIN, bits(1.0e-30), bits(-1.0e-30),
        bits(15.0), bits(-15.0), bits(22.5), bits(-22.5),
        bits(30.0), bits(-30.0), bits(36.0), bits(-36.0),
        bits(45.0), bits(-45.0), bits(60.0), bits(-60.0),
        bits(72.0), bits(-72.0), bits(90.0), bits(-90.0),
        bits(120.0), bits(-120.0), bits(135.0), bits(-135.0),
        bits(150.0), bits(-150.0), bits(180.0), bits(-180.0),
        bits(210.0), bits(-210.0), bits(225.0), bits(-225.0),
        bits(240.0), bits(-240.0), bits(270.0), bits(-270.0),
        bits(300.0), bits(-300.0), bits(315.0), bits(-315.0),
        bits(330.0), bits(-330.0), bits(360.0), bits(-360.0),
        bits(720.0), bits(-720.0), bits(1080.0), bits(-1080.0),
        bits(3600.0), bits(-3600.0), bits(1.0e4), bits(-1.0e4),
        bits(1.0e5), bits(-1.0e5), bits(1.0e6), bits(-1.0e6),
        bits(1.0e7), bits(-1.0e7), bits(1.0e8), bits(-1.0e8),
        bits(1.0e9), bits(-1.0e9), bits(1.0e10), bits(-1.0e10),
        bits(1.0e20), bits(-1.0e20), bits(1.0e30), bits(-1.0e30),
        FLT_MAX, NEG_FLT_MAX,
    ]

    # Canonical zero and identity rows, including signed zero.
    for x in (ZERO, NEG_ZERO):
        for y in (ZERO, NEG_ZERO):
            for z in (ZERO, NEG_ZERO):
                add(x, y, z)

    # All three inputs equal, for every pooled value.
    for value in common_words:
        add(value, value, value)

    # Single-axis inputs: every pooled value on x, y and z alone.
    for value in common_words:
        add(value, ZERO, ZERO)
        add(ZERO, value, ZERO)
        add(ZERO, ZERO, value)
        add(value, NEG_ZERO, ZERO)
        add(NEG_ZERO, value, ZERO)
        add(NEG_ZERO, NEG_ZERO, value)

    # The UCRT radian thresholds, reached through the degree multiply.
    for radian_word in THRESHOLD_RADIANS:
        degree = degree_for_radian(radian_word)
        for delta in (-2, -1, 0, 1, 2):
            value = (degree + delta) & 0xFFFFFFFF
            if not finite(value):
                continue
            add(value, ZERO, ZERO)
            add(ZERO, value, ZERO)
            add(ZERO, ZERO, value)
            add(value, NEG_ZERO, ZERO)
            add(NEG_ZERO, value, ZERO)
            add(NEG_ZERO, NEG_ZERO, value)

    # Mixed triples over a compact set of axes and signs.
    mixed = [
        bits(90.0), bits(-90.0), bits(45.0), bits(-45.0),
        bits(30.0), bits(-30.0), bits(60.0), bits(-60.0),
        bits(180.0), bits(-180.0), bits(360.0), bits(-360.0),
        bits(1.0), bits(-1.0), bits(0.5), bits(-0.5),
        bits(1.0e-6), bits(-1.0e-6), bits(1.0e6), bits(-1.0e6),
    ]
    for x in mixed:
        for y in mixed:
            add(x, y, ZERO)
            add(x, ZERO, y)
            add(ZERO, x, y)
            add(x, y, ONE)
            add(x, ONE, y)
            add(ONE, x, y)

    # Association-sensitive triples for the slot-5 inner product.
    for triple in ASSOCIATION_TRIPLES:
        add(*triple)

    # Deterministic pseudo-random finite states over the pooled words.
    state = 0x9E3779B9

    def next_word() -> int:
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    while len(out) < 768:
        pick = [common_words[next_word() % len(common_words)]
                for _ in range(3)]
        add(pick[0], pick[1], pick[2])

    return out


class Oracle:
    def __init__(self, image: bytes, trig: Trig) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(OUTPUT_BASE, OUTPUT_SPAN, UC_PROT_ALL)
        self.uc.mem_map(INPUT_BASE, INPUT_SPAN, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.trig = trig
        self.current: tuple[int, ...] = ()
        self.resume: int | None = None
        self.uc.hook_add(UC_HOOK_CODE, self._call_hook)

    def _call_hook(self, uc, address, size, user_data) -> None:
        """Inject the UCRT result for one of the six trig calls.

        Writing RIP from inside a UC_HOOK_CODE callback does not redirect
        Unicorn 2.1.4: the call is still taken and execution reaches the
        unsupported vfmadd213sd at 0x569368.  Stopping the emulator instead and
        restarting it past the call site is what actually skips the call, so
        the hook records the resume address and `run` drives the restarts.
        """
        # CALL_SITES is keyed by RVA; the hook is handed mapped addresses.
        index = CALL_SITES.get(address - IMAGE_BASE)
        if index is None:
            return
        result = self.current[index]
        uc.reg_write(UC_X86_REG_XMM0, result)
        self.resume = address + 5
        uc.emu_stop()

    def run(self, row: tuple[int, int, int]):
        output_address = OUTPUT_BASE + OUTPUT_OFFSET
        input_address = INPUT_BASE + INPUT_OFFSET

        input_bytes = struct.pack("<3I", *row)
        self.uc.mem_write(OUTPUT_BASE, b"\xCD" * OUTPUT_SPAN)
        self.uc.mem_write(INPUT_BASE, b"\xCD" * INPUT_SPAN)
        self.uc.mem_write(input_address, input_bytes)

        radians = [f32mul(word, DEG_TO_RAD) for word in row]
        self.current = tuple(
            self.trig.pair(radians[axis])[kind]
            for axis in range(3) for kind in (0, 1)
        )

        self.uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        for register, value_bits in CANARIES:
            self.uc.reg_write(register, value_bits)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RCX, input_address)
        self.uc.reg_write(UC_X86_REG_RDX, output_address)
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        self.resume = IMAGE_BASE + ANGLE_RVA
        for _ in range(len(CALL_SITES) + 1):
            start = self.resume
            self.resume = None
            self.uc.emu_start(start, SENTINEL_BASE, count=1000000)
            if self.resume is None:
                break
        assert self.resume is None, "unfinished run"

        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        assert self.uc.reg_read(UC_X86_REG_RAX) == 0, "rax"
        for register, value_bits in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value_bits, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value_bits))

        for offset, register in FRAME_SLOTS:
            saved = self.uc.mem_read(STACK_ENTRY - offset, 16)
            expected = struct.pack("<QQ",
                                   CANARY_MAP[register] & 0xFFFFFFFFFFFFFFFF,
                                   CANARY_MAP[register] >> 64)
            assert saved == expected, "frame slot " + hex(offset)

        assert self.uc.mem_read(STACK_ENTRY - 0x08, 8) == \
            struct.pack("<Q", CANARY_MAP[UC_X86_REG_RDI]), "saved rdi"
        assert self.uc.mem_read(STACK_ENTRY + 0x08, 8) == \
            struct.pack("<Q", CANARY_MAP[UC_X86_REG_RBX]), "saved rbx"
        assert self.uc.mem_read(STACK_ENTRY, 8) == \
            struct.pack("<Q", SENTINEL_BASE), "return address"

        below = bytes(self.uc.mem_read(STACK_ENTRY - GUARD_BYTES, 0x78))
        assert below == b"\xCD" * len(below), "stack guard below"
        frame_tail = bytes(self.uc.mem_read(STACK_ENTRY - 0x88, 0x20))
        assert frame_tail == b"\xCD" * len(frame_tail), "frame tail"
        shadow = bytes(self.uc.mem_read(STACK_ENTRY + 0x10, 0x20))
        assert shadow == b"\xCD" * len(shadow), "caller shadow space"
        above = bytes(self.uc.mem_read(STACK_ENTRY + 0x30,
                                       GUARD_BYTES - 0x30))
        assert above == b"\xCD" * len(above), "stack guard above"

        assert self.uc.mem_read(INPUT_BASE, INPUT_OFFSET) == \
            b"\xCD" * INPUT_OFFSET, "input guard before"
        actual_input = bytes(self.uc.mem_read(input_address, INPUT_STRIDE))
        assert actual_input == input_bytes + b"\xCD" * (INPUT_STRIDE - 12), \
            "input buffer"
        after_input = bytes(self.uc.mem_read(
            input_address + INPUT_STRIDE,
            INPUT_SPAN - INPUT_OFFSET - INPUT_STRIDE))
        assert after_input == b"\xCD" * len(after_input), "input guard after"

        assert self.uc.mem_read(OUTPUT_BASE, OUTPUT_OFFSET) == \
            b"\xCD" * OUTPUT_OFFSET, "output guard before"
        after = bytes(self.uc.mem_read(output_address + OUTPUT_SIZE,
                                       OUTPUT_SPAN - OUTPUT_OFFSET
                                       - OUTPUT_SIZE))
        assert after == b"\xCD" * len(after), "output guard after"

        raw = bytes(self.uc.mem_read(output_address, OUTPUT_SIZE))
        return struct.unpack("<12I", raw)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual_hash = hashlib.sha256(
        image[ANGLE_RVA:ANGLE_RVA + ANGLE_SIZE]).hexdigest()
    if actual_hash != ANGLE_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % ANGLE_RVA)

    header = [
        "# payload angle-vector basis builder; output 0x30 bytes",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x1B18A0 BuildAngleBasis 368 body_sha256 " + ANGLE_SHA256,
        "# columns: angles.xyz | basis[0..11]",
    ]

    trig = Trig()
    oracle = Oracle(image, trig)
    rows = []
    for row in cases():
        values = oracle.run(row)
        rows.append(" ".join("%08x" % word for word in row) + " | "
                    + " ".join("%08x" % word for word in values))

    # Identity anchor: zero angles, with the body's xorps sign on -0.0.
    zero_identity = (0x3F800000, 0x00000000, 0x00000000,
                     0x00000000, 0x00000000, 0x3F800000,
                     0x00000000, 0x00000000, 0x80000000,
                     0x00000000, 0x3F800000, 0x00000000)
    assert oracle.run((ZERO, ZERO, ZERO)) == zero_identity, "identity anchor"

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_1b18a0 fixture drift")
        print("p2_1b18a0 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
