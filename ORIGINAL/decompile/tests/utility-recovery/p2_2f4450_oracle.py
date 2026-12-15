#!/usr/bin/env python3
"""Replay payload RVA 0x2F4450 in Unicorn and freeze the observed leaf.

The image is mapped at 0x10000000. Each case places two 2-float points (a, b)
in separate guarded input windows, passes scale_a in xmm2 and scale_b in xmm3,
places two int16 output pointers in the fifth and sixth argument slots at
[entry+0x28] and [entry+0x30], and executes the real 256-byte body.

The body computes, in this exact operation order:

    dx      = b.x - a.x
    delta_y = (b.y - a.y) + 180.0f
    angle   = fmodf(delta_y, 360.0f)
    if (angle < 0.0f) angle += 360.0f
    x_value = scale_b != 0.0f ? -(angle - 180.0f) / scale_b : 0.0f
    y_value = scale_a != 0.0f ? dx / scale_a : 0.0f
    *out_x  = clamp16(convert_to_long(x_value))
    *out_y  = clamp16(convert_to_long(y_value))
    return out_y

The two divisor guards are unordered-aware. The body compares with `ucomiss`
then branches `jp` (divide on unordered) and `je` (skip on equality), so a NaN
divisor is divided while either signed zero is skipped.

convert_to_long is the CRT helper at 0x4D32C0 (FLIRT: lrintf/roundf family,
100 bytes). It classifies the argument with 0x4E23B0, returns 0 for either
signed zero, calls roundf at 0x4D3330 for finite non-zero values, accepts a
rounded value in [-2^31, +2^31], and finishes with cvttss2si. A rounded value
of exactly +2^31 therefore produces 0x80000000 (INT_MIN, later clamped to
-32768), while NaN, either infinity, and any rounded magnitude above +2^31
return 0 after reporting errno. The reporting leaf 0x4E3690 dereferences
loader-initialised CRT state that is not part of the mapped image, so the
oracle skips that leaf and resumes at 0x4D3318; the helper's computational
fall-through zero is still executed by the real body. This is a harness
boundary on the errno side effect only, not a replacement of any arithmetic.

The clamping is the body's signed cmov pair, not a cast:

    t = raw < 32767 ? raw : 32767;
    out = t > -32768 ? (int16)t : -32768;

The body saves xmm6..xmm9 at [entry-0x18], [entry-0x28], [entry-0x38] and
[entry-0x48], saves rbx at [entry-0x08], and restores all five. push rbx plus
sub rsp,0x60 is balanced, so the post-ret RSP is entry+8. Its fmodf call enters
at entry-0x68; fmodf allocates 0x70 below its entry (deepest write observed at
entry-0xB0, allocation to entry-0xD8), and the conversion helper allocates
0x38 below entry-0x68. The oracle guards entry-0x400 through entry-0xD8.

Per vector the oracle freezes both int16 output words, the returned out_y
pointer, the untouched output padding, both immutable input windows, the
stack argument slots, the saved frame slots, eight GPR and ten XMM nonvolatiles,
RSP balance, the guard banks, and the deterministic post-body registers:

    rax = out_y
    rcx = out_x
    rdx = 0xFFFF0000 | uint16(out_x)
    r8  = 0xFFFF0000 | uint16(out_y)
    r9  = min_signed(convert_to_long(y_value), 32767)

The fmodf argument is finite in every frozen row; non-finite delta_y would
dispatch to fmodf's 0x4E0570/0x4E06D0 slow helpers and is a documented
boundary. Finite fmodf rows are not excluded. NaN, infinity, subnormal, zero
and huge divisors and numerators are included and reach the conversion helper.
"""
from __future__ import annotations

import argparse
import hashlib
import math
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
                               UC_X86_REG_RSP, UC_X86_REG_XMM2,
                               UC_X86_REG_XMM3, UC_X86_REG_XMM6,
                               UC_X86_REG_XMM7, UC_X86_REG_XMM8,
                               UC_X86_REG_XMM9, UC_X86_REG_XMM10,
                               UC_X86_REG_XMM11, UC_X86_REG_XMM12,
                               UC_X86_REG_XMM13, UC_X86_REG_XMM14,
                               UC_X86_REG_XMM15)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("p2_2f4450_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
STACK_SPAN = 0x10000
STACK_ENTRY = STACK_BASE + 0x8008  # entry RSP is 8 mod 16
OUTPUT_BASE = 0x20000000
OUTPUT_SPAN = 0x1000
OUT_X_OFFSET = 0x100
OUT_Y_OFFSET = 0x120
OUTPUT_SIZE = 2
INPUT_BASE = 0x21000000
INPUT_SPAN = 0x1000
INPUT_A_OFFSET = 0x100
INPUT_B_OFFSET = 0x140
INPUT_STRIDE = 0x10
SENTINEL_BASE = 0x7F000000

BODY_RVA = 0x2F4450
BODY_SIZE = 256
BODY_SHA256 = "a1f1902a4dfd4cdd42a620866a7fc1b1cd43940dc72e4e1ae959fd2c27fae51b"
FMODF_RVA = 0x567440
FMODF_SIZE = 856
FMODF_SHA256 = "116e039709c91bb56b96100303f4be9b1ca5b19b4447bbd27959392a2fb1e104"
LIRNTH_RVA = 0x4D32C0
LIRNTH_SIZE = 100
LIRNTH_SHA256 = "6759b0a3a8264735d18d78d782e82e5d208ff0189d2a60758ccecd3fe94224dd"
ROUNDF_RVA = 0x4D3330
ROUNDF_SIZE = 68
ROUNDF_SHA256 = "b24097390346e6a1157d258615a98664327a63b749e11cd25eb15da7e81f2740"
FDTEST_RVA = 0x4E23B0
FDTEST_SIZE = 61
FDTEST_SHA256 = "1d416ffefdf71c8081b32766b7e87e54683fff0f66f317be3ada38968cd04117"
CONV_ERROR_RVA = 0x4D330E
CONV_RESUME_RVA = 0x4D3318
SLOW_RVAS = (0x4E0570, 0x4E06D0)
CONST_180_RVA = 0x683650
CONST_360_RVA = 0x6836A0
SIGN_MASK_RVA = 0x684080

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
CANARY_MAP = dict(GPR_CANARIES + XMM_CANARIES)
FRAME_SLOTS = (
    (0x18, UC_X86_REG_XMM6),
    (0x28, UC_X86_REG_XMM7),
    (0x38, UC_X86_REG_XMM8),
    (0x48, UC_X86_REG_XMM9),
)

# Argument/state layout relative to the entry RSP (S):
#   [S-0x48 .. S-0x09]  saved xmm9, xmm8, xmm7, xmm6
#   [S-0x08 .. S-0x01]  saved rbx
#   [S      .. S+0x07]  return address
#   [S+0x08 .. S+0x27]  caller shadow space (untouched)
#   [S+0x28 .. S+0x2f]  out_x pointer
#   [S+0x30 .. S+0x37]  out_y pointer
STACK_GUARD_TOP = 0xD8
STACK_GUARD_BOTTOM = 0x400

ZERO = 0x00000000
NEG_ZERO = 0x80000000
ONE = 0x3F800000
NEG_ONE = 0xBF800000
HALF = 0x3F000000
NEG_HALF = 0xBF000000
TWO = 0x40000000
NEG_TWO = 0xC0000000
THREE = 0x40400000
FOUR = 0x40800000
TEN = 0x41200000
TENTH = 0x3DCCCCCD
THIRD = 0x3EAAAAAB
HUNDRED = 0x42C80000
THOUSANDTH = 0x3A83126F
DEG90 = 0x42B40000
NEG_DEG90 = 0xC2B40000
DEG180 = 0x43340000
NEG_DEG180 = 0xC3340000
DEG270 = 0x43870000
DEG360 = 0x43B40000
NEG_DEG360 = 0xC3B40000
AY540 = 0x44070000
FLT_MAX = 0x7F7FFFFF
NEG_FLT_MAX = 0xFF7FFFFF
FLT_MIN = 0x00800000
NEG_FLT_MIN = 0x80800000
TRUE_MIN = 0x00000001
NEG_TRUE_MIN = 0x80000001
MAX_SUBNORMAL = 0x007FFFFF
NEG_MAX_SUBNORMAL = 0x807FFFFF
TWO_POW_31 = 0x4F000000
NEG_TWO_POW_31 = 0xCF000000
TWO_POW_31_PLUS = 0x4F000001
TWO_POW_63 = 0x5F000000
TWO_POW_MINUS_32 = 0x1F000000
INF = 0x7F800000
NEG_INF = 0xFF800000
QNAN = 0x7FC00000
NEG_QNAN = 0xFFC00000
QNAN_PAYLOAD = 0x7FC00001
NEG_QNAN_PAYLOAD = 0xFFC00001
SNAN = 0x7F800001
NEG_SNAN = 0xFF800001


def f32(value: float) -> float:
    try:
        return struct.unpack("<f", struct.pack("<f", value))[0]
    except OverflowError:
        return math.inf if value > 0.0 else -math.inf


def f2w(value: float) -> int:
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
    return f2w(word_float(left) - word_float(right))


def add_word(left: int, right: int) -> int:
    return f2w(word_float(left) + word_float(right))


def delta_y_word(ay: int, by: int) -> int:
    return add_word(sub_word(by, ay), DEG180)


def round_away(value: float) -> float:
    if math.isnan(value) or math.isinf(value):
        return value
    if value >= 0.0:
        return float(math.floor(value + 0.5))
    return float(math.ceil(value - 0.5))


def convert_to_long(value: float) -> int:
    """Mirror of the observed 0x4D32C0 helper, for side-effect assertions."""
    if value == 0.0:
        return 0
    if not math.isfinite(value):
        return 0
    rounded = round_away(value)
    if not math.isfinite(rounded):
        return 0
    if rounded == 2147483648.0 or rounded == -2147483648.0:
        return -2147483648
    if rounded > 2147483648.0 or rounded < -2147483648.0:
        return 0
    return int(rounded)


def conversion_error(value: float) -> bool:
    """True when the helper takes the 0x4D330E errno-reporting branch."""
    if value == 0.0:
        return False
    if not math.isfinite(value):
        return True
    rounded = round_away(value)
    return rounded > 2147483648.0 or rounded < -2147483648.0


def cases() -> list[tuple[int, ...]]:
    """Rows of six raw float words: a.xy, b.xy, scale_a, scale_b."""
    out: list[tuple[int, ...]] = []
    seen: set[tuple[int, ...]] = set()

    def add(ax, ay, bx, by, scale_a, scale_b) -> None:
        row = tuple(word & 0xFFFFFFFF
                    for word in (ax, ay, bx, by, scale_a, scale_b))
        if row in seen:
            return
        if not finite(delta_y_word(row[1], row[3])):
            return  # fmodf slow helper; documented finite-delta_y boundary
        seen.add(row)
        out.append(row)

    def add_delta(target: int, scale_a=ONE, scale_b=ONE,
                  ax=ZERO, bx=ZERO) -> None:
        by = f2w(word_float(target) - 180.0)
        add(ax, ZERO, bx, by, scale_a, scale_b)

    # Independent semantic anchors: signed zero, both wraps, both lanes.
    for zx in (ZERO, NEG_ZERO):
        for zy in (ZERO, NEG_ZERO):
            add(zx, zy, zx, zy, ONE, ONE)
    add(ZERO, ZERO, ZERO, ZERO, ONE, ONE)
    add(ZERO, ZERO, TEN, DEG90, TWO, FOUR)
    add(ZERO, ZERO, ZERO, DEG180, ONE, ONE)          # dy = 360, angle = 0
    add(ZERO, ZERO, ZERO, NEG_DEG180, ONE, ONE)      # dy = 0
    add(ZERO, ZERO, ZERO, NEG_DEG90, ONE, ONE)       # dy = 90
    add(ZERO, ZERO, ZERO, DEG90, ONE, ONE)           # dy = 270
    add(ZERO, ZERO, ZERO, DEG270, ONE, ONE)          # dy = 450 -> 90
    add(ZERO, ZERO, ZERO, DEG180, ONE, ZERO)         # scale_b zero
    add(ZERO, ZERO, ZERO, DEG180, ZERO, ONE)         # scale_a zero
    add(ZERO, ZERO, ZERO, DEG180, ONE, NEG_ONE)
    add(ZERO, ZERO, ZERO, DEG180, NEG_ONE, ONE)
    add(ZERO, ZERO, TEN, ZERO, ZERO, ONE)
    add(ZERO, ZERO, TEN, ZERO, ONE, ZERO)
    add(AY540, ZERO, ZERO, ZERO, ONE, ONE)           # dy = -360
    add(DEG180, ZERO, ZERO, NEG_DEG360, ONE, ONE)     # dy = -360
    add(ZERO, DEG180, ZERO, ZERO, ONE, ONE)           # dy = 0
    add(ZERO, ZERO, ZERO, ZERO, ONE, TWO)             # 180/2
    add(ZERO, ZERO, ZERO, DEG180, ONE, FOUR)          # 180/4

    # Delta values around every wrap and every exact turn.
    delta_targets = (
        0xFF7FFFFF, 0xFE800000, 0xC59D8000, 0xC47A0000, 0xC4160000,
        0xC3B50000, 0xC3B40003, 0xC3B40002, 0xC3B40001, NEG_DEG360,
        0xC3B3FFFF, 0xC3340001, NEG_DEG180, 0xC333FFFF,
        0xC2B40001, NEG_DEG90, 0xC2B3FFFF,
        0x80000002, 0x80000001, NEG_ZERO, ZERO, 0x00000001, 0x00000002,
        0x3A83126D, THOUSANDTH, 0x3DCCCCCD, 0x3F7FFFFF, ONE,
        0x42B3FFFF, DEG90, 0x42B40001,
        0x4333FFFD, 0x4333FFFE, 0x4333FFFF, DEG180,
        0x43340001, 0x43340002, 0x43340003, 0x43350000,
        0x435C0000, 0x43700000, DEG270, 0x43870001,
        0x43B3FFFE, 0x43B3FFFF, DEG360, 0x43B40001, 0x43B40002,
        0x43B40003, 0x43B50000, 0x44070000, 0x44160000, 0x442F0000,
        0x44610000, 0x447A0000, 0x44960000, 0x44B40000,
        0x4B000000, 0x4B800000, 0x4E6E6B28, 0x501502F9, 0x5F000000,
        0x5F800000, FLT_MAX,
    )
    for target in delta_targets:
        add_delta(target)
        add_delta(target, scale_a=TWO, scale_b=THREE,
                  ax=ONE, bx=FOUR)

    # Raw b.y words either side of 180, 0 and -360, with a.y = 0.
    for by in (
        0x4333FFFD, 0x4333FFFE, 0x4333FFFF, DEG180, 0x43340001,
        0x43340002, 0x43340003, 0x43340004,
        0x80000002, 0x80000001, NEG_ZERO, ZERO, 0x00000001, 0x00000002,
        0x3A83126D, 0x3A83126F, 0x3DCCCCCD, 0x4335FFFD, 0x4335FFFE,
        0x4335FFFF, 0x43360000, 0xC3B3FFFE, 0xC3B3FFFF, NEG_DEG360,
        0xC3B40001, 0xC3B40002, 0xC3B40003, 0xC3B5FFFF, 0xC3B60000,
        0x7F7FFFFE, FLT_MAX, 0xFF7FFFFE, NEG_FLT_MAX,
    ):
        add(ZERO, ZERO, ZERO, by, ONE, ONE)
        add(ONE, TWO, 0x40C00000, by, TWO, FOUR)

    # Non-zero a.y so the subtraction's own rounding is exercised.
    for ay in (ONE, NEG_ONE, DEG180, NEG_DEG180, 0x447A0000,
               0x4E6E6B28, 0x501502F9, THIRD, 0x7E800000, 0xFE800000,
               0x5F000000, 0xDF000000):
        for target in (ZERO, ONE, DEG180, DEG360, NEG_DEG180,
                       NEG_DEG360, 0x4B000000, FLT_MAX):
            by = f2w(word_float(ay) + word_float(target) - 180.0)
            add(ZERO, ay, ZERO, by, ONE, ONE)

    # Association separators for (b.y - a.y) + 180, amplified by small
    # scale_b values so the rounding difference survives int16 conversion.
    for ay, by in (
        (DEG180, THIRD), (DEG180, 0x3EAAAAA8), (THIRD, TENTH),
        (0x42C80000, 0x4D84E990), (0x4E6E6B28, 0x4E6E6B28),
        (NEG_DEG180, 0x4F000000), (0x39D59764, 0x42C80000),
        (0x43340000, 0x3F000001), (0x43340001, 0x3EAAAAAB),
    ):
        for scale_b in (ONE, THREE, 0x40400000, HALF, TENTH,
                        THOUSANDTH, f2w(1e-5), f2w(2.0 ** -20)):
            add(ZERO, ay, ZERO, by, ONE, scale_b)
        add(ZERO, ay, TEN, by, THREE, ONE)

    # Divisor specials in both roles, on several asymmetric input pairs.
    scale_specials = (
        ZERO, NEG_ZERO, ONE, NEG_ONE, TWO, NEG_TWO, HALF, NEG_HALF,
        THREE, FOUR, TENTH, THIRD, HUNDRED, THOUSANDTH,
        FLT_MAX, NEG_FLT_MAX, FLT_MIN, NEG_FLT_MIN, TRUE_MIN,
        NEG_TRUE_MIN, MAX_SUBNORMAL, NEG_MAX_SUBNORMAL,
        TWO_POW_MINUS_32, TWO_POW_63, TWO_POW_31, NEG_TWO_POW_31,
        TWO_POW_31_PLUS, INF, NEG_INF, QNAN, NEG_QNAN, QNAN_PAYLOAD,
        NEG_QNAN_PAYLOAD, SNAN, NEG_SNAN,
    )
    input_pairs = (
        (ZERO, ZERO, TEN, DEG90),
        (ONE, TWO, FOUR, ZERO),
        (ZERO, ZERO, ZERO, ZERO),
        (ZERO, ZERO, NEG_DEG90, NEG_DEG90),
        (ZERO, ZERO, ZERO, DEG180),
        (ONE, TWO, FOUR, 0x41000000),
        (ZERO, ZERO, 0x40400000, ZERO),
        (ZERO, ZERO, ZERO, 0x43340000),
        (ZERO, DEG180, ZERO, THIRD),
        (ZERO, ZERO, ZERO, DEG360),
    )
    for ax, ay, bx, by in input_pairs:
        for scale in scale_specials:
            add(ax, ay, bx, by, scale, ONE)
            add(ax, ay, bx, by, ONE, scale)

    # Conversion and clamp boundaries in the y lane (dx / scale_a).
    clamp_values = (
        32765.0, 32766.0, 32766.5, 32767.0, 32767.5, 32768.0,
        32768.5, 32769.0, 65534.0, 65535.0, 65535.5, 65536.0,
        65536.5, 65537.0, 1.0e6, 2147483520.0, 2147483648.0,
        2147483904.0, 1.0e19,
        -32765.0, -32766.0, -32766.5, -32767.0, -32767.5,
        -32768.0, -32768.5, -32769.0, -65534.0, -65535.0,
        -65535.5, -65536.0, -65536.5, -65537.0, -1.0e6,
        -2147483520.0, -2147483648.0, -2147483904.0, -1.0e19,
    )
    for value in clamp_values:
        word = f2w(value)
        for scale_a in (ONE, TWO, HALF, THREE, NEG_ONE):
            add(ZERO, ZERO, word, ZERO, scale_a, ONE)
    for word in (INF, NEG_INF, QNAN, NEG_QNAN, QNAN_PAYLOAD,
                 NEG_QNAN_PAYLOAD, SNAN, NEG_SNAN):
        for scale_a in (ONE, TWO, HALF, NEG_ONE):
            add(ZERO, ZERO, word, ZERO, scale_a, ONE)
            add(ZERO, ZERO, ONE, ZERO, scale_a, word)

    # Conversion and clamp boundaries in the x lane (angle / scale_b).
    for scale_b in (
        180.0 / 32768.0, 180.0 / 32767.5, 180.0 / 32767.0,
        180.0 / 32766.5, 180.0 / 32766.0, 180.0 / 65536.0,
        -180.0 / 32768.0, -180.0 / 32767.5, -180.0 / 32766.5,
        1.0e-30, -1.0e-30, 1.0e-5,
    ):
        word = f2w(scale_b)
        add(ZERO, ZERO, ZERO, DEG180, ONE, word)   # x_value = 180 / scale_b
        add(ZERO, ZERO, ZERO, NEG_DEG90, ONE, word)  # x_value = -90 / scale_b
        add(ZERO, ZERO, ZERO, ZERO, ONE, word)       # x_value = 0
    for word in (INF, NEG_INF, QNAN, NEG_QNAN, QNAN_PAYLOAD,
                 NEG_QNAN_PAYLOAD, SNAN, NEG_SNAN):
        add(ZERO, ZERO, ZERO, DEG180, word, ONE)
        add(ZERO, ZERO, ZERO, DEG180, ONE, word)

    # Exact rounding ties in both lanes.
    for dx, scale_a in ((1, 2), (-1, 2), (3, 2), (-3, 2), (5, 2),
                        (-5, 2), (7, 2), (-7, 2), (9, 2), (-9, 2),
                        (32767, 2), (-32767, 2), (32767, 0.5),
                        (-32767, 0.5)):
        add(ZERO, ZERO, f2w(float(dx)), ZERO, f2w(float(scale_a)), ONE)
    for scale_b in (360.0, 120.0, 72.0, 40.0, 24.0, 12.0, 8.0):
        add(ZERO, ZERO, ZERO, DEG180, ONE, f2w(scale_b))
        add(ZERO, ZERO, ZERO, NEG_DEG90, ONE, f2w(-scale_b))

    # x-delta subtraction: signed zeros, cancellation and overflow.
    for ax in (ZERO, NEG_ZERO, ONE, NEG_ONE, FLT_MAX, NEG_FLT_MAX,
               QNAN, INF):
        for bx in (ZERO, NEG_ZERO, ONE, NEG_ONE, NEG_FLT_MAX, FLT_MAX,
                   NEG_QNAN, NEG_INF):
            add(ax, ZERO, bx, DEG180, ONE, ONE)
            add(ax, ZERO, bx, DEG180, TWO, THREE)

    # Deterministic pseudo-random rows over mixed pools.
    state = 0x9E3779B9

    def next_word() -> int:
        nonlocal state
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        return state

    common = (ZERO, NEG_ZERO, ONE, NEG_ONE, HALF, TWO, THREE, TEN,
              TENTH, THIRD, HUNDRED, THOUSANDTH, DEG90, NEG_DEG90,
              DEG180, NEG_DEG180, DEG360, NEG_DEG360, 0x3F800001,
              0x3F7FFFFF, 0x4B000001, 0x4B800001, 0x3E99999A,
              0x42C7FFFF)
    specials = (FLT_MAX, NEG_FLT_MAX, FLT_MIN, NEG_FLT_MIN, TRUE_MIN,
                NEG_TRUE_MIN, MAX_SUBNORMAL, INF, NEG_INF, QNAN,
                NEG_QNAN, QNAN_PAYLOAD, NEG_QNAN_PAYLOAD, SNAN,
                NEG_SNAN, TWO_POW_63, TWO_POW_MINUS_32, TWO_POW_31,
                NEG_TWO_POW_31, TWO_POW_31_PLUS)

    def finite_word() -> int:
        exponent = 1 + (next_word() & 0xFF) % 254
        return ((next_word() & 0x807FFFFF) | (exponent << 23)) & 0xFFFFFFFF

    while len(out) < 900:
        ay = finite_word()
        by = finite_word()
        ax = common[next_word() % len(common)]
        bx = common[next_word() % len(common)]
        if next_word() % 5 == 0:
            ax = specials[next_word() % len(specials)]
        if next_word() % 5 == 0:
            bx = specials[next_word() % len(specials)]
        pool = specials if next_word() % 4 == 0 else common
        scale_a = pool[next_word() % len(pool)]
        pool = specials if next_word() % 4 == 0 else common
        scale_b = pool[next_word() % len(pool)]
        add(ax, ay, bx, by, scale_a, scale_b)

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
        self.conversion_error_seen = False
        self.uc.hook_add(UC_HOOK_CODE, self._watch_fmodf,
                         begin=IMAGE_BASE + FMODF_RVA,
                         end=IMAGE_BASE + FMODF_RVA)
        for rva in SLOW_RVAS:
            self.uc.hook_add(UC_HOOK_CODE, self._watch_slow,
                             begin=IMAGE_BASE + rva,
                             end=IMAGE_BASE + rva)
        self.uc.hook_add(UC_HOOK_CODE, self._watch_conversion_error,
                         begin=IMAGE_BASE + CONV_ERROR_RVA,
                         end=IMAGE_BASE + CONV_ERROR_RVA)

    def _watch_fmodf(self, uc, address, size, user_data) -> None:
        self.fmodf_entered = True

    def _watch_slow(self, uc, address, size, user_data) -> None:
        self.slow = True
        uc.emu_stop()

    def _watch_conversion_error(self, uc, address, size, user_data) -> None:
        # 0x4E3690 reports errno through loader-only CRT state. Skip the call
        # and resume at the helper's real zero fall-through.
        self.conversion_error_seen = True
        uc.reg_write(UC_X86_REG_RIP, IMAGE_BASE + CONV_RESUME_RVA)

    def run(self, row: tuple[int, ...]):
        out_x_address = OUTPUT_BASE + OUT_X_OFFSET
        out_y_address = OUTPUT_BASE + OUT_Y_OFFSET
        address_a = INPUT_BASE + INPUT_A_OFFSET
        address_b = INPUT_BASE + INPUT_B_OFFSET
        payload_a = b"".join(struct.pack("<I", word) for word in row[0:2])
        payload_b = b"".join(struct.pack("<I", word) for word in row[2:4])

        self.uc.mem_write(OUTPUT_BASE, b"\xCD" * OUTPUT_SPAN)
        self.uc.mem_write(INPUT_BASE, b"\xCD" * INPUT_SPAN)
        self.uc.mem_write(address_a, payload_a)
        self.uc.mem_write(address_b, payload_b)

        self.uc.mem_write(STACK_BASE, b"\xCD" * STACK_SPAN)
        self.uc.mem_write(STACK_ENTRY, struct.pack("<Q", SENTINEL_BASE))
        self.uc.mem_write(STACK_ENTRY + 0x28,
                          struct.pack("<Q", out_x_address))
        self.uc.mem_write(STACK_ENTRY + 0x30,
                          struct.pack("<Q", out_y_address))
        for register, value_bits in GPR_CANARIES + XMM_CANARIES:
            self.uc.reg_write(register, value_bits)
        self.uc.reg_write(UC_X86_REG_RSP, STACK_ENTRY)
        self.uc.reg_write(UC_X86_REG_RCX, address_a)
        self.uc.reg_write(UC_X86_REG_RDX, address_b)
        self.uc.reg_write(UC_X86_REG_XMM2, row[4])
        self.uc.reg_write(UC_X86_REG_XMM3, row[5])
        self.uc.reg_write(UC_X86_REG_RAX, 0xA0A0A0A0A0A0A0A0)
        self.fmodf_entered = False
        self.slow = False
        self.conversion_error_seen = False

        self.uc.emu_start(IMAGE_BASE + BODY_RVA, SENTINEL_BASE,
                          count=1000000)

        assert not self.slow, "vector reached fmodf's slow helper"
        assert self.fmodf_entered, "fmodf was not entered"
        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert self.uc.reg_read(UC_X86_REG_RSP) == STACK_ENTRY + 8, "rsp"
        for register, value_bits in GPR_CANARIES + XMM_CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value_bits, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value_bits))

        for offset, register in FRAME_SLOTS:
            saved = bytes(self.uc.mem_read(STACK_ENTRY - offset, 16))
            expected = struct.pack(
                "<QQ", CANARY_MAP[register] & 0xFFFFFFFFFFFFFFFF,
                CANARY_MAP[register] >> 64)
            assert saved == expected, "frame slot " + hex(offset)
        assert self.uc.mem_read(STACK_ENTRY - 8, 8) == \
            struct.pack("<Q", CANARY_MAP[UC_X86_REG_RBX]), "saved rbx"

        below = bytes(self.uc.mem_read(
            STACK_ENTRY - STACK_GUARD_BOTTOM,
            STACK_GUARD_BOTTOM - STACK_GUARD_TOP))
        assert below == b"\xCD" * len(below), "stack guard below callees"
        assert self.uc.mem_read(STACK_ENTRY + 8, 0x20) == b"\xCD" * 0x20, \
            "caller shadow space"
        assert self.uc.mem_read(STACK_ENTRY + 0x28, 8) == \
            struct.pack("<Q", out_x_address), "out_x argument"
        assert self.uc.mem_read(STACK_ENTRY + 0x30, 8) == \
            struct.pack("<Q", out_y_address), "out_y argument"
        above = bytes(self.uc.mem_read(STACK_ENTRY + 0x38,
                                       STACK_GUARD_BOTTOM - 0x38))
        assert above == b"\xCD" * len(above), "stack guard above"

        for address, payload in ((address_a, payload_a),
                                 (address_b, payload_b)):
            actual = bytes(self.uc.mem_read(address, INPUT_STRIDE))
            assert actual == payload + b"\xCD" * (INPUT_STRIDE - 8), \
                "input buffer"

        assert self.uc.mem_read(OUTPUT_BASE, OUT_X_OFFSET) == \
            b"\xCD" * OUT_X_OFFSET, "output guard before"
        assert self.uc.mem_read(out_x_address + OUTPUT_SIZE,
                                OUT_Y_OFFSET - OUT_X_OFFSET
                                - OUTPUT_SIZE) == b"\xCD" * \
            (OUT_Y_OFFSET - OUT_X_OFFSET - OUTPUT_SIZE), "output gap"
        after = bytes(self.uc.mem_read(out_y_address + OUTPUT_SIZE,
                                       OUTPUT_SPAN - OUT_Y_OFFSET
                                       - OUTPUT_SIZE))
        assert after == b"\xCD" * len(after), "output guard after"

        out_x = struct.unpack("<H", self.uc.mem_read(out_x_address, 2))[0]
        out_y = struct.unpack("<H", self.uc.mem_read(out_y_address, 2))[0]

        assert self.uc.reg_read(UC_X86_REG_RAX) == out_y_address, \
            "returned out_y"
        assert self.uc.reg_read(UC_X86_REG_RCX) == out_x_address, \
            "rcx out_x"
        assert self.uc.reg_read(UC_X86_REG_RDX) == \
            0xFFFF0000 | out_x, "rdx sign-extended out_x"
        assert self.uc.reg_read(UC_X86_REG_R8) == \
            0xFFFF0000 | out_y, "r8 sign-extended out_y"

        scale_a = word_float(row[4])
        dx = f32(word_float(row[2]) - word_float(row[0]))
        y_value = f32(dx / scale_a) if scale_a != 0.0 else 0.0
        expected_r9 = min(convert_to_long(y_value), 32767)
        r9 = self.uc.reg_read(UC_X86_REG_R9)
        assert r9 == (expected_r9 & 0xFFFFFFFF), (
            "r9 raw second conversion: " + hex(r9) + " != "
            + hex(expected_r9 & 0xFFFFFFFF))

        angle_word = delta_y_word(row[1], row[3])
        dy = word_float(angle_word)
        angle = f32(math.fmod(dy, 360.0))
        if angle < 0.0:
            angle = f32(angle + 360.0)
        x_value = 0.0
        scale_b = word_float(row[5])
        if scale_b != 0.0:
            x_value = f32(-f32(angle - 180.0) / scale_b)
        expected_error = conversion_error(x_value) or \
            conversion_error(y_value)
        assert self.conversion_error_seen == expected_error, (
            "conversion error branch: " + str(self.conversion_error_seen)
            + " != " + str(expected_error))

        return out_x, out_y


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for name, rva, size, expected in (
        ("body", BODY_RVA, BODY_SIZE, BODY_SHA256),
        ("fmodf", FMODF_RVA, FMODF_SIZE, FMODF_SHA256),
        ("lrintf", LIRNTH_RVA, LIRNTH_SIZE, LIRNTH_SHA256),
        ("roundf", ROUNDF_RVA, ROUNDF_SIZE, ROUNDF_SHA256),
        ("fdtest", FDTEST_RVA, FDTEST_SIZE, FDTEST_SHA256),
    ):
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("%s hash mismatch at 0x%X" % (name, rva))
    assert image[CONST_180_RVA:CONST_180_RVA + 4] == b"\x00\x00\x34\x43"
    assert image[CONST_360_RVA:CONST_360_RVA + 4] == b"\x00\x00\xb4\x43"
    assert image[SIGN_MASK_RVA:SIGN_MASK_RVA + 16] == \
        b"\x00\x00\x00\x80" * 4

    header = [
        "# payload quantized scaled-delta leaf at 0x2F4450; two int16 outputs",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x2F4450 leaf 256 body_sha256 " + BODY_SHA256,
        "# 0x567440 fmodf 856 body_sha256 " + FMODF_SHA256,
        "# 0x4D32C0 convert 100 body_sha256 " + LIRNTH_SHA256,
        "# 0x4D3330 roundf 68 body_sha256 " + ROUNDF_SHA256,
        "# 0x4E23B0 classify 61 body_sha256 " + FDTEST_SHA256,
        "# constants 0x683650=43340000 (180.0), 0x6836A0=43B40000 (360.0),"
        " 0x684080=80000000 x4 (sign flip)",
        "# args: a.xy b.xy scale_a(xmm2) scale_b(xmm3)"
        " out_x([entry+0x28]) out_y([entry+0x30]); returns out_y",
        "# finite delta_y only; non-finite first arguments take the recorded"
        " fmodf slow helpers",
        "# convert: roundf then range-checked cvttss2si; NaN/inf/out-of-range"
        " -> 0 after errno leaf 0x4E3690, which is skipped because it touches"
        " loader-only CRT state",
        "# columns: a.xy b.xy scale_a scale_b | out_x out_y rax_is_out_y",
    ]

    oracle = Oracle(image)
    rows = []
    outputs = {}
    for row in cases():
        values = oracle.run(row)
        outputs[row] = values
        rows.append(" ".join("%08x" % word for word in row) + " | "
                    + "%04x %04x 1" % values)

    anchors = {
        # a.xy b.xy scale_a scale_b -> (out_x, out_y)
        (ZERO, ZERO, ZERO, ZERO, ONE, ONE): (0x0000, 0x0000),
        (ZERO, ZERO, ZERO, DEG180, ONE, ONE): (0x00B4, 0x0000),
        (ZERO, ZERO, ZERO, NEG_DEG180, ONE, ONE): (0x00B4, 0x0000),
        (ZERO, ZERO, ZERO, NEG_DEG90, ONE, ONE): (0x005A, 0x0000),
        (ZERO, ZERO, ZERO, DEG270, ONE, ONE): (0x005A, 0x0000),
        (ZERO, ZERO, ZERO, DEG90, ONE, ONE): (0xFFA6, 0x0000),
        (ZERO, ZERO, 0x40400000, ZERO, TWO, ONE): (0x0000, 0x0002),
        (ZERO, ZERO, 0x40A00000, ZERO, TWO, ONE): (0x0000, 0x0003),
        (ZERO, ZERO, 0xBF800000, ZERO, TWO, ONE): (0x0000, 0xFFFF),
        (ZERO, ZERO, 0x4F000000, ZERO, ONE, ONE): (0x0000, 0x8000),
        (ZERO, ZERO, ZERO, DEG180, ONE, ZERO): (0x0000, 0x0000),
        (ZERO, ZERO, TEN, ZERO, ZERO, ONE): (0x0000, 0x0000),
    }
    for key, expected in anchors.items():
        assert outputs[key] == expected, (
            "anchor %s: got %s want %s" % (key, outputs[key], expected))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("p2_2f4450 fixture drift")
        print("p2_2f4450 oracle verified: %d vectors" % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
