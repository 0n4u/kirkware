#!/usr/bin/env python3
"""Original-byte oracle for the auto-strafe style body at payload RVA 0x2F5F10.

The whole body [0x2F5F10, 0x2F6452) is executed from the frozen active image
with every external call substituted at its call site:

  0x2F5F6D / 0x2F5F8E  LookupNetvarOffset("m_fFlags")        -> 0x2C8 or 0
  0x2F6158 / 0x2F61D7  LookupNetvarOffset("m_vecVelocity[0]")-> 0x6A0 or 0
  0x2F5FF0             config bool getter 0x10600            -> "misc_auto_strafe"
  0x2F6048             keybind resolver 0x65E0               -> "misc_auto_strafe_key"
  0x2F6100             config int getter 0x10150             -> "misc_air_strafe_style"
  0x2F5FB6 / 0x2F6012 / 0x2F60BA  operator new 0x108E0       -> bump allocator
  0x2F608F / 0x2F6141  operator delete 0x9C290               -> no-op
  0x2F6248 / 0x2F629C / 0x2F6314  remainderf 0x4C2070        -> math.remainder
  0x2F627E             atan2f 0x566610                       -> math.atan2
  0x2F61B7 / 0x2F6232  sqrt helper 0x5695E0                  -> math.sqrt
  0x2F63ED             style-3 delegate 0x2F56E0              -> recorded stub

The reference yaw global 0x7CE984 and the float mouse-delta fallback global
0x7D4AA0 are part of the image and are captured per row.
Run with --capture to freeze tests/payload/autostrafe_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "autostrafe_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, SIZE = 0x2F5F10, 1346
REFERENCE_YAW = 0x7CE984
MOUSE_DX_FALLBACK = 0x7D4AA0
FLAGS_OFFSET = 0x2C8
VELOCITY_OFFSET = 0x6A0
MOVE_TYPE_OFFSET = 0x1FC
CMD_MOVE_X = 0x14
CMD_MOVE_Y = 0x18
CMD_VIEW_YAW = 0x0C
CMD_BUTTONS = 0x20
CMD_MOUSE_DX = 0x30
SENTINEL_BITS = 0x4640E400  # 12345.0f, far from every value the body writes
ARENA, STACK = 0x40000000, 0x50000000
PAWN = 0x41000000

CALLS = {
    0x2F5F6D: "flags",
    0x2F5F8E: "flags",
    0x2F5FB6: "new",
    0x2F5FF0: "cfg",
    0x2F6012: "new",
    0x2F6048: "key",
    0x2F608F: "free",
    0x2F60BA: "new",
    0x2F6100: "style",
    0x2F6141: "free",
    0x2F6158: "velocity",
    0x2F61B7: "sqrt",
    0x2F61D7: "velocity",
    0x2F6232: "sqrt",
    0x2F6248: "rem",
    0x2F627E: "atan2",
    0x2F629C: "rem",
    0x2F6314: "rem",
    0x2F63ED: "delegate",
}

DEFAULTS = dict(
    cmdnum=1,
    move_type=2,
    flags_mode="flags",
    flags=0,
    enabled=1,
    key=1,
    style=0,
    viewyaw=90.0,
    vel=(100.0, 0.0, 0.0),
    buttons=0,
    mousedx=0,
    fallback=0.0,
)

# Rows are (name, overrides). Gate rows first, then style 0/1/2/3 semantics.
ROWS = [
    ("cmdnum_zero",        dict(cmdnum=0)),
    ("movetype_none",      dict(move_type=0)),
    ("movetype_noclip",    dict(move_type=8)),
    ("flying",             dict(flags=0x400)),
    ("flying_onground",    dict(flags=0x401)),
    ("cfg_off",            dict(enabled=0)),
    ("key_off",            dict(enabled=1, key=0)),
    ("on_ground",          dict(flags=0x1)),
    ("style_4",            dict(style=4)),
    ("style_5",            dict(style=5)),
    ("missing_flags_move", dict(flags_mode="missing")),
    ("missing_velocity",   dict(flags_mode="flags", vel=(100.0, 0.0, 0.0),
                                velocity_mode="missing")),
    # style 0, velocity-yaw kernel
    ("slow_3d_9",          dict(vel=(9.0, 0.0, 0.0))),
    ("slow_9",             dict(vel=(9.0, 0.0, 0.0), viewyaw=10.0)),
    ("speed3d_10",         dict(vel=(10.0, 0.0, 0.0))),
    ("two_d_only",         dict(vel=(0.0, 0.0, 50.0))),
    ("kernel_east",        dict(vel=(100.0, 0.0, 0.0))),
    ("kernel_diag",        dict(vel=(100.0, 100.0, 0.0), viewyaw=45.0)),
    ("kernel_neg_x",       dict(vel=(-100.0, 0.0, 0.0), viewyaw=0.0)),
    ("kernel_high_speed",  dict(vel=(1000.0, 0.0, 0.0), viewyaw=0.0)),
    ("yaw_wrap",           dict(vel=(100.0, 0.0, 0.0), viewyaw=720.5)),
    ("vz_ignored",         dict(vel=(100.0, 0.0, 50.0))),
    ("nan_velocity",       dict(vel=(float("nan"), 0.0, 0.0))),
    # style 1 (turn)
    ("style1_left",        dict(style=1, mousedx=-5)),
    ("style1_right",       dict(style=1, mousedx=5)),
    ("style1_zero",        dict(style=1, mousedx=0)),
    ("style1_fallback",    dict(style=1, mousedx=0, fallback=-3.5)),
    # style 2 (direction)
    ("style2_hi",          dict(style=2, mousedx=5)),
    ("style2_lo",          dict(style=2, mousedx=-5)),
    ("style2_edge_1",      dict(style=2, mousedx=1, buttons=1)),
    ("style2_edge_m1",     dict(style=2, mousedx=-1, buttons=0)),
    ("style2_center_odd",  dict(style=2, mousedx=0, cmdnum=1, buttons=1)),
    ("style2_center_even", dict(style=2, mousedx=0, cmdnum=2, buttons=1)),
    # style 3 delegates to the unported 0x2F56E0
    ("style3_delegate",    dict(style=3)),
]


class Oracle:
    def __init__(self, name, row) -> None:
        self.name = name
        self.p = {**DEFAULTS, **row}
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(PAWN, 0x1000)
        self.bump = ARENA + 0x4000
        self.trace: list[str] = []
        self.delegates: list[tuple[int, int]] = []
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

    def read_u32(self, address: int) -> int:
        return struct.unpack("<I", self.uc.mem_read(address, 4))[0]

    def read_f32(self, address: int) -> float:
        return struct.unpack("<f", struct.pack("<I", self.read_u32(address)))[0]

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
        p = self.p
        self.wf(IMAGE_BASE + REFERENCE_YAW, 0.0)
        self.wf(IMAGE_BASE + MOUSE_DX_FALLBACK, float(p["fallback"]))
        # command struct
        self.cmd = 0x42000000
        self.uc.mem_map(self.cmd, 0x1000)
        self.wd(self.cmd + 0x00, p["cmdnum"])
        self.wf(self.cmd + CMD_VIEW_YAW, float(p["viewyaw"]))
        self.wd(self.cmd + CMD_MOVE_X, SENTINEL_BITS)
        self.wd(self.cmd + CMD_MOVE_Y, SENTINEL_BITS)
        self.wd(self.cmd + CMD_BUTTONS, p["buttons"])
        self.uc.mem_write(self.cmd + CMD_MOUSE_DX,
                          struct.pack("<h", int(p["mousedx"])))
        # pawn: move type byte, flags and velocity at recovered offsets
        self.uc.mem_write(PAWN + MOVE_TYPE_OFFSET, bytes([p["move_type"] & 0xFF]))
        self.wd(PAWN + FLAGS_OFFSET, p["flags"] & 0xFFFFFFFF)
        vx, vy, vz = p["vel"]
        self.wf(PAWN + VELOCITY_OFFSET + 0, float(vx))
        self.wf(PAWN + VELOCITY_OFFSET + 4, float(vy))
        self.wf(PAWN + VELOCITY_OFFSET + 8, float(vz))
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _node(self, value: int) -> int:
        holder, node = self.alloc(0x10), self.alloc(0x40)
        self.wd(node + 0x30, value)
        self.wq(holder, node)
        out = self.uc.reg_read(x.UC_X86_REG_RDX)
        if out:
            self.wq(out, node)
        return holder

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        role = CALLS.get(rva)
        if role is None:
            return
        p = self.p
        if role == "cfg":
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "misc_auto_strafe":
                raise RuntimeError(f"{self.name}: unexpected config key {key!r}")
            uc.reg_write(x.UC_X86_REG_RAX, self._node(p["enabled"] & 1))
            self.trace.append(f"cfg={p['enabled']}")
        elif role == "key":
            key = self.read_string(uc.reg_read(x.UC_X86_REG_RCX))
            if key != "misc_auto_strafe_key":
                raise RuntimeError(f"{self.name}: unexpected keybind {key!r}")
            uc.reg_write(x.UC_X86_REG_RAX, p["key"] & 1)
            self.trace.append(f"key={p['key']}")
        elif role == "style":
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != "misc_air_strafe_style":
                raise RuntimeError(f"{self.name}: unexpected style key {key!r}")
            uc.reg_write(x.UC_X86_REG_RAX, self._node(p["style"] & 0xFFFFFFFF))
            self.trace.append(f"style={p['style']}")
        elif role in ("flags", "velocity"):
            want = b"m_fFlags\x00" if role == "flags" else b"m_vecVelocity[0]\x00"
            given = bytes(uc.mem_read(uc.reg_read(x.UC_X86_REG_RDX), len(want)))
            if given != want:
                raise RuntimeError(f"{self.name}: unexpected netvar {given!r}")
            missing = (role == "flags" and p["flags_mode"] == "missing") or \
                      (role == "velocity" and p.get("velocity_mode") == "missing")
            offset = 0 if missing else (FLAGS_OFFSET if role == "flags" else VELOCITY_OFFSET)
            uc.reg_write(x.UC_X86_REG_RAX, offset)
            self.trace.append(f"nv:{role}={offset:#x}")
        elif role == "new":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(0x40))
            self.trace.append("new")
        elif role == "free":
            self.trace.append("free")
        elif role == "sqrt":
            value = self.freg(x.UC_X86_REG_XMM0)
            self.set_freg(x.UC_X86_REG_XMM0,
                          math.sqrt(value) if value >= 0.0 else float("nan"))
            self.trace.append("sqrt")
        elif role == "rem":
            a = self.freg(x.UC_X86_REG_XMM0)
            b = self.freg(x.UC_X86_REG_XMM1)
            self.set_freg(x.UC_X86_REG_XMM0, math.remainder(a, b))
            self.trace.append(f"rem({a:.9g},{b:.9g})")
        elif role == "atan2":
            y_ = self.freg(x.UC_X86_REG_XMM0)
            x_ = self.freg(x.UC_X86_REG_XMM1)
            self.set_freg(x.UC_X86_REG_XMM0, math.atan2(y_, x_))
            self.trace.append("atan2")
        elif role == "delegate":
            self.delegates.append((uc.reg_read(x.UC_X86_REG_RCX),
                                   uc.reg_read(x.UC_X86_REG_RDX)))
            uc.reg_write(x.UC_X86_REG_RAX, 0)
            self.trace.append("delegate")
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, STACK + 0x2000)
        self.wq(STACK + 0x2000, IMAGE_BASE + 0x4C2024)  # invalid-parameter trap
        self.uc.reg_write(x.UC_X86_REG_RCX, self.cmd)
        self.uc.reg_write(x.UC_X86_REG_RDX, PAWN)
        try:
            self.uc.emu_start(IMAGE_BASE + START, STACK + 0x2000, count=400_000)
        except unicorn.UcError as error:
            raise RuntimeError(f"{self.name}: emulation fault: {error}") from error
        if self.uc.reg_read(x.UC_X86_REG_RIP) != STACK + 0x2000:
            raise RuntimeError(f"{self.name}: did not return")
        ret = self.uc.reg_read(x.UC_X86_REG_RAX) & 0xFF
        mx_bits = self.read_u32(self.cmd + CMD_MOVE_X)
        my_bits = self.read_u32(self.cmd + CMD_MOVE_Y)
        return {
            "name": self.name,
            "ret": ret,
            "x_written": mx_bits != SENTINEL_BITS,
            "y_written": my_bits != SENTINEL_BITS,
            "mx": struct.unpack("<f", struct.pack("<I", mx_bits))[0],
            "my": struct.unpack("<f", struct.pack("<I", my_bits))[0],
            "ref": self.read_f32(IMAGE_BASE + REFERENCE_YAW),
            "delegates": len(self.delegates),
            "calls": list(self.trace),
        }


def fmt(value: float) -> str:
    return format(value, ".9g")


def bits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def main() -> int:
    global IMAGE
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(name, row).run() for name, row in ROWS]
    lines = [
        "# Original-byte replay of 0x2F5F10 (auto-strafe style body); config/",
        "# netvar/keybind/remainder/atan2/sqrt calls substituted at call sites.",
        "# row / inputs / ret / written fields / final reference yaw / call log",
    ]
    for (name, row), result in zip(ROWS, results):
        p = {**DEFAULTS, **row}
        lines.append(
            f"row {name} cmdnum={p['cmdnum']} mt={p['move_type']} "
            f"flags={p['flags']:#05x}/{p['flags_mode']} cfg={p['enabled']} "
            f"key={p['key']} style={p['style']} view={fmt(float(p['viewyaw']))} "
            f"vel={fmt(float(p['vel'][0]))}:{fmt(float(p['vel'][1]))}:"
            f"{fmt(float(p['vel'][2]))} velmode={p.get('velocity_mode', 'ok')} "
            f"btn={p['buttons']:#x} "
            f"mdx={p['mousedx']} fb={fmt(float(p['fallback']))}")
        lines.append(
            f"result ret={result['ret']} wx={1 if result['x_written'] else 0} "
            f"wy={1 if result['y_written'] else 0} "
            f"mx={fmt(result['mx'])} my={fmt(result['my'])} "
            f"ref={fmt(result['ref'])} delegates={result['delegates']}")
        lines.append("calls " + (" ".join(result["calls"]) if result["calls"] else "-"))
    text = "\n".join(lines) + "\n"

    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen auto-strafe vectors drifted; rerun with --capture after review")
        print("frozen auto-strafe vectors match")

    # Semantic checks independent of the replay.
    by = {result["name"]: result for result in results}
    for gate in ("cmdnum_zero", "movetype_none", "movetype_noclip", "flying",
                 "flying_onground", "cfg_off", "key_off", "on_ground",
                 "style_4", "style_5"):
        row = by[gate]
        if row["ret"] or row["x_written"] or row["y_written"]:
            raise SystemExit(f"{gate}: gate leaked")
    if by["missing_velocity"]["ret"] != 1 or by["missing_velocity"]["x_written"]:
        raise SystemExit("missing velocity must arm without writing")
    for slow in ("slow_3d_9", "slow_9"):
        if by[slow]["x_written"] or by[slow]["y_written"]:
            raise SystemExit(f"{slow}: slow row wrote")
    two_d = by["two_d_only"]
    if (two_d["mx"], two_d["my"]) != (450.0, 0.0) or not two_d["x_written"]:
        raise SystemExit(f"two_d_only: expected (450,0), got ({two_d['mx']},{two_d['my']})")
    east = by["kernel_east"]
    if abs(east["mx"] - 58.5) > 1e-4 or east["my"] != -450.0:
        raise SystemExit(f"kernel_east: wrong move ({east['mx']},{east['my']})")
    if abs(east["ref"] - 0.0) > 1e-4:
        raise SystemExit(f"kernel_east: wrong reference yaw {east['ref']}")
    diag = by["kernel_diag"]
    if abs(diag["mx"] - 41.3657455) > 1e-3 or diag["my"] != 450.0:
        raise SystemExit(f"kernel_diag: wrong move ({diag['mx']},{diag['my']})")
    neg = by["kernel_neg_x"]
    if abs(neg["mx"] - 58.5) > 1e-4 or neg["my"] != 450.0:
        raise SystemExit(f"kernel_neg_x: wrong move ({neg['mx']},{neg['my']})")
    if by["style1_left"]["my"] != -10000.0 or by["style1_right"]["my"] != 10000.0:
        raise SystemExit("style 1 direction wrong")
    if by["style1_zero"]["x_written"] or by["style1_zero"]["y_written"]:
        raise SystemExit("style 1 zero-delta must not write")
    if by["style2_center_odd"]["mx"] != 10000.0 or by["style2_center_odd"]["my"] != 10000.0:
        raise SystemExit("style 2 odd command row wrong")
    if by["style2_center_even"]["my"] != -10000.0:
        raise SystemExit("style 2 even command row wrong")
    if by["style3_delegate"]["ret"] != 1 or by["style3_delegate"]["delegates"] != 1:
        raise SystemExit("style 3 delegation missing")
    nan = by["nan_velocity"]
    if not nan["x_written"] or bits(nan["mx"]) != 0x7FC00000:
        raise SystemExit(f"nan velocity: expected qNaN move.x, got {nan['mx']!r}")
    print("auto-strafe oracle semantics: gates, styles 0/1/2, delegation, NaN")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
