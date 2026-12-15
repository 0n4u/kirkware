#!/usr/bin/env python3
"""Original-byte oracle for the pathfinder tick body at payload RVA
0x1A6E50 (914 bytes, [0x1A6E50, 0x1A71E2), next function 0x1A71F0).

The whole body runs from the frozen active image with every external call
substituted at its measured call site:

  0x1A6E98  g1->vfunc96()                 vtable slot +0x60
  0x1A6EAA  g0->vfunc24(index)            vtable slot +0x18
  0x1A6EBC  ClearGlobalState(object)      0x1A4D20, only while byte 0xB6942A
  0x1A6EDC  operator new(0x20)            0x108E0 -> bump allocator
  0x1A6F2A  config bool 0x10600           "misc_pathfinder_enable"
  0x1A6F86  operator delete               0x9C290 -> no-op
  0x1A6FAD  g1->vfunc208()                vtable slot +0xD0
  0x1A6FCB  BuildPath(a2)                 0x1944E0
  0x1A6FE4  operator new(0x20)            0x108E0
  0x1A7035  config bool 0x10600           "misc_pathfinder_walk_path"
  0x1A70A0  operator delete               0x9C290
  0x1A70B3  WalkPath(object, a2)          0x1A56E0
  0x1A70D1  operator new(0x20)            0x108E0
  0x1A711F  config bool 0x10600           "misc_pathfinder_enable" (2nd read)
  0x1A716E  operator delete               0x9C290
  0x1A7177  ResetPathState(...)           0x197490
  0x1A7185  ResetGlobalState()            0x1A6DD0
  0x1A719E  tail call 0x1928A0            substitute with frozen return
  0x1A71B2 / 0x1A71C7 / 0x1A71DC          invalid_parameter_noinfo abort

Measured flow:

  if (!g0 || !g1) return tail()
  index = g1->vfunc96()
  object = g0->vfunc24(index)
  if (byte_0xB6942A) { ClearGlobalState(object); byte_0xB6942A = 0; }
  enable = config("misc_pathfinder_enable")
           && (byte_0xB6967B || byte_0xB6970C)
  if (g1->vfunc208() && object && enable) {
      BuildPath(a2)
      walk = config("misc_pathfinder_walk_path")
             || byte_0xB6967B && byte_0xB69AD0
             || byte_0xB6970C && byte_0xB69AD0
      if (walk) WalkPath(object, a2)
  } else {
      reset = !config("misc_pathfinder_enable") && byte_0xB6967B
      if (reset) ResetPathState(...)      // argument is dead, see below
      if (!byte_0xB6970C) ResetGlobalState()
  }
  return tail()                            // 0x1928A0, tail jump

Measured details that matter:

- The three config lookups always build and free a heap name block: the
  string capacities are 0x1F (constants at 0x6839F0 / 0x683A20), so the
  delete line is unconditional for each lookup.
- 0x1A7177 receives the just-built config-name block, not the config node:
  the delete stub does not clobber RCX, while the decompiler's `v11` (the
  node loaded before the delete) is a stale-dataflow artifact. The callee
  at 0x197490 forwards that argument to 0x1AD9F0, which takes no arguments,
  so the value is dead. The oracle asserts it is the freed name block and
  freezes it as `reset_arg string`; the port models the call as no-arg.
- The refresh byte is consumed before the config read; an early exit through
  the !g0/!g1 guard never clears it.
- The enable byte is read twice only on the else path. Rows keep the two
  reads equal except one explicit `cfg_flip` row that covers the
  `!cfg && b967b` false edge at the second read.

Run with --capture to freeze tests/payload/pathfind_a6e50_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "pathfind_a6e50_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1A6E50, 0x1A71E2

ARENA, STACK = 0x40000000, 0x50000000
STOP = STACK + 0x7000
A2 = STACK + 0x1000
OBJECT = STACK + 0x2000
G0, G1 = ARENA + 0x3000, ARENA + 0x3200
VTABLE = ARENA + 0x3400
SLOT18, SLOT60, SLOTD0 = VTABLE + 0x18, VTABLE + 0x60, VTABLE + 0xD0

CALLS = {
    0x1A6E98: "vfunc96",
    0x1A6EAA: "vfunc24",
    0x1A6EBC: "clear",
    0x1A6EDC: "new",
    0x1A6F2A: "cfg:enable",
    0x1A6F86: "delete",
    0x1A6FAD: "vfunc208",
    0x1A6FCB: "build",
    0x1A6FE4: "new",
    0x1A7035: "cfg:walk_path",
    0x1A70A0: "delete",
    0x1A70B3: "walk",
    0x1A70D1: "new",
    0x1A711F: "cfg:enable",
    0x1A716E: "delete",
    0x1A7177: "reset_path",
    0x1A7185: "reset_global",
    0x1A719E: "tail",
    0x1A71B2: "abort",
    0x1A71C7: "abort",
    0x1A71DC: "abort",
}

CFG_VALUE = {
    "cfg:enable": "cfg_enable",
    "cfg:walk_path": "cfg_walk_path",
}
CFG_SITE_VALUE = {
    0x1A6F2A: "cfg_enable",
    0x1A7035: "cfg_walk_path",
    0x1A711F: "cfg_enable2",
}
CFG_SITE_NAME = {
    0x1A6F2A: "misc_pathfinder_enable",
    0x1A7035: "misc_pathfinder_walk_path",
    0x1A711F: "misc_pathfinder_enable",
}

DEFAULTS = dict(
    have_a=1,
    have_b=1,
    refresh=0,
    b967b=1,
    b970c=0,
    b69ad0=1,
    cfg_enable=0,
    cfg_walk_path=0,
    cfg_enable2=0,
    vfunc96=0x1234,
    object=OBJECT,
    vfunc208=1,
    tail=0,
)

ROWS = [
    # early exits: the !g0/!g1 guard skips every seam except the tail call
    ("early_missing_a", dict(have_a=0, refresh=1)),
    ("early_missing_b", dict(have_b=0, refresh=1)),
    ("early_missing_both", dict(have_a=0, have_b=0)),
    ("early_tail_value", dict(have_a=0, tail=0x123456789)),

    # refresh byte / ClearGlobalState ordering
    ("refresh_else_reset", dict(refresh=1, cfg_enable=0, b967b=1,
                                b970c=0, object=OBJECT)),
    ("refresh_null_object", dict(refresh=1, object=0, cfg_enable=0,
                                 b967b=1, b970c=0)),
    ("refresh_no_flag", dict(refresh=0, cfg_enable=0, b967b=1, b970c=0)),
    ("refresh_main_walk", dict(refresh=1, cfg_enable=1, b967b=1,
                               b970c=0, b69ad0=0, cfg_walk_path=1,
                               vfunc96=0)),

    # else-path reset branches
    ("else_cfg_zero_b967b_off", dict(cfg_enable=0, b967b=0, b970c=0)),
    ("else_cfg_zero_b967b_on_b970c_on", dict(cfg_enable=0, b967b=1,
                                             b970c=1)),
    ("else_cfg_flip", dict(cfg_enable=0, cfg_enable2=1, b967b=1,
                           b970c=1)),
    ("else_enable_false_both_off", dict(cfg_enable=1, b967b=0, b970c=0)),

    # main branch entry checks
    ("vfunc208_false", dict(cfg_enable=1, b967b=1, b970c=0,
                            vfunc208=0)),
    ("object_null", dict(cfg_enable=1, b967b=1, b970c=0, object=0,
                         vfunc208=1)),
    ("enable_true_b967b", dict(cfg_enable=1, b967b=1, b970c=0,
                               b69ad0=0, cfg_walk_path=0)),
    ("enable_true_b970c", dict(cfg_enable=1, b967b=0, b970c=1,
                               b69ad0=1, cfg_walk_path=0)),

    # walk predicate: all three OR arms plus both not-ready cases
    ("main_walk_cfg", dict(cfg_enable=1, b967b=1, b970c=0, b69ad0=0,
                           cfg_walk_path=1)),
    ("main_walk_b967b", dict(cfg_enable=1, b967b=1, b970c=0, b69ad0=1,
                             cfg_walk_path=0)),
    ("main_walk_b970c", dict(cfg_enable=1, b967b=0, b970c=1, b69ad0=1,
                             cfg_walk_path=0)),
    ("main_no_walk_not_ready_b967b", dict(cfg_enable=1, b967b=1, b970c=0,
                                          b69ad0=0, cfg_walk_path=0)),
    ("main_no_walk_not_ready_b970c", dict(cfg_enable=1, b967b=0, b970c=1,
                                          b69ad0=0, cfg_walk_path=0)),
    ("main_both_flags", dict(cfg_enable=1, b967b=1, b970c=1, b69ad0=1,
                             cfg_walk_path=0)),

    # value propagation / wide return
    ("deep_v3_and_tail", dict(cfg_enable=0, b967b=0, b970c=0,
                              vfunc96=0xDEADBEEF,
                              tail=0xDEADBEEFCAFEBABE)),
]


class Oracle:
    def __init__(self, name: str, row: dict) -> None:
        self.name = name
        self.p = {**DEFAULTS, **row}
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.uc.mem_map(IMAGE_BASE, (len(IMAGE) + 0xFFF) & ~0xFFF)
        self.uc.mem_write(IMAGE_BASE, IMAGE)
        self.uc.mem_map(ARENA, 0x10000)
        self.uc.mem_map(STACK, 0x8000)
        self.bump = ARENA + 0x2000
        self.calls: list[str] = []
        self.last_new = 0
        self.last_deleted = 0
        self.reset_arg = 0
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

        self._wq(G0, VTABLE)
        self._wq(G1, VTABLE)
        self._wq(VTABLE + 0x18, SLOT18)
        self._wq(VTABLE + 0x60, SLOT60)
        self._wq(VTABLE + 0xD0, SLOTD0)
        self._wq(IMAGE_BASE + 0x7EA8A0,
                 G0 if self.p["have_a"] else 0)
        self._wq(IMAGE_BASE + 0x7EA8A8,
                 G1 if self.p["have_b"] else 0)
        self._wb(0xB6942A, self.p["refresh"])
        self._wb(0xB6967B, self.p["b967b"])
        self._wb(0xB6970C, self.p["b970c"])
        self._wb(0xB69AD0, self.p["b69ad0"])

        self._cfg_holders = [self._holder() for _ in range(3)]

    def _wq(self, address: int, value: int) -> None:
        self.uc.mem_write(address, struct.pack("<Q", value))

    def _wb(self, rva: int, value: int) -> None:
        self.uc.mem_write(IMAGE_BASE + rva, struct.pack("<B", value))

    def _alloc(self, size: int) -> int:
        size = max(0x20, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        if self.bump >= ARENA + 0xF000:
            raise RuntimeError("arena exhausted")
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def _holder(self) -> int:
        holder, node = self._alloc(0x10), self._alloc(0x40)
        self._wq(holder, node)
        return holder

    def _read_string(self, obj: int) -> str:
        length = struct.unpack("<Q", self.uc.mem_read(obj + 0x10, 8))[0]
        capacity = struct.unpack("<Q", self.uc.mem_read(obj + 0x18, 8))[0]
        if length > 64:
            return "<bad>"
        pointer = obj if capacity <= 0xF else struct.unpack(
            "<Q", self.uc.mem_read(obj, 8))[0]
        return bytes(self.uc.mem_read(pointer, length)).decode("latin1")

    def _hook(self, uc, address, size, _data) -> None:
        rva = address - IMAGE_BASE
        role = CALLS.get(rva)
        if role is None:
            return
        p = self.p
        self.calls.append(role)

        if role == "vfunc96":
            if uc.reg_read(x.UC_X86_REG_RCX) != G1:
                raise RuntimeError(f"{self.name}: vfunc96 this")
            if uc.reg_read(x.UC_X86_REG_RDX) != SLOT60:
                raise RuntimeError(f"{self.name}: vfunc96 slot")
            uc.reg_write(x.UC_X86_REG_RAX, p["vfunc96"] & 0xFFFFFFFF)
        elif role == "vfunc24":
            if uc.reg_read(x.UC_X86_REG_RCX) != G0:
                raise RuntimeError(f"{self.name}: vfunc24 this")
            if uc.reg_read(x.UC_X86_REG_RDX) != (p["vfunc96"] & 0xFFFFFFFF):
                raise RuntimeError(f"{self.name}: vfunc24 index")
            if uc.reg_read(x.UC_X86_REG_R8) != SLOT18:
                raise RuntimeError(f"{self.name}: vfunc24 slot")
            uc.reg_write(x.UC_X86_REG_RAX, p["object"])
        elif role == "clear":
            if uc.reg_read(x.UC_X86_REG_RCX) != p["object"]:
                raise RuntimeError(f"{self.name}: clear object")
        elif role == "new":
            alloc_size = uc.reg_read(x.UC_X86_REG_RCX)
            if alloc_size != 0x20:
                raise RuntimeError(f"{self.name}: new size {alloc_size:#x}")
            self.last_new = self._alloc(alloc_size)
            uc.reg_write(x.UC_X86_REG_RAX, self.last_new)
        elif role == "delete":
            if uc.reg_read(x.UC_X86_REG_RCX) != self.last_new:
                raise RuntimeError(f"{self.name}: delete object")
            self.last_deleted = self.last_new
            self.last_new = 0
        elif role in ("cfg:enable", "cfg:walk_path"):
            if uc.reg_read(x.UC_X86_REG_RCX) != IMAGE_BASE + 0xB6E200:
                raise RuntimeError(f"{self.name}: config container")
            name = self._read_string(uc.reg_read(x.UC_X86_REG_R8))
            if name != CFG_SITE_NAME[rva]:
                raise RuntimeError(
                    f"{self.name}: config {name!r} at {rva:#x}")
            holder = self._cfg_holders[
                {0x1A6F2A: 0, 0x1A7035: 1, 0x1A711F: 2}[rva]]
            node = struct.unpack("<Q", uc.mem_read(holder, 8))[0]
            value = p[CFG_SITE_VALUE[rva]]
            uc.mem_write(node + 0x30, struct.pack("<B", value))
            uc.reg_write(x.UC_X86_REG_RAX, holder)
        elif role == "vfunc208":
            if uc.reg_read(x.UC_X86_REG_RCX) != G1:
                raise RuntimeError(f"{self.name}: vfunc208 this")
            if uc.reg_read(x.UC_X86_REG_RDX) != SLOTD0:
                raise RuntimeError(f"{self.name}: vfunc208 slot")
            uc.reg_write(x.UC_X86_REG_RAX, 1 if p["vfunc208"] else 0)
        elif role == "build":
            if uc.reg_read(x.UC_X86_REG_RCX) != A2:
                raise RuntimeError(f"{self.name}: build context")
        elif role == "walk":
            if uc.reg_read(x.UC_X86_REG_RCX) != p["object"]:
                raise RuntimeError(f"{self.name}: walk object")
            if uc.reg_read(x.UC_X86_REG_RDX) != A2:
                raise RuntimeError(f"{self.name}: walk context")
        elif role == "reset_path":
            if uc.reg_read(x.UC_X86_REG_RCX) != self.last_deleted:
                raise RuntimeError(
                    f"{self.name}: reset arg {uc.reg_read(x.UC_X86_REG_RCX):#x}"
                    f" != freed block {self.last_deleted:#x}")
            self.reset_arg = self.last_deleted
        elif role == "reset_global":
            pass
        elif role == "abort":
            raise RuntimeError(f"{self.name}: invalid_parameter path {rva:#x}")
        elif role == "tail":
            uc.reg_write(x.UC_X86_REG_RAX, p["tail"])
            uc.reg_write(x.UC_X86_REG_RIP, STOP)
            return
        else:
            raise RuntimeError(f"{self.name}: unknown role {role}")

        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def run(self) -> dict:
        uc = self.uc
        rsp = STACK + 0x4000
        self._wq(rsp, IMAGE_BASE + END)
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, 0xDEAD0001)
        uc.reg_write(x.UC_X86_REG_RDX, A2)
        try:
            uc.emu_start(IMAGE_BASE + START, STOP, count=20000)
        except unicorn.UcError as error:
            rip = uc.reg_read(x.UC_X86_REG_RIP)
            raise RuntimeError(
                f"{self.name}: {error} at rva {rip - IMAGE_BASE:#x}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != STOP:
            raise RuntimeError(f"{self.name}: did not reach the tail jump")
        final_refresh = struct.unpack(
            "<B", uc.mem_read(IMAGE_BASE + 0xB6942A, 1))[0]
        return {
            "name": self.name,
            "return": uc.reg_read(x.UC_X86_REG_RAX),
            "final_refresh": final_refresh,
            "calls": list(self.calls),
            "reset_arg": self.reset_arg,
        }


def expected_calls(row: dict) -> list[str]:
    p = {**DEFAULTS, **row}
    if not (p["have_a"] and p["have_b"]):
        return ["tail"]
    calls = ["vfunc96", "vfunc24"]
    if p["refresh"]:
        calls.append("clear")
    calls += ["new", "cfg:enable", "delete", "vfunc208"]
    enable = bool(p["cfg_enable"] and (p["b967b"] or p["b970c"]))
    if p["vfunc208"] and p["object"] and enable:
        calls += ["build", "new", "cfg:walk_path", "delete"]
        walk = bool(p["cfg_walk_path"]
                    or (p["b967b"] and p["b69ad0"])
                    or (p["b970c"] and p["b69ad0"]))
        if walk:
            calls.append("walk")
    else:
        calls += ["new", "cfg:enable", "delete"]
        if not p["cfg_enable2"] and p["b967b"]:
            calls.append("reset_path")
        if not p["b970c"]:
            calls.append("reset_global")
    calls.append("tail")
    return calls


def expected_flags(row: dict) -> dict:
    p = {**DEFAULTS, **row}
    present = bool(p["have_a"] and p["have_b"])
    return {
        "return": p["tail"],
        "refresh": 1 if (present and p["refresh"]) else 0,
        "final_refresh": 0 if (present and p["refresh"]) else p["refresh"],
        "clear": 1 if (present and p["refresh"]) else 0,
        "build": 1 if "build" in expected_calls(row) else 0,
        "walk": 1 if "walk" in expected_calls(row) else 0,
        "reset_path": 1 if "reset_path" in expected_calls(row) else 0,
        "reset_global": 1 if "reset_global" in expected_calls(row) else 0,
    }


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    return parser.parse_args()


def main() -> None:
    args = parse_args()

    global IMAGE
    IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    results = [Oracle(name, row).run() for name, row in ROWS]
    by = {result["name"]: result for result in results}

    for name, row in ROWS:
        p = {**DEFAULTS, **row}
        want_calls = expected_calls(row)
        got = by[name]
        if got["calls"] != want_calls:
            raise SystemExit(
                f"{name}: calls {got['calls']} != {want_calls}")
        want = expected_flags(row)
        if got["return"] != want["return"]:
            raise SystemExit(
                f"{name}: return {got['return']:#x} != {want['return']:#x}")
        if got["final_refresh"] != want["final_refresh"]:
            raise SystemExit(
                f"{name}: refresh byte {got['final_refresh']} != "
                f"{want['final_refresh']}")
        for key in ("clear", "build", "walk", "reset_path", "reset_global"):
            actual = 1 if got["calls"].count(key) else 0
            if actual != want[key]:
                raise SystemExit(
                    f"{name}: {key} {actual} != {want[key]}")
        want_reset_arg = 1 if want["reset_path"] else 0
        if (1 if got["reset_arg"] else 0) != want_reset_arg:
            raise SystemExit(f"{name}: reset arg missing")

    lines = [
        "# Original-byte replay of 0x1A6E50 (pathfinder tick body, 914 bytes).",
        "# External calls substituted at measured sites: g1 vfunc96 (+0x60),",
        "# g0 vfunc24 (+0x18), ClearGlobalState 0x1A4D20, config getter",
        "# 0x10600, new/delete 0x108E0/0x9C290, g1 vfunc208 (+0xD0),",
        "# BuildPath 0x1944E0, WalkPath 0x1A56E0, ResetPathState 0x197490",
        "# (dead register argument), ResetGlobalState 0x1A6DD0, tail 0x1928A0.",
        "# calls is the exact measured order; reset_path has no meaningful",
        "# argument in the port (the reference passes a freed name block).",
    ]
    for name, row in ROWS:
        p = {**DEFAULTS, **row}
        got = by[name]
        lines.append(f"row {name}")
        for key in ("have_a", "have_b", "refresh", "b967b", "b970c",
                    "b69ad0", "cfg_enable", "cfg_walk_path", "cfg_enable2",
                    "vfunc96", "object", "vfunc208", "tail"):
            lines.append(f"  {key} {p[key]}")
        lines.append(f"  calls {','.join(got['calls'])}")
        flags = expected_flags(row)
        lines.append(
            "result return {} refresh {} clear {} build {} walk {} "
            "reset_path {} reset_global {} reset_arg {}".format(
                got["return"], flags["refresh"], flags["clear"],
                flags["build"], flags["walk"], flags["reset_path"],
                flags["reset_global"],
                "string" if got["reset_arg"] else "none"))
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        VECTORS.write_text(text, encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != text:
            raise SystemExit(
                "frozen pathfind a6e50 vectors drifted; rerun with --capture")
        print("frozen pathfind a6e50 vectors match")

    for name, row in ROWS:
        got = by[name]
        print(f"{name}: return={got['return']:#x} "
              f"refresh={got['final_refresh']} calls={got['calls']}")


if __name__ == "__main__":
    main()
