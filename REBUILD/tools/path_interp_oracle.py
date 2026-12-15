#!/usr/bin/env python3
"""Original-byte oracle for the path-script interpreter at RVA 0x192C60
(5360 bytes; next body 0x1A56E0).

The body runs unmodified over a seeded payload image. The driver gates
(0xB6967B active, node vector, engine 0x7EA8A8, globalvars 0x7EA8B8 with the
double interval at +0x10) are all image state. Simple cases write only image
globals, so the whole diff is observable.

Host seams (each one is a call the original makes into engine/CRT code that
lives outside this body):
  0x49BEE4 / 0x108E0  operator new -> bump allocator (8-byte header)
  0x2E250            operator delete -> no-op
  0x192730           target finder -> scripted hit/miss + point
  0x87BD0            ifstream::open -> record path, success
  0x84D60            stream state helper -> no-op
  0x97C30            Lua file execute -> record node[144]
  0xCF900 / 0x86680  fstream ctor/dtor -> no-op
  0x7470             entity origin -> writes the row origin, returns it
  0x193646           angle block tail -> substitutes the computed pitch/yaw
                     pair and resumes at 0x1938FA (view/stored decision)

Rows seed one landing node (id -1) plus an optional tail node, the active
flag, cursor and vector, then capture return, host-call trace and every
changed byte run in the watched windows.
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
OUT = ROOT / "kirkware" / "tests" / "payload" / "path_interp_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x192C60, 0x1A56E0

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x200000, 0x8000

WATCH = [(0xB69000, 0xB6C800),
         (0x7CE000, 0x7D5000),
         (0x83C600, 0x83C800),
         (0x6FA700, 0x6FAC00)]

# Container descriptors hold heap pointers; the heap nodes themselves live
# outside the compared image. Pure-data fields inside the watch windows are
# compared, pointer words are masked:
#   0xB69A00 repeat-map root (element count at +8 stays compared)
#   0xB69BB0 point-vector begin/end/cap
MASK = [(0xB69A00, 0xB69A08), (0xB69BB0, 0xB69BC8)]


def masked(addr):
    return any(lo <= addr < hi for lo, hi in MASK)

ENGINE = 0x7EA8A8
GLOBALVARS = 0x7EA8B8
FAKE_ENGINE = ARENA + 0x30000
FAKE_ENGINE_VT = ARENA + 0x30100
FAKE_GVARS = ARENA + 0x31000
FAKE_ENTLIST = ARENA + 0x32000
FAKE_ENTLIST_VT = ARENA + 0x32100
FAKE_ENTITY = ARENA + 0x33000
FAKE_ENTITY_VT = ARENA + 0x33100
FAKE_NET = ARENA + 0x34000
FAKE_NET_VT = ARENA + 0x34100
ORIGIN_OUT = ARENA + 0x35000

CASE5_START = 0x192F0C
ALLOC_A = 0x49BEE4
ALLOC_B = 0x108E0
FREE_FN = 0x2E250
FIND_FN = 0x192730
FSTREAM_OPEN = 0x87BD0
FSTREAM_STATE = 0x84D60
LUA_EXEC = 0x97C30
FSTREAM_CTOR = 0xCF900
FSTREAM_DTOR = 0x86680
ENTITY_ORIGIN = 0x7470
ANGLE_TAIL = 0x193646
ANGLE_RESUME = 0x1938FA

SENTINEL_A = ARENA + 0x200
SENTINEL_A68 = ARENA + 0x300


def fbits(*values):
    return struct.pack("<%df" % len(values), *values)


def node(type_=0, id_=-1, next_=-1, fields=None):
    spec = {"type": type_, "id": id_, "next": next_, "fields": {}}
    spec["fields"].update(fields or {})
    return spec


def msvc(off, text):
    """MSVC std::string image fields for a short inline string."""
    data = text.encode("ascii")
    return {off: data + b"\0",
            off + 16: struct.pack("<Q", len(data)),
            off + 24: struct.pack("<Q", 15)}


def row(name, active=1, cursor=0, interval=0.015, nodes=None, seeds=None,
        host=None):
    return {"name": name, "active": active, "cursor": cursor,
            "interval": interval, "nodes": nodes or [],
            "seeds": seeds or {}, "host": host or {}}


ROWS = [
    row("inactive", active=0, nodes=[node(1)]),
    row("empty_vector", nodes=[]),
    row("type1_stored", nodes=[node(1, fields={16: 10.5, 24: 20.5,
                                              300: 1})]),
    row("type1_timed", nodes=[node(1, fields={16: 1.0, 24: 2.0, 292: 1,
                                              296: 500.0, 300: 0})]),
    row("type2_hold", nodes=[node(2, fields={28: 0x1234, 32: 250.0})]),
    row("type2_flag", nodes=[node(2, fields={28: 0x20, 32: 0.0})]),
    row("type4_wait", nodes=[node(4, fields={36: 400.0},
                                  next_=-1)]),
    row("type6", nodes=[node(6, fields={148: 0.0, 156: 0.0, 160: 0.0,
                                        168: 0})]),
    row("type7", nodes=[node(7, fields={172: 0xCAFE})]),
    row("type8", nodes=[node(8, fields={176: 300.0, 180: -400.0})]),
    row("type9", nodes=[node(9, fields={184: 0x1111, 186: 0x2222})]),
    row("type10a", nodes=[node(10, fields={32: 333.0,
                                           188: 0.5, 204: 0.25,
                                           220: 0.125, 236: 0.0625,
                                           252: 0.03125, 268: 0})]),
    row("type10b", nodes=[node(10, fields={32: 0.0, 268: 1})]),
    row("type11", nodes=[node(11, fields={272: 5, 276: 6})]),
    row("type13", nodes=[node(13, fields={272: 1, 276: 2, 148: 0.0,
                                          156: 0.0, 160: 0.0, 168: 0})]),
    row("type15", nodes=[node(15, fields={272: 3, 276: 4})]),
    row("type16", nodes=[node(16, fields={272: 1})], cursor=0),
    row("type17", nodes=[node(17, fields={4: 0.0, 12: 0.0, 284: 100.0,
                                          272: 0, 276: 1})]),
    row("type18", nodes=[node(18, fields={288: 150.0, 272: 0, 276: 1})]),
    row("type19", nodes=[node(19, fields={16: 25.0, 24: 0.0, 288: 0.0,
                                          272: 0, 276: 1})]),
    row("type20", nodes=[node(20, fields={28: 0x10, 272: 0, 276: 1})]),
    row("type21", nodes=[node(21, fields={288: 7.0, 272: 0, 276: 1})]),
    row("type22", nodes=[node(22, fields={272: 5, 276: 6})]),
    row("type23", nodes=[node(23, fields={272: 8, 276: 9})]),
    row("type24", nodes=[node(24, fields={288: -5.0, 272: 1, 276: 2})]),
    row("type26_stop", nodes=[node(26)]),
    row("type28", nodes=[node(28, fields={284: 0.0, 272: 1, 276: 2,
                                          400: 0})]),
    row("skip_landing", nodes=[node(12, id_=0), node(1, id_=-1)]),
    row("type12_plain", nodes=[node(12, fields={280: 0})]),
    row("type12_count3", nodes=[node(12, fields={280: 3})]),
    row("type12_count1", nodes=[node(12, fields={280: 1})]),
    row("type12_count1_jump",
        nodes=[node(12, fields={280: 1, 272: 1}),
               node(1, fields={16: 5.0, 24: 6.0, 300: 1})]),
    row("type12_plain_jump",
        nodes=[node(12, fields={280: 0, 272: 1}),
               node(1, fields={16: 5.0, 24: 6.0, 300: 1})]),
    row("type12_locked_jump",
        nodes=[node(12, fields={280: 3, 272: 1}),
               node(1, fields={16: 5.0, 24: 6.0, 300: 1})],
        ),
    row("type14", nodes=[node(14, fields={272: 4, 276: -1})]),
    row("type14_jump", nodes=[node(14, fields={272: 0, 276: 1}),
                              node(26)]),
    row("type15_jump_stay", nodes=[node(15, fields={272: 0, 276: 1}),
                                   node(26)]),
    row("type25", nodes=[node(25, fields={336: 0, 272: 1, 276: 2})]),
    row("type27", nodes=[node(27, fields={148: 0, 156: 0, 160: 0, 168: 0,
                                          368: 0, 272: 1, 276: 2, 400: 3})]),
    row("type0", nodes=[node(0, fields={4: 0, 12: 0, 301: 0, 304: 0, 308: 0,
                                        312: 0})]),
    row("type0_data", nodes=[node(0, fields={4: 1.5, 8: 2.5, 12: 3.5,
                                             301: 7, 304: 42, 308: 9,
                                             312: 250.0})]),
    row("type3_cmd", nodes=[node(3, fields=msvc(48, "say hello"))]),
    row("type5_inline", nodes=[node(5, fields={**msvc(80, "print('x')"),
                                               144: 7})]),
    row("type5_file", nodes=[node(5, fields={**msvc(112, "night/test"),
                                             144: 2})]),
    row("type5_file_lua", nodes=[node(5, fields={**msvc(112,
                                                        "night/test.lua"),
                                                 144: 3})]),
    row("type5_empty", nodes=[node(5)]),
    row("type29_find",
        nodes=[node(29, fields={**msvc(368, "npc_target"), 400: -1, 328: 1,
                                301: 5, 304: 42.0, 308: 6, 312: 150.0})],
        host={"find": 1, "point": [1.5, 2.5, 3.5], "local_index": 2,
              "local_entity": 1, "origin": [9.0, 8.0, 7.0]}),
    row("type29_nofind",
        nodes=[node(29, fields={**msvc(368, "npc"), 400: -1, 328: 0})],
        host={"find": 0}),
    row("type29_find_nolocal",
        nodes=[node(29, fields={**msvc(368, "npc"), 400: 5, 328: 1,
                                312: 0.0})],
        host={"find": 1, "point": [-4.0, 0.5, 2.0], "local_index": -1,
              "local_entity": 0}),
    row("type30_hit_view",
        nodes=[node(30, fields={**msvc(368, "npc"), 400: -1, 328: 1,
                                292: 1, 296: 250.0, 300: 2})],
        host={"find": 1, "point": [1.0, 2.0, 3.0], "local_index": 0,
              "local_entity": 1, "alive": 1, "origin": [10.0, 20.0, 30.0],
              "aim": [12.5, -33.25]}),
    row("type30_hit_stored",
        nodes=[node(30, fields={**msvc(368, "npc"), 400: -1, 328: 1,
                                292: 0, 296: 250.0, 300: 4})],
        host={"find": 1, "point": [1.0, 2.0, 3.0], "local_index": 0,
              "local_entity": 1, "alive": 1, "origin": [10.0, 20.0, 30.0],
              "aim": [-5.5, 44.0]}),
    row("type30_miss_wait",
        nodes=[node(30, fields={**msvc(368, "npc"), 400: -1, 328: 1,
                                292: 0, 296: 0.0, 300: 0, 272: 1, 36: 400.0}),
               node(1, fields={16: 5.0, 24: 6.0, 300: 1})],
        host={"local_entity": 0}),
    row("type30_miss_next",
        nodes=[node(30, fields={**msvc(368, "npc"), 400: -1, 328: 1,
                                292: 0, 296: 0.0, 300: 0, 272: 1, 36: 0.0}),
               node(1, fields={16: 5.0, 24: 6.0, 300: 1})],
        host={"local_entity": 0}),
]


class Oracle:
    def __init__(self, spec):
        self.spec = spec
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        size = (len(ACTIVE_IMAGE) + 0xFFF) & ~0xFFF
        self.uc.mem_map(IMAGE_BASE, size)
        self.uc.mem_write(IMAGE_BASE, ACTIVE_IMAGE)
        self.uc.mem_map(ARENA, ARENA_SIZE)
        self.uc.mem_map(STACK, STACK_SIZE)
        self.uc.hook_add(unicorn.UC_HOOK_CODE, self._hook)
        self.bump = ARENA + 0x100000
        self.recent = []
        self.host = []

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def u32(self, addr):
        return struct.unpack("<I", self.uc.mem_read(addr, 4))[0]

    def ret(self, rax=None):
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        target = self.u64(rsp)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax)
        uc.reg_write(x.UC_X86_REG_RIP, target)

    def alloc(self, size_needed):
        out = (self.bump + 15) & ~15
        self.bump = out + max(16, size_needed) + 16
        self.uc.mem_write(out - 8, struct.pack("<Q", out))
        return out

    def read_cstr(self, addr, limit=200):
        data = bytes(self.uc.mem_read(addr, limit))
        end = data.find(b"\0")
        return data[:end if end >= 0 else limit].decode("latin1")

    def read_msvc(self, addr):
        size = self.u64(addr + 16)
        cap = self.u64(addr + 24)
        data_addr = self.u64(addr) if cap > 15 else addr
        data = bytes(self.uc.mem_read(data_addr, size)) if size else b""
        return data.decode("latin1")

    def prepare(self):
        uc = self.uc
        spec = self.spec
        for lo, hi in WATCH:
            uc.mem_write(IMAGE_BASE + lo, bytes(hi - lo))

        # valid empty std::_Tree sentinels for the repeat map (0xB69A00) and
        # visited set (0xB69A68); the original's insert dereferences them.
        uc.mem_write(SENTINEL_A, struct.pack("<QQQ", SENTINEL_A, SENTINEL_A,
                                             SENTINEL_A) +
                     struct.pack("<H", 0x0101) + bytes(6))
        uc.mem_write(SENTINEL_A68, struct.pack("<QQQ", SENTINEL_A68,
                                               SENTINEL_A68, SENTINEL_A68) +
                     struct.pack("<H", 0x0101) + bytes(6))
        uc.mem_write(IMAGE_BASE + 0xB69A00, struct.pack("<Q", SENTINEL_A) +
                     struct.pack("<Q", 0))
        uc.mem_write(IMAGE_BASE + 0xB69A68, struct.pack("<Q", SENTINEL_A68) +
                     struct.pack("<Q", 0))

        # Fake engine / entity objects. Every vtable entry points at a
        # 16-byte stub whose behavior the code hook scripts.
        uc.mem_write(FAKE_ENGINE, struct.pack("<Q", FAKE_ENGINE_VT))
        uc.mem_write(FAKE_ENGINE_VT, bytes(0x100))
        uc.mem_write(FAKE_ENGINE_VT + 8 * 7,
                     struct.pack("<Q", FAKE_STUB + 0x700))
        uc.mem_write(FAKE_ENGINE_VT + 8 * 12, struct.pack("<Q",
                                                         FAKE_STUB + 0x600))
        uc.mem_write(IMAGE_BASE + ENGINE, struct.pack("<Q", FAKE_ENGINE))
        uc.mem_write(IMAGE_BASE + 0x7EA8A0, struct.pack("<Q", FAKE_ENTLIST))

        uc.mem_write(FAKE_GVARS, bytes(0x80))
        uc.mem_write(FAKE_GVARS + 0x10, struct.pack("<d", spec["interval"]))
        uc.mem_write(IMAGE_BASE + GLOBALVARS, struct.pack("<Q", FAKE_GVARS))

        uc.mem_write(FAKE_ENTLIST, struct.pack("<Q", FAKE_ENTLIST_VT))
        uc.mem_write(FAKE_ENTLIST_VT, bytes(0x100))
        uc.mem_write(FAKE_ENTLIST_VT + 8 * 3,
                     struct.pack("<Q", FAKE_STUB + 0x180))
        uc.mem_write(FAKE_ENTLIST_VT + 8 * 6,
                     struct.pack("<Q", FAKE_STUB + 0x300))

        uc.mem_write(FAKE_ENTITY, struct.pack("<Q", FAKE_ENTITY_VT))
        uc.mem_write(FAKE_ENTITY_VT, bytes(0x900))
        uc.mem_write(FAKE_ENTITY_VT + 8 * 4,
                     struct.pack("<Q", FAKE_STUB + 0x200))
        uc.mem_write(FAKE_ENTITY_VT + 8 * 9,
                     struct.pack("<Q", FAKE_STUB + 0x480))
        uc.mem_write(FAKE_ENTITY_VT + 0x418,
                     struct.pack("<Q", FAKE_STUB + 0x4180))

        uc.mem_write(FAKE_NET, struct.pack("<Q", FAKE_NET_VT))
        uc.mem_write(FAKE_NET_VT, bytes(0x100))
        uc.mem_write(FAKE_NET_VT + 8 * 8,
                     struct.pack("<Q", FAKE_STUB + 0x400))

        uc.mem_write(FAKE_STUB + 0x600, b"\xb8\x01\x00\x00\x00\xc3" + bytes(10))
        uc.mem_write(FAKE_STUB + 0x180, b"\xb8\x01\x00\x00\x00\xc3" + bytes(10))
        uc.mem_write(FAKE_STUB + 0x300, b"\xb8\x05\x00\x00\x00\xc3" + bytes(10))
        uc.mem_write(FAKE_STUB + 0x200,
                     b"\xb8" + struct.pack("<I", FAKE_NET) + b"\xc3" + bytes(11))
        uc.mem_write(FAKE_STUB + 0x400, b"\x31\xc0\xc3" + bytes(13))
        # entity vt+0x48 origin: copy row origin to rdx, return rdx
        origin = spec["host"].get("origin", [0.0, 0.0, 0.0])
        uc.mem_write(ORIGIN_OUT, struct.pack("<3f", *origin))
        stub = FAKE_STUB + 0x480
        uc.mem_write(stub, b"\x48\x89\xd0"          # mov rax, rdx
                          b"\x8b\x0d" + struct.pack("<i", ORIGIN_OUT - (stub + 9)) +
                          b"\x89\x08"               # mov [rax], ecx
                          b"\x8b\x0d" + struct.pack("<i", ORIGIN_OUT + 4 - (stub + 17)) +
                          b"\x89\x48\x04"           # mov [rax+4], ecx
                          b"\x8b\x0d" + struct.pack("<i", ORIGIN_OUT + 8 - (stub + 26)) +
                          b"\x89\x48\x08"           # mov [rax+8], ecx
                          b"\xc3")                  # ret
        # entity vt+1048 alive
        alive = 1 if spec["host"].get("alive", 1) else 0
        uc.mem_write(FAKE_STUB + 0x4180,
                     b"\xb8" + struct.pack("<I", alive) + b"\xc3" + bytes(11))
        # entlist vt+0x18 GetEntityByIndex returns the fake entity when local
        has_local = 1 if spec["host"].get("local_entity", 1) else 0
        uc.mem_write(FAKE_STUB + 0x180,
                     b"\xb8" + struct.pack("<I", FAKE_ENTITY if has_local
                                           else 0) + b"\xc3" + bytes(11))
        # engine vt+0x60 local index (in eax)
        index = spec["host"].get("local_index", 0)
        uc.mem_write(FAKE_STUB + 0x600,
                     b"\xb8" + struct.pack("<i", index) + b"\xc3" + bytes(11))

        uc.mem_write(IMAGE_BASE + 0xB6967B, bytes([spec["active"]]))
        uc.mem_write(IMAGE_BASE + 0xB6A2F8,
                     struct.pack("<i", spec["cursor"]))

        nodes = spec["nodes"]
        arena = ARENA + 0x80000
        uc.mem_write(arena, bytes(416 * max(1, len(nodes))))
        for i, nd in enumerate(nodes):
            base = arena + 416 * i
            uc.mem_write(base, struct.pack("<i", nd["type"]))
            uc.mem_write(base + 0x14C, struct.pack("<i", nd["id"]))
            uc.mem_write(base + 0x110, struct.pack("<i", nd["next"]))
            for off, value in nd["fields"].items():
                if isinstance(value, float):
                    uc.mem_write(base + off, fbits(value))
                elif isinstance(value, bytes):
                    uc.mem_write(base + off, value)
                else:
                    uc.mem_write(base + off, struct.pack("<i", value))
        uc.mem_write(IMAGE_BASE + 0xB6B590, struct.pack("<Q", arena))
        uc.mem_write(IMAGE_BASE + 0xB6B598,
                     struct.pack("<Q", arena + 416 * len(nodes)))
        for rva, data in spec["seeds"].items():
            uc.mem_write(IMAGE_BASE + rva, data)

        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)

    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        self.recent.append(rva)
        if len(self.recent) > 48:
            del self.recent[0]
        if rva in (ALLOC_A, ALLOC_B):
            self.ret(self.alloc(uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))
            return
        if rva == FREE_FN:
            self.ret(0)
            return
        if address == FAKE_STUB + 0x700:
            # engine vt+0x38 ClientCmd(engine, std::string*)
            self.host.append("cmd " + self.read_msvc(uc.reg_read(x.UC_X86_REG_RDX)))
            self.ret(0)
            return
        if rva == CASE5_START:
            node = self.u64(IMAGE_BASE + 0xB6B590) + 416 * self.u32(
                IMAGE_BASE + 0xB6A2F8)
            file_name = self.read_msvc(node + 112)
            arg = self.u32(node + 144)
            if file_name:
                path = "C:/secretservice/luas/" + file_name
                if not path.endswith(".lua"):
                    path += ".lua"
                self.host.append("lua_file %s %d" % (path, arg))
            else:
                inline = self.read_msvc(node + 80)
                if inline:
                    self.host.append("lua_string %s %d" % (inline, arg))
            uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + 0x192E28)
            return
        if rva == FIND_FN:
            index = uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF
            name_ptr = uc.reg_read(x.UC_X86_REG_RDX)
            out_ptr = uc.reg_read(x.UC_X86_REG_R8)
            skip = uc.reg_read(x.UC_X86_REG_R9) & 0xFFFFFFFF
            stack5 = self.u64(uc.reg_read(x.UC_X86_REG_RSP) + 0x28)
            allow = stack5 & 0xFF
            name = self.read_msvc(name_ptr) if name_ptr else ""
            self.host.append("find %d %d %d %s" % (index, skip, allow, name))
            if self.spec["host"].get("find", 0):
                point = self.spec["host"].get("point", [0.0, 0.0, 0.0])
                uc.mem_write(out_ptr, struct.pack("<3f", *point))
                self.ret(1)
            else:
                self.ret(0)
            return
        if rva == FSTREAM_OPEN:
            path = self.read_cstr(uc.reg_read(x.UC_X86_REG_RDX))
            self.host.append("lua_file " + path)
            self.ret(0)
            return
        if rva == FSTREAM_STATE:
            self.ret(0)
            return
        if rva == LUA_EXEC:
            self.host.append("lua_exec %d" %
                             (uc.reg_read(x.UC_X86_REG_RDX) & 0xFFFFFFFF))
            self.ret(0)
            return
        if rva in (FSTREAM_CTOR, FSTREAM_DTOR):
            self.ret(0)
            return
        if rva == ENTITY_ORIGIN:
            out_ptr = uc.reg_read(x.UC_X86_REG_RDX)
            origin = self.spec["host"].get("origin", [0.0, 0.0, 0.0])
            uc.mem_write(out_ptr, struct.pack("<3f", *origin))
            self.ret(out_ptr)
            return
        if rva == ANGLE_TAIL:
            pitch, yaw = self.spec["host"].get("aim", [0.0, 0.0])
            uc.reg_write(x.UC_X86_REG_XMM7,
                         int.from_bytes(fbits(pitch) + bytes(12), "little"))
            uc.reg_write(x.UC_X86_REG_XMM1,
                         int.from_bytes(fbits(yaw) + bytes(12), "little"))
            uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + ANGLE_RESUME)
            return

    def run(self):
        uc = self.uc
        self.prepare()
        before = bytes(uc.mem_read(IMAGE_BASE, 0x1162000))
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=200000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rip %#x; recent %s" % (
                self.spec["name"], error,
                uc.reg_read(x.UC_X86_REG_RIP),
                " ".join("%x" % v for v in self.recent[-18:])))
        after = bytes(uc.mem_read(IMAGE_BASE, 0x1162000))
        runs = []
        for lo, hi in WATCH:
            i = lo
            while i < hi:
                if before[i] != after[i] and not masked(i):
                    j = i
                    while j < hi and before[j] != after[j] and not masked(j):
                        j += 1
                    runs.append((i, after[i:j].hex()))
                    i = j
                else:
                    i += 1
        return {"ret": uc.reg_read(x.UC_X86_REG_RAX) & 0xFF,
                "runs": runs, "host": self.host}


FAKE_STUB = ARENA + 0x40000

def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = ["# Original-byte replay of 0x192C60 (path-script interpreter).",
             "# Format: row / node / ret / host / runs. Nodes are dumped with",
             "# their full field list so the C++ replay rebuilds the image."]
    for spec in ROWS:
        if args.only and spec["name"] != args.only:
            continue
        result = Oracle(spec).run()
        print("%-18s ret=%3d host=%d runs=%d" % (
            spec["name"], result["ret"], len(result["host"]),
            len(result["runs"])))
        for call in result["host"]:
            print("   host " + call)
        for rva, data in result["runs"]:
            print("   %08x %s" % (rva, data))
        lines.append("row " + spec["name"])
        lines.append("active %d" % spec["active"])
        lines.append("cursor %d" % spec["cursor"])
        lines.append("interval %s" % spec["interval"])
        for nd in spec["nodes"]:
            fields = " ".join("%d:%s" % (
                off, (fbits(v) if isinstance(v, float) else
                      v if isinstance(v, bytes) else
                      struct.pack("<i", v)).hex())
                for off, v in sorted(nd["fields"].items()))
            lines.append("node %d %d %d %s" % (
                nd["type"], nd["id"], nd["next"], fields))
        cfg = spec["host"]
        lines.append("hcfg local_entity %d" %
                     (1 if cfg.get("local_entity", 1) else 0))
        lines.append("hcfg local_index %d" % cfg.get("local_index", 0))
        lines.append("hcfg alive %d" % (1 if cfg.get("alive", 1) else 0))
        lines.append("hcfg find %d" % (1 if cfg.get("find", 0) else 0))
        points = cfg.get("point", [0.0, 0.0, 0.0])
        origins = cfg.get("origin", [0.0, 0.0, 0.0])
        aims = cfg.get("aim", [0.0, 0.0])
        lines.append("hcfg point %.9g %.9g %.9g" % tuple(points))
        lines.append("hcfg origin %.9g %.9g %.9g" % tuple(origins))
        lines.append("hcfg aim %.9g %.9g" % tuple(aims))
        lines.append("ret %d" % result["ret"])
        for call in result["host"]:
            lines.append("host " + call)
        lines.append("runs " + " ".join("%x:%s" % r for r in result["runs"]))
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s" % OUT)
    else:
        if not OUT.exists():
            raise SystemExit("frozen interpreter vectors missing; run --capture")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen interpreter vectors drifted")
        print("frozen interpreter vectors match")


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
