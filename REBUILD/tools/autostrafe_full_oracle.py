#!/usr/bin/env python3
"""Original-byte oracle for the auto-strafe fallback producer, payload RVA
0x2F6460 (2,181 bytes).

This is the body the CreateMove pass calls when the style entry 0x2F5F10
returned 0 while ``misc_auto_strafe`` and its keybind are active (measured
call site 0x2F993A-0x2F994D). Unlike the smooth style-3 body it has no
null-command/pawn gate, no avoid-collision call and no command_number gate;
it adds the airborne gates itself.

The whole body [0x2F6460, 0x2F6CE4) runs from the frozen active image with
every external call substituted at its call site:

  0x2F64BE / 0x7440   LookupNetvarOffset("m_fFlags")          -> 0x2C8 or 0
                      (0x7440 is the m_fFlags helper 0x7430's own lookup;
                      the helper runs as original code and reads the dword)
  0x2F64EE / 0x2F693B LookupNetvarOffset("m_vecVelocity[0]")  -> 0x6A0 or 0
  0x2F657B ...        operator new 0x108E0                    -> bump allocator
  0x2F664B ...        operator delete 0x9C290                 -> no-op
  0x2F65CB / 0x2F66B7 / 0x2F67A3 / 0x2F6890  config int getter 0x10150
                      -> misc_auto_strafe_forward_key / left / back / right
  0x2F6AA6            config int getter 0x10150 -> misc_auto_strafe_smooth
  0x2F65E9 / 0x2F66D5 / 0x2F67C1 / 0x2F68AE  IInputSystem slot 0x168
                      (VirtualKeyToButtonCode) -> scripted button code
  0x2F6604 / 0x2F66F0 / 0x2F67DC / 0x2F68C9  IInputSystem slot 0x78
                      (IsButtonDown) -> scripted bool
  0x2F654F / 0x2F6B47 sqrt helper 0x5695E0 -> math.sqrt
  0x2F6A11 / 0x2F6B91 / 0x2F6C23 remainderf 0x4C2070 -> math.remainder
  0x2F6B71            atan2f 0x566610 -> math.atan2

Measured flow:

  1. pawn->m_MoveType (+0x1FC): 8 NOCLIP / 9 LADDER / 10 OBSERVER -> return.
  2. LookupNetvarOffset("m_fFlags"); when found and (byte flags & 1) -> return
     (on ground). The m_fFlags helper (0x7430) then supplies the dword flags;
     bit 0x400 (FL_FLY) -> return. A missing netvar reads as zero and passes.
  3. Velocity netvar read #1; speed3d = sqrt((vy^2 + vx^2) + vz^2);
     10.0 > speed3d -> return (ordered; NaN passes).
  4. Four config int reads in order forward/left/back/right through the old
     IInputSystem ABI (vk 0 inactive, -1 rejects, IsButtonDown supplies the
     per-key state).
  5. Same angle table as 0x2F56E0 (fwd+left 45, fwd+right -45, fwd 0;
     back+left 135, back+right -135, back 180 with every back combo zeroing
     cmd->move.x; left 90, right -90; none 0). The reference-yaw global
     0x7CE984 += remainder(angle, 360) unconditionally after the gates.
  6. Smooth factor = 1 - 0.15*(1 - cfg*0.01).
  7. Velocity netvar read #2; speed2d = sqrt((vy^2 + vx^2) + 0.0).
  8. speed2d ordered <= 0.5: cmd->move.x = 450 only, no reference write.
     Otherwise a = remainder(ref_global - atan2(vy,vx)*RAD2DEG, 360);
     move.x = clamp(5850/speed2d, +-450) (pointer-select, NaN keeps ratio);
     move.y = a > 0 ? -450 : +450 (NaN -> +450);
     ref_global = remainder(ref_global - a*smooth, 360).
     Note the tail scans the global directly; there is no pre-remainder like
     the style-3 body, and no AvoidCollision call at all.

Run with --capture to freeze tests/payload/autostrafe_full_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "autostrafe_full_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x2F6460, 0x2F6CE4

REFERENCE_YAW = 0x7CE984
INPUT_GLOBAL = 0x7EA850
FLAGS_OFFSET = 0x2C8
VELOCITY_OFFSET = 0x6A0
MOVE_TYPE_OFFSET = 0x1FC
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
    0x2F64BE: "flags",
    0x7440: "flags",
    0x2F64EE: "velocity1",
    0x2F654F: "sqrt",
    0x2F657B: "new",
    0x2F65CB: "cfg_forward",
    0x2F65E9: "vk",
    0x2F6604: "down",
    0x2F664B: "free",
    0x2F6666: "new",
    0x2F66B7: "cfg_left",
    0x2F66D5: "vk",
    0x2F66F0: "down",
    0x2F6737: "free",
    0x2F6752: "new",
    0x2F67A3: "cfg_back",
    0x2F67C1: "vk",
    0x2F67DC: "down",
    0x2F6823: "free",
    0x2F683E: "new",
    0x2F6890: "cfg_right",
    0x2F68AE: "vk",
    0x2F68C9: "down",
    0x2F6910: "free",
    0x2F693B: "velocity2",
    0x2F6A11: "rem",
    0x2F6A4B: "new",
    0x2F6AA6: "cfg_smooth",
    0x2F6B14: "free",
    0x2F6B47: "sqrt",
    0x2F6B71: "atan2",
    0x2F6B91: "rem",
    0x2F6C23: "rem",
}

DEFAULTS = dict(
    move_type=2,
    flags=0,
    flags_missing=False,
    vel1=(100.0, 0.0, 0.0),
    vel1_missing=False,
    vel2=None,  # None -> same as vel1
    ref_init=0.0,
    smooth=0,
    input=1,
    vk_forward=0,
    vk_left=0,
    vk_back=0,
    vk_right=0,
    down=0xF,
    conv_fail=0,
)

ROWS = [
    ("walk_air", dict()),
    ("move_type_step", dict(move_type=3)),
    ("move_type_physics", dict(move_type=6)),
    ("move_type_none", dict(move_type=0)),
    ("move_type_noclip", dict(move_type=8)),
    ("move_type_ladder", dict(move_type=9)),
    ("move_type_observer", dict(move_type=10)),
    ("on_ground", dict(flags=1)),
    ("on_ground_air_bits", dict(flags=0x9)),
    ("flying", dict(flags=0x400)),
    ("flying_onground", dict(flags=0x401)),
    ("flags_missing", dict(flags_missing=True, vk_forward=88)),
    ("flags_duck_air", dict(flags=0x8, vk_forward=88)),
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
    ("ref_init_400", dict(ref_init=400.0, vk_forward=88, vk_left=65)),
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
        self.uc.mem_write(PAWN + MOVE_TYPE_OFFSET, bytes([p["move_type"] & 0xFF]))
        self.wd(PAWN + FLAGS_OFFSET, p["flags"])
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

    # -- call substitution ----------------------------------------------
    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if rva == END:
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
        elif role == "flags":
            missing = p["flags_missing"]
            uc.reg_write(x.UC_X86_REG_RAX, 0 if missing else FLAGS_OFFSET)
            self.calls.append(f"flags={'missing' if missing else hex(FLAGS_OFFSET)}")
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
        self.wq(rsp, IMAGE_BASE + END)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, CMD)
        uc.reg_write(x.UC_X86_REG_RDX, PAWN)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=300000)
        except unicorn.UcError as error:
            raise RuntimeError(f"{self.name}: {error}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != IMAGE_BASE + END:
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
    by = {result["name"]: result for name, result in zip(
        [name for name, _ in ROWS], results)}

    for gate in ("move_type_noclip", "move_type_ladder", "move_type_observer",
                 "on_ground", "on_ground_air_bits", "flying", "flying_onground",
                 "velocity_missing", "speed_low"):
        if by[gate]["move_x"] != SENTINEL:
            raise SystemExit(f"{gate}: move.x changed")
        if by[gate]["ref_bits"] != struct.unpack(
                "<I", struct.pack("<f", 0.0))[0]:
            raise SystemExit(f"{gate}: reference changed")
    for key in ("vk_zero", "input_null", "conv_fail", "down_false"):
        result = by[key]
        if result["downs"] != [0, 0, 0, 0]:
            raise SystemExit(f"{key}: gate leaked {result['downs']}")
        if result["move_x"] == SENTINEL:
            raise SystemExit(f"{key}: gate stopped the tail")
    if by["slow_path"]["move_y"] != SENTINEL:
        raise SystemExit("slow_path: move.y written")
    if by["clamp_high"]["move_x"] != 450.0:
        raise SystemExit("clamp_high: ratio not clamped")
    if by["walk_air"]["move_x"] == SENTINEL:
        raise SystemExit("walk_air: fallback did not run")

    lines = [
        "# Original-byte replay of 0x2F6460 (auto-strafe fallback full path).",
        "# netvar/config/input/atan2/remainder/sqrt substituted.",
        "# row inputs (move type, flags, velocity reads, keys, smooth, reference).",
    ]
    for name, row in ROWS:
        result = by[name]
        p = {**DEFAULTS, **row}
        if p["vel2"] is None:
            p["vel2"] = p["vel1"]
        downs = effective_downs(row)
        lines.append(f"row {name}")
        lines.append(f"  move_type {p['move_type']}")
        lines.append(f"  flags {'missing' if p['flags_missing'] else format(p['flags'], '#x')}")
        lines.append(f"  vel1 {p['vel1'][0]:.9g}:{p['vel1'][1]:.9g}:{p['vel1'][2]:.9g}")
        lines.append(f"  vel1_missing {1 if p['vel1_missing'] else 0}")
        lines.append(f"  vel2 {p['vel2'][0]:.9g}:{p['vel2'][1]:.9g}:{p['vel2'][2]:.9g}")
        lines.append(f"  ref_init {p['ref_init']:.9g}")
        lines.append(f"  smooth {p['smooth']}")
        lines.append(f"  vk {p['vk_forward']}:{p['vk_left']}:{p['vk_back']}:{p['vk_right']}")
        lines.append(f"  downs {downs[0]}:{downs[1]}:{downs[2]}:{downs[3]}")
        lines.append(f"  sentinel {SENTINEL:.9g}")
        lines.append(
            "result movex {:.9g} movey {:.9g} ref {:.9g} "
            "movex_bits 0x{:08x} movey_bits 0x{:08x} ref_bits 0x{:08x}".format(
                result["move_x"], result["move_y"], result["ref"],
                result["move_x_bits"], result["move_y_bits"],
                result["ref_bits"]))
        lines.append("")

    if args.capture:
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != "\n".join(lines) + "\n":
            raise SystemExit(
                "frozen full-path vectors drifted; rerun with --capture after review")
        print("frozen full-path vectors match")

    for result in results:
        print(f"{result['name']}: move=({result['move_x']:.6g},"
              f"{result['move_y']:.6g}) ref={result['ref']:.6g} "
              f"downs={result['downs']}")


if __name__ == "__main__":
    main()
