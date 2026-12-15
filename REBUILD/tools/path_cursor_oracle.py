#!/usr/bin/env python3
"""Original-byte oracle for the path cursor walker at payload RVA 0x192AB0
(430 bytes, next body 0x192C60).

The body runs unmodified over a seeded node vector:

  0xB6B590/0xB6B598  begin/end of the 416-byte node array (arena pointer)
  0xB6A2F8           cursor
  0xB6B758           max cursor
  0xB6B740           pointer to the 32-bit visit bitmap
  0xB6942B           "advance armed" byte
  0xB6967B           "path active" byte

Every row scripts the nodes (type, id at +0x14C, next at +0x110), the bitmap,
the cursor and the two flags. The oracle captures the return byte and the
resulting cursor/flags, then freezes them in
tests/payload/path_cursor_vectors.txt. The C++ replay
(source/payload/gameplay-next/path_cursor.hpp) must reproduce all of it.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "path_cursor_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x192AB0, 0x192C60

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x10000, 0x8000

NODES = ARENA + 0x1000
MASK = ARENA + 0x8000

CURSOR_RVA = 0xB6A2F8
BEGIN_RVA = 0xB6B590
END_RVA = 0xB6B598
MAX_RVA = 0xB6B758
MASK_RVA = 0xB6B740
FLAG_ADV_RVA = 0xB6942B
FLAG_ACT_RVA = 0xB6967B

STRIDE = 416
OFF_TYPE = 0
OFF_NEXT = 0x110
OFF_ID = 0x14C


def row(name, cursor, max_cursor, flag_adv, flag_act, mask_words, nodes,
        note=""):
    return {"name": name, "cursor": cursor, "max": max_cursor,
            "flag_adv": flag_adv, "flag_act": flag_act,
            "mask": mask_words, "nodes": nodes, "note": note}


ROWS = [
    row("jump_forward", 0, 8, 1, 1, [0],
        [(1, -1, 2), (1, 0, 0), (1, -1, 0), (1, -1, 0)]),
    row("jump_skips_ids", 0, 8, 1, 1, [0],
        [(1, 0, 1), (1, 5, 0), (1, -1, 0), (1, -1, 0)]),
    row("jump_lands_on_count", 0, 8, 1, 1, [0],
        [(1, 0, 1), (1, 7, 0), (1, 9, 0)]),
    row("jump_next_oob", 0, 0, 1, 1, [0],
        [(1, -1, 99), (1, -1, 0)]),
    row("type12_no_jump", 0, 0, 1, 1, [0],
        [(12, -1, 2), (1, -1, 0), (1, -1, 0)]),
    row("type26_jump", 0, 8, 1, 1, [0],
        [(26, -1, 3), (1, 5, 0), (1, 6, 0), (1, -1, 0)]),
    row("type11_no_jump", 0, 0, 1, 1, [0],
        [(11, -1, 2), (1, -1, 0), (1, -1, 0)]),
    row("type29_jump", 0, 8, 1, 1, [0],
        [(29, -1, 2), (1, 0, 0), (1, -1, 0)]),
    row("type28_no_jump", 0, 0, 1, 1, [0],
        [(28, -1, 2), (1, -1, 0), (1, -1, 0)]),
    row("type_negative_jump", 0, 8, 1, 1, [0],
        [(-5, -1, 2), (1, 0, 0), (1, -1, 0)]),
    row("cursor_negative", -1, 0, 1, 1, [0],
        [(1, 0, 0), (1, -1, 0), (1, -1, 0)]),
    row("cursor_at_count", 3, 8, 1, 1, [0],
        [(1, -1, 0), (1, -1, 0), (1, -1, 0)]),
    row("cursor_past_max", 1, 0, 1, 1, [0],
        [(12, -1, 0), (12, 0, 0), (12, -1, 0)]),
    row("bit_set", 1, 8, 1, 1, [0b10],
        [(12, -1, 0), (12, 0, 0), (12, -1, 0)]),
    row("bit_set_last_node", 2, 8, 1, 1, [0b100],
        [(12, -1, 0), (12, -1, 0), (12, 0, 0)]),
    row("bit_clear_flag_set", 1, 8, 1, 1, [0],
        [(12, -1, 0), (12, 0, 0), (12, -1, 0)]),
    row("bit_clear_flag_clear", 1, 8, 0, 1, [0],
        [(12, -1, 0), (12, 0, 0), (12, -1, 0)]),
    row("bit_clear_last_node", 2, 8, 1, 1, [0],
        [(12, -1, 0), (12, -1, 0), (12, 0, 0)]),
    row("id_zero_skips", 0, 8, 1, 1, [0],
        [(12, -1, 0), (12, 0, 0), (12, -1, 0)]),
    row("max_equals_cursor", 2, 2, 1, 1, [0],
        [(12, 0, 0), (12, 0, 0), (12, 0, 0), (12, -1, 0)]),
    row("count_zero", 0, 0, 1, 1, [0], []),
    row("mask_word_one", 33, 64, 1, 1, [0, 0b10],
        [(12, -1, 0)] * 40),
    row("jump_priority_over_max", 2, 0, 0, 1, [0],
        [(1, 0, 0), (1, 0, 0), (1, 0, 9), (1, -1, 0)]),
]


class Oracle:
    def __init__(self, spec):
        self.spec = spec
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(ACTIVE_IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, ACTIVE_IMAGE)
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.uc.mem_write(NODES, bytes(STRIDE * max(1, len(spec["nodes"]))))
        for i, (node_type, node_id, node_next) in enumerate(spec["nodes"]):
            base = NODES + i * STRIDE
            self.uc.mem_write(base + OFF_TYPE, struct.pack("<i", node_type))
            self.uc.mem_write(base + OFF_NEXT, struct.pack("<i", node_next))
            self.uc.mem_write(base + OFF_ID, struct.pack("<i", node_id))
        words = bytes(8 * max(1, len(spec["mask"]) + 1))
        for i, value in enumerate(spec["mask"]):
            words = words[:4 * i] + struct.pack("<I", value) + words[4 * i + 4:]
        self.uc.mem_write(MASK, words)
        self.uc.mem_write(IMAGE_BASE + CURSOR_RVA,
                          struct.pack("<i", spec["cursor"]))
        self.uc.mem_write(IMAGE_BASE + BEGIN_RVA,
                          struct.pack("<Q", NODES))
        self.uc.mem_write(IMAGE_BASE + END_RVA,
                          struct.pack("<Q", NODES + STRIDE * len(spec["nodes"])))
        self.uc.mem_write(IMAGE_BASE + MAX_RVA,
                          struct.pack("<i", spec["max"]))
        self.uc.mem_write(IMAGE_BASE + MASK_RVA, struct.pack("<Q", MASK))
        self.uc.mem_write(IMAGE_BASE + FLAG_ADV_RVA,
                          bytes([spec["flag_adv"]]))
        self.uc.mem_write(IMAGE_BASE + FLAG_ACT_RVA,
                          bytes([spec["flag_act"]]))

    def run(self):
        uc = self.uc
        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=200000)
        cursor = struct.unpack(
            "<i", uc.mem_read(IMAGE_BASE + CURSOR_RVA, 4))[0]
        flag_adv = bytes(uc.mem_read(IMAGE_BASE + FLAG_ADV_RVA, 1))[0]
        flag_act = bytes(uc.mem_read(IMAGE_BASE + FLAG_ACT_RVA, 1))[0]
        return {"ret": uc.reg_read(x.UC_X86_REG_RAX) & 1,
                "cursor": cursor, "flag_adv": flag_adv, "flag_act": flag_act}


def row_lines(spec, capture):
    lines = ["row " + spec["name"],
             "cursor %d" % spec["cursor"],
             "max %d" % spec["max"],
             "flag_adv %d" % spec["flag_adv"],
             "flag_act %d" % spec["flag_act"],
             "mask " + " ".join("0x%x" % v for v in spec["mask"]),
             "nodes %d" % len(spec["nodes"])]
    for node_type, node_id, node_next in spec["nodes"]:
        lines.append("node %d %d %d" % (node_type, node_id, node_next))
    lines.append("ret %d" % capture["ret"])
    lines.append("outcursor %d" % capture["cursor"])
    lines.append("outadv %d" % capture["flag_adv"])
    lines.append("outact %d" % capture["flag_act"])
    lines.append("")
    return lines


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = [
        "# Original-byte replay of 0x192AB0 (path cursor walker).",
        "# Nodes are 416-byte records; type at +0, next at +0x110,",
        "# id at +0x14C (negative = landing node).",
    ]
    captures = []
    for spec in ROWS:
        capture = Oracle(spec).run()
        captures.append((spec, capture))
        lines.extend(row_lines(spec, capture))

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8")
        print("captured %d rows -> %s" % (len(ROWS), VECTORS))
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen cursor vectors drifted")
        print("frozen cursor vectors match")

    for spec, capture in captures:
        print("%-24s ret=%d cursor=%d adv=%d act=%d" % (
            spec["name"], capture["ret"], capture["cursor"],
            capture["flag_adv"], capture["flag_act"]))


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
