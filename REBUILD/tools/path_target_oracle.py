#!/usr/bin/env python3
"""Original-byte oracle for the path target finder at RVA 0x192730 (365
bytes) plus its name comparator 0x1925B0.

The body runs unmodified over the seeded payload image. Entity-list,
entity/networkable and network-name reads are engine code and are scripted
through fake vtables, exactly like the BuildPath harness:

  list vt +0x18   get entity by index
  list vt +0x30   max entity index
  entity vt +0x20 networkable
  entity vt +0x48 entity origin (12 bytes)
  net vt +0x40    dormant flag
  0x32DE20        network name -> per-entity scripted string

Rows record the return byte and the 12 out bytes. Names are short (<= 15)
so the real std::string construction and 0x1925B0 comparison run inline.

Frozen vectors: tests/payload/path_target_vectors.txt
Replay: tests/payload/path_target_test.cpp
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
OUT = ROOT / "kirkware" / "tests" / "payload" / "path_target_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000
START, END = 0x192730, 0x1928A0

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x100000, 0x8000

ALLOC_FN = 0x49BEE4
FREE_FN = 0x2E250
NET_NAME_FN = 0x32DE20

FAKE_LIST = ARENA + 0x20000
FAKE_LIST_VT = ARENA + 0x20100
FAKE_NET = ARENA + 0x22000
FAKE_NET_VT = ARENA + 0x22100
ENT_BASE = ARENA + 0x24000
ENT_VT = ARENA + 0x25000
ORIGIN_OUT = ARENA + 0x26000
STUB_BASE = ARENA + 0x27000
NAME_BASE = ARENA + 0x28000


def row(name, index=-1, skip=0, allow=0, name_text="", list_present=1,
        get_max=2, entities=None):
    entities = entities or []
    return {"name": name, "index": index, "skip": skip, "allow": allow,
            "name_text": name_text, "list_present": list_present,
            "get_max": get_max, "entities": entities}


ROWS = [
    row("null_list", list_present=0),
    row("direct_hit", index=0, entities=[
        {"present": 1, "dormant": 0, "name": "npc", "origin": [1, 2, 3]}]),
    row("direct_dormant_denied", index=0, entities=[
        {"present": 1, "dormant": 1, "name": "npc", "origin": [4, 5, 6]}]),
    row("direct_dormant_allowed", index=0, allow=1, entities=[
        {"present": 1, "dormant": 1, "name": "npc", "origin": [7, 8, 9]}]),
    row("direct_missing", index=2, entities=[
        {"present": 1}]),
    row("scan_skip", skip=0, name_text="second", entities=[
        {"present": 1, "dormant": 0, "name": "first", "origin": [0, 0, 0]},
        {"present": 1, "dormant": 0, "name": "second", "origin": [1.5, 2.5, 3.5]}]),
    row("scan_name_miss", skip=-1, name_text="zzz", entities=[
        {"present": 1, "dormant": 0, "name": "npc", "origin": [1, 1, 1]}]),
    row("scan_empty_name", skip=-1, entities=[
        {"present": 1, "dormant": 0, "name": "anything", "origin": [2, 3, 4]}]),
    row("scan_dormant_allow", skip=-1, allow=1, name_text="wake", entities=[
        {"present": 1, "dormant": 1, "name": "sleep", "origin": [5, 6, 7]},
        {"present": 1, "dormant": 1, "name": "wake", "origin": [8, 9, 10]}]),
    row("scan_negative_limit", get_max=-2, entities=[{"present": 1}]),
    row("scan_skip_denies", skip=0, entities=[
        {"present": 1, "dormant": 0, "name": "only", "origin": [0, 0, 0]}]),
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
        self.bump = ARENA + 0x40000

    def u64(self, addr):
        return struct.unpack("<Q", self.uc.mem_read(addr, 8))[0]

    def ret(self, rax=None):
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        target = self.u64(rsp)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)
        if rax is not None:
            uc.reg_write(x.UC_X86_REG_RAX, rax)
        uc.reg_write(x.UC_X86_REG_RIP, target)

    def alloc(self, n):
        out = (self.bump + 15) & ~15
        self.bump = out + max(16, n) + 16
        self.uc.mem_write(out - 8, struct.pack("<Q", out))
        return out

    def prepare(self):
        uc = self.uc
        spec = self.spec
        ents = spec["entities"]

        uc.mem_write(FAKE_LIST, struct.pack("<Q", FAKE_LIST_VT))
        uc.mem_write(FAKE_LIST_VT, bytes(0x80))
        uc.mem_write(FAKE_LIST_VT + 8 * 3,
                     struct.pack("<Q", STUB_BASE + 0x000))
        uc.mem_write(FAKE_LIST_VT + 8 * 6,
                     struct.pack("<Q", STUB_BASE + 0x100))

        uc.mem_write(FAKE_NET, struct.pack("<Q", FAKE_NET_VT))
        uc.mem_write(FAKE_NET_VT, bytes(0x100))
        uc.mem_write(FAKE_NET_VT + 8 * 8,
                     struct.pack("<Q", STUB_BASE + 0x200))

        for i in range(max(1, len(ents))):
            ent = ENT_BASE + i * 0x100
            vt = ENT_VT + i * 0x100
            net = FAKE_NET + i * 0x100
            net_vt = FAKE_NET_VT + i * 0x100
            uc.mem_write(ent, struct.pack("<Q", vt))
            uc.mem_write(vt, bytes(0x60))
            uc.mem_write(vt + 8 * 4, struct.pack("<Q", STUB_BASE + 0x300))
            uc.mem_write(vt + 8 * 9, struct.pack("<Q", STUB_BASE + 0x400))
            uc.mem_write(net, struct.pack("<Q", net_vt))
            uc.mem_write(net_vt, bytes(0x100))
            uc.mem_write(net_vt + 8 * 8,
                         struct.pack("<Q", STUB_BASE + 0x200))

        # name strings
        for i, ent in enumerate(ents):
            name = (ent.get("name", "") + "\0").encode("latin1")
            uc.mem_write(NAME_BASE + i * 0x40, name)

        uc.mem_write(STUB_BASE + 0x000, b"\x31\xc0\xc3" + bytes(13))
        uc.mem_write(STUB_BASE + 0x100,
                     b"\xb8" + struct.pack("<i", spec["get_max"]) + b"\xc3" +
                     bytes(11))
        uc.mem_write(STUB_BASE + 0x200,
                     b"\x31\xc0\xc3" + bytes(13))
        uc.mem_write(STUB_BASE + 0x300,
                     b"\xb8" + struct.pack("<I", FAKE_NET) + b"\xc3" +
                     bytes(11))
        uc.mem_write(STUB_BASE + 0x400, b"\xc3")

        if spec["list_present"]:
            uc.mem_write(IMAGE_BASE + 0x7EA8A0,
                         struct.pack("<Q", FAKE_LIST))
        else:
            uc.mem_write(IMAGE_BASE + 0x7EA8A0, bytes(8))

        # seed the shared empty fallback with a NUL
        uc.mem_write(IMAGE_BASE + 0x243C45, b"\0")

        rsp = STACK + 0x4000
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + END))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)

    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        spec = self.spec
        ents = spec["entities"]
        if rva == ALLOC_FN or rva == 0x108E0:
            self.ret(self.alloc(uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF))
            return
        if rva == FREE_FN:
            self.ret(0)
            return
        if address == STUB_BASE + 0x000:
            index = uc.reg_read(x.UC_X86_REG_RDX) & 0xFFFFFFFF
            if 0 <= index < len(ents) and ents[index].get("present", 0):
                self.ret(ENT_BASE + index * 0x100)
            else:
                self.ret(0)
            return
        if address == STUB_BASE + 0x200:
            net = uc.reg_read(x.UC_X86_REG_RCX)
            idx = (net - FAKE_NET) // 0x100
            dormant = 0
            if 0 <= idx < len(ents):
                dormant = 1 if ents[idx].get("dormant", 0) else 0
            self.ret(dormant)
            return
        if address == STUB_BASE + 0x400:
            ent = uc.reg_read(x.UC_X86_REG_RCX)
            idx = (ent - ENT_BASE) // 0x100
            origin = [0.0, 0.0, 0.0]
            if 0 <= idx < len(ents):
                origin = ents[idx].get("origin", [0.0, 0.0, 0.0])
            ptr = ORIGIN_OUT + max(0, idx) * 0x10
            uc.mem_write(ptr, struct.pack("<3f", *origin))
            self.ret(ptr)
            return
        if address == STUB_BASE + 0x300:
            ent = uc.reg_read(x.UC_X86_REG_RCX)
            idx = (ent - ENT_BASE) // 0x100
            self.ret(FAKE_NET + max(0, idx) * 0x100)
            return
        if rva == NET_NAME_FN:
            # identify the entity by address
            ent_addr = uc.reg_read(x.UC_X86_REG_RCX)
            idx = (ent_addr - ENT_BASE) // 0x100
            if 0 <= idx < len(ents):
                self.ret(NAME_BASE + idx * 0x40)
            else:
                self.ret(0)
            return

    def run(self):
        uc = self.uc
        self.prepare()
        out = STACK + 0x2000
        uc.mem_write(out, bytes(12))
        # rcx=index, rdx=name, r8=out, r9=skip, [rsp+0x28]=allow
        name_text = self.spec["name_text"]
        name_buf = STACK + 0x3000
        # MSVC std::string image
        data = name_text.encode("ascii")
        uc.mem_write(name_buf, data + b"\0")
        uc.mem_write(name_buf + 16, struct.pack("<Q", len(data)))
        uc.mem_write(name_buf + 24, struct.pack("<Q", 15))
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        uc.mem_write(rsp + 0x28, struct.pack("<Q",
                                             1 if self.spec["allow"] else 0))
        uc.reg_write(x.UC_X86_REG_RCX,
                     self.spec["index"] & 0xFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RDX, name_buf)
        uc.reg_write(x.UC_X86_REG_R8, out)
        uc.reg_write(x.UC_X86_REG_R9,
                     self.spec["skip"] & 0xFFFFFFFF)
        uc.reg_write(x.UC_X86_REG_RIP, IMAGE_BASE + START)
        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + END, count=100000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rip %#x" % (
                self.spec["name"], error,
                uc.reg_read(x.UC_X86_REG_RIP)))
        result = {"ret": uc.reg_read(x.UC_X86_REG_RAX) & 0xFF,
                  "out": bytes(uc.mem_read(out, 12))}
        return result


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = ["# Original-byte replay of 0x192730 (path target finder).",
             "# Format: row / index / skip / allow / name / getmax / entity /",
             "#         ret / out."]
    for spec in ROWS:
        if args.only and spec["name"] != args.only:
            continue
        result = Oracle(spec).run()
        print("%-24s ret=%d out=%s" % (
            spec["name"], result["ret"], result["out"].hex()))
        lines.append("row " + spec["name"])
        lines.append("index %d" % spec["index"])
        lines.append("skip %d" % spec["skip"])
        lines.append("allow %d" % spec["allow"])
        lines.append("getmax %d" % spec["get_max"])
        lines.append("list %d" % spec["list_present"])
        lines.append("name " + spec["name_text"])
        for ent in spec["entities"]:
            origin = ent.get("origin", [0.0, 0.0, 0.0])
            lines.append("entity %d %d %s %.9g %.9g %.9g" % (
                1 if ent.get("present", 0) else 0,
                1 if ent.get("dormant", 0) else 0,
                ent.get("name", ""), origin[0], origin[1], origin[2]))
        lines.append("ret %d" % result["ret"])
        lines.append("out " + result["out"].hex())
        lines.append("")

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s" % OUT)
    else:
        if not OUT.exists():
            raise SystemExit("frozen target vectors missing; run --capture")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen target vectors drifted")
        print("frozen target vectors match")


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    main()
