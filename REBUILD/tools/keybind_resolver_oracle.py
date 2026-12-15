#!/usr/bin/env python3
"""Original-byte oracle for the keybind resolver at RVA 0x65E0.

The whole 1,629-byte body is replayed with every call substituted at its call
site: the toggle/last-down/last-tick registry cells (0x10F60, 0x103C0,
0xF6E0), the vk/style int getters (0xFF00, 0x10150), the string helpers
(0x56B4D0 memmove, 0x108E0 alloc, 0x49C290/0x10CE0 free), and the Win32 seams
(GetForegroundWindow 0x680E, FindWindowA 0x6820, GetKeyState 0x6988/0x6A66,
GetTickCount64 0x69BB).

The registry cells are real persistent nodes: the original writes the cell's
byte/dword after several of the calls, so the final state is read back from
memory instead of being mirrored in Python.

The body destroys its name string on every exit, so each run rebuilds it.

Run with --capture to freeze tests/payload/keybind_resolver_vectors.txt.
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
ACTIVE = ROOT / "research" / "decompile" / "payload" / "active-image-b1.bin"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "keybind_resolver_vectors.txt"

ORACLE_SHA = "0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e"
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
START, SIZE = 0x65E0, 1629
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000

GATE_BYTE = 0x6F9E42
MAP_END = 0xB6CB38
VALVE_HANDLE = 0x11110000
OTHER_HANDLE = 0x22220000

CALLS = {
    0x6662: "find",
    0x6690: "toggle_write0",
    0x66AA: "vk_a",
    0x672B: "alloc",
    0x6748: "memmove",
    0x6782: "style_a",
    0x67D2: "free",
    0x67E9: "toggle_write0",
    0x6802: "dtor",
    0x680E: "fg",
    0x6820: "findwindow",
    0x68A6: "alloc",
    0x68C3: "memmove",
    0x68F3: "style_b",
    0x6934: "free",
    0x6965: "toggle_write1",
    0x697D: "vk_b",
    0x6988: "key",
    0x69AD: "down_get",
    0x69BB: "tick",
    0x69CB: "tick_cell_get",
    0x69EE: "toggle_get",
    0x6A08: "toggle_write",
    0x6A1F: "tick_cell_set",
    0x6A38: "down_set1",
    0x6A46: "down_clear",
    0x6A5B: "vk_c",
    0x6A66: "key_b",
    0x6A88: "hold_write",
    0x6AA1: "toggle_read_return",
    0x6B27: "alloc",
    0x6B44: "memmove",
    0x6B74: "style_c",
    0x6BB1: "free",
    0x6BC1: "dtor",
}

NAME, A2, VK, STYLE, FG, GATE, KEY, NOW, LAST_TICK, TOGGLE_IN, DOWN_IN, TOGGLE_PRESENT = range(12)

ROWS = [
    # name, a2, vk, style, fg, gate, key, now, last_tick, toggle_in, down_in, present
    ("unbound_hold_ui", 0, 0, 0, 1, 1, 0, 1000, 0, 0, 0, 1),
    ("unbound_hold_noui", 1, 0, 0, 1, 1, 0, 1000, 0, 0, 0, 1),
    ("unbound_style2_focused", 1, 0, 2, 1, 1, 0, 1000, 0, 0, 0, 1),
    ("unbound_style2_unfocused", 1, 0, 2, 0, 1, 0, 1000, 0, 1, 0, 1),
    ("unbound_absent_reset", 0, 0, 0, 1, 1, 0, 1000, 0, 1, 0, 0),
    ("hold_down", 1, 0x41, 0, 1, 1, 1, 1000, 0, 0, 0, 1),
    ("hold_up", 1, 0x41, 0, 1, 1, 0, 1000, 0, 1, 0, 1),
    ("hold_unfocused", 1, 0x41, 0, 0, 1, 1, 1000, 0, 1, 0, 1),
    ("hold_gate_off", 1, 0x41, 0, 1, 0, 1, 1000, 0, 1, 0, 1),
    ("toggle_first", 1, 0x42, 1, 1, 1, 1, 5000, 1000, 0, 0, 1),
    ("toggle_debounce", 1, 0x42, 1, 1, 1, 1, 1149, 1000, 0, 0, 1),
    ("toggle_boundary", 1, 0x42, 1, 1, 1, 1, 1150, 1000, 0, 0, 1),
    ("toggle_repeat", 1, 0x42, 1, 1, 1, 1, 5000, 1000, 0, 1, 1),
    ("toggle_release", 1, 0x42, 1, 1, 1, 0, 5000, 1000, 1, 1, 1),
    ("toggle_unfocused", 1, 0x42, 1, 0, 1, 1, 5000, 1000, 1, 0, 1),
    ("toggle_flip_off", 1, 0x42, 1, 1, 1, 1, 1150, 1000, 1, 0, 1),
    ("toggle_wrap", 1, 0x42, 1, 1, 1, 1, 0x20, 0xFFFFFFF0, 0, 0, 1),
    ("toggle_low32", 1, 0x42, 1, 1, 1, 1, 0x100000100, 0xF0, 0, 0, 1),
    ("always_style2", 1, 0x43, 2, 1, 1, 0, 1000, 0, 0, 0, 1),
    ("always_style3", 1, 0x43, 3, 1, 1, 0, 1000, 0, 0, 0, 1),
]


class Oracle:
    def __init__(self, row) -> None:
        (self.name, self.a2, self.vk, self.style, self.fg, self.gate, self.key,
         self.now, self.last_tick, self.toggle_in, self.down_in,
         self.toggle_present) = row
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.uc.mem_map(SENTINEL, 0x1000)
        self.bump = ARENA + 0x4000
        self.trace: list[str] = []
        self._setup()

    def alloc(self, size: int) -> int:
        size = max(0x40, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value))

    def read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if length <= 15 else struct.unpack("<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    def cell_for(self, node: int) -> int:
        cell = self.alloc(0x10)
        self.wq(cell, node)
        return cell

    def _setup(self) -> None:
        self.toggle_node = self.alloc(0x40)
        self.down_node = self.alloc(0x40)
        self.tick_node = self.alloc(0x40)
        self.uc.mem_write(self.toggle_node + 0x30, bytes([self.toggle_in]))
        self.uc.mem_write(self.down_node + 0x30, bytes([self.down_in]))
        self.uc.mem_write(self.tick_node + 0x30, struct.pack("<I", self.last_tick & 0xFFFFFFFF))
        self.wq(IMAGE_BASE + MAP_END, 0)
        self.uc.mem_write(IMAGE_BASE + GATE_BYTE, bytes([self.gate]))
        name_bytes = b"test_key"
        self.name_buf = self.alloc(0x20)
        self.uc.mem_write(self.name_buf, name_bytes)
        self.uc.mem_write(self.name_buf + 0x10, struct.pack("<Q", len(name_bytes)))
        self.uc.mem_write(self.name_buf + 0x18, struct.pack("<Q", 15))
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        if address == SENTINEL:
            uc.emu_stop()
            return
        role = CALLS.get(rva)
        if role is None:
            return
        if role == "find":
            name = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if name != "test_key":
                raise RuntimeError(f"{self.name}: find key drift {name!r}")
            cell = self.alloc(0x10)
            self.wq(cell + 8, 0 if not self.toggle_present else ARENA + 0x900)
            uc.reg_write(x.UC_X86_REG_RAX, cell)
            self.trace.append(f"find:{'present' if self.toggle_present else 'absent'}")
        elif role.startswith("vk_"):
            name = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if name != "test_key":
                raise RuntimeError(f"{self.name}: vk key drift {name!r}")
            node = self.alloc(0x40)
            self.uc.mem_write(node + 0x30, struct.pack("<I", self.vk & 0xFFFFFFFF))
            uc.reg_write(x.UC_X86_REG_RAX, self.cell_for(node))
            self.trace.append(f"vk:{self.vk}")
        elif role.startswith("style_"):
            name = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if name != "test_key_style":
                raise RuntimeError(f"{self.name}: style key drift {name!r}")
            node = self.alloc(0x40)
            self.uc.mem_write(node + 0x30, struct.pack("<I", self.style & 0xFFFFFFFF))
            uc.reg_write(x.UC_X86_REG_RAX, self.cell_for(node))
            self.trace.append(f"style:{self.style}")
        elif role in ("toggle_write0", "toggle_write1", "toggle_write",
                      "hold_write", "toggle_get", "toggle_read_return"):
            uc.reg_write(x.UC_X86_REG_RAX, self.cell_for(self.toggle_node))
            self.trace.append(role)
        elif role in ("down_set1", "down_clear", "down_get"):
            uc.reg_write(x.UC_X86_REG_RAX, self.cell_for(self.down_node))
            self.trace.append(role)
        elif role in ("tick_cell_get", "tick_cell_set"):
            uc.reg_write(x.UC_X86_REG_RAX, self.cell_for(self.tick_node))
            self.trace.append(role)
        elif role == "fg":
            uc.reg_write(x.UC_X86_REG_RAX, VALVE_HANDLE if self.fg else OTHER_HANDLE)
            self.trace.append(f"fg:{self.fg}")
        elif role == "findwindow":
            uc.reg_write(x.UC_X86_REG_RAX, VALVE_HANDLE)
            self.trace.append("findwindow")
        elif role in ("key", "key_b"):
            vk = uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF
            uc.reg_write(x.UC_X86_REG_RAX, 0xFFFFFF80 if self.key else 0)
            self.trace.append(f"key:{vk}:{self.key}")
        elif role == "tick":
            uc.reg_write(x.UC_X86_REG_RAX, self.now)
            self.trace.append(f"tick:{self.now & 0xFFFFFFFF}")
        elif role == "memmove":
            dst = uc.reg_read(x.UC_X86_REG_RCX)
            src = uc.reg_read(x.UC_X86_REG_RDX)
            length = uc.reg_read(x.UC_X86_REG_R8)
            uc.mem_write(dst, bytes(uc.mem_read(src, length)))
            uc.reg_write(x.UC_X86_REG_RAX, dst)
        elif role == "alloc":
            uc.reg_write(x.UC_X86_REG_RAX, self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
        elif role in ("free", "dtor"):
            pass
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        self.uc.reg_write(x.UC_X86_REG_RSP, STACK + 0x4000)
        self.wq(STACK + 0x4000, SENTINEL)
        self.uc.reg_write(x.UC_X86_REG_RCX, self.name_buf)
        self.uc.reg_write(x.UC_X86_REG_RDX, 1 if self.a2 else 0)
        self.uc.emu_start(IMAGE_BASE + START, SENTINEL, count=200_000)
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SENTINEL:
            raise RuntimeError(f"{self.name}: did not return")
        result = self.uc.reg_read(x.UC_X86_REG_RAX) & 0xFF
        toggle = self.uc.mem_read(self.toggle_node + 0x30, 1)[0]
        down = self.uc.mem_read(self.down_node + 0x30, 1)[0]
        tick = struct.unpack("<I", self.uc.mem_read(self.tick_node + 0x30, 4))[0]
        return {"name": self.name, "result": result, "toggle": toggle,
                "last_down": down, "last_tick": tick, "calls": self.trace}


def main() -> int:
    global IMAGE_BASE, IMAGE
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    raw = ORACLE.read_bytes()
    active = ACTIVE.read_bytes()
    if hashlib.sha256(raw).hexdigest() != ORACLE_SHA:
        raise SystemExit("oracle hash mismatch")
    if hashlib.sha256(active).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")
    pe = pefile.PE(data=raw)
    IMAGE_BASE = pe.OPTIONAL_HEADER.ImageBase
    IMAGE = pe.get_memory_mapped_image()
    if pe.get_data(START, SIZE) != active[START:START + SIZE]:
        raise SystemExit("oracle/active code mismatch over the replayed range")

    results = [Oracle(row).run() for row in ROWS]
    lines = [
        "# Original-byte replay of 0x65E0 (whole keybind resolver); all calls substituted.",
        "# row / inputs / out / substituted call log",
    ]
    for row, result in zip(ROWS, results):
        lines.append(
            "row {name} a2={a2} vk={vk} style={style} fg={fg} gate={gate} "
            "key={key} now={now} last_tick={last_tick} toggle={toggle_in} "
            "down={down_in} present={present}".format(
                name=row[NAME], a2=row[A2], vk=row[VK], style=row[STYLE],
                fg=row[FG], gate=row[GATE], key=row[KEY], now=row[NOW],
                last_tick=row[LAST_TICK], toggle_in=row[TOGGLE_IN],
                down_in=row[DOWN_IN], present=row[TOGGLE_PRESENT]))
        lines.append("out ret={} toggle={} down={} last_tick={}".format(
            result["result"], result["toggle"], result["last_down"],
            result["last_tick"]))
        lines.append("calls " + (" ".join(result["calls"]) if result["calls"] else "-"))
    text = "\n".join(lines) + "\n"

    if args.capture:
        VECTORS.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {VECTORS} ({len(text)} bytes)")
    else:
        if not VECTORS.exists() or VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen keybind vectors drifted; rerun with --capture after review")
        print("frozen keybind vectors match")

    by_name = {r["name"]: r for r in results}
    checks = {
        "unbound_hold_ui": (1, 0, 0, 0),
        "unbound_hold_noui": (0, 0, 0, 0),
        "unbound_style2_focused": (1, 1, 0, 0),
        "unbound_style2_unfocused": (1, 1, 0, 0),
        "unbound_absent_reset": (1, 0, 0, 0),
        "hold_down": (1, 1, 0, 0),
        "hold_up": (0, 0, 0, 0),
        "hold_unfocused": (0, 1, 0, 0),
        "hold_gate_off": (0, 1, 0, 0),
        "toggle_first": (1, 1, 1, 5000),
        "toggle_debounce": (0, 0, 1, 1000),
        "toggle_boundary": (1, 1, 1, 1150),
        "toggle_repeat": (0, 0, 1, 1000),
        "toggle_release": (1, 1, 0, 1000),
        "toggle_unfocused": (1, 1, 0, 1000),
        "toggle_flip_off": (0, 0, 1, 1150),
        "toggle_wrap": (0, 0, 1, 0xFFFFFFF0),
        "toggle_low32": (0, 0, 1, 0xF0),
        "always_style2": (1, 1, 0, 0),
        "always_style3": (1, 1, 0, 0),
    }
    for name, expected in checks.items():
        row = by_name[name]
        observed = (row["result"], row["toggle"], row["last_down"], row["last_tick"])
        if observed != expected:
            raise SystemExit(f"{name}: {observed} != {expected}")
    print(f"rows {len(results)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
