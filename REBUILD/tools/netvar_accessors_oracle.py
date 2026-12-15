#!/usr/bin/env python3
"""Original-byte oracle for the engine-netvar accessors at payload RVAs
0x7100, 0x77E0 and 0x2F990.

Bodies (sizes from the parity ledger):

  0x7100 (81)  m_fEffects reference getter.  LookupNetvarOffset(entity,
               "m_fEffects") -> offset; returns entity + offset.  A missing
               offset calls the shared fail-fast at 0x58F618 with
               STATUS_STACK_OVERFLOW (0xC00000FD) and never returns.
  0x77E0 (135) team getter.  Null entity -> -1.  entity vt+0x20 ->
               networkable vt+0x48 -> entity index; an index in 0..255 reads
               the cached dword at resource + 0x1B124 + index*0x100 and
               returns it when >= 0.  Otherwise falls back to
               LookupNetvarOffset(entity, "m_iTeamNum"), returning 0 when the
               prop is absent (the lookup result is left in eax).
  0x2F990 (83) m_vecVelocity[0] copy getter.  Copies 12 bytes from
               entity + LookupNetvarOffset(...) into the caller out pointer;
               a missing prop zeroes all 12 bytes.  Returns the out pointer.

The bodies run unmodified over the hash-pinned image.  Only 0x6CB0 is
scripted (the netvar lookup), plus the two entity vtable slots 0x77E0
reads.  The fake entity is 0x800 bytes of 0xCC sentinels; every row records
the return, the exact entity write runs (body and caller write-through for
0x7100), the out bytes and the seam call counts.

Run with --capture to freeze tests/payload/netvar_accessors_vectors.txt.
Verification mode (no flag) fails when the frozen file is missing or drifts.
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
OUT = ROOT / "kirkware" / "tests" / "payload" / "netvar_accessors_vectors.txt"

ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
IMAGE_BASE = 0x1E5DCC00000

# rva -> (next-body rva, expected lookup name)
BODIES = {
    0x7100: (0x7160, "m_fEffects"),
    0x77E0: (0x7867, "m_iTeamNum"),
    0x2F990: (0x2F9E3, "m_vecVelocity[0]"),
}

LOOKUP_FN = 0x6CB0
FAIL_FAST_IAT = 0x58F618

ARENA, STACK = 0x40000000, 0x50000000
ARENA_SIZE, STACK_SIZE = 0x100000, 0x8000

ENTITY = ARENA + 0x10000
ENTITY_SIZE = 0x800
OUTBUF = ARENA + 0x20000
VTABLE = ARENA + 0x30000
NET = ARENA + 0x31000
NET_VT = ARENA + 0x32000
RESOURCE = ARENA + 0x40000
STUB_NET = ARENA + 0x80000
STUB_INDEX = ARENA + 0x80100
STUB_FATAL = ARENA + 0x80200

# 0x77E0 cache geometry, measured from the body.
TEAM_CACHE_BASE = 0x1B124
TEAM_CACHE_STRIDE = 0x100
TEAM_CACHE_SLOTS = 256

SENTINEL = 0xCC
WRITE_BACK = 0xA5A5A5A5


def effects_row(name, offset, value, fatal=0):
    return {"name": name, "fn": "effects", "entity": 1, "offset": offset,
            "value": value, "fatal": fatal}


def velocity_row(name, offset, vector):
    return {"name": name, "fn": "velocity", "entity": 1, "offset": offset,
            "vec": vector}


def team_row(name, offset=0x40, value=0, index=0, cache=-1, net=1,
             entity=1):
    return {"name": name, "fn": "team", "entity": entity, "offset": offset,
            "value": value, "index": index, "cache": cache, "net": net}


ROWS = []

# 0x7100: three offsets x three dwords, plus the measured fail-fast.
for offset in (0x40, 0x1F0, 0x2F0):
    for value in (0x00000000, 0x11223344, 0xDEADBEEF):
        ROWS.append(effects_row(
            "effects_off_%03x_val_%08x" % (offset, value), offset, value))
ROWS.append(effects_row("effects_missing", 0, 0, fatal=1))

# 0x2F990: three offsets x three exact vectors, plus the missing-prop zeroing.
VECTORS = (
    (1.5, -2.5, 3.25),
    (0.0, 0.0, 0.0),
    (-12345.5, 9876.25, -0.125),
)
for offset in (0x40, 0x1F0, 0x2F0):
    for vector in VECTORS:
        ROWS.append(velocity_row(
            "velocity_off_%03x_%s" % (
                offset, "_".join("%g" % v for v in vector)), offset, vector))
ROWS.append(velocity_row("velocity_missing", 0, VECTORS[0]))

# 0x77E0: cache hit/miss, index range, networkable null, null entity.
ROWS.extend([
    team_row("team_cache_hit", 0x40, 3, index=5, cache=7),
    team_row("team_cache_empty", 0x1F0, 0, index=0, cache=-1),
    team_row("team_cache_max_index", 0x2F0, 4, index=255, cache=-1),
    team_row("team_index_256_falls_back", 0x40, 2, index=256, cache=7),
    team_row("team_index_negative_falls_back", 0x1F0, 6, index=-1, cache=7),
    team_row("team_no_networkable", 0x2F0, 8, index=5, cache=7, net=0),
    team_row("team_missing_prop", 0, 0, index=5, cache=-1),
    team_row("team_null_entity", entity=0),
])


def hex_run(pairs):
    return ",".join("%x:%s" % (offset, blob.hex()) for offset, blob in pairs)


def diff_runs(before, after):
    runs = []
    run_start = None
    for i, (a, b) in enumerate(zip(before, after)):
        if a != b and run_start is None:
            run_start = i
        elif a == b and run_start is not None:
            runs.append((run_start, bytes(after[run_start:i])))
            run_start = None
    if run_start is not None:
        runs.append((run_start, bytes(after[run_start:])))
    return runs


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
        self.lookups = 0
        self.cache_reads = 0
        self.fatal = 0
        self.exception = 0
        self.returned = 0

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

    def prepare(self):
        uc = self.uc
        spec = self.spec

        uc.mem_write(ENTITY, bytes([SENTINEL]) * ENTITY_SIZE)
        uc.mem_write(OUTBUF, bytes([SENTINEL]) * 16)
        uc.mem_write(VTABLE, bytes(0x800))
        uc.mem_write(NET, bytes(0x100))
        uc.mem_write(NET_VT, bytes(0x800))
        uc.mem_write(RESOURCE, bytes(TEAM_CACHE_BASE + 0x100 * TEAM_CACHE_SLOTS))

        # entity vt+0x20 (index 4) -> fake networkable; net vt+0x48 (index 9)
        # -> entity index.
        uc.mem_write(ENTITY, struct.pack("<Q", VTABLE))
        uc.mem_write(VTABLE + 0x20, struct.pack("<Q", STUB_NET))
        uc.mem_write(NET, struct.pack("<Q", NET_VT))
        uc.mem_write(NET_VT + 0x48, struct.pack("<Q", STUB_INDEX))

        net_ptr = NET if spec.get("net", 1) else 0
        uc.mem_write(STUB_NET,
                     b"\x48\xb8" + struct.pack("<Q", net_ptr) + b"\xc3")
        uc.mem_write(STUB_INDEX,
                     b"\xb8" + struct.pack("<i", spec.get("index", 0)) +
                     b"\xc3")
        uc.mem_write(STUB_FATAL, b"\xc3")
        uc.mem_write(IMAGE_BASE + FAIL_FAST_IAT,
                     struct.pack("<Q", STUB_FATAL))

        if spec["fn"] in ("effects", "team"):
            offset = spec.get("offset", 0)
            if offset:
                uc.mem_write(ENTITY + offset,
                             struct.pack("<I", spec.get("value", 0)))
        if spec["fn"] == "velocity":
            offset = spec.get("offset", 0)
            if offset:
                uc.mem_write(ENTITY + offset,
                             struct.pack("<3f", *spec["vec"]))
        if spec["fn"] == "team":
            cache = spec.get("cache", -1)
            index = spec.get("index", 0)
            if 0 <= index < TEAM_CACHE_SLOTS:
                uc.mem_write(
                    RESOURCE + TEAM_CACHE_BASE + index * TEAM_CACHE_STRIDE,
                    struct.pack("<i", cache))

        rsp = STACK + 0x4008
        uc.mem_write(rsp, struct.pack("<Q", IMAGE_BASE + BODIES[START][0]))
        uc.reg_write(x.UC_X86_REG_RSP, rsp)

    def _hook(self, uc, address, size, _data):
        rva = address - IMAGE_BASE
        spec = self.spec
        if rva == LOOKUP_FN:
            name = bytes(uc.mem_read(uc.reg_read(x.UC_X86_REG_RDX), 32))
            name = name.split(b"\x00")[0].decode("latin1")
            want = BODIES[START][1]
            if name != want:
                raise RuntimeError("%s: lookup %r, expected %r" % (
                    spec["name"], name, want))
            self.lookups += 1
            self.ret(spec.get("offset", 0) if not spec.get("fatal") else 0)
            return
        if address == STUB_FATAL:
            self.fatal = 1
            self.exception = uc.reg_read(x.UC_X86_REG_RCX) & 0xFFFFFFFF
            uc.emu_stop()
            return
        if address == STUB_NET:
            self.ret(NET if spec.get("net", 1) else 0)
            return
        if address == STUB_INDEX:
            self.cache_reads += 1
            self.ret(spec.get("index", 0) & 0xFFFFFFFF)
            return

    def run(self):
        global START
        uc = self.uc
        spec = self.spec
        START = {"effects": 0x7100, "team": 0x77E0,
                 "velocity": 0x2F990}[spec["fn"]]
        end = BODIES[START][0]
        self.prepare()
        before = bytes(uc.mem_read(ENTITY, ENTITY_SIZE))

        if spec["fn"] == "effects":
            uc.reg_write(x.UC_X86_REG_RCX, ENTITY)
        elif spec["fn"] == "velocity":
            uc.reg_write(x.UC_X86_REG_RCX, ENTITY)
            uc.reg_write(x.UC_X86_REG_RDX, OUTBUF)
        else:
            uc.reg_write(x.UC_X86_REG_RCX, RESOURCE)
            uc.reg_write(x.UC_X86_REG_RDX, ENTITY if spec["entity"] else 0)

        try:
            uc.emu_start(IMAGE_BASE + START, IMAGE_BASE + end, count=100000)
        except unicorn.UcError as error:
            raise RuntimeError("%s: %s at rip %#x" % (
                spec["name"], error, uc.reg_read(x.UC_X86_REG_RIP)))

        result = {"name": spec["name"], "fn": spec["fn"],
                  "lookups": self.lookups, "cache_reads": self.cache_reads,
                  "fatal": self.fatal, "exception": self.exception}

        if spec["fn"] == "effects":
            if self.fatal:
                result.update({"ptr_off": -1, "body": "none",
                               "readback": "", "final": "none"})
            else:
                result.update({
                    "ptr_off": uc.reg_read(x.UC_X86_REG_RAX) - ENTITY,
                    "body": hex_run(diff_runs(before, bytes(
                        uc.mem_read(ENTITY, ENTITY_SIZE)))),
                })
                after_body = bytes(uc.mem_read(ENTITY, ENTITY_SIZE))
                pointer = ENTITY + result["ptr_off"]
                uc.mem_write(pointer, struct.pack("<I", WRITE_BACK))
                result["readback"] = uc.mem_read(pointer, 4).hex()
                result["final"] = hex_run(diff_runs(
                    after_body, bytes(uc.mem_read(ENTITY, ENTITY_SIZE))))
        elif spec["fn"] == "velocity":
            result.update({"ptr_off": uc.reg_read(x.UC_X86_REG_RAX) - OUTBUF,
                           "body": hex_run(diff_runs(
                               before, bytes(uc.mem_read(ENTITY, ENTITY_SIZE)))),
                           "out": uc.mem_read(OUTBUF, 12).hex()})
        else:
            result.update({"ret": uc.reg_read(x.UC_X86_REG_RAX) & 0xFFFFFFFF,
                           "body": hex_run(diff_runs(
                               before, bytes(uc.mem_read(ENTITY, ENTITY_SIZE))))})
            if result["ret"] >= 0x80000000:
                result["ret"] -= 0x100000000
        result["vec"] = spec.get("vec")
        result["offset"] = spec.get("offset", 0)
        result["value"] = spec.get("value", 0)
        result["index"] = spec.get("index", 0)
        result["cache"] = spec.get("cache", -1)
        result["net"] = spec.get("net", 1)
        result["entity"] = spec.get("entity", 1)
        return result


def render(result):
    lines = ["row " + result["name"], "fn " + result["fn"],
             "entity %d" % result["entity"],
             "offset %d" % result["offset"],
             "value %08x" % (result["value"] & 0xFFFFFFFF)]
    if result["vec"] is not None:
        lines.append("vec " + struct.pack("<3f", *result["vec"]).hex())
    if result["fn"] == "team":
        lines.append("index %d" % result["index"])
        lines.append("cache %d" % result["cache"])
        lines.append("net %d" % (1 if result.get("net", 1) else 0))
    lines.append("key " + BODIES[{"effects": 0x7100, "team": 0x77E0,
                                  "velocity": 0x2F990}[result["fn"]]][1])
    lines.append("lookups %d" % result["lookups"])
    lines.append("indexcalls %d" % result["cache_reads"])
    lines.append("fatal %d" % result["fatal"])
    lines.append("exception %08x" % result["exception"])
    if result["fn"] == "effects":
        lines.append("ptr %d" % result["ptr_off"])
        lines.append("body " + (result["body"] or "none"))
        lines.append("readback " + (result["readback"] or "none"))
        lines.append("final " + (result["final"] or "none"))
    elif result["fn"] == "velocity":
        lines.append("ptr %d" % result["ptr_off"])
        lines.append("body " + (result["body"] or "none"))
        lines.append("out " + result["out"])
    else:
        lines.append("ret %d" % result["ret"])
        lines.append("body " + (result["body"] or "none"))
    lines.append("")
    return lines


def main() -> None:
    global ACTIVE_IMAGE
    ap = argparse.ArgumentParser()
    ap.add_argument("--capture", action="store_true")
    ap.add_argument("--only")
    args = ap.parse_args()
    ACTIVE_IMAGE = ACTIVE.read_bytes()
    if hashlib.sha256(ACTIVE_IMAGE).hexdigest() != ACTIVE_SHA:
        raise SystemExit("active image hash mismatch")

    lines = [
        "# Original-byte replay of engine-netvar accessors 0x7100 / 0x77E0 /",
        "# 0x2F990.  Fake entity is 0x800 bytes of 0xCC; touched runs are",
        "# entity offsets.  key/lookups/indexcalls are the seam call records.",
    ]
    for spec in ROWS:
        if args.only and spec["name"] != args.only:
            continue
        result = Oracle(spec).run()
        if result["fatal"]:
            label = "fatal"
        elif result["fn"] == "team":
            label = "ret=%d" % result["ret"]
        else:
            label = "ptr=%d" % result["ptr_off"]
        print("%-40s %s" % (spec["name"], label))
        lines.extend(render(result))

    text = "\n".join(lines) + "\n"
    if args.capture:
        OUT.write_text(text, encoding="utf-8")
        print("captured -> %s (%d rows)" % (OUT, len(ROWS)))
    else:
        if not OUT.exists():
            raise SystemExit("frozen vectors missing; run --capture")
        if OUT.read_text(encoding="utf-8") != text:
            raise SystemExit("frozen vectors drifted")
        print("frozen netvar accessor vectors match")


if __name__ == "__main__":
    ACTIVE_IMAGE = b""
    START = 0
    main()
