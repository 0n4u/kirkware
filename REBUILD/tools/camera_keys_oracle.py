#!/usr/bin/env python3
"""Original-byte oracle for the camera-key predicate at payload RVA 0x1D4B0.

The whole body [0x1D4B0, 0x1D7D5) runs from the frozen active image with
every external call substituted at its call site:

  0x1D50E  config bool getter 0x10600 -> "misc_freecam" node byte +0x30
  0x1D55D  keybind resolver 0x65E0    -> "misc_freecam_key" result
  0x1D5FC  config bool getter 0x10600 -> "misc_thirdperson"
  0x1D652  keybind resolver 0x65E0    -> "misc_thirdperson_key"
  0x1D6E8  config bool getter 0x10600 -> "misc_zoom"
  0x1D732  keybind resolver 0x65E0    -> "misc_zoom_key"
  0x1D530 / 0x1D5C3 / 0x1D61D  operator new 0x108E0 -> bump allocator
  0x1D5A2 / 0x1D697 / 0x1D773  operator delete 0x9C290 -> no-op

Measured flow: the body returns true as soon as an enabled camera feature's
bind resolver reports active. Disabled features never consult their resolver.
The resolver argument (toggle-only) is zero at all three sites.

Run with --capture to freeze tests/payload/camera_keys_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "camera_keys_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1D4B0, 0x1D7D5
RET = 0x1D795

ARENA, STACK = 0x40000000, 0x50000000

CALLS = {
    0x1D50E: "cfg_freecam",
    0x1D530: "new",
    0x1D55D: "key_freecam",
    0x1D5A2: "free",
    0x1D5C3: "new",
    0x1D5FC: "cfg_thirdperson",
    0x1D61D: "new",
    0x1D652: "key_thirdperson",
    0x1D697: "free",
    0x1D6E8: "cfg_zoom",
    0x1D732: "key_zoom",
    0x1D773: "free",
}

CFG_NAMES = {
    "cfg_freecam": "misc_freecam",
    "cfg_thirdperson": "misc_thirdperson",
    "cfg_zoom": "misc_zoom",
}
KEY_NAMES = {
    "key_freecam": "misc_freecam_key",
    "key_thirdperson": "misc_thirdperson_key",
    "key_zoom": "misc_zoom_key",
}
FEATURES = ("freecam", "thirdperson", "zoom")

DEFAULTS = dict(
    freecam_enabled=0,
    freecam_key=0,
    thirdperson_enabled=0,
    thirdperson_key=0,
    zoom_enabled=0,
    zoom_key=0,
)

ROWS = [
    ("all_off", dict()),
    ("keys_only_disabled", dict(freecam_key=1, thirdperson_key=1, zoom_key=1)),
    ("freecam_no_key", dict(freecam_enabled=1)),
    ("freecam_key", dict(freecam_enabled=1, freecam_key=1)),
    ("thirdperson_no_key", dict(thirdperson_enabled=1)),
    ("thirdperson_key", dict(thirdperson_enabled=1, thirdperson_key=1)),
    ("zoom_no_key", dict(zoom_enabled=1)),
    ("zoom_key", dict(zoom_enabled=1, zoom_key=1)),
    ("all_enabled_no_keys", dict(freecam_enabled=1, thirdperson_enabled=1,
                                 zoom_enabled=1)),
    ("freecam_first", dict(freecam_enabled=1, freecam_key=1,
                           thirdperson_enabled=1, thirdperson_key=1,
                           zoom_enabled=1, zoom_key=1)),
    ("thirdperson_first", dict(freecam_enabled=1, thirdperson_enabled=1,
                               thirdperson_key=1, zoom_enabled=1, zoom_key=1)),
    ("zoom_only_active", dict(freecam_key=1, thirdperson_key=1,
                              zoom_enabled=1, zoom_key=1)),
    ("disabled_freecam_others", dict(freecam_key=1, thirdperson_enabled=1,
                                     zoom_enabled=1, zoom_key=1)),
    ("freecam_key_thirdperson", dict(freecam_enabled=1,
                                     thirdperson_enabled=1,
                                     thirdperson_key=1)),
    ("thirdperson_key_zoom", dict(thirdperson_enabled=1, thirdperson_key=1,
                                  zoom_enabled=1)),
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
        self.bump = ARENA + 0x2000
        self.calls: list[str] = []
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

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

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        capacity = struct.unpack("<Q", self.uc.mem_read(obj + 0x18, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if capacity <= 0xF else struct.unpack(
            "<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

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
        if role == "new":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
            self.calls.append("new")
        elif role == "free":
            uc.reg_write(x.UC_X86_REG_RAX, 0)
            self.calls.append("free")
        elif role.startswith("cfg_"):
            feature = role[len("cfg_"):]
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != CFG_NAMES[role]:
                raise RuntimeError(f"{self.name}: unexpected config {key!r}")
            uc.reg_write(x.UC_X86_REG_RAX,
                         self._node(p[feature + "_enabled"]))
            self.calls.append(f"cfg:{feature}")
        else:
            feature = role[len("key_"):]
            key = self.read_string(uc.reg_read(x.UC_X86_REG_RCX))
            if key != KEY_NAMES[role]:
                raise RuntimeError(f"{self.name}: unexpected key {key!r}")
            if uc.reg_read(x.UC_X86_REG_RDX) != 0:
                raise RuntimeError(f"{self.name}: resolver toggle_only != 0")
            uc.reg_write(x.UC_X86_REG_RAX, 1 if p[feature + "_key"] else 0)
            self.calls.append(f"key:{feature}")
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        uc = self.uc
        rsp = STACK + 0x4000
        self.wq(rsp, IMAGE_BASE + RET)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + RET, count=20000)
        except unicorn.UcError as error:
            raise RuntimeError(f"{self.name}: {error}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != IMAGE_BASE + RET:
            raise RuntimeError(f"{self.name}: did not reach the epilogue")
        return {
            "name": self.name,
            "any": 1 if (uc.reg_read(x.UC_X86_REG_RAX) & 0xFF) else 0,
            "calls": list(self.calls),
        }


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    return parser.parse_args()


def expected_parts(row) -> dict:
    p = {**DEFAULTS, **row}
    return {feature: int(bool(p[feature + "_enabled"] and p[feature + "_key"]))
            for feature in FEATURES}


def expected_calls(row) -> list[str]:
    # Measured allocation shape: the freecam and zoom names live inline
    # (capacity 0xF, no free), the 16-char thirdperson name is heap-allocated
    # and freed after its block; the key names are always heap strings.
    calls = ["cfg:freecam"]
    if row.get("freecam_enabled", 0):
        calls += ["new", "key:freecam"]
        if row.get("freecam_key", 0):
            return calls
    calls += ["new", "cfg:thirdperson"]
    if row.get("thirdperson_enabled", 0):
        calls += ["new", "key:thirdperson"]
    calls.append("free")
    if row.get("thirdperson_enabled", 0) and row.get("thirdperson_key", 0):
        return calls
    calls.append("cfg:zoom")
    if row.get("zoom_enabled", 0):
        # The zoom key name is inline (13 chars, capacity 0xF): no allocation.
        calls.append("key:zoom")
    return calls


def main() -> None:
    args = parse_args()

    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(name, row).run() for name, row in ROWS]
    by = {result["name"]: result for result in results}

    # The last resolver result decides the return; disabled features never
    # consult their resolver, and the first active feature short-circuits.
    for name, row in ROWS:
        parts = expected_parts(row)
        expected = int(any(parts.values()))
        if by[name]["any"] != expected:
            raise SystemExit(f"{name}: any {by[name]['any']} != {expected}")
        want_calls = expected_calls(row)
        if by[name]["calls"] != want_calls:
            raise SystemExit(
                f"{name}: calls {by[name]['calls']} != {want_calls}")

    lines = [
        "# Original-byte replay of 0x1D4B0 (camera key predicate).",
        "# config getter 0x10600, resolver 0x65E0, allocator/delete substituted.",
        "# row inputs are the three feature enable bytes and resolver results.",
    ]
    for name, row in ROWS:
        p = {**DEFAULTS, **row}
        parts = expected_parts(row)
        result = by[name]
        lines.append(f"row {name}")
        for feature in FEATURES:
            lines.append(f"  {feature}_enabled {p[feature + '_enabled']}")
            lines.append(f"  {feature}_key {p[feature + '_key']}")
        lines.append(f"  calls {','.join(result['calls'])}")
        lines.append(
            "result any {} parts {}:{}:{}".format(
                result["any"], parts["freecam"], parts["thirdperson"],
                parts["zoom"]))
        lines.append("")

    if args.capture:
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != "\n".join(lines) + "\n":
            raise SystemExit(
                "frozen camera-key vectors drifted; rerun with --capture")
        print("frozen camera-key vectors match")

    for result in results:
        print(f"{result['name']}: any={result['any']} calls={result['calls']}")


if __name__ == "__main__":
    main()
