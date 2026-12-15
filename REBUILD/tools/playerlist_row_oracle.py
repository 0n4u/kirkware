#!/usr/bin/env python3
"""Original-byte oracle for the player-list row color resolver at payload RVA
0x289950 (1192 bytes, [0x289950, 0x289DF8), next function 0x289E00).

The body runs unmodified from the frozen active image. Only external calls are
substituted at their measured sites:

  0x108E0  operator new            bump allocator
  0x49C290 operator delete         no-op
  0x10600  config bool getter      "playerlist_highlight_staff"
  0x200C0  config color getter     "playerlist_secretservice_color",
                                   "playerlist_highlight_staff_color",
                                   "esp_player_friend_color",
                                   "esp_player_priority_color"

The packer 0x2898B0 is inside the image and runs as original code: it clamps
each float colour component to [0,1], truncates to 0..255, packs R,G,B,alpha
into a7 and R,G,B,0xFF into a8 (byte order R at bit 0).

Measured branch order (the whole body):
  a1 -> (0x30D28237, 0xFFFFD2A0)                 self/bot row
  a6 -> (0x262D8C8C, 0xFFA0D2D2)                 marked row
  a2 -> secretservice color, alpha 0x2A
  else:
    (a3 && cfg playerlist_highlight_staff) -> staff color, alpha 0x22
    a4 -> esp_player_friend_color, alpha 0x22
    a5 -> esp_player_priority_color, alpha 0x20
    else -> (0x1C524C48, 0xFFBEB6B2)

Run with --capture to freeze tests/payload/playerlist_row_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "playerlist_row_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x289950, 0x289DF8

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x200000, 0x8000

HOLDER = ARENA + 0x1000
NODE = ARENA + 0x1040
CFG_HOLDER = ARENA + 0x1100
CFG_NODE = ARENA + 0x1140

NEW_108E0 = 0x108E0
DELETE = 0x49C290
GET_BOOL = 0x10600
GET_COLOR = 0x200C0

CFG_BOOL_VALUE = {}
CFG_COLORS = {}
CURRENT_ROW = None


def f32(v: float) -> float:
    return struct.unpack("<f", struct.pack("<f", v))[0]


def clamp_unit(v: float) -> float:
    v = f32(v)
    if v >= 0.0:
        return 1.0 if v > 1.0 else v
    return 0.0


def pack_color(color, alpha: int):
    r = int(f32(clamp_unit(color[0]) * 255.0))
    g = int(f32(clamp_unit(color[1]) * 255.0))
    b = int(f32(clamp_unit(color[2]) * 255.0))
    first = (r | ((g | ((b | (alpha << 8)) << 8)) << 8)) & 0xFFFFFFFF
    second = (r | ((g | ((b | 0xFFFFFF00) << 8)) << 8)) & 0xFFFFFFFF
    return first, second


class Row:
    def __init__(self, name, a1=0, a2=0, a3=0, a4=0, a5=0, a6=0,
                 cfg_staff=0, ss=(0.0, 0.5, 1.0), staff=(1.0, 0.0, 0.0),
                 friend=(0.0, 1.0, 0.0), priority=(1.0, 0.0, 1.0)):
        self.name = name
        self.flags = (a1, a2, a3, a4, a5, a6)
        self.cfg_staff = cfg_staff
        self.colors = {
            "playerlist_secretservice_color": ss,
            "playerlist_highlight_staff_color": staff,
            "esp_player_friend_color": friend,
            "esp_player_priority_color": priority,
        }


ROWS = [
    Row("self_row", a1=1),
    Row("self_over_marked", a1=1, a6=1, a2=1),
    Row("marked_row", a6=1),
    Row("marked_over_ss", a6=1, a2=1, cfg_staff=1, a3=1, a4=1, a5=1),
    Row("ss_row", a2=1, ss=(0.25, 0.5, 0.75)),
    Row("ss_over_staff_friend_priority", a2=1, a3=1, cfg_staff=1, a4=1, a5=1),
    Row("staff_row_cfg_on", a3=1, cfg_staff=1, staff=(0.1, 0.2, 0.3)),
    Row("staff_flag_cfg_off", a3=1, cfg_staff=0, a4=1),
    Row("staff_cfg_on_no_flag", a3=0, cfg_staff=1, a5=1),
    Row("staff_over_friend_priority", a3=1, cfg_staff=1, a4=1, a5=1,
        staff=(0.9, 0.8, 0.7)),
    Row("friend_row", a4=1, friend=(0.0, 0.6, 0.4)),
    Row("friend_over_priority", a4=1, a5=1),
    Row("priority_row", a5=1, priority=(0.7, 0.2, 0.9)),
    Row("default_row"),
    Row("clamp_low", a2=1, ss=(-0.5, 0.0, 1.5)),
    Row("clamp_high", a2=1, ss=(2.0, 1.0, 0.999)),
    Row("truncate_127", a2=1, ss=(0.5, 0.5, 0.5)),
    Row("zero_color", a5=1, priority=(0.0, 0.0, 0.0)),
    Row("full_color", a4=1, friend=(1.0, 1.0, 1.0)),
    Row("tiny_epsilon", a2=1, ss=(1e-9, 3e-9, 5e-9)),
    Row("almost_one", a2=1, ss=(0.9999, 0.99999, 0.999999)),
    Row("alpha_staff_0x22", a3=1, cfg_staff=1, staff=(0.25, 0.25, 0.25)),
    Row("alpha_priority_0x20", a5=1, priority=(0.25, 0.25, 0.25)),
]


class Oracle:
    def __init__(self, row: Row):
        self.row = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.bump = ARENA + 0x10000
        self.calls = []
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def alloc(self, size: int) -> int:
        size = max(0x20, (size + 15) & ~15)
        addr = self.bump
        self.bump += size
        if self.bump >= ARENA + ARENA_SIZE - 0x1000:
            raise RuntimeError("arena exhausted")
        self.uc.mem_write(addr, bytes(size))
        return addr

    def w64(self, addr, value):
        self.uc.mem_write(addr, struct.pack("<Q", value & 0xFFFFFFFFFFFFFFFF))

    def wf(self, addr, value):
        self.uc.mem_write(addr, struct.pack("<f", f32(value)))

    def r32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def r64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def read_name(self, addr) -> str:
        size = struct.unpack("<Q", self.uc.mem_read(addr + 0x10, 8))[0]
        if size <= 15:
            data = bytes(self.uc.mem_read(addr, 16))
        else:
            ptr = struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]
            data = bytes(self.uc.mem_read(ptr, size + 1))
        return data.split(b"\x00")[0].decode("latin1", "replace")

    def build(self):
        # holder -> node; bool value lands at node+0x30, colour floats too
        self.w64(HOLDER, NODE)
        self.w64(CFG_HOLDER, CFG_NODE)

    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        rcx = uc.reg_read(x.UC_X86_REG_RCX)
        rdx = uc.reg_read(x.UC_X86_REG_RDX)
        r8 = uc.reg_read(x.UC_X86_REG_R8)

        if rva == NEW_108E0:
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(rcx & 0xFFFFFFFF))
        elif rva == DELETE:
            uc.reg_write(x.UC_X86_REG_RAX, 0)
        elif rva == GET_BOOL:
            name = self.read_name(r8)
            uc.mem_write(CFG_NODE + 0x30,
                         bytes([1 if name == "playerlist_highlight_staff"
                                and self.row.cfg_staff else 0]))
            uc.reg_write(x.UC_X86_REG_RAX, CFG_HOLDER)
        elif rva == GET_COLOR:
            name = self.read_name(r8)
            color = self.row.colors.get(name)
            if color is None:
                color = (0.0, 0.0, 0.0)
            for i, component in enumerate(color):
                self.wf(CFG_NODE + 0x30 + 4 * i, component)
            uc.reg_write(x.UC_X86_REG_RAX, CFG_HOLDER)
        else:
            return
        # returning from the substituted callee: pop the call's return address
        ret = self.r64(uc.reg_read(x.UC_X86_REG_RSP))
        uc.reg_write(x.UC_X86_REG_RSP, uc.reg_read(x.UC_X86_REG_RSP) + 8)
        uc.reg_write(x.UC_X86_REG_RIP, ret)
        self.calls.append(rva)

    def run(self):
        uc = self.uc
        self.build()
        out = ARENA + 0x800
        self.uc.mem_write(out, bytes(8))
        rsp = STACK + 0x4000
        self.w64(rsp, IMAGE_BASE + END)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, self.row.flags[0])
        uc.reg_write(x.UC_X86_REG_RDX, self.row.flags[1])
        uc.reg_write(x.UC_X86_REG_R8, self.row.flags[2])
        uc.reg_write(x.UC_X86_REG_R9, self.row.flags[3])
        # a5/a6 are stack arguments 5 and 6
        self.w64(rsp + 0x28, self.row.flags[4])
        self.w64(rsp + 0x30, self.row.flags[5])
        # a7 = out+0, a8 = out+4 are stack args 7 and 8
        self.w64(rsp + 0x38, out)
        self.w64(rsp + 0x40, out + 4)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=200000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rva 0x%x" % (
                self.row.name, error,
                uc.reg_read(x.UC_X86_REG_RIP) - IMAGE_BASE)) from error
        return {"text": self.r32(out), "outline": self.r32(out + 4),
                "calls": list(self.calls)}


def expected(row: Row):
    a1, a2, a3, a4, a5, a6 = row.flags
    if a1:
        return 0x30D28237, 0xFFFFD2A0
    if a6:
        return 0x262D8C8C, 0xFFA0D2D2
    if a2:
        return pack_color(row.colors["playerlist_secretservice_color"], 0x2A)
    if a3 and row.cfg_staff:
        return pack_color(row.colors["playerlist_highlight_staff_color"], 0x22)
    if a4:
        return pack_color(row.colors["esp_player_friend_color"], 0x22)
    if a5:
        return pack_color(row.colors["esp_player_priority_color"], 0x20)
    return 0x1C524C48, 0xFFBEB6B2


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only", default="")
    args = ap.parse_args()
    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = []
    for row in ROWS:
        if args.only and row.name != args.only:
            continue
        got = Oracle(row).run()
        want = expected(row)
        if (got["text"], got["outline"]) != want:
            raise SystemExit("%s: got (%08X,%08X) want (%08X,%08X) calls=%s" % (
                row.name, got["text"], got["outline"], want[0], want[1],
                ",".join("0x%x" % c for c in got["calls"])))
        results.append((row, got, want))

    lines = [
        "# Original-byte replay of 0x289950 (player-list row colour resolver).",
        "# Config getters, allocator and delete are substituted at their",
        "# measured call sites; the colour packer 0x2898B0, branch order and",
        "# clamps run as original code.",
    ]
    for row, got, want in results:
        lines.append("row " + row.name)
        lines.append("  flags " + " ".join(str(f) for f in row.flags))
        lines.append("  cfg_staff %d" % row.cfg_staff)
        for key in ("playerlist_secretservice_color",
                    "playerlist_highlight_staff_color",
                    "esp_player_friend_color",
                    "esp_player_priority_color"):
            c = row.colors[key]
            lines.append("  color %s %.9g %.9g %.9g" % (key, c[0], c[1], c[2]))
        lines.append("result %08X %08X" % (want[0], want[1]))
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8")
        print("captured %d rows -> %s" % (len(results), VECTORS))
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen row-colour vectors drifted")
        print("frozen row-colour vectors match")

    for row, got, want in results:
        print("%s: text=%08X outline=%08X calls=%d" % (
            row.name, want[0], want[1], len(got["calls"])))


if __name__ == "__main__":
    IMAGE = b""
    main()
