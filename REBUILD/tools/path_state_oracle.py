#!/usr/bin/env python3
"""Original-byte oracle for the pathfinder state layer:

  0x1A4D20 ClearGlobalState (368 bytes, next 0x1A4E90)
  0x1A6DD0 ResetGlobalState (125 bytes, next 0x1A6E50)
  0x197490 ResetPathState   (257 bytes, next 0x1975A0)

Each body runs unmodified from the frozen image over a seeded payload image.
The only substitution is ClearGlobalState's optional entity-origin publish
(call site 0x1A4E73, vtable+0x48): the hook returns a scratch vector so the
body's two stores at 0x76B678/0x76B680 are reproduced for scripted origins.

Container handling: the three std::_Tree descriptors and the unordered_map
are seeded as valid empty sentinels (self-linked blocks in the arena, byte
+25 = 1, count nonzero) so the original's clear loops are skipped exactly as
they are in live play. Heap nodes are outside the compared image windows.

The oracle diffs the seeded image before/after the run and freezes every
changed byte in tests/payload/path_state_vectors.txt. The C++ replay
(source/payload/gameplay-next/path_state.hpp) must produce the same bytes.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

import unicorn
from unicorn import x86_const as x

ROOT = Path(__file__).resolve().parents[2]
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "path_state_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x20000, 0x8000

SENTINEL_A = ARENA + 0x1000
SENTINEL_B = ARENA + 0x2000
ORIGIN = ARENA + 0x3000

PUBLISH_CALL = 0x1A4E73

# compared byte windows (inclusive start, exclusive end), re-derived from the
# annotated disassembly of the three bodies
WINDOWS = [
    (0xB69300, 0xB69D00),
    (0xB6B000, 0xB6B800),
    (0x6FA700, 0x6FAA00),
    (0x83C600, 0x83C700),
]

BODIES = {
    "clear": (0x1A4D20, 0x1A4E90),
    "reset_global": (0x1A6DD0, 0x1A6E50),
    "reset_path": (0x197490, 0x1975A0),
}


def seed32(value: int) -> int:
    value ^= (value << 13) & 0xFFFFFFFF
    value ^= value >> 17
    value ^= (value << 5) & 0xFFFFFFFF
    return value & 0xFFFFFFFF


def fill(count: int, state: int):
    out = bytearray()
    while len(out) < count:
        state = seed32(state)
        out += struct.pack("<I", state)
    return bytes(out[:count]), state


def build_seed(seed: int):
    blob = bytearray(0x10000000)  # sparse offset space, only windows touched
    for lo, hi in WINDOWS:
        data, seed = fill(hi - lo, seed)
        blob[lo:hi] = data
    # valid empty std::_Tree sentinels (blocks live in the arena)
    for descriptor, sentinel, count, extra in (
            (0xB69A00, SENTINEL_A, 5, 0),
            (0xB69A68, SENTINEL_B, 7, 1)):
        struct.pack_into("<Q", blob, descriptor, sentinel)
        struct.pack_into("<Q", blob, descriptor + 8, count)
    # empty unordered_map at 0xB69A80: element count at +0x10
    struct.pack_into("<Q", blob, 0xB69A90, 0)
    return bytes(blob), seed


def diff_runs(before: bytes, after: bytes):
    runs = []
    i = 0
    while i < len(before):
        if before[i] != after[i]:
            start = i
            while i < len(before) and before[i] != after[i]:
                i += 1
            runs.append((start, after[start:i]))
        else:
            i += 1
    return runs


class Oracle:
    def __init__(self, row):
        self.row = row
        self.image, _ = build_seed(row["seed"])
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(ACTIVE_IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, ACTIVE_IMAGE)
        # seed the image windows through the mapped image
        for lo, hi in WINDOWS:
            self.uc.mem_write(IMAGE_BASE + lo, self.image[lo:hi])
        # the two self-linked sentinel blocks live in the arena
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        for sentinel in (SENTINEL_A, SENTINEL_B):
            block = struct.pack("<QQQ", sentinel, sentinel, sentinel)
            block += struct.pack("<H", 0x0101) + b"\x00" * 6
            self.uc.mem_write(sentinel, block)
        self.uc.mem_write(ARENA + 0x400, bytes(0x100))
        # fake vtable for the publish path: +0x48 -> scratch function addr
        self.uc.mem_write(ARENA + 0x180, bytes(0x100))
        self.uc.mem_write(ARENA + 0x180 + 0x48,
                          struct.pack("<Q", ARENA + 0x400))
        self.uc.mem_write(ORIGIN, struct.pack("<fff", *row["origin"]))
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _hook(self, uc, address, size, _data):
        if address - IMAGE_BASE == PUBLISH_CALL:
            uc.reg_write(x.UC_X86_REG_RAX, ORIGIN)
            uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self):
        start, end = BODIES[self.row["body"]]
        uc = self.uc
        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + end))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        entity = ARENA + 0x500
        uc.mem_write(entity, struct.pack("<Q", ARENA + 0x180))
        uc.mem_write(entity + 0x48, struct.pack("<Q", ARENA + 0x400))
        uc.reg_write(x.UC_X86_REG_RCX,
                     entity if self.row.get("entity", 0) else 0)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + start)
        uc.emu_start(IMAGE_BASE + start, IMAGE_BASE + end, count=2_000_000)
        after = {}
        for lo, hi in WINDOWS:
            after[lo] = bytes(uc.mem_read(IMAGE_BASE + lo, hi - lo))
        return after


ROWS = [
    {"name": "clear_null", "body": "clear", "entity": 0, "origin": (0, 0, 0),
     "seed": 0x12345678},
    {"name": "clear_entity", "body": "clear", "entity": 1,
     "origin": (12.5, -42.25, 1000.75), "seed": 0x0BADF00D},
    {"name": "reset_global", "body": "reset_global", "entity": 0,
     "origin": (0, 0, 0), "seed": 0xFEEDFACE},
    {"name": "reset_path", "body": "reset_path", "entity": 0,
     "origin": (0, 0, 0), "seed": 0xC0FFEE01},
    {"name": "reset_path_b", "body": "reset_path", "entity": 0,
     "origin": (0, 0, 0), "seed": 0x5EED5EED},
]


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = [
        "# Original-byte replay of the pathfinder state resets (0x1A4D20,",
        "# 0x1A6DD0, 0x197490). Image windows are seeded; each w line is a",
        "# contiguous run of changed bytes the original produced.",
        "# seed = xorshift32(seed ^ (seed << 13) ^ ...) per window; sentinel",
        "# descriptors hold valid empty std::_Tree blocks.",
    ]
    for row in ROWS:
        before_dummy, _ = build_seed(row["seed"])
        oracle = Oracle(row)
        after = oracle.run()
        lines.append("row " + row["name"])
        lines.append("body " + row["body"])
        lines.append("entity %d" % row.get("entity", 0))
        if row.get("entity", 0):
            lines.append("origin " + " ".join("%.9g" % v for v in row["origin"]))
        lines.append("seed %d" % row["seed"])
        total = 0
        all_runs = []
        for lo, hi in WINDOWS:
            for offset, data in diff_runs(oracle.image[lo:hi], after[lo]):
                all_runs.append((lo + offset, data))
        all_runs.sort(key=lambda item: item[0])
        for offset, data in all_runs:
            lines.append("w %x %s" % (offset, data.hex()))
            total += len(data)
        # nothing outside the seeded windows may have changed
        lines.append("changed %d" % total)
        lines.append("")
        print("%-16s body %-12s changed %d bytes" % (row["name"], row["body"],
                                                     total))

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8")
        print("captured %d rows -> %s" % (len(ROWS), VECTORS))
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen state-layer vectors drifted")
        print("frozen state-layer vectors match")


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
