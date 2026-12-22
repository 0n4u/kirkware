#!/usr/bin/env python3
"""Replay the world-to-screen projection leaf at 0x7930 and freeze its effect.

The body is a true leaf: no call, no indirect branch, no out-edge.  It takes
three pointers' worth of state -- a world vector in RCX, a three-float screen
slot in RDX (read as well as written) and a byte flag in R8B -- plus five
runtime globals that are all zero in the static image and therefore have to be
supplied by the replay:

    0x7D49D8  row_x[4]   the projection matrix's first row
    0x7D49E8  row_y[4]   its second row
    0x7D49F8  row_z[4]   its third row, never read by this body
    0x7D4A08  row_w[4]   its fourth row
    0x7D4A5C  int32      screen width
    0x7D4A60  int32      screen height

Three constants are real .rdata and are read from the image: 0.001f at
0x683164, 0.5f at 0x683220, the 0x7FFFFFFF abs mask at 0x684050 and the
0x80000000 sign mask at 0x684080.

Behaviour, exactly as the instruction stream builds it:

    w  = ((y*row_w[1] + x*row_w[0]) + z*row_w[2]) + row_w[3]
    if |w| < 0.001f:            # ordered compare; a NaN w falls through
        viewport(out[0], out[1]); return false
    cx = ((y*row_x[1] + x*row_x[0]) + z*row_x[2]) + row_x[3]
    out[0] = cx                 # stored before the second row is evaluated
    cy = ((row_y[0]*x' + row_y[1]*y') + row_y[2]*z') + row_y[3]
    out[2] = w
    if w >= 0:
        u = cx/w; v = cy/w; out[0] = u; out[1] = v
        out[0] = sx = ((W*u)*0.5f) + (W*0.5f)
        out[1] = sy = (H*0.5f) - ((H*v)*0.5f)
        if flag == 0: return true
        return !(sx > W) && !(sx < 0) && !(sy > H) && !(sy < 0)
    out[0] = cx/(-w); out[1] = cy/(-w)
    viewport(out[0], out[1]); return false

where viewport rewrites out[0] and out[1] with the same two expressions and
W, H are (float)(int32) conversions.  x', y', z' are a *second* read of the
world vector, taken after out[0] has been stored, so the body is sensitive to
out aliasing in; the fixture freezes aliased rows to pin that.

The association is part of the contract and differs between rows: w and the
first row add the y term to the x term, while the second row adds the x term
to the y term.  Float results are compared bitwise, never with a tolerance,
and the model is built from _mm_*_ss intrinsics so no reassociation or FMA
contraction can creep in.

Rows whose replay would produce a NaN anywhere are excluded.  Unicorn's NaN
payload selection is not x86's -- proved natively in this tree, see
tests/utility-recovery/nan_payload_probe.cpp -- so no NaN-valued float is
frozen.  Infinities are deterministic and are kept.  The 0 <= w edge carries
no vector because w == 0 is swallowed by the epsilon test before the sign
test is reached; that is recorded in the validation JSON instead.

The oracle asserts the returned byte, all three output floats bitwise, the
0xCD guard banks around the output slot and the world vector, that the world
vector is unmodified when it is not aliased, that the whole global region
including both unread rows is unmodified, the stack bytes, every nonvolatile
register, the RSP balance and the sentinel return.  It also re-runs a sample
of rows with a different filler in the unread parts of the global region and
asserts the results do not move.
"""
from __future__ import annotations

import argparse
import ctypes
import hashlib
import math
import struct
from pathlib import Path

from unicorn import Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9,
                               UC_X86_REG_R10, UC_X86_REG_R11,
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
FIXTURE = Path(__file__).with_name("p2_7930_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008
SENTINEL_BASE = 0x7F000000

BODY_RVA = 0x7930
BODY_SIZE = 459
BODY_SHA256 = "1c72b4b30c971314d9b10c607704992f37b5bdb805b91963ae9d0b77e86163eb"

# Runtime globals: one contiguous region holding the 4x4 matrix at 0x7D49D8
# and the two screen dimensions at 0x7D4A5C and 0x7D4A60.
GLOBAL_RVA = 0x7D49D8
GLOBAL_SPAN = 0x90
GLOBAL_GUARD = 0x100
ROW_X = 0x00
ROW_Y = 0x10
ROW_Z = 0x20
ROW_W = 0x30
SCREEN_W = 0x7D4A5C - GLOBAL_RVA
SCREEN_H = 0x7D4A60 - GLOBAL_RVA

# Buffers: the world vector and the screen slot, each inside 0xCD banks.
IO_BASE = 0x20000000
IO_SPAN = 0x1000
WORLD_OFFSET = 0x100
SCREEN_OFFSET = 0x200
IO_GUARD = 0x100

EPS_RVA = 0x683164
HALF_RVA = 0x683220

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


# --------------------------------------------------------------------- float32
def f32(value: float) -> float:
    """Round a Python double to float32, exactly as the hardware would."""
    return ctypes.c_float(value).value


def bits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", f32(value)))[0]


def value(word: int) -> float:
    return struct.unpack("<f", struct.pack("<I", word & 0xFFFFFFFF))[0]


def add(a: float, b: float) -> float:
    return f32(a + b)


def sub(a: float, b: float) -> float:
    return f32(a - b)


def mul(a: float, b: float) -> float:
    return f32(a * b)


def div(a: float, b: float) -> float:
    return f32(a / b)


def negate(a: float) -> float:
    """xorps with the 0x80000000 mask: a sign flip, not a subtraction."""
    return value(bits(a) ^ 0x80000000)


def absolute(a: float) -> float:
    """andps with the 0x7FFFFFFF mask."""
    return value(bits(a) & 0x7FFFFFFF)


def s32(word: int) -> int:
    word &= 0xFFFFFFFF
    return word - 0x100000000 if word >= 0x80000000 else word


EPS = f32(0.001)
HALF = f32(0.5)


def finite(word: int) -> bool:
    return (word >> 23) & 0xFF != 0xFF


# ------------------------------------------------------------------- reference
def viewport(slot, width: float, height: float) -> None:
    """The shared tail: rewrite slot[0] and slot[1] in place."""
    slot[0] = add(mul(mul(width, slot[0]), HALF), mul(width, HALF))
    slot[1] = sub(mul(height, HALF), mul(mul(height, slot[1]), HALF))


def reference(case):
    """The recovered semantics, an independent check of the Unicorn replay.

    Returns (returned, slot0, slot1, slot2) with the slots as float32 bit
    patterns, or None when the row would produce a NaN.
    """
    (world, row_x, row_y, row_w, screen_w, screen_h, flag, alias,
     seed) = case

    slot = [value(word) for word in seed]
    source = slot if alias else [value(word) for word in world]
    rx = [value(word) for word in row_x]
    ry = [value(word) for word in row_y]
    rw = [value(word) for word in row_w]
    width = f32(float(s32(screen_w)))
    height = f32(float(s32(screen_h)))

    x, y, z = source[0], source[1], source[2]
    w = add(add(add(mul(y, rw[1]), mul(x, rw[0])), mul(z, rw[2])), rw[3])

    returned = False
    if absolute(w) < EPS:
        viewport(slot, width, height)
    else:
        cx = add(add(add(mul(y, rx[1]), mul(x, rx[0])), mul(z, rx[2])), rx[3])
        slot[0] = cx
        # The second row re-reads the world vector after that store.
        x2, y2, z2 = source[0], source[1], source[2]
        cy = add(add(add(mul(ry[0], x2), mul(ry[1], y2)), mul(ry[2], z2)),
                 ry[3])
        slot[2] = w
        if not (w < 0.0):
            slot[0] = div(cx, w)
            slot[1] = div(cy, w)
            viewport(slot, width, height)
            sx, sy = slot[0], slot[1]
            if flag == 0:
                returned = True
            elif sx > width or sx < 0.0 or sy > height:
                returned = False
            else:
                returned = not (sy < 0.0)
        else:
            denominator = negate(w)
            slot[0] = div(cx, denominator)
            slot[1] = div(cy, denominator)
            viewport(slot, width, height)

    out = [bits(entry) for entry in slot]
    if any(math.isnan(entry) for entry in slot):
        return None
    return (int(returned), out[0], out[1], out[2])


# ------------------------------------------------------------------- the cases
def pool():
    """Finite float32 values spanning exponents, signs and mantissa shapes."""
    raw = [0.0, -0.0, 1.0, -1.0, 0.5, -0.5, 2.0, -2.0, 3.0, -3.0, 7.0,
           0.001, -0.001, 0.0009999999, -0.0010000001,
           1.0 / 3.0, -1.0 / 3.0, 1920.0, 1080.0, -1080.0,
           123.456, -987.654, 1e-30, -1e-30, 1e30, -1e30,
           3.4028235e38, -3.4028235e38, 2.0 ** -24, -(2.0 ** -24),
           2.0 ** -126, 2.0 ** -140, -(2.0 ** -140), 65536.0, -65536.0,
           1e-9, 2e29, -2e29, 1.0000001, 0.99999994]
    out = []
    for entry in raw:
        word = bits(entry)
        if finite(word) and word not in out:
            out.append(word)
    # Two subnormals and the smallest normal, as raw patterns.
    for word in (0x00000001, 0x80000001, 0x007FFFFF, 0x00800000):
        if word not in out:
            out.append(word)
    return tuple(out)


POOL = pool()
SCREENS = ((1920, 1080), (2560, 1440), (1, 1), (0, 0), (3, 7), (-1920, 1080),
           (1920, -1080), (0x7FFFFFFF, -0x80000000), (-1, -1), (800, 600),
           (65536, 65536), (2000000000, -2000000000))
SEEDS = ((bits(0.25), bits(-0.5), bits(1234.5)),
         (bits(-1.0), bits(1.0), bits(-7.0)),
         (bits(0.0), bits(0.0), bits(0.0)),
         (bits(3.4028235e38), bits(-3.4028235e38), bits(1e-30)),
         (0x00000001, 0x80000001, 0x7F7FFFFF))

ZERO4 = (bits(0.0),) * 4


def row(constant: float, slot: int = 3):
    out = [bits(0.0)] * 4
    out[slot] = bits(constant)
    return tuple(out)


def cases():
    out = []
    seen = set()
    tags = {}

    def add_case(world, row_x, row_y, row_w, screen_w, screen_h, flag,
                 alias, seed, tag=""):
        world = tuple(word & 0xFFFFFFFF for word in world)
        seed = tuple(word & 0xFFFFFFFF for word in seed)
        if alias:
            # One buffer: the seed is what the body reads and writes.
            world = seed
        case = (world,
                tuple(word & 0xFFFFFFFF for word in row_x),
                tuple(word & 0xFFFFFFFF for word in row_y),
                tuple(word & 0xFFFFFFFF for word in row_w),
                s32(screen_w) & 0xFFFFFFFF, s32(screen_h) & 0xFFFFFFFF,
                flag & 0xFF, 1 if alias else 0, seed)
        if case in seen:
            return
        for group in (case[0], case[1], case[2], case[3], case[8]):
            for word in group:
                assert finite(word), "non-finite input is outside the domain"
        if reference(case) is None:
            return          # NaN somewhere: excluded, see the module header
        seen.add(case)
        out.append(case)
        tags[case] = tag

    unit = (bits(1.0), bits(2.0), bits(3.0))
    generic_x = (bits(0.5), bits(-0.25), bits(2.0), bits(-1.5))
    generic_y = (bits(-0.75), bits(1.25), bits(0.125), bits(3.5))

    # --------------------------------------------------- the epsilon boundary
    # row_w = (0, 0, 0, c) makes w exactly c, so the compare against 0.001f
    # can be driven to and across its edge.
    edges = [0.0, -0.0, EPS, -EPS,
             value(bits(EPS) - 1), value(bits(EPS) + 1),
             -value(bits(EPS) - 1), -value(bits(EPS) + 1),
             1e-9, -1e-9, 1.0, -1.0, 2.0 ** -140, 3.4028235e38,
             -3.4028235e38]
    for constant in edges:
        for flag in (0, 1):
            for seed in SEEDS:
                add_case(unit, generic_x, generic_y, row(constant),
                         1920, 1080, flag, 0, seed, "epsilon")

    # -------------------------------------------------- exact viewport edges
    # row_x == row_w gives u == 1 exactly; row_x == -row_w gives u == -1.
    # Those land sx on W and on 0 exactly, and likewise sy on H and on 0,
    # which is what pins the four bound comparisons at their edges.
    for sign_x in (1.0, -1.0, 0.99999994, 1.0000001, 0.5, -0.5, 2.0, -2.0):
        for sign_y in (1.0, -1.0, 0.99999994, 1.0000001, 0.5, -0.5):
            for width, height in ((1920, 1080), (1, 1), (0, 0), (3, 7),
                                  (-1920, 1080)):
                for flag in (0, 1):
                    add_case(unit, row(sign_x), row(sign_y), row(1.0),
                             width, height, flag, 0, SEEDS[0], "edge")

    # ---------------------------------------------------- the negative-w path
    for constant in (-1.0, -2.0, -0.5, -3.0, -0.001953125,
                     -1920.0, -3.4028235e38, -EPS):
        for sign_x in (1.0, -1.0, 7.0):
            for flag in (0, 1):
                for seed in SEEDS[:3]:
                    add_case(unit, row(sign_x), row(2.0), row(constant),
                             1920, 1080, flag, 0, seed, "negative w")

    # ------------------------------------------------- association, three-term
    # ((a + b) + c) differs from (a + (b + c)) when the terms straddle the
    # rounding boundary: a = 1, b = c = 2^-24 gives 1.0 one way and
    # 1 + 2^-23 the other.
    tiny = 2.0 ** -24
    ones = (bits(1.0),) * 4
    for scale in (1.0, -1.0, 2.0, 0.5):
        for which in range(3):
            world = [bits(tiny), bits(tiny), bits(tiny)]
            world[which] = bits(1.0 * scale)
            for flag in (0, 1):
                add_case(tuple(world), ones, ones, ones, 1920, 1080, flag,
                         0, SEEDS[0], "association")
                add_case(tuple(world), ones, ones,
                         (bits(1.0), bits(1.0), bits(1.0), bits(0.0)),
                         1920, 1080, flag, 0, SEEDS[0], "association")
    # One-ulp neighbours either side of those, six of them, so a mutant that
    # only reassociates the second row has nowhere to hide.
    for delta in (-3, -2, -1, 1, 2, 3):
        neighbour = bits(tiny) + delta
        add_case((bits(1.0), neighbour, bits(tiny)), ones, ones, ones,
                 1920, 1080, 1, 0, SEEDS[0], "association ulp")
        add_case((neighbour, bits(1.0), bits(tiny)), ones, ones, ones,
                 1920, 1080, 1, 0, SEEDS[0], "association ulp")
        add_case((bits(tiny), neighbour, bits(1.0)), ones, ones, ones,
                 1920, 1080, 1, 0, SEEDS[0], "association ulp")

    # ------------------------------------------- scaling order and overflow
    # (W*u)*0.5 and W*(u*0.5) agree except where W*u overflows or the
    # intermediate falls into the subnormals.
    for constant in (2e29, -2e29, 3.4028235e38, -3.4028235e38,
                     2.0 ** -140, -(2.0 ** -140), 2.0 ** -126):
        for width, height in ((2000000000, -2000000000),
                              (0x7FFFFFFF, -0x80000000), (1920, 1080)):
            for flag in (0, 1):
                add_case(unit, row(constant), row(constant), row(1.0),
                         width, height, flag, 0, SEEDS[0], "scale order")
                add_case(unit, row(constant), row(constant), row(-1.0),
                         width, height, flag, 0, SEEDS[0], "scale order")

    # ------------------------------------------------------- division, not
    # reciprocal-multiply: odd quotients where the two differ by an ulp.
    for numerator in (7.0, 123.456, 1.0 / 3.0, 987.0, 1e30, 2.0 ** -126):
        for denominator in (3.0, 7.0, 1920.0, 0.001, -3.0, 1.0 / 3.0):
            for flag in (0, 1):
                add_case(unit, row(numerator), row(-numerator),
                         row(denominator), 1920, 1080, flag, 0, SEEDS[0],
                         "division")

    # ------------------------------------------------------------- aliasing
    # out == in: the first row's store lands in the world vector before the
    # second row re-reads it.
    for seed in SEEDS:
        for row_w_constant in (1.0, -1.0, 0.0, 1e-9):
            for flag in (0, 1):
                add_case(seed, generic_x, generic_y, row(row_w_constant),
                         1920, 1080, flag, 1, seed, "alias")
    for scale in (1.0, -1.0, 2.0):
        aliased = (bits(1.0), bits(2.0), bits(3.0))
        add_case(aliased, (bits(4.0), bits(5.0), bits(6.0), bits(7.0)),
                 (bits(8.0), bits(9.0), bits(10.0), bits(11.0)),
                 row(scale), 1920, 1080, 1, 1, aliased, "alias")
        add_case(aliased, (bits(4.0), bits(5.0), bits(6.0), bits(7.0)),
                 (bits(8.0), bits(9.0), bits(10.0), bits(11.0)),
                 (bits(1.0), bits(1.0), bits(1.0), bits(scale)),
                 1920, 1080, 1, 1, aliased, "alias")

    # ---------------------------------------------------- offsets and widths
    # Every matrix slot and every vector component distinct, so a wrong
    # offset or a dropped term cannot cancel.
    distinct_x = (bits(2.0), bits(3.0), bits(5.0), bits(7.0))
    distinct_y = (bits(11.0), bits(13.0), bits(17.0), bits(19.0))
    distinct_w = (bits(23.0), bits(29.0), bits(31.0), bits(37.0))
    for world in ((bits(1.0), bits(2.0), bits(4.0)),
                  (bits(0.0), bits(1.0), bits(0.0)),
                  (bits(1.0), bits(0.0), bits(0.0)),
                  (bits(0.0), bits(0.0), bits(1.0)),
                  (bits(-1.0), bits(8.0), bits(-16.0)),
                  (bits(1e-9), bits(1.0), bits(1e9))):
        for width, height in SCREENS:
            for flag in (0, 1):
                add_case(world, distinct_x, distinct_y, distinct_w,
                         width, height, flag, 0, SEEDS[0], "offsets")
                add_case(world, distinct_x, distinct_y,
                         tuple(bits(negate(value(word)))
                               for word in distinct_w),
                         width, height, flag, 0, SEEDS[0], "offsets neg")

    # ------------------------------------------------- the seed-read tail
    # |w| < eps never writes out[2] and reads out[0] and out[1]; vary them.
    for seed0 in (0.0, 1.0, -1.0, 0.5, 1e30, -1e30, 2.0 ** -140, 1920.0):
        for seed1 in (0.0, 1.0, -1.0, 0.25, 1e30, 2.0 ** -140):
            add_case(unit, generic_x, generic_y, row(0.0), 1920, 1080, 1,
                     0, (bits(seed0), bits(seed1), bits(4242.0)),
                     "seed tail")

    # ----------------------------------------------------------- random rows
    state = 0x7930BEEF

    def next_word() -> int:
        nonlocal state
        state = (6364136223846793005 * state + 1442695040888963407) \
            & 0xFFFFFFFFFFFFFFFF
        return (state >> 17) & 0xFFFFFFFF

    def pick():
        return POOL[next_word() % len(POOL)]

    def raw():
        while True:
            word = next_word()
            if finite(word):
                return word

    guard = 0
    while len(out) < 1400 and guard < 200000:
        guard += 1
        chooser = next_word() % 4
        if chooser == 0:
            world = tuple(pick() for _ in range(3))
            row_x = tuple(pick() for _ in range(4))
            row_y = tuple(pick() for _ in range(4))
            row_w = tuple(pick() for _ in range(4))
        elif chooser == 1:
            world = tuple(raw() for _ in range(3))
            row_x = tuple(raw() for _ in range(4))
            row_y = tuple(raw() for _ in range(4))
            row_w = tuple(raw() for _ in range(4))
        elif chooser == 2:
            world = tuple(pick() for _ in range(3))
            row_x = tuple(raw() for _ in range(4))
            row_y = tuple(pick() for _ in range(4))
            row_w = row(value(pick()))
        else:
            world = tuple(raw() for _ in range(3))
            row_x = tuple(pick() for _ in range(4))
            row_y = tuple(raw() for _ in range(4))
            row_w = tuple(pick() for _ in range(4))
        width, height = SCREENS[next_word() % len(SCREENS)]
        seed = SEEDS[next_word() % len(SEEDS)]
        alias = next_word() % 8 == 0
        add_case(world, row_x, row_y, row_w, width, height,
                 next_word() % 2, alias, seed, "random")

    return out


# ---------------------------------------------------------------------- replay
class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_ALL)
        self.uc.mem_write(IMAGE_BASE, image)
        self.uc.mem_map(STACK_BASE, STACK_SPAN, UC_PROT_ALL)
        self.uc.mem_map(IO_BASE - 0x1000, IO_SPAN + 0x2000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)

    def run(self, case, filler: int = 0xCD):
        (world, row_x, row_y, row_w, screen_w, screen_h, flag, alias,
         seed) = case

        globals_block = bytearray(bytes([filler]) * GLOBAL_SPAN)
        for index, word in enumerate(row_x):
            struct.pack_into("<I", globals_block, ROW_X + 4 * index, word)
        for index, word in enumerate(row_y):
            struct.pack_into("<I", globals_block, ROW_Y + 4 * index, word)
        for index, word in enumerate(row_w):
            struct.pack_into("<I", globals_block, ROW_W + 4 * index, word)
        struct.pack_into("<I", globals_block, SCREEN_W, screen_w)
        struct.pack_into("<I", globals_block, SCREEN_H, screen_h)
        global_address = IMAGE_BASE + GLOBAL_RVA
        self.uc.mem_write(global_address - GLOBAL_GUARD,
                          b"\xCD" * GLOBAL_GUARD)
        self.uc.mem_write(global_address, bytes(globals_block))
        self.uc.mem_write(global_address + GLOBAL_SPAN,
                          b"\xCD" * GLOBAL_GUARD)

        buffer = bytearray(b"\xCD" * IO_SPAN)
        for index, word in enumerate(seed):
            struct.pack_into("<I", buffer, SCREEN_OFFSET + 4 * index, word)
        if alias:
            world_address = IO_BASE + SCREEN_OFFSET
        else:
            for index, word in enumerate(world):
                struct.pack_into("<I", buffer, WORLD_OFFSET + 4 * index, word)
            world_address = IO_BASE + WORLD_OFFSET
        screen_address = IO_BASE + SCREEN_OFFSET
        before_buffer = bytes(buffer)
        self.uc.mem_write(IO_BASE - IO_GUARD, b"\xCD" * IO_GUARD)
        self.uc.mem_write(IO_BASE, bytes(buffer))
        self.uc.mem_write(IO_BASE + IO_SPAN, b"\xCD" * IO_GUARD)

        stack_before = bytearray(b"\xCD" * STACK_SPAN)
        stack_before[STACK_ENTRY - STACK_BASE:
                     STACK_ENTRY - STACK_BASE + 8] = \
            struct.pack("<Q", SENTINEL_BASE)
        self.uc.mem_write(STACK_BASE, bytes(stack_before))

        for register, canary in CANARIES:
            self.uc.reg_write(register, canary)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)
        self.uc.reg_write(UC_X86_REG_RCX, world_address)
        self.uc.reg_write(UC_X86_REG_RDX, screen_address)
        self.uc.reg_write(UC_X86_REG_R8, 0xE0E0E0E0E0E0E000 | flag)
        self.uc.reg_write(UC_X86_REG_R9, 0xF0F0F0F0F0F0F0F0)
        self.uc.reg_write(UC_X86_REG_R10, 0x0A0A0A0A0A0A0A0A)
        self.uc.reg_write(UC_X86_REG_R11, 0x0B0B0B0B0B0B0B0B)

        self.uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE, count=100000)

        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        returned = self.uc.reg_read(UC_X86_REG_RAX) & 0xFF
        assert returned in (0, 1), "return byte " + hex(returned)
        for register, canary in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == canary, ("canary " + hex(register) + ": "
                                      + hex(actual) + " != " + hex(canary))
        assert self.uc.mem_read(STACK_BASE, STACK_SPAN) == \
            bytes(stack_before), "stack bytes"
        assert self.uc.mem_read(IO_BASE - IO_GUARD, IO_GUARD) == \
            b"\xCD" * IO_GUARD, "io guard before"
        assert self.uc.mem_read(IO_BASE + IO_SPAN, IO_GUARD) == \
            b"\xCD" * IO_GUARD, "io guard after"
        assert self.uc.mem_read(global_address - GLOBAL_GUARD,
                                GLOBAL_GUARD) == b"\xCD" * GLOBAL_GUARD, \
            "global guard before"
        assert self.uc.mem_read(global_address + GLOBAL_SPAN,
                                GLOBAL_GUARD) == b"\xCD" * GLOBAL_GUARD, \
            "global guard after"
        assert self.uc.mem_read(global_address, GLOBAL_SPAN) == \
            bytes(globals_block), "global region written"

        after = bytes(self.uc.mem_read(IO_BASE, IO_SPAN))
        changed = [offset for offset in range(IO_SPAN)
                   if after[offset] != before_buffer[offset]]
        allowed = set(range(SCREEN_OFFSET, SCREEN_OFFSET + 12))
        assert all(offset in allowed for offset in changed), \
            "write outside the three-float screen slot: " + repr(changed)
        slots = struct.unpack_from("<III", after, SCREEN_OFFSET)
        return (returned, slots[0], slots[1], slots[2])


# ----------------------------------------------------------------- rendering
def render(case, result) -> str:
    (world, row_x, row_y, row_w, screen_w, screen_h, flag, alias,
     seed) = case
    head = [*("%08x" % word for word in world),
            *("%08x" % word for word in row_x),
            *("%08x" % word for word in row_y),
            *("%08x" % word for word in row_w),
            "%08x" % screen_w, "%08x" % screen_h,
            "%02x" % flag, "%02x" % alias,
            *("%08x" % word for word in seed)]
    return (" ".join(head) + " | %d %08x %08x %08x"
            % (result[0], result[1], result[2], result[3]))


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
    assert struct.unpack_from("<f", image, EPS_RVA)[0] == EPS, "epsilon"
    assert struct.unpack_from("<f", image, HALF_RVA)[0] == HALF, "half"
    assert image[0x684050:0x684060] == bytes.fromhex("ffffff7f") * 4, \
        "abs mask"
    assert image[0x684080:0x684090] == bytes.fromhex("00000080") * 4, \
        "sign mask"

    header = [
        "# payload world-to-screen projection leaf",
        "# image_sha256 " + IMAGE_SHA256,
        "# rva 0x7930 size 459 body_sha256 " + BODY_SHA256,
        "# globals: row_x 0x7D49D8 row_y 0x7D49E8 row_w 0x7D4A08",
        "#          screen_w 0x7D4A5C screen_h 0x7D4A60 (int32)",
        "# columns: world[3] row_x[4] row_y[4] row_w[4] screen_w screen_h",
        "#          flag alias seed[3] | ret out[0] out[1] out[2]",
        "# floats are float32 bit patterns; screen_w/screen_h are int32",
        "# two's complement; alias=1 means the world vector and the screen",
        "# slot are the same three floats, seeded from seed[3]",
        "# no row produces a NaN: Unicorn's NaN payload choice is not x86's",
    ]

    oracle = Oracle(image)
    rows = []
    all_cases = cases()
    for case in all_cases:
        result = oracle.run(case)
        expected = reference(case)
        assert result == expected, ("reference mismatch for %r: unicorn %r "
                                   "reference %r" % (case, result, expected))
        rows.append(render(case, result))

    # The unread parts of the global region -- row_z and the 0x44 bytes
    # between row_w and the screen dimensions -- must not reach the result.
    for case in all_cases[::97]:
        assert oracle.run(case, filler=0x5A) == oracle.run(case, 0xCD), \
            "unread global bytes changed the result"

    # Hand-checked anchors, one per branch family.
    anchors = (
        # |w| < eps: nothing but the viewport tail, out[2] untouched, false.
        (((bits(1.0), bits(2.0), bits(3.0)), ZERO4, ZERO4, row(0.0),
          0x00000002, 0x00000004, 1, 0, (bits(1.0), bits(1.0), bits(9.0))),
         (0, bits(2.0), bits(0.0), bits(9.0))),
        # w == 1, u == 1, v == -1: sx == W, sy == H, both bounds inclusive.
        (((bits(1.0), bits(0.0), bits(0.0)), row(1.0), row(-1.0), row(1.0),
          1920 & 0xFFFFFFFF, 1080, 1, 0, SEEDS[0]),
         (1, bits(1920.0), bits(1080.0), bits(1.0))),
        # u == -1, v == 1: sx == 0, sy == 0, still inside.
        (((bits(1.0), bits(0.0), bits(0.0)), row(-1.0), row(1.0), row(1.0),
          1920, 1080, 1, 0, SEEDS[0]),
         (1, bits(0.0), bits(0.0), bits(1.0))),
        # u == 2: sx == 1.5*W, outside, false, but the slots still carry it.
        (((bits(1.0), bits(0.0), bits(0.0)), row(2.0), row(1.0), row(1.0),
          1920, 1080, 1, 0, SEEDS[0]),
         (0, bits(2880.0), bits(0.0), bits(1.0))),
        # flag == 0 ignores the bounds entirely.
        (((bits(1.0), bits(0.0), bits(0.0)), row(2.0), row(1.0), row(1.0),
          1920, 1080, 0, 0, SEEDS[0]),
         (1, bits(2880.0), bits(0.0), bits(1.0))),
        # w < 0: divide by -w, out[2] == w, always false.
        (((bits(1.0), bits(0.0), bits(0.0)), row(1.0), row(-1.0), row(-1.0),
          1920, 1080, 0, 0, SEEDS[0]),
         (0, bits(1920.0), bits(1080.0), bits(-1.0))),
    )
    for case, expected in anchors:
        assert reference(case) == expected, (
            "reference anchor %r: got %r want %r"
            % (case, reference(case), expected))
        actual = oracle.run(case)
        assert actual == expected, ("oracle anchor %r: got %r want %r"
                                    % (case, actual, expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_7930 fixture drift")
        print("p2_7930 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
