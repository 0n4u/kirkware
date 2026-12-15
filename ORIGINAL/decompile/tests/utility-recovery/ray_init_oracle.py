#!/usr/bin/env python3
"""Replay the four-point ray initialiser at 0x1BF6E0 and freeze it.

The image is mapped at 0x10000000. Each case supplies four 3-float vectors
(start, end, mins, maxs) in distinct input buffers and a 0x50-byte output
record. The body computes:

    delta        = end - start
    center       = maxs + mins
    extents      = (maxs - mins) * 0.5
    start        = start + center * 0.5
    start_offset = -(center * 0.5)
    is_ray       = extents.LengthSqr() < 1e-6     (double comparison)
    is_swept     = delta.LengthSqr() != 0.0f

The record is exactly 0x50 bytes: four 16-byte aligned lanes at +0x00, +0x10,
+0x20 and +0x30, eight untouched bytes at +0x40, the two flags at +0x48 and
+0x49, and six untouched bytes at +0x4A.

The body saves and restores xmm6..xmm12 by `movaps` into its 0x78-byte frame.
The oracle checks that frame, the untouched record lanes and guards, the four
input buffers, eight GPR and ten XMM nonvolatiles, RSP balance and the return
to a sentinel address.

NaN boundaries. The body negates the centre with `mulss` by -1.0f at RVA
0x683768, which preserves the sign and payload of a quiet NaN, while portable
C++ negation compiles to a sign-bit flip. The fixture therefore keeps mins and
maxs free of NaNs and reaches a NaN radius through equal-sign infinities
(inf - inf), where the NaN is internal and only the flag is observed. NaNs in
start and end are exercised with at most one NaN per row, so the two-NaN
payload divergence cannot arise.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R12, UC_X86_REG_R13,
                               UC_X86_REG_R14, UC_X86_REG_R15,
                               UC_X86_REG_RAX, UC_X86_REG_RBP,
                               UC_X86_REG_RBX, UC_X86_REG_RCX,
                               UC_X86_REG_RDI, UC_X86_REG_RDX,
                               UC_X86_REG_RIP, UC_X86_REG_RSI,
                               UC_X86_REG_RSP, UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("ray_init_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008  # entry RSP is 8 mod 16
OUTPUT_BASE = 0x20000000
OUTPUT_SPAN = 0x1000
OUTPUT_OFFSET = 0x100
OUTPUT_SIZE = 0x50
INPUT_BASE = 0x21000000
INPUT_SPAN = 0x1000
INPUT_OFFSET = 0x100
INPUT_STRIDE = 0x10
SENTINEL_BASE = 0x7F000000
GUARD_BYTES = 0x100

RAY_RVA = 0x1BF6E0
RAY_SIZE = 501
RAY_SHA256 = "5ef827a7f845815d3c476da3800c9bd3f8d8dbd8902b050dbaff47607525d508"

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

# Frame slot -> saved register. The body stores at [rsp+0x60] down to [rsp].
FRAME_SLOTS = (
    (0x60, UC_X86_REG_XMM6), (0x50, UC_X86_REG_XMM7),
    (0x40, UC_X86_REG_XMM8), (0x30, UC_X86_REG_XMM9),
    (0x20, UC_X86_REG_XMM10), (0x10, UC_X86_REG_XMM11),
    (0x00, UC_X86_REG_XMM12),
)
CANARY_MAP = dict(CANARIES)

ZERO = 0x00000000
NEG_ZERO = 0x80000000
ONE = 0x3F800000
NEG_ONE = 0xBF800000
HALF = 0x3F000000
TWO = 0x40000000
THREE = 0x40400000
FOUR = 0x40800000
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
TWO_POW_MINUS_64 = 0x1F800000
INF = 0x7F800000
NEG_INF = 0xFF800000
QNAN = 0x7FC00000
QNAN_PAYLOAD = 0x7FC00001
NEG_QNAN_PAYLOAD = 0xFFC00001

# float(1e-6) is 0x358637BD. It is not a square, but this pair of extents
# squares and sums to it exactly: (0x3A396866^2 + 0x3A3951DD^2) = 0x358637BD.
# The double constant at 0x6831F8 is slightly larger than the float, so this is
# the only radius that separates a double 1e-6 comparison from a float one.
THRESHOLD_X = 0x3A3951DD
THRESHOLD_Y = 0x3A396866
BELOW_THRESHOLD = 0x3A83126E  # h*h = 0x358637BC
ABOVE_THRESHOLD = 0x3A83126F  # h*h = 0x358637BE

COMMON = (ZERO, NEG_ZERO, ONE, NEG_ONE, HALF, TWO, THREE, TENTH, THIRD,
          HUNDRED, THOUSANDTH, 0x3F800001, 0x3F7FFFFF, 0x4B000001,
          0x4B800001, 0x3E99999A, 0x42C7FFFF)
SPECIAL = (FLT_MAX, NEG_FLT_MAX, FLT_MIN, NEG_FLT_MIN, TRUE_MIN,
           NEG_TRUE_MIN, TWO_POW_MINUS_64, 0x1A9FBE77, INF, NEG_INF,
           QNAN, QNAN_PAYLOAD, NEG_QNAN_PAYLOAD, 0x4B800003, 0x4B000003)
MINS_MAXS = (ZERO, NEG_ZERO, ONE, NEG_ONE, TWO, NEG_FLT_MAX, FLT_MAX,
             FLT_MIN, THOUSANDTH, HUNDRED, INF, NEG_INF, 0x4B000001,
             0x4B800001, 0x3F800001)


def signflip(word: int) -> int:
    return word ^ 0x80000000


def nan(word: int) -> bool:
    return (word & 0x7F800000) == 0x7F800000 and (word & 0x007FFFFF) != 0


def infinity(word: int) -> bool:
    return (word & 0x7FFFFFFF) == 0x7F800000


def f32(word: int) -> float:
    return struct.unpack("<f", struct.pack("<I", word))[0]


def cases() -> list[tuple[int, ...]]:
    """Return rows of 12 raw float words: start, end, mins, maxs."""
    out: list[tuple[int, ...]] = []
    seen: set[tuple[int, ...]] = set()

    def add(start, end, mins, maxs) -> None:
        row = tuple(start) + tuple(end) + tuple(mins) + tuple(maxs)
        if row in seen:
            return
        if any(nan(w) for w in row[6:12]):
            return  # the mulss-by-minus-one boundary is documented and excluded
        if sum(1 for w in row if nan(w)) > 1:
            return  # two distinct NaN payloads select by operand order
        for axis in range(3):
            if (infinity(row[6 + axis]) and infinity(row[9 + axis])
                    and ((row[6 + axis] ^ row[9 + axis]) & 0x80000000)):
                return  # opposite-sign infinities make the centre NaN
        seen.add(row)
        out.append(row)

    vec = lambda x, y, z: (x, y, z)

    # Signed zeros, and the canonical zero-extent ray.
    for sx in (ZERO, NEG_ZERO):
        for ex in (ZERO, NEG_ZERO):
            add(vec(sx, sx, sx), vec(ex, ex, ex), vec(ZERO, ZERO, ZERO),
                vec(ZERO, ZERO, ZERO))
    add(vec(ONE, TWO, THREE), vec(FOUR, 0x40C00000, 0x41000000),
        vec(NEG_ZERO, NEG_ZERO, NEG_ZERO), vec(ZERO, ZERO, ZERO))

    # Axis-aligned and mixed boxes, including the empty box.
    boxes = (vec(ZERO, ZERO, ZERO), vec(ONE, TWO, THREE), vec(NEG_ONE, NEG_ONE, NEG_ONE),
             vec(ONE, ONE, ONE), vec(ONE, ZERO, ZERO), vec(ZERO, ONE, ZERO),
             vec(ZERO, ZERO, ONE), vec(HUNDRED, NEG_ONE, TENTH),
             vec(THOUSANDTH, THOUSANDTH, THOUSANDTH))
    for box in boxes:
        for start, end in ((vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO)),
                           (vec(ONE, TWO, THREE), vec(FOUR, 0x40C00000, 0x41000000)),
                           (vec(TENTH, THIRD, HUNDRED), vec(NEG_ONE, TWO, NEG_ZERO))):
            add(start, end, box, box)
            add(start, end, box,
                tuple(signflip(w) if i % 2 else w for i, w in enumerate(box)))
            add(start, end, tuple(signflip(w) for w in box), box)

    # Anchor row with distinct mins and maxs.
    add(vec(ONE, TWO, THREE), vec(FOUR, 0x40C00000, 0x41000000),
        vec(ONE, TWO, THREE), vec(THREE, 0x40800000, 0x40A00000))

    # Symmetric player-hull-like boxes.
    for half in ((ONE, ONE, ONE), (TWO, TWO, TWO), (0x41000000, 0x41000000, 0x41000000),
                 (0x41800000, 0x41800000, 0x41800000)):
        mins = tuple(signflip(w) for w in half)
        for start, end in ((vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO)),
                           (vec(ONE, TWO, THREE), vec(FOUR, 0x40C00000, 0x41000000)),
                           (vec(0x42C80000, 0xC2C80000, 0x3F000000),
                            vec(0x4B000000, 0xCB000000, 0x34800000))):
            add(start, end, mins, half)

    # The 1e-6 radius boundary, reached exactly and from both sides.
    for mx, my in ((THRESHOLD_X, THRESHOLD_Y), (THRESHOLD_Y, THRESHOLD_X),
                   (BELOW_THRESHOLD, ZERO), (ABOVE_THRESHOLD, ZERO),
                   (ZERO, BELOW_THRESHOLD), (ZERO, ABOVE_THRESHOLD),
                   (THOUSANDTH, THOUSANDTH), (0x3A83126D, ZERO),
                   (0x3A831270, ZERO)):
        mins = (signflip(mx), signflip(my), ZERO)
        maxs = (mx, my, ZERO)
        for start, end in ((vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO)),
                           (vec(ONE, NEG_ONE, HALF), vec(THREE, TWO, FOUR))):
            add(start, end, mins, maxs)

    # Overflowing extents and centres from finite inputs.
    add(vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO),
        vec(NEG_FLT_MAX, NEG_FLT_MAX, NEG_FLT_MAX),
        vec(FLT_MAX, FLT_MAX, FLT_MAX))
    add(vec(ONE, TWO, THREE), vec(ZERO, ZERO, ZERO),
        vec(FLT_MAX, FLT_MAX, FLT_MAX), vec(FLT_MAX, FLT_MAX, FLT_MAX))
    add(vec(ONE, TWO, THREE), vec(ZERO, ZERO, ZERO),
        vec(NEG_FLT_MAX, NEG_FLT_MAX, NEG_FLT_MAX),
        vec(NEG_FLT_MAX, NEG_FLT_MAX, NEG_FLT_MAX))
    add(vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO),
        vec(FLT_MAX, NEG_FLT_MAX, FLT_MAX), vec(NEG_FLT_MAX, FLT_MAX, NEG_FLT_MAX))

    # Equal-sign infinities: inf - inf is a NaN radius, the centre stays infinite.
    for infword in (INF, NEG_INF):
        add(vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO),
            vec(infword, infword, infword), vec(infword, infword, infword))
        add(vec(ONE, TWO, THREE), vec(ZERO, ZERO, ZERO),
            vec(infword, infword, infword), vec(infword, infword, infword))

    # Delta degeneracies: zero, signed zero, underflowing squares and overflow.
    delta_cases = (ZERO, NEG_ZERO, TRUE_MIN, NEG_TRUE_MIN, FLT_MIN,
                   TWO_POW_MINUS_64, 0x1A9FBE77, 0x25000000, FLT_MAX,
                   NEG_FLT_MAX, INF, NEG_INF)
    for axis in range(3):
        for d in delta_cases:
            start = [ONE, TWO, THREE]
            end = list(start)
            start[axis] = ZERO
            end[axis] = d
            add(tuple(start), tuple(end), vec(NEG_ONE, NEG_ONE, NEG_ONE),
                vec(ONE, ONE, ONE))

    # NaN in a start or end lane, one NaN per row.
    for axis in range(3):
        for value in (QNAN, QNAN_PAYLOAD, NEG_QNAN_PAYLOAD):
            start = [ONE, TWO, THREE]
            start[axis] = value
            add(tuple(start), vec(FOUR, 0x40C00000, 0x41000000),
                vec(NEG_ONE, NEG_ONE, NEG_ONE), vec(ONE, ONE, ONE))
            end = [ONE, TWO, THREE]
            end[axis] = value
            add(vec(ZERO, ZERO, ZERO), tuple(end),
                vec(NEG_ONE, NEG_ONE, NEG_ONE), vec(ONE, ONE, ONE))

    # Rounding-sensitive radius associations and mixed magnitudes.
    for ext in ((0x40800000, 0x40800000, TENTH),
                (0x40800000, TENTH, 0x40800000),
                (TENTH, 0x40800000, 0x40800000),
                (0x4B800001, HALF, 0x3F800001),
                (0x4B000003, 0x3F7FFFFF, 0x4B800003),
                (0x3F000001, 0x3F000002, 0x3F000003)):
        mins = tuple(signflip(w) for w in ext)
        add(vec(ONE, TWO, THREE), vec(FOUR, 0x40C00000, 0x41000000),
            mins, ext)

    # Association separators. With mins = 0 and maxs = 2*ext, the extents are
    # exactly ext, so these rows pin (y*y + x*x) + z*z against a right-grouped
    # sum. The delta rows do the same for (x*x + y*y) + z*z.
    for ext in ((TENTH, TENTH, TWO),
                (TENTH, 0x41200000, 0x3EAAAAA7),
                (0x3F800003, TWO, 0x3F7FFFFF)):
        maxs = tuple(struct.unpack("<I", struct.pack(
            "<f", f32(w) * 2.0))[0] for w in ext)
        add(vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO),
            vec(ZERO, ZERO, ZERO), maxs)
    for delta in ((TENTH, TENTH, TWO),
                  (0x3F000001, 0x3F7FFFFF, 0x3EAAAAAA),
                  (0x4B800001, 0x4B000001, 0x4B000001)):
        add(vec(ZERO, ZERO, ZERO), delta,
            vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO))

    # The one radius association that crosses the comparison: these extents
    # square and sum to 0x358637BD under (y*y + x*x) + z*z, but to 0x358637BE
    # under y*y + (x*x + z*z). The first is below the double 1e-6, the second
    # is above it, so the flag separates the two groupings.
    association = (0x3A148ACE, 0x3A18BA43, 0x3A18BCFF)
    association_maxs = tuple(struct.unpack("<I", struct.pack(
        "<f", f32(w) * 2.0))[0] for w in association)
    add(vec(ZERO, ZERO, ZERO), vec(ZERO, ZERO, ZERO),
        vec(ZERO, ZERO, ZERO), association_maxs)

    # Deterministic pseudo-random rows over the mixed pools.
    state = 0x9E3779B9

    def next_word() -> int:
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    while len(out) < 768:
        pick_start = [COMMON[next_word() % len(COMMON)] for _ in range(3)]
        pick_end = [COMMON[next_word() % len(COMMON)] for _ in range(3)]
        pick_mins = [MINS_MAXS[next_word() % len(MINS_MAXS)] for _ in range(3)]
        pick_maxs = [MINS_MAXS[next_word() % len(MINS_MAXS)] for _ in range(3)]
        if next_word() % 7 == 0:
            pick_start[next_word() % 3] = SPECIAL[next_word() % len(SPECIAL)]
        if next_word() % 7 == 0:
            pick_end[next_word() % 3] = SPECIAL[next_word() % len(SPECIAL)]
        add(tuple(pick_start), tuple(pick_end), tuple(pick_mins),
            tuple(pick_maxs))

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

    def run(self, row: tuple[int, ...]):
        output_address = OUTPUT_BASE + OUTPUT_OFFSET
        addresses = [INPUT_BASE + INPUT_OFFSET + i * INPUT_STRIDE
                     for i in range(4)]

        self.uc.mem_write(OUTPUT_BASE, b"\xCD" * OUTPUT_SPAN)
        self.uc.mem_write(INPUT_BASE, b"\xCD" * INPUT_SPAN)
        for index, address in enumerate(addresses):
            payload = b"".join(struct.pack("<I", word)
                               for word in row[index * 3:index * 3 + 3])
            self.uc.mem_write(address, payload)

        self.uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        self.uc.mem_write(STACK_ENTRY + 0x28, struct.pack("<Q", addresses[3]))
        for register, value_bits in CANARIES:
            self.uc.reg_write(register, value_bits)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RCX, output_address)
        self.uc.reg_write(UC_X86_REG_RDX, addresses[0])
        self.uc.reg_write(UC_X86_REG_R8, addresses[1])
        self.uc.reg_write(UC_X86_REG_R9, addresses[2])
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)

        self.uc.emu_start(IMAGE_BASE + RAY_RVA, SENTINEL_BASE,
                          count=1000000)

        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        # The body has no pushes, balances its 0x78-byte frame, then the ret
        # pops the sentinel return address.
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        for register, value_bits in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value_bits, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value_bits))

        # xmm6..xmm12 are spilled at [entry-0x78 .. entry-0x08) and restored.
        for offset, register in FRAME_SLOTS:
            saved = self.uc.mem_read(STACK_ENTRY - 0x78 + offset, 16)
            expected = struct.pack("<QQ", CANARY_MAP[register] & 0xFFFFFFFFFFFFFFFF,
                                   CANARY_MAP[register] >> 64)
            assert saved == expected, "frame slot " + hex(offset)

        below = bytes(self.uc.mem_read(STACK_ENTRY - GUARD_BYTES,
                                       GUARD_BYTES - 0x78))
        assert below == b"\xCD" * len(below), "stack guard below"
        assert self.uc.mem_read(STACK_ENTRY - 8, 8) == b"\xCD" * 8, \
            "unused frame tail"
        assert self.uc.mem_read(STACK_ENTRY + 8, 0x20) == b"\xCD" * 0x20, \
            "caller shadow space"
        assert self.uc.mem_read(STACK_ENTRY + 0x28, 8) == \
            struct.pack("<Q", addresses[3]), "stack argument"
        above = bytes(self.uc.mem_read(STACK_ENTRY + 0x30, GUARD_BYTES - 0x30))
        assert above == b"\xCD" * len(above), "stack guard above"

        # All four input buffers are read-only.
        for index, address in enumerate(addresses):
            expected = b"".join(struct.pack("<I", word)
                                for word in row[index * 3:index * 3 + 3])
            actual = bytes(self.uc.mem_read(address, INPUT_STRIDE))
            expected += b"\xCD" * (INPUT_STRIDE - 12)
            assert actual == expected, "input buffer " + str(index)

        assert self.uc.mem_read(OUTPUT_BASE, OUTPUT_OFFSET) == \
            b"\xCD" * OUTPUT_OFFSET, "output guard before"
        after = bytes(self.uc.mem_read(output_address + OUTPUT_SIZE,
                                       OUTPUT_SPAN - OUTPUT_OFFSET
                                       - OUTPUT_SIZE))
        assert after == b"\xCD" * len(after), "output guard after"

        raw = bytes(self.uc.mem_read(output_address, OUTPUT_SIZE))
        # Lanes +0x0C, +0x1C, +0x2C, +0x3C and +0x40..+0x47 stay untouched.
        for offset in (0x0C, 0x1C, 0x2C, 0x3C, 0x40, 0x44):
            assert raw[offset:offset + 4] == b"\xCD\xCD\xCD\xCD", \
                "untouched lane " + hex(offset)
        assert raw[0x4A:] == b"\xCD" * (OUTPUT_SIZE - 0x4A), "record tail"

        values: list[int] = []
        for base in (0x00, 0x10, 0x20, 0x30):
            values.extend(struct.unpack_from("<3I", raw, base))
        flags = (raw[0x48], raw[0x49])
        assert flags[0] in (0, 1) and flags[1] in (0, 1), "flag byte"
        return tuple(values), flags


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    actual_hash = hashlib.sha256(
        image[RAY_RVA:RAY_RVA + RAY_SIZE]).hexdigest()
    if actual_hash != RAY_SHA256:
        raise SystemExit("body hash mismatch at 0x%X" % RAY_RVA)

    header = [
        "# payload four-point ray initialiser; record 0x50 bytes",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x1BF6E0 InitRay 501 body_sha256 " + RAY_SHA256,
        "# columns: start.xyz end.xyz mins.xyz maxs.xyz |",
        "#          start.xyz delta.xyz start_offset.xyz extents.xyz is_ray is_swept",
    ]

    oracle = Oracle(image)
    rows = []
    outputs = {}
    for row in cases():
        values, flags = oracle.run(row)
        outputs[row] = (values, flags)
        rows.append(" ".join("%08x" % word for word in row) + " | "
                    + " ".join("%08x" % word for word in values)
                    + " %02x %02x" % flags)

    zeros = (ZERO, ZERO, ZERO)
    anchors = {
        # start, end, mins, maxs -> values, flags
        (ONE, TWO, THREE, FOUR, 0x40C00000, 0x41000000,
         NEG_ZERO, NEG_ZERO, NEG_ZERO, ZERO, ZERO, ZERO):
            ((ONE, TWO, THREE, 0x40400000, 0x40800000, 0x40A00000,
              NEG_ZERO, NEG_ZERO, NEG_ZERO, ZERO, ZERO, ZERO),
             (1, 1)),
        (ONE, TWO, THREE, FOUR, 0x40C00000, 0x41000000,
         ONE, TWO, THREE, 0x40400000, 0x40800000, 0x40A00000):
            ((0x40400000, 0x40A00000, 0x40E00000,
              0x40400000, 0x40800000, 0x40A00000,
              0xC0000000, 0xC0400000, 0xC0800000, ONE, ONE, ONE), (0, 1)),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO,
         ZERO, ZERO, ZERO, ZERO, ZERO, ZERO):
            ((ZERO, ZERO, ZERO, ZERO, ZERO, ZERO,
              NEG_ZERO, NEG_ZERO, NEG_ZERO, ZERO, ZERO, ZERO), (1, 0)),
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO,
         ONE, ONE, ONE, ONE, ONE, ONE):
            ((ONE, ONE, ONE, ZERO, ZERO, ZERO,
              0xBF800000, 0xBF800000, 0xBF800000, ZERO, ZERO, ZERO), (1, 0)),
        # Extents square and sum to float(1e-6), which is below the double
        # 1e-6 at 0x6831F8 but above a float 1e-6f. This row is the double
        # comparison's only separator.
        (ZERO, ZERO, ZERO, ZERO, ZERO, ZERO,
         signflip(THRESHOLD_X), signflip(THRESHOLD_Y), ZERO,
         THRESHOLD_X, THRESHOLD_Y, ZERO):
            ((ZERO, ZERO, ZERO, ZERO, ZERO, ZERO,
              NEG_ZERO, NEG_ZERO, NEG_ZERO,
              THRESHOLD_X, THRESHOLD_Y, ZERO), (1, 0)),
    }
    for key, expected in anchors.items():
        assert outputs[key] == expected, (
            "anchor %s: got %s want %s" % (key, outputs[key], expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("ray_init fixture drift")
        print("ray_init oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
