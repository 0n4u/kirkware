#!/usr/bin/env python3
"""Original-byte oracle for the path command applier at payload RVA 0x194350
(390 bytes; next body 0x1944E0).

The body is pure: it reads the armed-slot table at 0xB69A10..0xB69A63 and
writes CUserCmd fields plus the three view mirrors and the last-move pair.
The only call (0x1A55B0) is substituted with the verified quantise model.

Captures the applied command bytes (0..0x50), the published mirrors and the
return address writes; freezes one row per slot combination.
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
OUT = ROOT / "kirkware" / "tests" / "payload" / "path_command_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x194350, 0x1944E0

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x10000, 0x8000

QUANTIZE_FN = 0x1A55B0

WATCH = [(0x7CE900, 0x7CEA00),
         (0x7D4A00, 0x7D4B00),
         (0xB6B600, 0xB6B700),
         (0x6FA900, 0x6FAA00)]

S_VIEW = 0xB69A10
S_MOVE = 0xB69A20
S_BTN = 0xB69A30
S_36 = 0xB69A3A
S_40 = 0xB69A40
S_WORD = 0xB69A48
S_61 = 0xB69A4E
S_62 = 0xB69A50
S_54 = 0xB69A60
S_55 = 0xB69A62


def fbits(*values):
    return struct.pack("<%df" % len(values), *values)


def quantize(value):
    import math
    bits = struct.unpack("<I", struct.pack("<f", value))[0]
    sign = 1.0 if value >= 0.0 else -1.0
    mag = struct.unpack("<f", struct.pack("<I", bits & 0x7FFFFFFF))[0]
    best = 1.0e9
    selected = 0.0
    for limit in (0.0, 2500.0, 5000.0, 7500.0, 10000.0):
        delta = abs(struct.unpack("<f", struct.pack("<f", mag - limit))[0])
        if delta < best:
            best = delta
            selected = limit
    return struct.unpack("<f", struct.pack("<f", selected * sign))[0]


def row(name, gate=1, cmd=True, quantize_on=1, slots=None):
    return {"name": name, "gate": gate, "cmd": cmd,
            "quantize": quantize_on, "slots": slots or {}}


ROWS = [
    row("gate_off", gate=0, slots={S_VIEW: b"\x01" + fbits(10.0, 20.0)}),
    row("null_cmd", cmd=False, slots={S_VIEW: b"\x01" + fbits(10.0, 20.0)}),
    row("view_only", slots={S_VIEW: b"\x01" + fbits(10.0, 20.0, 30.0)}),
    row("move_quantize",
        slots={S_MOVE: b"\x01" + fbits(15.7, 1234.5, -2503.0)}),
    row("move_quantize_gated",
        quantize_on=0, slots={S_MOVE: b"\x01" + fbits(15.7, 1234.5)}),
    row("buttons",
        slots={S_BTN: b"\x01" + struct.pack("<i", 0x12345678)
                      + b"\x01\x2a",
               S_36: b"\x01" + struct.pack("<I", 0xCAFEBABE),
               S_40: b"\x01" + struct.pack("<I", 0x7FFFFFFF)}),
    row("words",
        slots={S_WORD: b"\x01" + struct.pack("<HH", 0x1234, 0x5678),
               S_61: b"\x01\x3d"}),
    row("look62",
        slots={S_62: b"\x01\x3e" + fbits(1.5, 2.5) + struct.pack("<i", 99)}),
    row("look54_55",
        slots={S_54: b"\x01\x36", S_55: b"\x01\x37"}),
    row("full",
        slots={S_VIEW: b"\x01" + fbits(11.0, 22.0, 33.0),
               S_MOVE: b"\x01" + fbits(700.0, -800.0),
               S_BTN: b"\x01" + struct.pack("<i", 7) + b"\x00\x00",
               S_36: b"\x01" + struct.pack("<i", 8),
               S_40: b"\x01" + struct.pack("<i", 9),
               S_WORD: b"\x01" + struct.pack("<HH", 10, 11),
               S_61: b"\x01\x3d",
               S_62: b"\x01\x3e" + fbits(4.0, 5.0) + struct.pack("<i", 12),
               S_54: b"\x01\x36", S_55: b"\x01\x37"}),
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
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def ret(self):
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        target = self.u64(rsp)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        uc.reg_write(x.UC_X86_REG_RIP, target)

    def prepare(self):
        uc = self.uc
        spec = self.spec
        # zero the watch windows and slot table
        for lo, hi in WATCH:
            uc.mem_write(IMAGE_BASE + lo, bytes(hi - lo))
        uc.mem_write(IMAGE_BASE + 0xB69A10, bytes(0x60))
        uc.mem_write(IMAGE_BASE + 0xB6942E, bytes([spec["gate"]]))
        for rva, data in spec["slots"].items():
            uc.mem_write(IMAGE_BASE + rva, data)
        self.cmd = ARENA + 0x1000
        uc.mem_write(self.cmd, bytes(0x100))
        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        uc.reg_write(x.UC_X86_REG_RCX,
                     self.cmd if spec["cmd"] else 0)

    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        if rva == QUANTIZE_FN:
            if self.spec["quantize"]:
                cmd = uc.reg_read(x.UC_X86_REG_RCX)
                for off in (0x14, 0x18):
                    raw = struct.unpack("<f", uc.mem_read(cmd + off, 4))[0]
                    uc.mem_write(cmd + off, fbits(quantize(raw)))
            self.ret()

    def run(self):
        uc = self.uc
        self.prepare()
        before = bytes(uc.mem_read(IMAGE_BASE, 0x1162000))
        uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=100000)
        after = bytes(uc.mem_read(IMAGE_BASE, 0x1162000))
        runs = []
        for lo, hi in WATCH:
            i = lo
            while i < hi:
                if before[i] != after[i]:
                    j = i
                    while j < hi and before[j] != after[j]:
                        j += 1
                    runs.append((i, after[i:j].hex()))
                    i = j
                else:
                    i += 1
        cmd = bytes(uc.mem_read(self.cmd, 0x50))
        return {"cmd": cmd, "runs": runs}


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = ["# Original-byte replay of 0x194350 (path command applier)."]
    for spec in ROWS:
        result = Oracle(spec).run()
        print("%-20s cmd=%s runs=%d" % (
            spec["name"], result["cmd"].hex(), len(result["runs"])))
        for rva, data in result["runs"]:
            print("   %08x %s" % (rva, data))
        lines.append("row " + spec["name"])
        lines.append("gate %d" % spec["gate"])
        lines.append("hascmd %d" % (1 if spec["cmd"] else 0))
        lines.append("quantize %d" % spec["quantize"])
        for rva, data in sorted(spec["slots"].items()):
            lines.append("seed %x:%s" % (rva, data.hex()))
        lines.append("cmd " + result["cmd"].hex())
        lines.append("runs " + " ".join("%x:%s" % r for r in result["runs"]))
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s" % OUT)
    else:
        if not OUT.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen path command vectors drifted")
        print("frozen path command vectors match")


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
