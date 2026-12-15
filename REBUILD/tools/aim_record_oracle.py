#!/usr/bin/env python3
"""Original-byte oracle for the rage aim-record selector at payload RVA
0x1BA350 (831 bytes).

The whole body [0x1BA350, 0x1BA690) runs from the frozen active image with
every external call substituted at its call site. Measured call sites:

  0x1BA390  a2->vfunc5()                       -> v8 payload object
  0x1BA39C  v8->vfunc9()                       -> entity handle
  0x1BA3BB  g_entity_list->vfunc28(handle)     -> target entity (null rejects)
  0x1BA3D1  a2->vfunc4()                       -> v9 handle owner
  0x1BA3EB  v9->vfunc9()                       -> owner index
  0x1BA3F4  newest(owner)      0x1B7D60        -> newest lag record
  0x1BA406  a2->vfunc4()                       same v9
  0x1BA417  v9->vfunc9()                       same owner index
  0x1BA41D  oldest(owner)      0x1B7D00        -> oldest lag record
  0x1BA48B  config "rage_simulation"   0x10600
  0x1BA4F6  operator delete                    no-op
  0x1BA51B  validate(oldest, a2, a3, a4)  0x1B7DD0
  0x1BA540  static trace(a1, a2, a3, a4)  0x1B90D0
  0x1BA552  notify (only when byte 0x7E8FA4)  0x163B0
  0x1BA579  operator new(0x20)                 bump allocator
  0x1BA5C9  config "rage_aim_backtrack"   0x10600
  0x1BA61E  operator delete                    no-op
  0x1BA63B  validate(newest, a2, a3, a4)  0x1B7DD0

Measured flow:

  if (!entity) return false
  handle = entity->vfunc5()->vfunc9()
  if (!handle) return false
  target = from_handle(handle); if (!target) return false
  v9 = entity->vfunc4()
  owner = v9 ? v9->vfunc9() : -1
  newest = newest(owner)          (always fetched)
  oldest = oldest(owner)
  if (simulation && oldest) {
    if (!blocked) {
      if (validate(oldest)) { out.record = oldest; return 1 }   // kind sim
      if (static_trace()) { if (notify_byte) notify(); return 1 }
      if (newest && backtrack && !blocked && validate(newest))
        { out.record = newest; return 1 }                       // kind bt
      return 0
    }
  }
  // simulation disabled, oldest missing, or blocked:
  if (static_trace()) { if (notify_byte) notify(); return 1 }
  if (newest && backtrack && !blocked && validate(newest))
    { out.record = newest; return 1 }
  return 0

The reference treats owner -1 as an assert (0x1B7D00/60 bound check); the
oracle only feeds valid owners, and the port guards the host value instead of
reproducing the assert.

Run with --capture to freeze tests/payload/aim_record_vectors.txt.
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
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "aim_record_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x1BA350, 0x1BA690
RET = 0x1BA650

ARENA, STACK = 0x40000000, 0x50000000
A2, V8, V9 = 0x50000000, 0x50000100, 0x50000200  # opaque host objects

CALLS = {
    0x1BA390: "vfunc5",
    0x1BA39C: "vfunc9_v8",
    0x1BA3BB: "fromhandle",
    0x1BA3D1: "vfunc4",
    0x1BA3EB: "vfunc9_v9",
    0x1BA3F4: "newest",
    0x1BA406: "vfunc4",
    0x1BA417: "vfunc9_v9",
    0x1BA41D: "oldest",
    0x1BA48B: "cfg_sim",
    0x1BA4F6: "free",
    0x1BA51B: "validate_oldest",
    0x1BA540: "static",
    0x1BA552: "notify",
    0x1BA579: "new",
    0x1BA5C9: "cfg_backtrack",
    0x1BA61E: "free",
    0x1BA63B: "validate_newest",
}

CFG_NAMES = {"cfg_sim": "rage_simulation",
             "cfg_backtrack": "rage_aim_backtrack"}

DEFAULTS = dict(
    entity=1,
    handle=1,
    target=1,
    v9=1,
    owner=3,
    newest=0x100,
    oldest=0x90,
    simulation=0,
    backtrack=0,
    blocked=0,
    validate_oldest=0,
    static_trace=0,
    validate_newest=0,
    notify_byte=0,
)

ROWS = [
    ("nothing", dict()),
    ("sim_no_oldest", dict(simulation=1, oldest=0)),
    ("sim_hit", dict(simulation=1, validate_oldest=1)),
    ("sim_miss_static", dict(simulation=1, static_trace=1)),
    ("sim_miss_backtrack", dict(simulation=1, backtrack=1,
                                validate_newest=1)),
    ("sim_miss_all", dict(simulation=1)),
    ("blocked_sim", dict(simulation=1, validate_oldest=1, blocked=1)),
    ("blocked_static", dict(simulation=1, validate_oldest=1, blocked=1,
                            static_trace=1)),
    ("blocked_static_bt", dict(backtrack=1, validate_newest=1, blocked=1,
                               static_trace=1)),
    ("blocked_backtrack", dict(backtrack=1, validate_newest=1, blocked=1)),
    ("backtrack_hit", dict(backtrack=1, validate_newest=1)),
    ("backtrack_no_cfg", dict(validate_newest=1)),
    ("backtrack_miss", dict(backtrack=1)),
    ("static_notify", dict(static_trace=1, notify_byte=1)),
    ("static_plain", dict(static_trace=1)),
    ("no_target", dict(target=0)),
    ("no_handle", dict(handle=0)),
    ("no_entity", dict(entity=0)),
    ("sim_hit_before_static", dict(simulation=1, validate_oldest=1,
                                   static_trace=1)),
    ("sim_miss_before_bt", dict(simulation=1, backtrack=1,
                                validate_newest=1, static_trace=0)),
    ("no_newest", dict(simulation=1, backtrack=1, newest=0,
                       validate_oldest=1)),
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
        self.notify_count = 0
        self.record_written = 0
        vtable = ARENA + 0x3000
        self.uc.mem_write(vtable, b"\xc3" + bytes(0xFF))
        for obj in (A2, V8, V9):
            self.uc.mem_write(obj, struct.pack("<Q", vtable))
        global_obj = ARENA + 0x3200
        self.uc.mem_write(global_obj, struct.pack("<Q", vtable))
        self.uc.mem_write(IMAGE_BASE + 0x7EA880,
                          struct.pack("<Q", global_obj))
        self._node_sim = self._node(0x30)
        self._node_backtrack = self._node(0x30)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)

    def alloc(self, size: int) -> int:
        size = max(0x20, (size + 15) & ~15)
        pointer = self.bump
        self.bump += size
        if self.bump >= ARENA + 0xF000:
            raise RuntimeError("arena exhausted")
        self.uc.mem_write(pointer, bytes(size))
        return pointer

    def _node(self, value: int) -> int:
        holder, node = self.alloc(0x10), self.alloc(0x40)
        self.uc.mem_write(node + 0x30, struct.pack("<B", value))
        self.uc.mem_write(holder, struct.pack("<Q", node))
        return holder

    def read_string(self, obj: int) -> str:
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
        self.calls.append(role if role not in ("cfg_sim", "cfg_backtrack")
                          else f"cfg:{CFG_NAMES[role][5:]}")
        if role == "vfunc5":
            uc.reg_write(x.UC_X86_REG_RAX, V8)
        elif role == "vfunc9_v8":
            uc.reg_write(x.UC_X86_REG_RAX, 0x1234 if p["handle"] else 0)
        elif role == "fromhandle":
            if uc.reg_read(x.UC_X86_REG_RDX) != 0x1234:
                raise RuntimeError(f"{self.name}: bad handle")
            uc.reg_write(x.UC_X86_REG_RAX, A2 if p["target"] else 0)
        elif role == "vfunc4":
            uc.reg_write(x.UC_X86_REG_RAX, V9 if p["v9"] else 0)
        elif role == "vfunc9_v9":
            uc.reg_write(x.UC_X86_REG_RAX, p["owner"])
        elif role == "newest":
            if uc.reg_read(x.UC_X86_REG_RCX) != p["owner"]:
                raise RuntimeError(f"{self.name}: newest owner")
            uc.reg_write(x.UC_X86_REG_RAX, p["newest"])
        elif role == "oldest":
            if uc.reg_read(x.UC_X86_REG_RCX) != p["owner"]:
                raise RuntimeError(f"{self.name}: oldest owner")
            uc.reg_write(x.UC_X86_REG_RAX, p["oldest"])
        elif role.startswith("cfg_"):
            key = self.read_string(uc.reg_read(x.UC_X86_REG_R8))
            if key != CFG_NAMES[role]:
                raise RuntimeError(f"{self.name}: unexpected config {key!r}")
            if role == "cfg_sim":
                uc.reg_write(x.UC_X86_REG_RAX,
                             self._rekey(self._node_sim, p["simulation"]))
            else:
                uc.reg_write(x.UC_X86_REG_RAX,
                             self._rekey(self._node_backtrack,
                                         p["backtrack"]))
        elif role in ("validate_oldest", "validate_newest"):
            record = p["oldest"] if role == "validate_oldest" else p["newest"]
            if uc.reg_read(x.UC_X86_REG_RDX) != record:
                raise RuntimeError(f"{self.name}: {role} record mismatch")
            if uc.reg_read(x.UC_X86_REG_R8) != A2:
                raise RuntimeError(f"{self.name}: {role} entity mismatch")
            ok = p["validate_oldest"] if role == "validate_oldest" \
                else p["validate_newest"]
            uc.reg_write(x.UC_X86_REG_RAX, 1 if ok else 0)
        elif role == "static":
            uc.reg_write(x.UC_X86_REG_RAX, 1 if p["static_trace"] else 0)
        elif role == "notify":
            self.notify_count += 1
        elif role == "new":
            uc.reg_write(x.UC_X86_REG_RAX,
                         self.alloc(uc.reg_read(x.UC_X86_REG_RCX)))
        elif role == "free":
            pass
        uc.reg_write(x.UC_X86_REG_RIP, address + size)

    def _rekey(self, holder: int, value: int) -> int:
        node = struct.unpack("<Q", self.uc.mem_read(holder, 8))[0]
        self.uc.mem_write(node + 0x30, struct.pack("<B", value))
        return holder

    def run(self) -> dict:
        uc = self.uc
        rsp = STACK + 0x4000
        self.uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + RET))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RCX, ARENA)      # a1 output context
        uc.reg_write(x.UC_X86_REG_RDX, A2 if self.p["entity"] else 0)
        uc.reg_write(x.UC_X86_REG_R8, 0x50001000)  # a3 opaque
        uc.reg_write(x.UC_X86_REG_R9, 0x50002000)  # a4 opaque
        self.uc.mem_write(rsp + 0x28, struct.pack("<B", self.p["blocked"]))
        uc.mem_write(IMAGE_BASE + 0x7E8FA4,
                     struct.pack("<B", self.p["notify_byte"]))
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + RET, count=20000)
        except unicorn.UcError as error:
            rip = uc.reg_read(x.UC_X86_REG_RIP)
            raise RuntimeError(
                f"{self.name}: {error} at rva {rip - IMAGE_BASE:#x}") from error
        if uc.reg_read(x.UC_X86_REG_RIP) != IMAGE_BASE + RET:
            raise RuntimeError(f"{self.name}: did not reach the epilogue")
        record = struct.unpack(
            "<Q", uc.mem_read(ARENA + 0x18, 8))[0] if self.calls and \
            uc.reg_read(x.UC_X86_REG_RAX) & 0xFF else 0
        return {
            "name": self.name,
            "selected": 1 if (uc.reg_read(x.UC_X86_REG_RAX) & 0xFF) else 0,
            "record": record,
            "calls": list(self.calls),
            "notify": self.notify_count,
        }


def expected(row) -> dict:
    p = {**DEFAULTS, **row}
    if not p["entity"] or not p["handle"] or not p["target"]:
        return {"selected": 0, "record": 0, "kind": 0}
    if p["simulation"] and p["oldest"] and not p["blocked"] and \
            p["validate_oldest"]:
        return {"selected": 1, "record": p["oldest"], "kind": 1}
    if p["static_trace"]:
        return {"selected": 1, "record": 0, "kind": 2}
    if p["newest"] and p["backtrack"] and not p["blocked"] and \
            p["validate_newest"]:
        return {"selected": 1, "record": p["newest"], "kind": 3}
    return {"selected": 0, "record": 0, "kind": 0}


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
        want = expected(row)
        got = by[name]
        if got["selected"] != want["selected"]:
            raise SystemExit(
                f"{name}: selected {got['selected']} != {want['selected']}")
        if got["record"] != want["record"]:
            raise SystemExit(
                f"{name}: record {got['record']:#x} != {want['record']:#x}")
        want_notify = 1 if (want["selected"] and want["kind"] == 2 and
                            row.get("notify_byte", 0)) else 0
        if got["notify"] != want_notify:
            raise SystemExit(
                f"{name}: notify {got['notify']} != {want_notify}")

    lines = [
        "# Original-byte replay of 0x1BA350 (rage aim-record selector).",
        "# Entity vfuncs, lag-record accessors 0x1B7D00/0x1B7D60, config",
        "# getter 0x10600, validators 0x1B7DD0/0x1B90D0 and the notify",
        "# callback are substituted at their measured call sites.",
        "# kind: 0 none, 1 simulation (oldest), 2 static, 3 backtrack (newest).",
    ]
    for name, row in ROWS:
        p = {**DEFAULTS, **row}
        want = expected(row)
        result = by[name]
        lines.append(f"row {name}")
        for key in ("entity", "handle", "target", "v9", "owner", "newest",
                    "oldest", "simulation", "backtrack", "blocked",
                    "validate_oldest", "static_trace", "validate_newest",
                    "notify_byte"):
            lines.append(f"  {key} {p[key]}")
        lines.append(f"  calls {','.join(result['calls'])}")
        lines.append(
            f"result selected {want['selected']} record {want['record']} "
            f"kind {want['kind']} notify {result['notify']}")
        lines.append("")

    if args.capture:
        VECTORS.write_text("\n".join(lines) + "\n", encoding="utf-8")
        print(f"captured {len(ROWS)} rows -> {VECTORS}")
    else:
        if not VECTORS.exists():
            raise SystemExit("missing frozen vectors; rerun with --capture")
        if VECTORS.read_text(encoding="utf-8") != "\n".join(lines) + "\n":
            raise SystemExit("frozen aim-record vectors drifted; rerun with --capture")
        print("frozen aim-record vectors match")

    for result in results:
        print(f"{result['name']}: selected={result['selected']} "
              f"record={result['record']:#x} notify={result['notify']} "
              f"calls={result['calls']}")


if __name__ == "__main__":
    main()
