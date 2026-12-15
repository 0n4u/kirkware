#!/usr/bin/env python3
"""Original-byte oracle for the fast stop consumer at payload RVA 0x2F4C20.

The body is executed from the live image dump (hash-pinned) with its external
call sites substituted:

  0x2F4CA5  config cache getter (0x10600)       -> scripted "misc_faststop"
  0x2F4CE9  operator delete                     -> no-op
  0x2F4D01  LookupNetvarOffset("m_fFlags")      -> 0x2C8 (or 0 = missing)
  0x2F4D30  LookupNetvarOffset("m_vecVelocity") -> 0x6A0 (or 0 = missing)
  0x2F4DF0  atan2f(-vz, sqrt(vx^2+vy^2))        -> Python math.atan2
  0x2F4E0B  atan2f(vy, vx)                      -> Python math.atan2
  0x5F38 / 0x5F51  cosf  (inside 0x5F00)        -> Python math.cos
  0x5F61 / 0x5F72  sinf  (inside 0x5F00)        -> Python math.sin

0x5F00 (AngleVectors forward basis) runs as original code, including the
1.0f/(len + denorm_min) normaliser. The reference yaw global at RVA 0x7CE984
is seeded per row; the body must only read it.

Run with --capture to freeze tests/payload/faststop_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "faststop_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, SIZE = 0x2F4C20, 685
ANGLE_VECTORS = 0x5F00
REFERENCE_YAW = 0x7CE984
FLAGS_OFFSET = 0x2C8
VELOCITY_OFFSET = 0x6A0
CMD_MOVE_X = 0x14
CMD_MOVE_Y = 0x18
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000
PAWN = 0x41000000  # outside the arena bump; mapped as its own block

CALLS = {
    0x2F4CA5: "cfg",
    0x2F4CE9: "free",
    0x2F4D01: "flags",
    0x2F4D30: "velocity",
    0x2F4DF0: "atan2",
    0x2F4E0B: "atan2",
    0x5F38: "cos",
    0x5F51: "cos",
    0x5F61: "sin",
    0x5F72: "sin",
}

# name / enabled / flags mode / buttons / vx / vy / vz / reference yaw
ROWS = [
    ("disabled",       0, "flags",   0x000,  30.0,  40.0,   0.0,   0.0),
    ("no_flags",       1, "missing", 0x000,  30.0,  40.0,   0.0,   0.0),
    ("airborne",       1, "no_ground", 0x000, 30.0,  40.0,   0.0,   0.0),
    ("jump_held",      1, "flags",   0x002,  30.0,  40.0,   0.0,   0.0),
    ("forward_held",   1, "flags",   0x008,  30.0,  40.0,   0.0,   0.0),
    ("moveleft",       1, "flags",   0x200,  30.0,  40.0,   0.0,   0.0),
    ("attack_duck",    1, "flags",   0x005,  30.0,  40.0,   0.0,   0.0),
    ("speed_4_99",     1, "flags",   0x000,   4.99,  0.0,   0.0,   0.0),
    ("speed_5",        1, "flags",   0x000,   5.0,   0.0,   0.0,   0.0),
    ("speed_13",       1, "flags",   0x000,  13.0,   0.0,   0.0,   0.0),
    ("speed_13_1",     1, "flags",   0x000,  13.1,   0.0,   0.0,   0.0),
    ("diag_50",        1, "flags",   0x000,  30.0,  40.0,   0.0,   0.0),
    ("with_vz",        1, "flags",   0x000,  30.0,  40.0,  30.0,   0.0),
    ("ref_90",         1, "flags",   0x000,  30.0,  40.0,   0.0,  90.0),
    ("ref_170",        1, "flags",   0x000,  30.0,  40.0,   0.0, 170.0),
    ("negative_vel",   1, "flags",   0x000, -30.0, -40.0,   0.0,   0.0),
    # Unordered speed: the arm compare (5.0 > speed) is false for NaN, the
    # kernel proceeds, and the 13.0 compare is unordered too, so it writes
    # the zero band. This is the measured COMISS/JA behaviour, not a guess.
    ("nan_velocity",   1, "flags",   0x000, float("nan"), 0.0, 0.0, 0.0),
]


class Oracle:
    def __init__(self, row) -> None:
        (self.name, self.enabled, self.flags_mode, self.buttons,
         self.vx, self.vy, self.vz, self.ref_yaw) = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.uc.mem_map(PAWN, 0x1000)
        self.bump = ARENA + 0x4000
        self.trace: list[str] = []
        self.cmd = 0
        self.cfg_value = 0
        self._setup()

    def alloc(self, size: int) -> int:
        size = max(0x40, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value))

    def wd(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<I", value & 0xFFFFFFFF))

    def wf(self, address: int, value: float) -> None:
        self.uc.mem_write(address, struct.pack("<f", value))

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if length <= 15 else struct.unpack("<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    def freg(self, reg: int) -> float:
        return struct.unpack("<f", struct.pack("<I", self.uc.reg_read(reg) & 0xFFFFFFFF))[0]

    def set_freg(self, reg: int, value: float) -> None:
        self.uc.reg_write(reg, struct.unpack("<I", struct.pack("<f", value))[0])

    def _setup(self) -> None:
        self.wf(IMAGE_BASE + REFERENCE_YAW, self.ref_yaw)
        # command struct: sentinel move values so a write is detectable
        self.cmd = 0x42000000
        self.uc.mem_map(self.cmd, 0x1000)
        self.wf(self.cmd + CMD_MOVE_X, 12345.0)
        self.wf(self.cmd + CMD_MOVE_Y, 12345.0)
        self.wd(self.cmd + 0x20, self.buttons)
        # pawn: flags and velocity at the recovered netvar offsets
        flags = 0x1 if self.flags_mode == "flags" else 0x0
        self.wd(PAWN + FLAGS_OFFSET, flags)
        self.wf(PAWN + VELOCITY_OFFSET + 0, self.vx)
        self.wf(PAWN + VELOCITY_OFFSET + 4, self.vy)
        self.wf(PAWN + VELOCITY_OFFSET + 8, self.vz)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if address == SENTINEL:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        if role == "cfg":
            # holder -> node; node+0x30 is the bool value
            holder, node = self.alloc(0x10), self.alloc(0x40)
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "misc_faststop":
                raise RuntimeError(f"unexpected config key {key!r}")
            self.wd(node + 0x30, self.enabled)
            self.cfg_value = self.enabled
            self.wq(holder, node)
            out = uc.reg_read(x.UC_X86_REG_RDX)
            if out:
                self.wq(out, node)
            uc.reg_write(x.UC_X86_REG_RAX, holder)
            self.trace.append(f"cfg:{key}={self.enabled}")
        elif role == "free":
            self.trace.append("free")
        elif role in ("flags", "velocity"):
            want = b"m_fFlags\x00" if role == "flags" else b"m_vecVelocity[0]\x00"
            given = bytes(uc.mem_read(uc.reg_read(x.UC_X86_REG_RDX), len(want)))
            if given != want:
                raise RuntimeError(f"{self.name}: unexpected netvar {given!r}")
            if self.flags_mode == "missing" and role == "flags":
                offset = 0
            else:
                offset = FLAGS_OFFSET if role == "flags" else VELOCITY_OFFSET
            uc.reg_write(x.UC_X86_REG_RAX, offset)
            self.trace.append(f"nv:{role}={offset:#x}")
        elif role == "atan2":
            y_ = self.freg(x.UC_X86_REG_XMM0)
            x_ = self.freg(x.UC_X86_REG_XMM1)
            self.set_freg(x.UC_X86_REG_XMM0, math.atan2(y_, x_))
        elif role == "cos":
            self.set_freg(x.UC_X86_REG_XMM0, math.cos(self.freg(x.UC_X86_REG_XMM0)))
        elif role == "sin":
            self.set_freg(x.UC_X86_REG_XMM0, math.sin(self.freg(x.UC_X86_REG_XMM0)))
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, self.cmd)
        self.uc.reg_write(x.UC_X86_REG_RDX, PAWN)
        self.uc.emu_start(IMAGE_BASE + START, SENTINEL, count=400_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{self.name}: did not return")
        mx = struct.unpack("<f", bytes(self.uc.mem_read(self.cmd + CMD_MOVE_X, 4)))[0]
        my = struct.unpack("<f", bytes(self.uc.mem_read(self.cmd + CMD_MOVE_Y, 4)))[0]
        wrote = not (mx == 12345.0 and my == 12345.0)
        return {"name": self.name, "wrote": wrote, "mx": mx, "my": my,
                "calls": self.trace}


def fmt(value: float) -> str:
    return format(value, ".9g")


def main() -> int:
    global IMAGE
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(row).run() for row in ROWS]
    lines = [
        "# Original-byte replay of 0x2F4C20 (fast stop); config/netvar/atan2/",
        "# cos/sin substituted at call sites, 0x5F00 executes as original code.",
        "# row / inputs / wrote / move / substituted call log",
    ]
    for row, result in zip(ROWS, results):
        name, enabled, mode, buttons, vx, vy, vz, ref = row
        lines.append(
            f"row {name} enabled={enabled} netvar={mode} buttons={buttons:#05x} "
            f"vel={fmt(vx)}:{fmt(vy)}:{fmt(vz)} ref={fmt(ref)}")
        lines.append(f"result wrote={1 if result['wrote'] else 0} "
                     f"mx={fmt(result['mx'])} my={fmt(result['my'])}")
        lines.append("calls " + (" ".join(result["calls"]) if result["calls"] else "-"))
    text = "\n".join(lines) + "\n"

    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen faststop vectors drifted; rerun with --capture after review")
        print("frozen faststop vectors match")

    # Semantic spot checks that do not depend on the replay itself.
    by_name = {result["name"]: result for result in results}
    if by_name["disabled"]["wrote"] or by_name["no_flags"]["wrote"]:
        raise SystemExit("gate leaked: disabled/missing-flags row wrote")
    if by_name["airborne"]["wrote"] or by_name["jump_held"]["wrote"]:
        raise SystemExit("gate leaked: airborne / movement button row wrote")
    if by_name["speed_4_99"]["wrote"]:
        raise SystemExit("speed 4.99 must not write")
    for name in ("speed_5", "speed_13"):
        row = by_name[name]
        if not row["wrote"] or (row["mx"], row["my"]) != (0.0, 0.0):
            raise SystemExit(f"{name}: expected a zero move write")
    diag = by_name["diag_50"]
    if abs(diag["mx"] + 30.0) > 1e-3 or abs(diag["my"] - 40.0) > 1e-3:
        raise SystemExit(f"diag_50: counter direction wrong ({diag['mx']},{diag['my']})")
    ref90 = by_name["ref_90"]
    if abs(ref90["mx"] + 40.0) > 1e-3 or abs(ref90["my"] + 30.0) > 1e-3:
        raise SystemExit(f"ref_90: reference yaw not consumed ({ref90['mx']},{ref90['my']})")
    print("faststop oracle semantics: gate, thresholds, counter direction, reference yaw")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
