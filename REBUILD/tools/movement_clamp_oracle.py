#!/usr/bin/env python3
"""Original-byte oracle for the movement/angle clamp at payload RVA 0x2F4550
(1740 bytes, [0x2F4550, 0x2F4C20)).

The body reads the three cl_*speed ConVar caches (0xB7F2A8 forward,
0xB7F288 side, 0xB7F2C8 up), rebuilds the command movement from the target
angle triplet and the command's current view angles (0x6020 AngleVectors twice)
and rounds each movement component. Everything else runs unmodified over the
seeded payload image; only the CRT/TLS and the trig entry points substitute:

  0x49BE68 / 0x49BDFC  CRT critical-section enter/leave (no-op here)
  0x569290 / 0x566ED0  sinf / cosf (libm model, matching the C++ host)
  0x5695E0             sqrt fallback (libm)
  0x4D3330             roundf stays original (self-contained)

The fake ConVars are placed at arena addresses; the XOR dword at +0x54 is
pre-encoded with the pointer's low 32 bits so the body's
`bits = low32(cvar) ^ *(u32*)(cvar+0x54)` decode yields the plain row value.
The TLS slot holds -1, which makes the guard take the enter/leave path but
skip the lookup, exactly the cached-value path the live tick uses.
"""
from __future__ import annotations

import argparse
import hashlib
import math
import struct
from pathlib import Path

import unicorn
from unicorn import x86_const as x

ROOT = Path(__file__).resolve().parents[2]
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
OUT = ROOT / "kirkware" / "tests" / "payload" / "movement_clamp_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x2F4550, 0x2F4C20

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x200000, 0x8000

CRT_ENTER = 0x49BE68
CRT_LEAVE = 0x49BDFC
SIN_FN = 0x569290
COS_FN = 0x566ED0
SQRT_FN = 0x5695E0

FAKE_CVAR = ARENA + 0x20000
FAKE_CVAR_STRIDE = 0x100
TLS_TEB = ARENA + 0x30000
TLS_ARRAY = ARENA + 0x30200
TLS_BLOCK = ARENA + 0x30400
TLS_SLOT = 0x4C

CMD = ARENA + 0x40000
ANGLES = ARENA + 0x40100


def f32(value):
    return struct.unpack("<f", struct.pack("<f", value))[0]


def fbits(*values):
    return struct.pack("<%df" % len(values), *values)


def row(name, angles=(0.0, 0.0, 0.0), cmd_angles=(0.0, 0.0, 0.0),
        forward=450.0, side=0.0, up=0.0,
        fwd_speed=450.0, side_speed=450.0, up_speed=320.0, seed=0x12345678):
    return {
        "name": name,
        "angles": angles,
        "cmd_angles": cmd_angles,
        "forward": forward,
        "side": side,
        "up": up,
        "fwd_speed": fwd_speed,
        "side_speed": side_speed,
        "up_speed": up_speed,
        "seed": seed,
    }


ROWS = [
    row("identity"),
    row("target_yaw90", angles=(0.0, 90.0, 0.0)),
    row("cmd_yaw90", cmd_angles=(0.0, 90.0, 0.0)),
    row("both_yaw45", angles=(0.0, 45.0, 0.0),
        cmd_angles=(0.0, 45.0, 0.0)),
    row("target_pitch30", angles=(30.0, 0.0, 0.0)),
    row("target_pitch_neg40", angles=(-40.0, 0.0, 0.0)),
    row("roll20", angles=(0.0, 0.0, 20.0)),
    row("side_only", forward=0.0, side=300.0),
    row("side_neg", forward=0.0, side=-300.0),
    row("up_only", forward=0.0, up=200.0),
    row("all_moves", forward=250.0, side=125.0, up=100.0,
        angles=(12.0, -30.0, 0.0), cmd_angles=(-7.0, 15.0, 0.0)),
    row("forward_clamped", forward=1000.0),
    row("side_clamped", forward=0.0, side=600.0, side_speed=250.0),
    row("up_clamped", forward=0.0, up=500.0, up_speed=200.0),
    row("round_half", forward=450.5, side=-0.5, up=0.5),
    row("round_negative", forward=-450.7, side=-12.25, up=-3.75),
    row("pitch_extreme", angles=(89.0, 179.0, 0.0),
        cmd_angles=(-89.0, -179.0, 0.0), forward=450.0, side=450.0),
    row("negative_moves", forward=-300.0, side=-200.0, up=-100.0,
        angles=(0.0, 120.0, 0.0)),
    row("custom_speeds", forward=800.0, side=800.0, up=800.0,
        fwd_speed=600.0, side_speed=500.0, up_speed=400.0),
    row("zero_speeds", forward=100.0, side=100.0, up=100.0,
        fwd_speed=0.0, side_speed=0.0, up_speed=0.0),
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
        self.recent = []

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def rf(self, addr):
        return struct.unpack("<f", self.uc.mem_read(addr, 4))[0]

    def ret(self, rax=None):
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        target = self.u64(rsp)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax & 0xFFFFFFFFFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, target)

    def xmm0f(self):
        return struct.unpack("<f", self.uc.reg_read(
            x.UC_X86_REG_XMM0).to_bytes(16, "little")[:4])[0]

    def set_xmm0f(self, value):
        self.uc.reg_write(x.UC_X86_REG_XMM0,
                          int.from_bytes(fbits(value) + bytes(12), "little"))

    def convar(self, index, value):
        addr = FAKE_CVAR + index * FAKE_CVAR_STRIDE
        bits = struct.unpack("<I", fbits(value))[0]
        key = addr & 0xFFFFFFFF
        self.uc.mem_write(addr + 0x54, struct.pack("<I", bits ^ key))
        return addr

    def prepare(self):
        uc = self.uc
        spec = self.spec
        uc.mem_write(ARENA + 0x80000, bytes(0x8000))

        # TLS: gs+0x58 -> array; array[0x4c] -> block; block+0x10 = -1.
        uc.mem_write(TLS_TEB + 0x58, struct.pack("<Q", TLS_ARRAY))
        uc.mem_write(TLS_ARRAY + TLS_SLOT * 8, struct.pack("<Q", TLS_BLOCK))
        uc.mem_write(TLS_BLOCK + 0x10, struct.pack("<i", -1))
        uc.reg_write(x.UC_X86_REG_GS_BASE, TLS_TEB)

        # ConVar caches and guard bytes.
        fwd = self.convar(0, spec["fwd_speed"])
        side = self.convar(1, spec["side_speed"])
        up = self.convar(2, spec["up_speed"])
        uc.mem_write(IMAGE_BASE + 0xB7F2A8, struct.pack("<Q", fwd))
        uc.mem_write(IMAGE_BASE + 0xB7F288, struct.pack("<Q", side))
        uc.mem_write(IMAGE_BASE + 0xB7F2C8, struct.pack("<Q", up))
        uc.mem_write(IMAGE_BASE + 0xB7F2EC, struct.pack("<i", 0))
        uc.mem_write(IMAGE_BASE + 0xB7F2C4, struct.pack("<i", 0))
        uc.mem_write(IMAGE_BASE + 0xB7F2C0, struct.pack("<i", 0))

        # Command buffer and target angles.
        cmd = bytearray(0x100)
        cmd[8:20] = fbits(*spec["cmd_angles"])
        cmd[0x14:0x18] = fbits(spec["forward"])
        cmd[0x18:0x1C] = fbits(spec["side"])
        cmd[0x1C:0x20] = fbits(spec["up"])
        uc.mem_write(CMD, bytes(cmd))
        uc.mem_write(ANGLES, fbits(*spec["angles"]))

        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        uc.reg_write(x.UC_X86_REG_RCX, 0)
        uc.reg_write(x.UC_X86_REG_RDX, CMD)
        uc.reg_write(x.UC_X86_REG_R8, ANGLES)

    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        self.recent.append(rva)
        if len(self.recent) > 32:
            del self.recent[0]
        if rva in (CRT_ENTER, CRT_LEAVE):
            self.ret(0)
            return
        if rva == SIN_FN:
            self.set_xmm0f(f32(math.sin(self.xmm0f())))
            self.ret()
            return
        if rva == COS_FN:
            self.set_xmm0f(f32(math.cos(self.xmm0f())))
            self.ret()
            return
        if rva == SQRT_FN:
            self.set_xmm0f(f32(math.sqrt(self.xmm0f())))
            self.ret()
            return

    def run(self):
        uc = self.uc
        self.prepare()
        uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=100000)
        return bytes(uc.mem_read(CMD, 0x40))


def emit_input(spec):
    out = ["angles " + fbits(*spec["angles"]).hex(),
           "cmdangles " + fbits(*spec["cmd_angles"]).hex(),
           "moves " + fbits(spec["forward"], spec["side"], spec["up"]).hex(),
           "speeds " + fbits(spec["fwd_speed"], spec["side_speed"],
                             spec["up_speed"]).hex()]
    return out


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = ["# Original-byte replay of 0x2F4550 (movement/angle clamp)."]
    for spec in ROWS:
        if args.only and spec["name"] != args.only:
            continue
        result = Oracle(spec).run()
        echo = struct.unpack("<8f", result[0x14:0x34])
        print("%-20s moves=%.4f %.4f %.4f  angles=%.4f %.4f %.4f" % (
            spec["name"], echo[0], echo[1], echo[2],
            echo[3], echo[4], echo[5]))
        lines.append("row " + spec["name"])
        lines.extend(emit_input(spec))
        lines.append("cmd " + result.hex())
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s" % OUT)


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
