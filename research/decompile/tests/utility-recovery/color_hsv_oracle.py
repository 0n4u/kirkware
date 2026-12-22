#!/usr/bin/env python3
"""Replay the HSV/colour pair and freeze its behaviour.

  * 0x1C72D0  HsvToRgb   h,s,v -> r,g,b   (415 bytes)
  * 0x1D440   HueToRgba  a*b   -> RGBA     (109 bytes, calls 0x1C72D0)

The whole image is mapped at 0x10000000. Nothing is hooked on the finite
domain: the real fmodf at 0x567440 executes, and so does the real 0x1C72D0
when 0x1D440 is replayed. Two code hooks on fmodf's slow-path helpers
(0x4E0570, 0x4E06D0) abort a vector rather than letting it wander into
unrelated CRT code, so the fixture's domain is explicit.

For 0x1C72D0 the outputs are placed exactly where the body reads them:
R9 for red, [rsp+0x28] for green, [rsp+0x30] for blue. The three leading
integer slots (RCX, RDX, R8) are never read and are filled with canaries.
The body's write order is probed through five pointer-alias arrangements,
including the grey path's blue/green/red order, which differs from the
sextant paths' red/green/blue order.

Every vector also asserts: no write outside the designated output words, the
nonvolatile GPRs and XMM6-XMM8 keep their canaries, and RSP is balanced.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

from unicorn import (Uc, UC_ARCH_X86, UC_MODE_64, UC_PROT_ALL, UC_PROT_EXEC,
                     UC_PROT_READ, UC_HOOK_CODE)
from unicorn.x86_const import (UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_R12,
                               UC_X86_REG_R13, UC_X86_REG_R14,
                               UC_X86_REG_R15, UC_X86_REG_RAX,
                               UC_X86_REG_RBP, UC_X86_REG_RBX,
                               UC_X86_REG_RCX, UC_X86_REG_RDI,
                               UC_X86_REG_RDX, UC_X86_REG_RIP,
                               UC_X86_REG_RSI, UC_X86_REG_RSP,
                               UC_X86_REG_XMM0, UC_X86_REG_XMM1,
                               UC_X86_REG_XMM2, UC_X86_REG_XMM3,
                               UC_X86_REG_XMM6, UC_X86_REG_XMM7,
                               UC_X86_REG_XMM8)

ROOT = Path(__file__).resolve().parents[2]
IMAGE = ROOT / "payload/active-image-b1.bin"
IMAGE_SHA256 = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
FIXTURE = Path(__file__).with_name("color_hsv_vectors.txt")

IMAGE_BASE = 0x10000000
IMAGE_SPAN = 0x1162000
STACK_BASE = 0x70000000
SENTINEL_BASE = 0x7F000000
OUT_BASE = 0x60000000

HSV_RVA = 0x1C72D0
RGB_RVA = 0x1D440
HSV_SIZE = 415
RGB_SIZE = 109
HSV_SHA256 = "ec335a21880c56a2a922808c77dd8aa5ac977c14fa5b36fdf52d34f8604f34f2"
RGB_SHA256 = "6e2656562d3189699e25710730d7a72b4d6839ef99683a91b51885fba706c8b7"
TABLE_RVA = 0x1C7470
TABLE_SIZE = 24
TABLE_SHA256 = "e00b89bff1e5bbf5b66fd347156c71803016e92feea14fdc2074b5580991ab97"
SLOW_RVAS = (0x4E0570, 0x4E06D0)

RED = OUT_BASE + 0x100
GREEN = OUT_BASE + 0x200
BLUE = OUT_BASE + 0x300
RGBA = OUT_BASE + 0x100
PAGE = 0x1000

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
)


def f32(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def bits_to_float(bits: int) -> float:
    return struct.unpack("<f", struct.pack("<I", bits))[0]


def boundary_hues() -> list[int]:
    """Every float around each sextant boundary k/6, both signs."""
    out: list[int] = []
    for k in range(7):
        base = f32(k / 6.0)
        around = [base, (base + 1) & 0xFFFFFFFF]
        around.append(0x80000001 if base == 0 else (base - 1) & 0xFFFFFFFF)
        for value in around:
            out.append(value)
            out.append(value ^ 0x80000000)
    seen: set[int] = set()
    unique = []
    for value in out:
        if value not in seen:
            seen.add(value)
            unique.append(value)
    return unique


CURATED = (
    (0.0, 1.0, 1.0), (0.0, 0.0, 0.0), (0.0, 0.5, 2.0), (0.0, -1.0, 1.0),
    (0.0, 2.0, 0.5), (0.25, 1.0, 1.0), (0.25, 0.5, 2.0), (0.25, 0.0, 0.5),
    (0.25, -1.0, 1.0), (0.5, 1.0, 1.0), (2.0 / 3.0, 1.0, 1.0),
    (0.75, 1.0, 1.0), (5.0 / 6.0, 1.0, 1.0), (1.0, 1.0, 1.0),
    (1.5, 1.0, 1.0), (2.5, 1.0, 1.0), (-0.5, 1.0, 1.0),
    (-1.5, 1.0, 1.0), (7.25, 1.0, 1.0), (-7.25, 1.0, 1.0),
    (1e6, 1.0, 1.0), (-1e6, 1.0, 1.0), (0.25, 1e-8, 1.0),
    (0.25, 1e8, 1.0), (0.25, 1.0, 1e-8), (0.25, 1.0, 1e8),
    (0.25, 1.0, -1.0), (0.25, 1.0, 0.0), (0.25, 1.0, -0.0),
    (0.1, 0.3, 0.7), (0.9, 0.9, 0.9), (1e-45, 1.0, 1.0),
    (-1e-45, 1.0, 1.0),
)

PAIRS = ((1.0, 1.0), (0.5, 2.0), (2.0, 0.5), (-1.0, 1.0))

# alias: 0 none, 1 red==green, 2 green==blue, 3 red==blue, 4 all three.
ALIAS_CASES = (
    (0.25, 1.0, 1.0, 1), (0.25, 1.0, 1.0, 2), (0.25, 1.0, 1.0, 3),
    (0.25, 1.0, 1.0, 4), (0.25, 0.0, 0.5, 1), (0.25, 0.0, 0.5, 2),
    (0.25, 0.0, 0.5, 3), (0.25, 0.0, 0.5, 4), (0.75, 1.0, 1.0, 4),
)

RGBA_SCALES = (1.0, -1.0, 0.0, -0.0, 2.0, 0.5, 1e6, 0.1)


def hsv_cases() -> list[tuple[int, int, int, int]]:
    cases: list[tuple[int, int, int, int]] = []
    for hue in boundary_hues():
        for s, v in PAIRS[:3]:
            cases.append((hue, f32(s), f32(v), 0))
    for h, s, v in CURATED:
        cases.append((f32(h), f32(s), f32(v), 0))
    state = 0x12345678
    for _ in range(96):
        state = (1664525 * state + 1013904223) & 0xFFFFFFFF
        hue = f32((state / 4294967296.0) * 8.0 - 4.0)
        for s, v in PAIRS:
            cases.append((hue, f32(s), f32(v), 0))
    for h, s, v, alias in ALIAS_CASES:
        cases.append((f32(h), f32(s), f32(v), alias))
    seen: set[tuple[int, int, int, int]] = set()
    unique = []
    for case in cases:
        if case not in seen:
            seen.add(case)
            unique.append(case)
    return unique


def rgba_cases() -> list[tuple[int, int, int, int]]:
    hues = boundary_hues()
    curated = [f32(h) for h, _, _ in CURATED]
    seen: set[int] = set()
    values = []
    for hue in hues + curated:
        if hue not in seen:
            seen.add(hue)
            values.append(hue)
    cases = []
    for scale in RGBA_SCALES:
        for hue in values:
            cases.append((f32(scale), hue, 0, 0))
    return cases


def pointers(alias: int) -> tuple[int, int, int]:
    if alias == 0:
        return RED, GREEN, BLUE
    if alias == 1:
        return RED, RED, BLUE
    if alias == 2:
        return RED, GREEN, GREEN
    if alias == 3:
        return BLUE, GREEN, BLUE
    if alias == 4:
        return RED, RED, RED
    raise ValueError(alias)


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, IMAGE_SPAN, UC_PROT_READ | UC_PROT_EXEC)
        self.uc.mem_write(IMAGE_BASE, image[:IMAGE_SPAN])
        self.uc.mem_map(STACK_BASE, 0x10000, UC_PROT_ALL)
        self.uc.mem_map(SENTINEL_BASE, 0x1000, UC_PROT_ALL)
        self.uc.mem_map(OUT_BASE, 0x10000, UC_PROT_ALL)
        self.slow = False
        for rva in SLOW_RVAS:
            self.uc.hook_add(UC_HOOK_CODE, self._slow_path,
                             begin=IMAGE_BASE + rva, end=IMAGE_BASE + rva)

    def _slow_path(self, uc, address, size, user_data) -> None:
        self.slow = True
        uc.emu_stop()

    def _begin(self, stack_pointer: int) -> None:
        for register, value in CANARIES:
            self.uc.reg_write(register, value)
        self.uc.mem_write(stack_pointer, struct.pack("<Q", SENTINEL_BASE))
        for offset in (0x08, 0x10, 0x18, 0x20):
            self.uc.mem_write(stack_pointer + offset,
                              b"\xde\xad\xbe\xef\xde\xad\xbe\xef")
        self.uc.mem_write(OUT_BASE, bytes([0xCD]) * PAGE)
        self.slow = False

    def _end(self, stack_pointer: int, allowed: set[int],
             before: bytes, words: tuple[int, ...]) -> None:
        assert not self.slow, "vector reached fmodf's slow helper"
        assert self.uc.reg_read(UC_X86_REG_RIP) == SENTINEL_BASE, "sentinel"
        assert self.uc.reg_read(UC_X86_REG_RSP) == stack_pointer + 8, "rsp"
        after = bytes(self.uc.mem_read(OUT_BASE, PAGE))
        changed = {index for index, (a, b) in enumerate(zip(before, after))
                   if a != b}
        assert changed <= allowed, (
            "write outside outputs: " + hex(min(changed - allowed)))
        for word in set(words):
            assert bytes(self.uc.mem_read(word, 4)) != b"\xcd\xcd\xcd\xcd", (
                "output word not written: " + hex(word))
        for register, value in CANARIES:
            actual = self.uc.reg_read(register)
            assert actual == value, (
                "canary " + hex(register) + ": " + hex(actual) + " != "
                + hex(value))

    def run_hsv(self, h: int, s: int, v: int, alias: int):
        red, green, blue = pointers(alias)
        stack_pointer = STACK_BASE + 0x8000
        self._begin(stack_pointer)
        before = bytes(self.uc.mem_read(OUT_BASE, PAGE))
        self.uc.mem_write(stack_pointer + 0x28, struct.pack("<Q", green))
        self.uc.mem_write(stack_pointer + 0x30, struct.pack("<Q", blue))
        self.uc.reg_write(UC_X86_REG_R9, red)
        self.uc.reg_write(UC_X86_REG_RCX, 0xCCCCCCCCCCCCCCCC)
        self.uc.reg_write(UC_X86_REG_RDX, 0xDDDDDDDDDDDDDDDD)
        self.uc.reg_write(UC_X86_REG_R8, 0xEEEEEEEEEEEEEEEE)
        self.uc.reg_write(UC_X86_REG_XMM0, h)
        self.uc.reg_write(UC_X86_REG_XMM1, s)
        self.uc.reg_write(UC_X86_REG_XMM2, v)
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(IMAGE_BASE + HSV_RVA, SENTINEL_BASE, count=2000000)

        allowed = set()
        for base in {red, green, blue}:
            allowed.update(range(base - OUT_BASE, base - OUT_BASE + 4))
        self._end(stack_pointer, allowed, before, (red, green, blue))
        return (
            struct.unpack("<I", self.uc.mem_read(red, 4))[0],
            struct.unpack("<I", self.uc.mem_read(green, 4))[0],
            struct.unpack("<I", self.uc.mem_read(blue, 4))[0],
        )

    def run_rgba(self, a: int, b: int):
        stack_pointer = STACK_BASE + 0x8000
        self._begin(stack_pointer)
        before = bytes(self.uc.mem_read(OUT_BASE, PAGE))
        self.uc.reg_write(UC_X86_REG_RDX, RGBA)
        self.uc.reg_write(UC_X86_REG_RCX, 0xCCCCCCCCCCCCCCCC)
        self.uc.reg_write(UC_X86_REG_XMM2, a)
        self.uc.reg_write(UC_X86_REG_XMM3, b)
        self.uc.reg_write(UC_X86_REG_RSP, stack_pointer)
        self.uc.emu_start(IMAGE_BASE + RGB_RVA, SENTINEL_BASE, count=2000000)

        allowed = set(range(RGBA - OUT_BASE, RGBA - OUT_BASE + 16))
        self._end(stack_pointer, allowed, before, (RGBA,))
        assert self.uc.reg_read(UC_X86_REG_RAX) == RGBA, "returned pointer"
        return tuple(struct.unpack("<I", self.uc.mem_read(RGBA + 4 * i, 4))[0]
                     for i in range(4))


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--check", action="store_true")
    arguments = parser.parse_args()

    image = IMAGE.read_bytes()
    if hashlib.sha256(image).hexdigest() != IMAGE_SHA256:
        raise SystemExit("image hash mismatch")
    for rva, size, expected in ((HSV_RVA, HSV_SIZE, HSV_SHA256),
                               (RGB_RVA, RGB_SIZE, RGB_SHA256),
                               (TABLE_RVA, TABLE_SIZE, TABLE_SHA256)):
        actual = hashlib.sha256(image[rva:rva + size]).hexdigest()
        if actual != expected:
            raise SystemExit("body hash mismatch at 0x%X" % rva)

    header = [
        "# payload HSV/colour pair; real fmodf 0x567440 executed, not hooked",
        "# image_sha256 " + IMAGE_SHA256,
        "# 0x1C72D0 HsvToRgb 415 body_sha256 " + HSV_SHA256,
        "# 0x1D440 HueToRgba 109 body_sha256 " + RGB_SHA256,
        "# jump table 0x1C7470 24 body_sha256 " + TABLE_SHA256,
        "# columns: rva in0 in1 in2 | out0 out1 out2 out3",
        "# 0x1C72D0: in = h,s,v,alias; out = r,g,b (alias 0..4, see oracle)",
        "# 0x1D440: in = scale,hue,unused,0; out = RGBA",
    ]

    rows = []
    oracle = Oracle(image)
    for h, s, v, alias in hsv_cases():
        r, g, b = oracle.run_hsv(h, s, v, alias)
        rows.append("0x1c72d0 %08x %08x %08x %08x | %08x %08x %08x --------"
                    % (h, s, v, alias, r, g, b))
    for a, b, unused, _ in rgba_cases():
        r, g, bl, al = oracle.run_rgba(a, b)
        rows.append("0x1d440 %08x %08x %08x %08x | %08x %08x %08x %08x"
                    % (a, b, unused, 0, r, g, bl, al))

    text = "\n".join(header + rows) + "\n"
    if arguments.check:
        if not FIXTURE.is_file():
            raise SystemExit("missing " + str(FIXTURE))
        if FIXTURE.read_text(encoding="utf-8") != text:
            raise SystemExit("HSV/colour fixture drift")
        print("HSV/colour oracle verified: %d vectors over 2 functions"
              % len(rows))
        return 0

    FIXTURE.write_text(text, encoding="utf-8")
    print("wrote %s: %d vectors over 2 functions" % (FIXTURE.name, len(rows)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
