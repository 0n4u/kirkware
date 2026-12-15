#!/usr/bin/env python3
"""Original-byte oracle for the smooth auto-strafe body (style 3), payload RVA
0x2F56E0 (2,200 bytes).

The whole body [0x2F56E0, 0x2F5E8C) runs from the frozen active image with
every external call substituted at its call site:

  0x2F573A / 0x2F5B5B  LookupNetvarOffset("m_vecVelocity[0]") -> 0x6A0 or 0
  0x2F57C5 / 0x2F58A5 / 0x2F5986 / 0x2F5A67 / 0x2F5C74  operator new 0x108E0
  0x2F588C / 0x2F596D / 0x2F5A4E / 0x2F5B30 / 0x2F5D36  operator delete
  0x2F580E / 0x2F58EF / 0x2F59D0 / 0x2F5AB2  config int getter 0x10150
  0x2F5CCA             config int getter 0x10150 -> misc_auto_strafe_smooth
  0x2F582C / 0x2F590D / 0x2F59EE / 0x2F5AD0  IInputSystem slot 0x168
                        (VirtualKeyToButtonCode) -> scripted button code
  0x2F5847 / 0x2F5928 / 0x2F5A09 / 0x2F5AEB  IInputSystem slot 0x78
                        (IsButtonDown) -> scripted bool
  0x2F579B / 0x2F5D69  sqrt helper 0x5695E0 -> math.sqrt
  0x2F5C41 / 0x2F5D7D / 0x2F5DD9 / 0x2F5E4B  remainderf 0x4C2070
  0x2F5DB7             atan2f 0x566610 -> math.atan2
  0x2F5D91             AvoidCollision 0x2F4ED0 -> seam: records (pawn, speed2d,
                        ref_in) and writes ref_in + avoid_add

The reference yaw global 0x7CE984 is seeded per row and captured after the
run; the command's move.x/move.y start at a sentinel so untouched slots stay
visible. The four directional keys are read through the measured menu keys
(misc_auto_strafe_forward_key / left / back / right) and the measured old
IInputSystem ABI; the frozen rows cover the vk=0, input-null, button -1 and
button-up gates.

The smooth value is the measured expression 1 - 0.15*(1 - cfg*0.01).
Run with --capture to freeze tests/payload/autostrafe_smooth_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "autostrafe_smooth_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, RETURN_RVA = 0x2F56E0, 0x2F5E8C

REFERENCE_YAW = 0x7CE984
INPUT_GLOBAL = 0x7EA850
VELOCITY_OFFSET = 0x6A0
CMD_MOVE_X = 0x14
CMD_MOVE_Y = 0x18
SENTINEL = 12345.0

KEY_NAMES = {
    "misc_auto_strafe_forward_key": "forward",
    "misc_auto_strafe_left_key": "left",
    "misc_auto_strafe_back_key": "back",
    "misc_auto_strafe_right_key": "right",
}
SMOOTH_KEY = "misc_auto_strafe_smooth"

ARENA, STACK = 0x40000000, 0x50000000
CMD = 0x42000000
PAWN = 0x43000000
INPUT = 0x44000000

CALLS = {
    0x2F573A: "velocity1",
    0x2F57C5: "new",
    0x2F580E: "cfg_forward",
    0x2F582C: "vk",
    0x2F5847: "down",
    0x2F588C: "free",
    0x2F58A5: "new",
    0x2F58EF: "cfg_left",
    0x2F590D: "vk",
    0x2F5928: "down",
    0x2F596D: "free",
    0x2F5986: "new",
    0x2F59D0: "cfg_back",
    0x2F59EE: "vk",
    0x2F5A09: "down",
    0x2F5A4E: "free",
    0x2F5A67: "new",
    0x2F5AB2: "cfg_right",
    0x2F5AD0: "vk",
    0x2F5AEB: "down",
    0x2F5B30: "free",
    0x2F5B5B: "velocity2",
    0x2F5C41: "rem",
    0x2F5C74: "new",
    0x2F5CCA: "cfg_smooth",
    0x2F5D36: "free",
    0x2F5D7D: "rem",
    0x2F5D91: "avoid",
    0x2F5DB7: "atan2",
    0x2F5DD9: "rem",
    0x2F5E4B: "rem",
    0x2F579B: "sqrt",
    0x2F5D69: "sqrt",
}

DEFAULTS = dict(
    cmd=1,
    pawn=1,
    vel1=(100.0, 0.0, 0.0),
    vel1_missing=False,
    vel2=None,  # None -> same as vel1
    ref_init=0.0,
    smooth=0,
    avoid_add=0.0,
    input=1,
    vk_forward=0,
    vk_left=0,
    vk_back=0,
    vk_right=0,
    down=0xF,      # per-key raw button state bitmask f|l|b|r
    conv_fail=0,
)

ROWS = [
    ("null_cmd", dict(cmd=0)),
    ("null_pawn", dict(pawn=0, vk_forward=88, down=0xF)),
    ("velocity_missing", dict(vel1_missing=True, vk_forward=88)),
    ("speed_low", dict(vel1=(9.0, 0.0, 0.0))),
    ("speed_nan", dict(vel1=(float("nan"), 0.0, 0.0))),
    ("no_keys", dict()),
    ("forward", dict(vk_forward=88)),
    ("forward_left", dict(vk_forward=88, vk_left=65)),
    ("forward_right", dict(vk_forward=88, vk_right=67)),
    ("back_left", dict(vk_back=66, vk_left=65)),
    ("back_right", dict(vk_back=66, vk_right=67)),
    ("back", dict(vk_back=66)),
    ("left", dict(vk_left=65)),
    ("right", dict(vk_right=67)),
    ("vk_zero", dict(vk_forward=0)),
    ("input_null", dict(vk_forward=88, input=0)),
    ("conv_fail", dict(vk_forward=88, conv_fail=1)),
    ("down_false", dict(vk_forward=88, down=0xE)),
    ("all_keys", dict(vk_forward=88, vk_left=65, vk_back=66, vk_right=67)),
    ("back_left_right", dict(vk_back=66, vk_left=65, vk_right=67)),
    ("ref_init_400", dict(ref_init=400.0, vk_forward=88, vk_left=65)),
    ("avoid_add_30", dict(avoid_add=30.0, vk_forward=88, vk_left=65)),
    ("slow_path", dict(vel1=(30.0, 40.0, 0.0), vel2=(0.3, 0.4, 0.0),
                       vk_forward=88, vk_left=65)),
    ("clamp_high", dict(vel1=(10.0, 0.0, 0.0))),
    ("vel2_diff", dict(vel1=(30.0, 40.0, 0.0), vel2=(100.0, 0.0, 0.0))),
    ("smooth_100", dict(smooth=100, vel1=(30.0, 40.0, 0.0),
                        vk_forward=88, vk_left=65)),
    ("smooth_50", dict(smooth=50, vel1=(30.0, 40.0, 0.0),
                       vk_forward=88, vk_left=65)),
]


class Oracle:
    def __init__(self, name, row) -> None:
        self.name = name
        self.p = {**DEFAULTS, **row}
        if self.p["vel2"] is None:
            self.p["vel2"] = self.p["vel1"]
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(CMD, 0x1000)
        self.uc.mem_map(PAWN, 0x4000)
        self.uc.mem_map(INPUT, 0x1000)
        self.bump = ARENA + 0x2000
        self.calls: list[str] = []
        self.current_key = ""
        self.avoid: dict | None = None
        self.downs = [0, 0, 0, 0]
        self._setup()

    # -- memory helpers -------------------------------------------------
    def alloc(self, size: int) -> int:
        size = max(0x20, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        if self.bump >= ARENA + 0xF000:
            raise RuntimeError("arena exhausted")
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value))

    def wd(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<I", value & 0xFFFFFFFF))

    def wf(self, address: int, value: float) -> None:
        self.uc.mem_write(address, struct.pack("<f", value))

    def rf(self, address: int) -> float:
        return struct.unpack("<f", self.uc.mem_read(address, 4))[0]

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        capacity = struct.unpack("<Q", self.uc.mem_read(obj + 0x18, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if capacity <= 0xF else struct.unpack(
            "<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    # -- fixture --------------------------------------------------------
    def _setup(self) -> None:
        p = self.p
        self.wf(IMAGE_BASE + REFERENCE_YAW, p["ref_init"])
        self.wf(CMD + CMD_MOVE_X, SENTINEL)
        self.wf(CMD + CMD_MOVE_Y, SENTINEL)
        self.wf(PAWN + VELOCITY_OFFSET, p["vel1"][0])
        self.wf(PAWN + VELOCITY_OFFSET + 4, p["vel1"][1])
        self.wf(PAWN + VELOCITY_OFFSET + 8, p["vel1"][2])
        if p["input"]:
            self.wq(IMAGE_BASE + INPUT_GLOBAL, INPUT)
            self.wq(INPUT, ARENA + 0x100)  # readable vtable pointer
        else:
            self.wq(IMAGE_BASE + INPUT_GLOBAL, 0)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _node(self, value: int) -> int:
        holder, node = self.alloc(0x10), self.alloc(0x40)
        self.wd(node + 0x30, value)
        self.wq(holder, node)
        out = self.uc.reg_read(x.UC_X86_REG_RDX)
        if out:
            self.wq(out, node)
        return holder

    def _key_index(self) -> int:
        value = self.p["vk_" + self.current_key]
        if value == 0:
            return 4
        return 0

    # -- call substitution ----------------------------------------------
    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if rva == RETURN_RVA:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        p = self.p
        if role == "new":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
        elif role == "free":
            uc.reg_write(x.UC_X86_REG_RAX, 0)
        elif role.startswith("cfg_"):
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if role == "cfg_smooth":
                if key != SMOOTH_KEY:
                    raise RuntimeError(f"{self.name}: unexpected config {key!r}")
                value = p["smooth"]
            else:
                short = KEY_NAMES.get(key)
                if short is None:
                    raise RuntimeError(f"{self.name}: unexpected config {key!r}")
                if short != role[4:]:
                    raise RuntimeError(f"{self.name}: config order {short} vs {role}")
                self.current_key = short
                value = p["vk_" + short]
            uc.reg_write(x.UC_X86_REG_RAX, self._node(value))
            self.calls.append(f"{role}={value}")
        elif role == "vk":
            raw = uc.reg_read(x.UC_X86_REG_RDX)
            vk = p["vk_" + self.current_key]
            if raw != vk:
                raise RuntimeError(f"{self.name}: vk arg {raw} != {vk}")
            if p["conv_fail"]:
                uc.reg_write(x.UC_X86_REG_RAX, 0xFFFFFFFF)
                self.calls.append(f"vk:{self.current_key}=-1")
            else:
                uc.reg_write(x.UC_X86_REG_RAX, 1000 + vk)
                self.calls.append(f"vk:{self.current_key}={1000 + vk}")
        elif role == "down":
            button = uc.reg_read(x.UC_X86_REG_RDX)
            vk = p["vk_" + self.current_key]
            if button != 1000 + vk:
                raise RuntimeError(f"{self.name}: button arg {button}")
            index = ("forward", "left", "back", "right").index(self.current_key)
            down = bool((p["down"] >> index) & 1)
            self.downs[index] = 1 if down else 0
            uc.reg_write(x.UC_X86_REG_RAX, 1 if down else 0)
            self.calls.append(f"down:{self.current_key}={int(down)}")
        elif role == "velocity1":
            missing = p["vel1_missing"]
            uc.reg_write(x.UC_X86_REG_RAX, 0 if missing else VELOCITY_OFFSET)
            self.calls.append(f"vel1={'missing' if missing else hex(VELOCITY_OFFSET)}")
        elif role == "velocity2":
            missing = p["vel1_missing"]
            if not missing:
                self.wf(PAWN + VELOCITY_OFFSET, p["vel2"][0])
                self.wf(PAWN + VELOCITY_OFFSET + 4, p["vel2"][1])
                self.wf(PAWN + VELOCITY_OFFSET + 8, p["vel2"][2])
                uc.reg_write(x.UC_X86_REG_RAX, VELOCITY_OFFSET)
            else:
                uc.reg_write(x.UC_X86_REG_RAX, 0)
            self.calls.append(f"vel2={'missing' if missing else hex(VELOCITY_OFFSET)}")
        elif role == "sqrt":
            value = self.freg(x.UC_X86_REG_XMM0)
            self.set_freg(x.UC_X86_REG_XMM0,
                          math.sqrt(value) if value >= 0.0 else float("nan"))
            self.calls.append("sqrt")
        elif role == "rem":
            a = self.freg(x.UC_X86_REG_XMM0)
            b = self.freg(x.UC_X86_REG_XMM1)
            self.set_freg(x.UC_X86_REG_XMM0, math.remainder(a, b))
            self.calls.append(f"rem({a:g},{b:g})")
        elif role == "atan2":
            a = self.freg(x.UC_X86_REG_XMM0)
            b = self.freg(x.UC_X86_REG_XMM1)
            self.set_freg(x.UC_X86_REG_XMM0, math.atan2(a, b))
            self.calls.append(f"atan2({a:g},{b:g})")
        elif role == "avoid":
            pointer = uc.reg_read(x.UC_X86_REG_R8)
            pawn = uc.reg_read(x.UC_X86_REG_RCX)
            speed = self.freg(x.UC_X86_REG_XMM1)
            ref_in = self.rf(pointer)
            self.avoid = dict(pawn=pawn, speed=speed, ref_in=ref_in)
            self.wf(pointer, ref_in + p["avoid_add"])
            self.calls.append(f"avoid({ref_in:g}+{p['avoid_add']:g})")
        else:
            raise RuntimeError(f"{self.name}: unhandled role {role!r}")
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def freg(self, register) -> float:
        bits = self.uc.reg_read(register)
        return struct.unpack("<f", struct.pack("<I", bits & 0xFFFFFFFF))[0]

    def set_freg(self, register, value: float) -> None:
        self.uc.reg_write(register, struct.unpack(
            "<I", struct.pack("<f", value))[0])

    # -- driver ---------------------------------------------------------
    def run(self) -> dict:
        uc = self.uc
        rsp = STACK + 0x4000
        self.wq(rsp, STACK + 0x2000)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, CMD if self.p["cmd"] else 0)
        uc.reg_write(x.UC_X86_REG_RDX, PAWN if self.p["pawn"] else 0)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + RETURN_RVA,
                         count=300000)
        except unicorn.UcError as error:
            raise RuntimeError(f"{self.name}: {error}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != IMAGE_BASE + RETURN_RVA:
            raise RuntimeError(f"{self.name}: did not return")
        return {
            "name": self.name,
            "move_x": self.rf(CMD + CMD_MOVE_X),
            "move_y": self.rf(CMD + CMD_MOVE_Y),
            "move_x_bits": struct.unpack("<I", uc.mem_read(CMD + CMD_MOVE_X, 4))[0],
            "move_y_bits": struct.unpack("<I", uc.mem_read(CMD + CMD_MOVE_Y, 4))[0],
            "ref": self.rf(IMAGE_BASE + REFERENCE_YAW),
            "ref_bits": struct.unpack(
                "<I", uc.mem_read(IMAGE_BASE + REFERENCE_YAW, 4))[0],
            "avoid": self.avoid,
            "downs": list(self.downs),
            "calls": list(self.calls),
        }


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    return parser.parse_args()


def effective_downs(row) -> list[int]:
    p = {**DEFAULTS, **row}
    out = []
    for index, key in enumerate(("forward", "left", "back", "right")):
        vk = p["vk_" + key]
        down = bool((p["down"] >> index) & 1)
        out.append(1 if (p["input"] and vk != 0 and not p["conv_fail"] and down)
                   else 0)
    return out


def main() -> None:
    args = parse_args()

    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(name, row).run() for name, row in ROWS]
    by = {result["name"]: result for result in results}

    for gate in ("null_cmd", "null_pawn", "velocity_missing", "speed_low"):
        if by[gate]["avoid"] is not None:
            raise SystemExit(f"{gate}: avoid seam reached")
        if by[gate]["move_x"] != SENTINEL:
            raise SystemExit(f"{gate}: move.x changed")
    if by["velocity_missing"]["ref_bits"] != struct.unpack(
            "<I", struct.pack("<f", 0.0))[0]:
        raise SystemExit("velocity_missing: reference changed")
    for key in ("vk_zero", "input_null", "conv_fail", "down_false"):
        result = by[key]
        if result["downs"] != [0, 0, 0, 0]:
            raise SystemExit(f"{key}: gate leaked {result['downs']}")
        if result["avoid"] is None:
            raise SystemExit(f"{key}: gate stopped the tail")
    if by["no_keys"]["ref_bits"] != struct.unpack(
            "<I", struct.pack("<f", 0.0))[0]:
        raise SystemExit("no_keys: reference changed")
    if by["slow_path"]["move_y"] != SENTINEL:
        raise SystemExit("slow_path: move.y written")
    if by["clamp_high"]["move_x"] != 450.0:
        raise SystemExit("clamp_high: ratio not clamped")

    lines = [
        "# Original-byte replay of 0x2F56E0 (smooth auto-strafe, style 3).",
        "# netvar/config/input/avoid seam/atan2/remainder/sqrt substituted.",
        "# row inputs (velocity reads, keys, smooth, reference seed) and results.",
    ]
    for name, row in ROWS:
        result = by[name]
        p = {**DEFAULTS, **row}
        if p["vel2"] is None:
            p["vel2"] = p["vel1"]
        downs = effective_downs(row)
        lines.append(f"row {name}")
        lines.append(f"  cmd {1 if p['cmd'] else 0}")
        lines.append(f"  pawn {1 if p['pawn'] else 0}")
        lines.append(f"  vel1 {p['vel1'][0]:.9g}:{p['vel1'][1]:.9g}:{p['vel1'][2]:.9g}")
        lines.append(f"  vel1_missing {1 if p['vel1_missing'] else 0}")
        lines.append(f"  vel2 {p['vel2'][0]:.9g}:{p['vel2'][1]:.9g}:{p['vel2'][2]:.9g}")
        lines.append(f"  ref_init {p['ref_init']:.9g}")
        lines.append(f"  smooth {p['smooth']}")
        lines.append(f"  avoid_add {p['avoid_add']:.9g}")
        lines.append(f"  vk {p['vk_forward']}:{p['vk_left']}:{p['vk_back']}:{p['vk_right']}")
        lines.append(f"  downs {downs[0]}:{downs[1]}:{downs[2]}:{downs[3]}")
        lines.append(f"  sentinel {SENTINEL:.9g}")
        avoid = result["avoid"]
        lines.append(
            "result movex {:.9g} movey {:.9g} ref {:.9g} "
            "movex_bits 0x{:08x} movey_bits 0x{:08x} ref_bits 0x{:08x} "
            "avoid {} avoid_speed {:.9g} avoid_ref {:.9g}".format(
                result["move_x"], result["move_y"], result["ref"],
                result["move_x_bits"], result["move_y_bits"],
                result["ref_bits"],
                1 if avoid else 0,
                avoid["speed"] if avoid else 0.0,
                avoid["ref_in"] if avoid else 0.0))
        lines.append("")

    if args.capture:
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != "\n".join(lines) + "\n":
            raise SystemExit(
                "frozen smooth vectors drifted; rerun with --capture after review")
        print("frozen smooth vectors match")

    for result in results:
        print(f"{result['name']}: move=({result['move_x']:.6g},"
              f"{result['move_y']:.6g}) ref={result['ref']:.6g} "
              f"avoid={'yes' if result['avoid'] else 'no'} "
              f"downs={result['downs']}")


if __name__ == "__main__":
    main()
