#!/usr/bin/env python3
"""Original-byte oracle for the visibility predicate at payload RVA 0x8F20.

The body is executed in unicorn against the frozen oracle image. Every call is
substituted at its call site (same convention as tools/fov_circle_oracle.py):

  0x8F5D  operator_new(32)          -> arena bump allocator (key string)
  0x8FAC  config getter             -> writes the visible-check bool
  0x8FF0  operator_delete           -> skip
  0x9019  player-list build         -> row-provided {name, entity} list
  0x9054  string copy (entry name)  -> runs (inline SSO)
  0x907C  operator_new(32)          -> arena bump allocator
  0x90BF  per-player setting exists -> 1 for each provided override entry
  0x90E7  target vtable +0x20       -> skip, rax = 0
  0x90F8  sub-object vtable +0x48   -> skip, rax = 0
  0x9109  lua push                  -> skip
  0x9148  script vtable +0x188      -> skip
  0x9181  script vtable +0x188      -> skip
  0x918C  lua push boolean          -> skip
  0x91A9  operator_new(32)          -> arena bump allocator
  0x91FA  per-player setting write  -> skip
  0x9204  setting is-bool           -> row value
  0x9217  setting value             -> row value
  0x9238  setting pop               -> skip
  0x9246  string dtor               -> skip
  0x9268  vector dtor               -> skip
  0x938C  trace #1                  -> row outcome, filter skip recorded
  0x93A3  entity classname          -> pointer to the row classname
  0x93DA  std::string(ptr, len)     -> SSO emulation
  0x949C  memcmp                    -> real memcmp
  0x94F2  operator_delete           -> skip
  0x9609  trace #2                  -> row outcome
  0x9631  vector dtor               -> skip
  0x9671  vector dtor               -> skip
  0x96A0  raise-exception path      -> fail

The excluded-entity set globals are pre-seeded empty: 0x1E5DD76CB88 is the
sentinel, 0x1E5DD76CB98 the bucket array, 0x1E5DD76CBB0 the mask. The body's
lookup then never compares, which is what an empty user list does.

Rows are plain text; `--capture` freezes the current results.
"""
from __future__ import annotations

import argparse
import struct
import sys
from pathlib import Path

import pefile
from unicorn import UC_ARCH_X86, UC_HOOK_CODE, UC_MODE_64, Uc
from unicorn.x86_const import (
    UC_X86_REG_RAX, UC_X86_REG_RBX, UC_X86_REG_RCX, UC_X86_REG_RDX,
    UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_RIP, UC_X86_REG_RSP,
)

ROOT = Path(__file__).resolve().parents[2]
IMG = ROOT / "research" / "Kirkware_Executable_Audit" / "bootstrap-b1-oracle.dll"
FROZEN = ROOT / "kirkware" / "tests" / "payload" / "vischeck_vectors.txt"
BASE = 0x1E5DCC00000
BODY = (0x8F20, 1948)
SENTINEL = 0x70000000
ARENA, STACK = 0x40000000, 0x50000000

RET = 0x968D
NEW = (0x8F5D, 0x907C, 0x91A9)
CFG = 0x8FAC
DEL = (0x8FF0, 0x94F2)
LIST = 0x9019
STR_COPY = 0x9054
SET_EXISTS = 0x90BF
VT_20 = 0x90E7
VT_48 = 0x90F8
LUA_PUSH = 0x9109
SCR_VT = (0x9148, 0x9181)
LUA_PUSH_BOOL = 0x918C
SET_WRITE = 0x91FA
SET_ISBOOL = 0x9204
SET_VALUE = 0x9217
SET_POP = 0x9238
STR_DTOR = 0x9246
VEC_DTOR = (0x9268, 0x9631, 0x9671)
TRACE1 = 0x938C
CLASSNAME = 0x93A3
STR_CTOR = 0x93DA
MEMCMP = 0x949C
TRACE2 = 0x9609
RAISE_PATHS = (0x96A0, 0x96B5)

SET_SENTINEL = 0x1E5DD76CB88
SET_BUCKETS = 0x1E5DD76CB98
SET_MASK = 0x1E5DD76CBB0
TRACE_GLOBAL = 0x1E5DD3EA898

MASK_SHOT = 0x46004003
CLASSNAME_BYTES = b"C_BaseEntity\x00"

ENTITIES = {
    "target": ARENA + 0xA000,
    "prop": ARENA + 0xA100,
    "wall": ARENA + 0xA200,
    "local": ARENA + 0xA300,
}

# row: name, cfg, target, t1=(entity, fraction) or (None, frac), t2 or None,
#      excluded, overrides=[(is_bool, value), ...]
ROWS = [
    {"name": "config_off_blocked", "cfg": 0, "target": "target",
     "t1": ("prop", 0.5), "t2": None, "excluded": 0, "overrides": []},
    {"name": "config_off_clear", "cfg": 0, "target": "target",
     "t1": (None, 1.0), "t2": None, "excluded": 0, "overrides": []},
    {"name": "config_off_with_override", "cfg": 0, "target": "target",
     "t1": ("prop", 0.2), "t2": None, "excluded": 0,
     "overrides": [(True, False)]},
    {"name": "hit_target", "cfg": 1, "target": "target",
     "t1": ("target", 0.98), "t2": None, "excluded": 0, "overrides": []},
    {"name": "reach_0999", "cfg": 1, "target": "target",
     "t1": ("prop", 0.999), "t2": None, "excluded": 0, "overrides": []},
    {"name": "reach_just_below", "cfg": 1, "target": "target",
     "t1": ("prop", 0.9989), "t2": None, "excluded": 0, "overrides": []},
    {"name": "nothing_hit_1", "cfg": 1, "target": "target",
     "t1": (None, 1.0), "t2": None, "excluded": 0, "overrides": []},
    {"name": "nothing_hit_mid", "cfg": 1, "target": "target",
     "t1": (None, 0.5), "t2": None, "excluded": 0, "overrides": []},
    {"name": "null_target_prop_hit", "cfg": 1, "target": None,
     "t1": ("prop", 0.4), "t2": None, "excluded": 0, "overrides": []},
    {"name": "null_target_nothing_hit", "cfg": 1, "target": None,
     "t1": (None, 0.5), "t2": None, "excluded": 0, "overrides": []},
    {"name": "excluded_retrace_target", "cfg": 1, "target": "target",
     "t1": ("prop", 0.4), "t2": ("target", 0.5),
     "excluded": 1, "overrides": []},
    {"name": "excluded_retrace_other", "cfg": 1, "target": "target",
     "t1": ("prop", 0.4), "t2": ("wall", 1.0),
     "excluded": 1, "overrides": []},
    {"name": "excluded_retrace_null", "cfg": 1, "target": "target",
     "t1": ("prop", 0.4), "t2": (None, 1.0),
     "excluded": 1, "overrides": []},
    {"name": "prop_not_excluded", "cfg": 1, "target": "target",
     "t1": ("prop", 0.4), "t2": None, "excluded": 0, "overrides": []},
    {"name": "excluded_hit_target", "cfg": 1, "target": "target",
     "t1": ("target", 0.5), "t2": ("target", 0.5),
     "excluded": 1, "overrides": []},
    {"name": "excluded_true_hit_reach", "cfg": 1, "target": "target",
     "t1": ("target", 0.999), "t2": ("target", 0.5),
     "excluded": 1, "overrides": []},
    {"name": "override_true_forced", "cfg": 1, "target": "target",
     "t1": ("prop", 0.2), "t2": None, "excluded": 0,
     "overrides": [(True, True)]},
    {"name": "override_false_clear", "cfg": 1, "target": "target",
     "t1": ("target", 0.99), "t2": None, "excluded": 0,
     "overrides": [(False, False), (True, False)]},
    {"name": "override_nonbool_ignored", "cfg": 1, "target": "target",
     "t1": ("target", 0.99), "t2": None, "excluded": 0,
     "overrides": [(False, False)]},
    {"name": "override_last_wins", "cfg": 1, "target": "target",
     "t1": ("target", 0.99), "t2": None, "excluded": 0,
     "overrides": [(True, True), (True, False)]},
    {"name": "override_true_last_nonbool", "cfg": 1, "target": "target",
     "t1": ("prop", 0.1), "t2": None, "excluded": 0,
     "overrides": [(True, True), (False, False)]},
    {"name": "prop_high_fraction", "cfg": 1, "target": "target",
     "t1": ("prop", 0.9999), "t2": None, "excluded": 0, "overrides": []},
    {"name": "excluded_null_target_retrace", "cfg": 1, "target": None,
     "t1": ("prop", 0.4), "t2": ("target", 0.5),
     "excluded": 1, "overrides": []},
]


def f32(value: float) -> float:
    return struct.unpack("<f", struct.pack("<f", value))[0]


def bits_f(value: float) -> str:
    return f"{struct.unpack('<I', struct.pack('<f', value))[0]:08X}"


class Oracle:
    def __init__(self, image: bytes) -> None:
        self.uc = Uc(UC_ARCH_X86, UC_MODE_64)
        self.uc.mem_map(BASE, (len(image) + 0xFFF) & ~0xFFF)
        for lo, size in ((ARENA, 0x100000), (STACK, 0x100000), (SENTINEL, 0x1000)):
            self.uc.mem_map(lo, size)
        self.uc.mem_write(BASE, image)
        self.stack = STACK + 0x80000
        self.uc.hook_add(UC_HOOK_CODE, self.on_code)
        self.row = None
        self.traces = 0
        self.trace_skips = []
        self.override_index = -1
        self.trace_calls = 0

    # -- helpers -----------------------------------------------------------
    def rq(self, address: int) -> int:
        return struct.unpack("<Q", self.uc.mem_read(address, 8))[0]

    def rd(self, address: int) -> int:
        return struct.unpack("<I", self.uc.mem_read(address, 4))[0]

    def alloc(self, size: int) -> int:
        address = self.arena_ptr
        self.arena_ptr = (self.arena_ptr + size + 0xF) & ~0xF
        if self.arena_ptr >= ARENA + 0x100000:
            raise RuntimeError("arena exhausted")
        return address

    def skip(self, uc, address: int, size: int) -> None:
        # emulate the callee at the call site, then step over the call itself
        uc.reg_write(UC_X86_REG_RIP, address + size)

    # -- execution ---------------------------------------------------------
    def run(self, row: dict) -> dict:
        uc = self.uc
        self.row = row
        self.arena_ptr = ARENA + 0x1000
        self.traces = 0
        self.trace_skips = []
        self.override_index = -1
        self.trace_calls = 0
        uc.mem_write(ARENA, b"\x00" * 0x100000)
        uc.mem_write(STACK, b"\x00" * 0x100000)
        self.setup_scene()

        start = ARENA + 0x4000
        end = ARENA + 0x4010
        uc.mem_write(start, struct.pack("<fff", 100.0, 200.0, 64.0))
        uc.mem_write(end, struct.pack("<fff", 110.0, 210.0, 64.0))
        uc.reg_write(UC_X86_REG_RSP, self.stack)
        uc.mem_write(self.stack, struct.pack("<Q", SENTINEL))
        uc.reg_write(UC_X86_REG_RCX, ENTITIES["local"])
        uc.reg_write(UC_X86_REG_RDX, 0 if row["target"] is None else ENTITIES[row["target"]])
        uc.reg_write(UC_X86_REG_R8, start)
        uc.reg_write(UC_X86_REG_R9, end)
        uc.emu_start(BASE + BODY[0], SENTINEL)
        expected = []
        if self.traces >= 1:
            expected.append(ENTITIES["local"])
        if self.traces >= 2:
            expected.append(ENTITIES[row["t1"][0]])
        if self.trace_skips != expected:
            raise RuntimeError(f"{row['name']}: skip sequence {self.trace_skips}")
        return {"visible": uc.reg_read(UC_X86_REG_RAX) & 1,
                "traces": self.traces}

    def setup_scene(self) -> None:
        uc = self.uc
        # entities: 0x100 bytes each, +0x78 = script object, script[0] = vtable
        for pointer in ENTITIES.values():
            script = pointer + 0x800
            vtable = pointer + 0x900
            uc.mem_write(pointer, b"\x00" * 0x100)
            uc.mem_write(pointer, struct.pack("<Q", vtable))
            uc.mem_write(pointer + 0x78, struct.pack("<Q", script))
            uc.mem_write(script, struct.pack("<Q", vtable))
            uc.mem_write(vtable, b"\x00" * 0x200)
        # config holder: [holder] = value object, byte +0x30 = flag
        self.cfg_holder = ARENA + 0x5000
        self.cfg_value = ARENA + 0x5100
        uc.mem_write(self.cfg_holder, struct.pack("<Q", self.cfg_value))
        uc.mem_write(self.cfg_value, b"\x00" * 0x40)
        # excluded set: mask 0 puts every hash in slot 0 (buckets[0], [1]). An
        # empty set points both entries at the sentinel; a row with
        # excluded=1 adds one node whose classname matches the accessor.
        buckets = ARENA + 0x2000
        uc.mem_write(SET_SENTINEL, struct.pack("<Q", SET_SENTINEL))
        if self.row["excluded"]:
            node = ARENA + 0x7000
            name = CLASSNAME_BYTES
            uc.mem_write(node, struct.pack("<Q", SET_SENTINEL))
            uc.mem_write(node + 0x10, name + b"\x00" * (16 - len(name)))
            uc.mem_write(node + 0x20, struct.pack("<QQ", len(name) - 1, 15))
            uc.mem_write(buckets, struct.pack("<QQ", node, node))
        else:
            uc.mem_write(buckets, struct.pack("<QQ", SET_SENTINEL, SET_SENTINEL))
        uc.mem_write(SET_BUCKETS, struct.pack("<Q", buckets))
        uc.mem_write(SET_MASK, struct.pack("<I", 0))
        uc.mem_write(ARENA + 0x6000, CLASSNAME_BYTES)
        # fake engine trace object so the body's vtable read is safe
        engine = ARENA + 0x3000
        vtable = ARENA + 0x3100
        uc.mem_write(engine, struct.pack("<Q", vtable))
        uc.mem_write(vtable, b"\x00" * 0x200)
        uc.mem_write(TRACE_GLOBAL, struct.pack("<Q", engine))
        # player list (0x28-byte entries) built by the LIST hook
        self.list_ptr = None

    # -- hook --------------------------------------------------------------
    def on_code(self, uc, address, size, _user) -> None:
        ret = address - BASE
        rsp = uc.reg_read(UC_X86_REG_RSP)
        if ret == BODY[0]:
            return
        if ret in RAISE_PATHS:
            raise RuntimeError(f"{self.row['name']}: hit raise path 0x{ret:X}")
        if ret in NEW:
            uc.reg_write(UC_X86_REG_RAX, self.alloc(uc.reg_read(UC_X86_REG_RCX)))
            self.skip(uc, address, size)
            return
        if ret == CFG:
            flag = 1 if self.row["cfg"] else 0
            uc.mem_write(self.cfg_value + 0x30, struct.pack("<B", flag))
            uc.reg_write(UC_X86_REG_RAX, self.cfg_holder)
            self.skip(uc, address, size)
            return
        if ret in DEL:
            uc.reg_write(UC_X86_REG_RAX, 0)
            self.skip(uc, address, size)
            return
        if ret == LIST:
            self.build_list(uc.reg_read(UC_X86_REG_RCX))
            self.skip(uc, address, size)
            return
        if ret in (VT_20, VT_48, LUA_PUSH, LUA_PUSH_BOOL, SET_WRITE, SET_POP,
                   SCR_VT[0], SCR_VT[1]):
            uc.reg_write(UC_X86_REG_RAX, 0)
            self.skip(uc, address, size)
            return
        if ret == SET_EXISTS:
            self.override_index += 1
            uc.reg_write(UC_X86_REG_RAX, 1 if self.override_index < len(self.row["overrides"]) else 0)
            self.skip(uc, address, size)
            return
        if ret == SET_ISBOOL:
            uc.reg_write(UC_X86_REG_RAX, 1 if self.row["overrides"][self.override_index][0] else 0)
            self.skip(uc, address, size)
            return
        if ret == SET_VALUE:
            uc.reg_write(UC_X86_REG_RAX, 1 if self.row["overrides"][self.override_index][1] else 0)
            self.skip(uc, address, size)
            return
        if ret == STR_COPY:
            self.skip(uc, address, size)
            return
        if ret == STR_CTOR:
            self.emulate_string_ctor()
            self.skip(uc, address, size)
            return
        if ret == STR_DTOR:
            self.skip(uc, address, size)
            return
        if ret in VEC_DTOR:
            self.skip(uc, address, size)
            return
        if ret == MEMCMP:
            rcx = uc.reg_read(UC_X86_REG_RCX)
            rdx = uc.reg_read(UC_X86_REG_RDX)
            count = uc.reg_read(UC_X86_REG_R8)
            left = bytes(uc.mem_read(rcx, count))
            right = bytes(uc.mem_read(rdx, count))
            uc.reg_write(UC_X86_REG_RAX, 0 if left == right else (1 if left > right else 0xFFFFFFFFFFFFFFFF))
            self.skip(uc, address, size)
            return
        if ret == CLASSNAME:
            uc.reg_write(UC_X86_REG_RAX, ARENA + 0x6000)
            self.skip(uc, address, size)
            return
        if ret in (TRACE1, TRACE2):
            self.trace(uc, 0 if ret == TRACE1 else 1)
            self.skip(uc, address, size)
            return
        if ret == RET:
            return
        if self.uc.mem_read(address, 1)[0] == 0xE8:
            raise RuntimeError(f"{self.row['name']}: unexpected call 0x{ret:X}")

    def build_list(self, list_address: int) -> None:
        count = len(self.row["overrides"])
        entry_size = 0x28
        begin = self.alloc(max(1, count * entry_size))
        for i in range(count):
            entry = begin + i * entry_size
            # SSO name "p<i>" (len 2), capacity 15
            name = f"p{i}".encode()
            self.uc.mem_write(entry, name + b"\x00" * (16 - len(name)))
            self.uc.mem_write(entry + 0x10, struct.pack("<QQ", len(name), 15))
            entity = ARENA + 0xA400 + i * 0x200
            if entity + 0x100 > ARENA + 0x100000:
                raise RuntimeError("entity arena exhausted")
            script = entity + 0x800
            vtable = entity + 0x900
            self.uc.mem_write(entity, b"\x00" * 0x100)
            self.uc.mem_write(entity, struct.pack("<Q", vtable))
            self.uc.mem_write(entity + 0x78, struct.pack("<Q", script))
            self.uc.mem_write(script, struct.pack("<Q", vtable))
            self.uc.mem_write(vtable, b"\x00" * 0x200)
            self.uc.mem_write(entry + 0x20, struct.pack("<Q", entity))
        self.uc.mem_write(list_address, struct.pack("<QQQ", begin, begin + count * entry_size, begin + count * entry_size))

    def emulate_string_ctor(self) -> None:
        uc = self.uc
        dst = uc.reg_read(UC_X86_REG_RCX)
        src = uc.reg_read(UC_X86_REG_RDX)
        length = uc.reg_read(UC_X86_REG_R8)
        data = bytes(uc.mem_read(src, length)) if length else b""
        uc.mem_write(dst, data + b"\x00" * (16 - min(length, 16)))
        uc.mem_write(dst + 0x10, struct.pack("<QQ", length, 15))
        uc.reg_write(UC_X86_REG_RAX, dst)

    def trace(self, uc: Uc, index: int) -> None:
        row = self.row
        rsp = uc.reg_read(UC_X86_REG_RSP)
        mask = uc.reg_read(UC_X86_REG_R8)
        if mask != MASK_SHOT:
            raise RuntimeError(f"{row['name']}: mask 0x{mask:X}")
        out = self.rq(rsp + 0x20)
        filter_ptr = uc.reg_read(UC_X86_REG_R9)
        skip = self.rq(filter_ptr + 8)
        self.trace_skips.append(skip)
        self.trace_calls += 1
        spec = row["t1"] if index == 0 else row["t2"]
        if spec is None:
            raise RuntimeError(f"{row['name']}: unexpected trace #{index + 1}")
        entity_name, fraction = spec
        entity = 0 if entity_name is None else ENTITIES[entity_name]
        uc.mem_write(out + 0x2C, struct.pack("<f", f32(fraction)))
        uc.mem_write(out + 0x58, struct.pack("<Q", entity))
        self.traces += 1
        uc.reg_write(UC_X86_REG_RAX, 0)


def encode_row(row: dict, result: dict) -> str:
    def ent(name):
        return "-" if name is None else name

    def outcome(spec):
        if spec is None:
            return "-", "-"
        return ent(spec[0]), bits_f(f32(spec[1]))

    overrides = "-"
    if row["overrides"]:
        overrides = ",".join(f"{1 if b else 0}:{1 if v else 0}" for b, v in row["overrides"])
    t1e, t1f = outcome(row["t1"])
    t2e, t2f = outcome(row["t2"])
    return "|".join([
        row["name"], str(row["cfg"]), ent(row["target"]),
        t1e, t1f, t2e, t2f, str(row["excluded"]), overrides,
        str(result["visible"]), str(result["traces"]),
    ])


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--capture", action="store_true")
    args = parser.parse_args()

    image = pefile.PE(str(IMG), fast_load=True).get_memory_mapped_image()
    oracle = Oracle(image)
    results = []
    for row in ROWS:
        result = oracle.run(row)
        line = encode_row(row, result)
        results.append(line)
        print(f"  {row['name']:30s} visible={result['visible']} traces={result['traces']}")

    if args.capture:
        FROZEN.write_text(
            "# Original-byte rows for RVA 0x8F20 (tools/vischeck_oracle.py --capture).\n"
            "# name|cfg|target|t1_entity|t1_fraction_bits|t2_entity|t2_fraction_bits|"
            "excluded|overrides|visible|traces\n"
            + "\n".join(results) + "\n",
            encoding="utf-8")
        print(f"captured {len(results)} rows -> {FROZEN}")
        return 0

    frozen = [ln for ln in FROZEN.read_text(encoding="utf-8").splitlines()
              if ln.strip() and not ln.startswith("#")]
    if frozen != results:
        for want, got in zip(frozen, results):
            if want != got:
                raise SystemExit(f"drift:\n  frozen {want}\n  now    {got}")
        raise SystemExit(f"row count drift: frozen {len(frozen)} now {len(results)}")
    print(f"{len(results)} predicate rows reproduced bit-exactly")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
