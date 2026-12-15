#!/usr/bin/env python3
"""Original-byte oracle for the FOV-circle candidate gate (RVA 0x8C90).

Body (652 B): `legit_bound_optimization && !Passes(fov)` in the oracle's aimbot
candidate loop (disassembly of the frozen bootstrap-b1 image).

  radius = tanf(fov*rad) / tanf(view_fov*rad*0.5) * (screen_h*0.5)
  if (!(radius > 0)) return true;
  if (!box(entity,&x,&y,&w,&h)) return false;
  half_w = w/2; half_h = h/2;
  ex = fabsf(screen_w*0.5 - x - half_w);
  ey = fabsf(screen_h*0.5 - y - half_h);
  if (ex > half_w + radius || ey > half_h + radius) return false;
  if (half_w < ex && half_h < ey)
      return pow(radius,2) >= pow(ex-half_w,2) + pow(ey-half_h,2);
  return true;

Every call is substituted at its call site (config getter, tanf x2, box
provider, pow x3). Run with --capture to freeze
tests/payload/fov_circle_vectors.txt.
"""
from __future__ import annotations

import argparse
import hashlib
import struct
from pathlib import Path

import pefile
import unicorn
from unicorn import x86_const as x

ROOT = Path(__file__).resolve().parents[2]
ORACLE = ROOT / "research" / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "fov_circle_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
BASE = 0x1E5DCC00000
BODY = (0x8C90, 652)
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000

# Call-site RVAs (the hook fires at the call/checked instruction address and
# emulates the callee, then skips it), plus the radius check point and the RET.
RET = 0x8F02
GET_FOV = 0x8CF7
TAN1 = 0x8D4C
TAN2 = 0x8D6D
RADIUS = 0x8D93
BOX = 0x8DCD
POW1 = 0x8E97
POW2 = 0x8EAB
POW3 = 0x8EC9

DEG2RAD = 0.01745329238474369


def f32(value: float) -> float:
    return struct.unpack("<f", struct.pack("<f", value))[0]


def bits_f(value: float) -> str:
    return f"{struct.unpack('<I', struct.pack('<f', value))[0]:08X}"


def bits_d(value: float) -> str:
    return f"{struct.unpack('<Q', struct.pack('<d', value))[0]:016X}"


def row(name, fov=30.0, view=90.0, sw=1920, sh=1080,
        have_box=1, box=(860, 480, 200, 120)):
    return {
        "name": name, "fov": f32(fov), "view": f32(view),
        "sw": sw, "sh": sh, "have_box": have_box, "box": box,
    }


ROWS = [
    # inner-box accepts (axis path only)
    row("inside_box"),
    row("huge_box_offscreen", box=(-100, -100, 4400, 3000)),
    row("radius_second", fov=30.0, view=120.0, box=(950, 530, 20, 20)),
    row("radius_identity_45_90", fov=45.0, view=90.0, box=(950, 530, 20, 20)),
    # corner path: ex²+ey² against radius² (radius = 540 exactly at fov 45 /
    # view 90; tan(45°) / tan(45°) == 1)
    row("corner_exact", fov=45.0, view=90.0, box=(616, 88, 20, 20)),
    row("corner_outside", fov=45.0, view=90.0, box=(588, 60, 20, 20)),
    row("corner_inside", fov=45.0, view=90.0, box=(626, 98, 20, 20)),
    # axis limits
    row("axis_exact_keep", fov=45.0, view=90.0, box=(400, 530, 20, 20)),
    row("axis_exceeded_x", box=(1600, 480, 20, 20)),
    row("axis_exceeded_y", box=(950, 1100, 20, 20)),
    # radius gates
    row("radius_zero", fov=0.0),
    row("radius_negative", fov=-30.0),
    row("radius_nan_inner", fov=0.0, view=0.0),
    row("radius_nan_corner", fov=0.0, view=0.0, box=(616, 88, 20, 20)),
    row("radius_tiny_inside", fov=0.5, view=178.0, box=(950, 530, 20, 20)),
    row("radius_tiny_outside", fov=0.5, view=178.0, box=(990, 530, 20, 20)),
    # width/height must not be swapped (wide box rejects on x only when the
    # real width is used)
    row("swap_wide_box", fov=45.0, view=90.0, box=(200, 480, 20, 2000)),
    # gap vs centre-distance: centre distance exceeds the circle, the corner
    # gap does not -- the oracle compares the gaps, not the centre distance
    row("gap_vs_center", fov=45.0, view=90.0, box=(565, 145, 20, 20)),
    # provider failure
    row("box_missing", have_box=0),
]


def int32(value: int) -> int:
    value &= 0xFFFFFFFF
    return value - 0x100000000 if value & 0x80000000 else value


class Oracle:
    def __init__(self, image: bytes, base: int) -> None:
        self.base = base
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(base, (len(image) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(base, image)
        self.uc.mem_map(ARENA, 0x20000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.bump = ARENA + 0x10000
        self.trace: list[str] = []

    def alloc(self, size: int) -> int:
        size = max(0x40, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value & 0xFFFFFFFFFFFFFFFF))

    def wd(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<I", value & 0xFFFFFFFF))

    def rf(self, address: int) -> float:
        return struct.unpack("<f", self.uc.mem_read(address, 4))[0]

    def rq(self, address: int) -> int:
        return struct.unpack("<Q", self.uc.mem_read(address, 8))[0]

    def run(self, row: dict) -> dict:
        self.trace = []
        self.radius = 0.0
        entity = self.alloc(0x100)
        entry = self.alloc(0x40)
        value_obj = self.alloc(0x80)
        self.wq(entry, value_obj)
        self.uc.mem_write(value_obj + 0x30, struct.pack("<f", row["fov"]))

        # Engine globals: view fov at +0x3000/+0x3004 of the qword block the
        # body reads (0x1E5DD769300 / 0x1E5DD769304).
        self.uc.mem_write(self.base + 0x1E5DD769300 - BASE,
                          struct.pack("<ff", row["view"], float(row["sh"])))
        self.wd(self.base + 0x1E5DD3D4A5C - BASE, row["sw"])
        self.wd(self.base + 0x1E5DD3D4A60 - BASE, row["sh"])

        box_ptrs = self.alloc(0x10)
        self.active = {"row": row, "entity": entity, "entry": entry}

        def tan_stub() -> None:
            value = struct.unpack("<f", struct.pack("<I", self.uc.reg_read(x.UC_X86_REG_XMM0) & 0xFFFFFFFF))[0]
            result = f32(float(__import__("math").tan(float(value))))
            self.uc.reg_write(x.UC_X86_REG_XMM0,
                              struct.unpack("<I", struct.pack("<f", result))[0])

        def pow_stub() -> None:
            base_bits = self.uc.reg_read(x.UC_X86_REG_XMM0)
            exp_bits = self.uc.reg_read(x.UC_X86_REG_XMM1)
            base_d = struct.unpack("<d", struct.pack("<Q", base_bits))[0]
            exp_d = struct.unpack("<d", struct.pack("<Q", exp_bits))[0]
            result = float(__import__("math").pow(base_d, exp_d))
            self.uc.reg_write(x.UC_X86_REG_XMM0,
                              struct.unpack("<Q", struct.pack("<d", result))[0])

        ROLES = {
            GET_FOV: "cfg", TAN1: "tan", TAN2: "tan", RADIUS: "radius",
            BOX: "box", POW1: "pow", POW2: "pow", POW3: "pow", RET: "ret",
        }

        def hook(uc, address, size, _):
            active = self.active
            row = active["row"]
            entity = active["entity"]
            entry = active["entry"]
            ret = address - self.base
            role = ROLES.get(ret)
            rsp = uc.reg_read(x.UC_X86_REG_RSP)
            if role is None:
                # No other call sites may exist in the exercised paths: a stray
                # call would otherwise run inside the emulator.
                if uc.mem_read(address, 1)[0] == 0xE8:
                    raise RuntimeError(
                        f"{row['name']}: unexpected call -> 0x{ret:X}")
                return
            if role == "ret":
                return
            if role == "radius":
                bits = uc.reg_read(x.UC_X86_REG_XMM8) & 0xFFFFFFFF
                self.radius = struct.unpack("<f", struct.pack("<I", bits))[0]
                return
            if ret == GET_FOV:
                uc.reg_write(x.UC_X86_REG_RAX, entry)
                self.trace.append("cfg:legit_fov")
            elif ret in (TAN1, TAN2):
                tan_stub()
                self.trace.append("tan")
            elif ret == BOX:
                rcx = uc.reg_read(x.UC_X86_REG_RCX)
                rdx = uc.reg_read(x.UC_X86_REG_RDX)
                r8 = uc.reg_read(x.UC_X86_REG_R8)
                r9 = uc.reg_read(x.UC_X86_REG_R9)
                r10 = self.rq(rsp + 0x20)
                if rcx != entity:
                    raise RuntimeError(
                        f"{row['name']}: box entity drift rcx=0x{rcx:X} "
                        f"entity=0x{entity:X}")
                bx, by, bw, bh = row["box"]
                uc.mem_write(rdx, struct.pack("<i", bx))
                uc.mem_write(r8, struct.pack("<i", by))
                uc.mem_write(r9, struct.pack("<i", bw))
                uc.mem_write(r10, struct.pack("<i", bh))
                uc.reg_write(x.UC_X86_REG_RAX, row["have_box"])
                self.trace.append(f"box:{row['have_box']}")
            elif ret in (POW1, POW2, POW3):
                pow_stub()
                self.trace.append("pow")
            else:
                raise RuntimeError(
                    f"{row['name']}: unexpected call -> 0x{ret:X}")
            uc.reg_write(x.UC_X86_REG_RIP, address + size)

        if not getattr(self, "hooked", False):
            self.uc.hook_add(unicorn.UC_HOOK_CODE, hook)
            self.hooked = True
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, entity)
        self.uc.mem_write(STACK + 0x3FF0, b"\x00" * 8)
        self.uc.emu_start(self.base + BODY[0], SENTINEL, count=400_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{row['name']}: body did not return")

        keep = 1 if (self.uc.reg_read(x.UC_X86_REG_RAX) & 0xFF) else 0
        return {"name": row["name"], "keep": keep, "radius": self.radius,
                "calls": list(self.trace)}


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    if not ORACLE.exists():
        raise SystemExit(f"missing oracle: {ORACLE}")
    digest = hashlib.sha256(ORACLE.read_bytes()).hexdigest()
    if digest != ORACLE_SHA:
        raise SystemExit(f"oracle sha drift: {digest}")

    pe = pefile.PE(str(ORACLE))
    image = pe.get_memory_mapped_image()
    oracle = Oracle(image, BASE)

    results = []
    for spec in ROWS:
        result = oracle.run(spec)
        line = "gate {} keep={} radius={}".format(
            result["name"], result["keep"], bits_f(result["radius"]))
        results.append(line)
        print(line, "|", " ".join(result["calls"]) or "-")

    if args.capture:
        lines = [
            "# Original-byte replay of 0x8C90 (FOV-circle candidate gate);",
            "# every call substituted at the call site.",
            "# row / keep / radius",
            "",
        ]
        lines.extend(results)
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"wrote {VECTORS} ({len(results)} rows)")
        return 0

    if not VECTORS.exists():
        raise SystemExit(f"missing vectors: {VECTORS}")
    frozen = [ln.strip() for ln in VECTORS.read_text(encoding="utf-8").splitlines()
              if ln.strip() and not ln.startswith("#")]
    if frozen != results:
        for want, got in zip(frozen, results):
            if want != got:
                raise SystemExit(f"drift:\n  frozen {want}\n  now    {got}")
        raise SystemExit(f"row count drift: frozen {len(frozen)} now {len(results)}")
    print(f"{len(results)} gate rows reproduced bit-exactly")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
