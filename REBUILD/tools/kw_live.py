#!/usr/bin/env python3
"""kw_live — live-process research for the Kirkware payload.

Walks the running game's client-side ClientClass -> RecvTable chain and dumps
every networked property (name, type, offset, stride, elements). No dependency
on the payload: reads the process directly.

Usage:
  kw_live.py                      # full dump -> %TEMP%/kw-live/dt.json
  kw_live.py --q m_ArmorValue     # substring search across all props
  kw_live.py --q ^m_b            # regex search
  kw_live.py --class C_GMOD_Player
  kw_live.py --prop-names         # one name per line (audit helper)
"""
from __future__ import annotations

import argparse
import ctypes
import json
import os
import re
import struct
import subprocess
import sys
import time

k32 = ctypes.windll.kernel32
psapi = ctypes.windll.psapi

PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400

# ClientClass (x64): createFn 0x00, createEventFn 0x08, networkName 0x10,
# recvTable 0x18, next 0x20, classId 0x28
# RecvTable (x64): props 0x00, propCount 0x08, decoder 0x10, name 0x18,
# initialized 0x20
# RecvProp (x64, stride 0x58): varName 0x00, recvType 0x08, flags 0x0C,
# stringBufferSize 0x10, dataTable 0x18, proxyFn 0x20, dataTableProxyFn 0x28,
# arrayProp 0x30, arrayLengthProxyFn 0x38, proxyData 0x40, offset 0x48,
# elementStride 0x4C, nElements 0x50
RECVPROP_STRIDE = 0x60

DPT_NAMES = {
    0: "Int", 1: "Float", 2: "Vector", 3: "VectorXY", 4: "String",
    5: "Array", 6: "DataTable", 7: "Int64",
}


def find_pid() -> int:
    out = subprocess.check_output(
        ["powershell", "-NoProfile", "-Command",
         "Get-Process gmod_win64 -ErrorAction SilentlyContinue | "
         "Where-Object {$_.MainWindowHandle -ne 0} | "
         "Select-Object -First 1 -ExpandProperty Id"],
        text=True).strip()
    if not out:
        raise SystemExit("gmod_win64 has no window / not running")
    return int(out)


class Proc:
    def __init__(self, pid: int):
        self.pid = pid
        self.h = k32.OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid)
        if not self.h:
            raise SystemExit(f"OpenProcess failed ({ctypes.get_last_error()})")
        self.mods: dict[str, tuple[int, int]] = {}
        buf = (ctypes.c_void_p * 2048)()
        need = ctypes.c_size_t()
        psapi.EnumProcessModulesEx(self.h, buf, ctypes.sizeof(buf), ctypes.byref(need), 3)
        count = need.value // ctypes.sizeof(ctypes.c_void_p)
        for i in range(count):
            base = buf[i] or 0
            if not base:
                continue
            name = ctypes.create_unicode_buffer(260)
            psapi.GetModuleBaseNameW(self.h, ctypes.c_void_p(base), name, 260)
            info = ctypes.create_string_buffer(256)  # MODULEINFO
            cb = ctypes.c_size_t()
            size = 0
            if psapi.GetModuleInformation(self.h, ctypes.c_void_p(base), info, 256):
                size = struct.unpack_from("<I", info.raw, 8)[0]  # SizeOfImage
            self.mods[name.value.lower()] = (base, size)

    def rpm(self, addr: int, size: int) -> bytes | None:
        buf = (ctypes.c_char * size)()
        n = ctypes.c_size_t()
        ok = k32.ReadProcessMemory(self.h, ctypes.c_void_p(addr), buf, size, ctypes.byref(n))
        return buf.raw if ok and n.value == size else None

    def u64(self, a: int) -> int | None:
        b = self.rpm(a, 8)
        return struct.unpack("<Q", b)[0] if b else None

    def i32(self, a: int) -> int | None:
        b = self.rpm(a, 4)
        return struct.unpack("<i", b)[0] if b else None

    def u32(self, a: int) -> int | None:
        b = self.rpm(a, 4)
        return struct.unpack("<I", b)[0] if b else None

    def cstr(self, a: int, n: int = 128) -> str:
        b = self.rpm(a, n)
        return b.split(b"\x00")[0].decode("latin1") if b else ""

    def module_of(self, ptr: int) -> str:
        for name, (base, size) in self.mods.items():
            if base <= ptr < base + size:
                return name
        return "?"

    def close(self):
        k32.CloseHandle(self.h)


def iface_from_diag(name: str = "client") -> int | None:
    log = os.path.join(os.environ.get("TEMP", "."), "kw-recovered-diag.log")
    if not os.path.exists(log):
        return None
    txt = open(log, encoding="utf-8", errors="replace").read()
    hits = re.findall(rf"iface {name} = ([0-9A-Fa-f]+)", txt)
    return int(hits[-1], 16) if hits else None


def resolve_class_head(p: Proc, iface: int) -> int | None:
    """Find the ClientClass chain head from the client interface vtable.

    Slots that do `mov rax,[rip+disp]` return a global holding the head; slots
    that do `lea rax,[rip+disp]` return the address of the head variable itself.
    A candidate is accepted only when it validates as a ClientClass node.
    """
    vt = p.u64(iface)
    if not vt:
        return None
    base = p.mods.get("client.dll", (0, 0))[0]
    for idx in range(0, 96):
        fn = p.u64(vt + idx * 8)
        if not fn or fn < base:
            continue
        head = p.rpm(fn, 8)
        if not head:
            continue
        if head[0:3] == b"\x48\x8b\x05":  # mov rax, [rip+disp]
            disp = struct.unpack("<i", head[3:7])[0]
            cell = fn + 7 + disp
            cand = p.u64(cell)
            if cand and valid_node(p, cand):
                return cand
        elif head[0:3] == b"\x48\x8d\x05":  # lea rax, [rip+disp]
            disp = struct.unpack("<i", head[3:7])[0]
            cand = fn + 7 + disp
            node = p.u64(cand)
            if node and valid_node(p, node):
                return node
            if valid_node(p, cand):
                return cand
    return None


def valid_node(p: Proc, node: int) -> bool:
    name_ptr = p.u64(node + 0x10)
    if not name_ptr:
        return False
    name = p.cstr(name_ptr, 64)
    if not name or not (name.startswith("C_") or name[:1].isalpha()):
        return False
    tbl = p.u64(node + 0x18)
    if not tbl:
        return False
    tbl_name_ptr = p.u64(tbl + 0x18)
    if not tbl_name_ptr:
        return False
    return p.cstr(tbl_name_ptr, 64).startswith("DT_")


def walk(p: Proc, head: int, limit: int = 2048):
    classes = []
    cur = head
    seen = set()
    while cur and cur not in seen and len(classes) < limit:
        seen.add(cur)
        if not valid_node(p, cur):
            classes.append({"node": cur, "invalid": True,
                            "name": p.cstr(p.u64(cur + 0x10) or 0, 64)})
            break
        name = p.cstr(p.u64(cur + 0x10))
        tbl = p.u64(cur + 0x18)
        classes.append({"node": cur, "name": name, "table": tbl})
        cur = p.u64(cur + 0x20)
    return classes


def read_table(p: Proc, tbl: int, depth: int = 0, seen: set | None = None):
    """Return (table_name, [props]) where props carry absolute offsets."""
    if seen is None:
        seen = set()
    if not tbl or tbl in seen or depth > 8:
        return "", []
    seen.add(tbl)
    count = p.u32(tbl + 0x08) or 0
    name = p.cstr(p.u64(tbl + 0x18) or 0, 64)
    props_ptr = p.u64(tbl)
    out = []
    if not props_ptr or count > 0x800:
        return name, out
    for i in range(count):
        prop = props_ptr + i * RECVPROP_STRIDE
        var = p.cstr(p.u64(prop) or 0, 96)
        if not var:
            continue
        rtype = p.i32(prop + 0x08) or 0
        off = p.i32(prop + 0x48)
        stride = p.i32(prop + 0x4C) or 0
        elems = p.i32(prop + 0x50) or 0
        row = {"name": var, "type": DPT_NAMES.get(rtype, str(rtype)),
               "type_id": rtype, "offset": off, "stride": stride, "elements": elems}
        if rtype == 6:  # DataTable -> base table, recurse
            sub = p.u64(prop + 0x40)
            if sub:
                sub_name, sub_props = read_table(p, sub, depth + 1, seen)
                row["table"] = sub_name
                row["props"] = sub_props
        out.append(row)
    return name, out


def flatten(props, prefix=""):
    for row in props:
        yield row
        for sub in flatten(row.get("props") or []):
            yield sub


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--q", help="regex/substring across prop names")
    ap.add_argument("--class", dest="cls", help="regex on class name")
    ap.add_argument("--prop-names", action="store_true")
    ap.add_argument("--json", help="dump path (default %TEMP%/kw-live/dt.json)")
    args = ap.parse_args()

    pid = find_pid()
    p = Proc(pid)
    print(f"pid={pid}", file=sys.stderr)
    for name in ("client.dll", "engine.dll", "server.dll"):
        if name in p.mods:
            print(f"{name} base={p.mods[name][0]:#x} size={p.mods[name][1]:#x}", file=sys.stderr)

    iface = iface_from_diag("client")
    if not iface:
        print("no `iface client` in kw-recovered-diag.log", file=sys.stderr)
        return 2
    head = resolve_class_head(p, iface)
    if not head:
        print("ClientClass head unresolved", file=sys.stderr)
        return 3
    print(f"iface client={iface:#x} head={head:#x}", file=sys.stderr)

    classes = walk(p, head)
    print(f"classes={len(classes)}", file=sys.stderr)

    dump = {"pid": pid, "head": head, "classes": []}
    for c in classes:
        if c.get("invalid"):
            continue
        tbl_name, props = read_table(p, c["table"])
        dump["classes"].append({"name": c["name"], "table": tbl_name, "props": props})

    out = args.json or os.path.join(os.environ.get("TEMP", "."), "kw-live", "dt.json")
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, "w", encoding="utf-8") as fh:
        json.dump(dump, fh, indent=1)
    print(f"wrote {out}", file=sys.stderr)

    if args.prop_names:
        names = set()
        for cls in dump["classes"]:
            for row in flatten(cls["props"]):
                names.add(row["name"])
        for n in sorted(names):
            print(n)

    if args.cls:
        rx = re.compile(args.cls, re.I)
        for cls in dump["classes"]:
            if rx.search(cls["name"]):
                print(f"\n== {cls['name']} ({cls['table']}) ==")
                for row in cls["props"]:
                    mark = "^" if row["type"] == "DataTable" else " "
                    print(f" {mark} {row['name']:<40} {row['type']:<10} "
                          f"off={row['offset']:#x} stride={row['stride']:#x} n={row['elements']}")
                    for sub in row.get("props") or []:
                        print(f"     {sub['name']:<38} {sub['type']:<10} "
                              f"off={sub['offset']:#x} stride={sub['stride']:#x} n={sub['elements']}")

    if args.q:
        try:
            rx = re.compile(args.q, re.I)
        except re.error:
            rx = re.compile(re.escape(args.q), re.I)
        found = 0
        for cls in dump["classes"]:
            for row in flatten(cls["props"]):
                if rx.search(row["name"]):
                    found += 1
                    print(f"{cls['name']:<32} {row['name']:<40} {row['type']:<9} "
                          f"off={row['offset']:#x} stride={row['stride']:#x} n={row['elements']}")
        print(f"-- matches: {found}", file=sys.stderr)

    p.close()
    return 0


if __name__ == "__main__":
    sys.exit(main())
