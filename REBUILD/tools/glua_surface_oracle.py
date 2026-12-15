"""Read the 0x24B460 glua surface groups out of the running original body.

The body constructs one std::set<std::string> per namespace:

    members  = build_range([&first, &one_past_last])   // 0x7E590
    set      = set_from_range(members)                 // 0x49AF0
    map.insert("namespace", set)                       // 0x654E0  (TLS cached map)

Instead of transcribing 785 literals by hand, the body itself runs from the
frozen image with the container/allocator/TLS seams intercepted. 0x7E590 is the
only place a member list crosses a function boundary, and its second argument
is {first, one_past_last} over contiguous 32-byte std::string objects, so the
hook reads the exact per-group member list. 0x654E0's second argument is the
namespace key, which pairs with the last captured list.

Everything else (std::string construction 0x0CA20, the inline immediate stores)
executes as original code, so the first group -- which the decompiler renders as
`strcpy`/`movabs` instead of constructor calls -- comes out with the same
fidelity as the rest.

Run:  .venv/Scripts/python.exe tools/glua_surface_oracle.py [--emit]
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
ACTIVE_SHA = "22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac"
OUT = ROOT / "kirkware" / "source" / "payload" / "lua" / "lua_glua_surface.hpp"
VECTORS = ROOT / "kirkware" / "tests" / "payload" / "glua_surface_vectors.txt"

IMAGE_BASE = 0x1E5DCC00000
START = 0x24B460
END = 0x24B460 + 25127

ARENA = 0x40000000
STACK = 0x50000000
STACK_SIZE = 0x40000
HEAP = 0x60000000
HEAP_SIZE = 0x400000
TEB = 0x70000000
TLS_ARRAY = 0x70001000
TLS_BLOCK = 0x70002000
SCRATCH = 0x80000000

# Intercepted seams, keyed by RVA.
CHKSTK = 0x9CC80
TLS_LOCK = 0x9BE68
TLS_UNLOCK = 0x9BDFC
ALLOC = 0x108E0
BUILD_RANGE = 0x7E590
SET_FROM_RANGE = 0x49AF0
MAP_INSERT = 0x654E0
MAP_FINAL = 0x65800
MAP_STORE = 0x49E30
DESTROY_SET = 0x49C60
DESTROY_ARRAY = 0x9C2C4


class Runner:
    def __init__(self, image: bytes) -> None:
        self.image = image
        self.uc = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
        self.groups: list[tuple[str, list[str]]] = []
        self.pending: list[str] = []
        self.build_ran = False
        for base, size in ((IMAGE_BASE, (len(image) + 0xFFF) & ~0xFFF),
                           (ARENA, 0x10000),
                           (STACK, STACK_SIZE),
                           (HEAP, HEAP_SIZE),
                           (TEB, 0x1000),
                           (TLS_ARRAY, 0x1000),
                           (TLS_BLOCK, 0x1000),
                           (SCRATCH, 0x1000)):
            self.uc.mem_map(base, size)
        self.uc.mem_write(IMAGE_BASE, image)
        self.heap = HEAP
        static_guard = IMAGE_BASE + 0x76ED60
        self.uc.mem_write(static_guard, struct.pack("<I", 1))  # build path taken
        self.uc.mem_write(TEB + 0x58, struct.pack("<Q", TLS_ARRAY))
        # The body indexes the TLS array with the module's measured TlsIndex
        # slot, so every entry points at one block whose counter is 0; the
        # guard comparison then takes the build path.
        self.uc.mem_write(TLS_ARRAY, struct.pack("<Q", TLS_BLOCK) * 0x200)
        self.uc.mem_write(TLS_BLOCK + 0x10, struct.pack("<I", 0))
        rsp = STACK + STACK_SIZE // 2
        self.uc.mem_write(rsp, struct.pack("<Q", SCRATCH))
        self.uc.reg_write(x.UC_X86_REG_RSP, rsp)
        self.uc.reg_write(x.UC_X86_REG_GS_BASE, TEB)
        self.uc.reg_write(x.UC_X86_REG_RCX, ARENA)
        self.hooks = {
            IMAGE_BASE + CHKSTK: self._ret,
            IMAGE_BASE + TLS_LOCK: self._tls_lock,
            IMAGE_BASE + TLS_UNLOCK: self._ret0,
            IMAGE_BASE + ALLOC: self._alloc,
            IMAGE_BASE + BUILD_RANGE: self._build_range,
            IMAGE_BASE + SET_FROM_RANGE: self._passthrough,
            IMAGE_BASE + MAP_INSERT: self._map_insert,
            IMAGE_BASE + MAP_FINAL: self._passthrough,
            IMAGE_BASE + MAP_STORE: self._passthrough,
            IMAGE_BASE + DESTROY_SET: self._passthrough,
            IMAGE_BASE + DESTROY_ARRAY: self._ret0,
        }
        for address, hook in self.hooks.items():
            self.uc.hook_add(unicorn.UC_HOOK_CODE, self._make_hook(address, hook),
                             begin=address, end=address)

    def _make_hook(self, address, hook):
        # The hook runs instead of the intercepted function: it performs the
        # seam's effect and leaves RIP at the caller's return address, so the
        # intercepted body never executes.
        def dispatch(uc, pc, size, _user):
            hook()
        return dispatch

    # --- seam implementations ------------------------------------------------
    def _ret(self) -> None:
        """chkstk: eax unchanged, just return."""
        uc = self.uc
        rsp = uc.reg_read(x.UC_X86_REG_RSP)
        uc.reg_write(x.UC_X86_REG_RIP, struct.unpack("<Q", uc.mem_read(rsp, 8))[0] - 0)
        uc.reg_write(x.UC_X86_REG_RSP, rsp + 8)

    def _ret0(self) -> None:
        self.uc.reg_write(x.UC_X86_REG_RAX, 0)
        self._ret()

    def _tls_lock(self) -> None:
        ptr = self.uc.reg_read(x.UC_X86_REG_RCX)
        self.uc.mem_write(ptr, struct.pack("<i", -1))
        self._ret()

    def _passthrough(self) -> None:
        self.uc.reg_write(x.UC_X86_REG_RAX, self.uc.reg_read(x.UC_X86_REG_RCX))
        self._ret()

    def _alloc(self) -> None:
        size = self.uc.reg_read(x.UC_X86_REG_RCX)
        size = (size + 15) & ~15
        ptr = self.heap
        self.heap += size + 16
        if self.heap > HEAP + HEAP_SIZE:
            raise SystemExit("heap exhausted")
        self.uc.reg_write(x.UC_X86_REG_RAX, ptr)
        self._ret()

    def _string(self, base: int) -> str:
        block = self.uc.mem_read(base, 32)
        size = struct.unpack_from("<Q", block, 16)[0]
        capacity = struct.unpack_from("<Q", block, 24)[0]
        if size > 255:
            raise SystemExit(f"implausible string size {size} at {base:#x}")
        if capacity > 15:
            ptr = struct.unpack_from("<Q", block, 0)[0]
            data = self.uc.mem_read(ptr, size)
        else:
            data = block[:size]
        return bytes(data).decode("ascii")

    def _build_range(self) -> None:
        uc = self.uc
        out = uc.reg_read(x.UC_X86_REG_RCX)
        pair = uc.reg_read(x.UC_X86_REG_RDX)
        begin, end = struct.unpack("<QQ", uc.mem_read(pair, 16))
        if (end - begin) % 32:
            raise SystemExit(f"member range not 32-byte aligned: {begin:#x}..{end:#x}")
        self.pending = [self._string(begin + 32 * i) for i in range((end - begin) // 32)]
        self.build_ran = True
        uc.mem_write(out, b"\x00" * 24)
        self._passthrough()

    def _map_insert(self) -> None:
        uc = self.uc
        key = uc.reg_read(x.UC_X86_REG_RDX)
        self.groups.append((self._string(key), self.pending))
        self.pending = []
        self._passthrough()

    def run(self) -> None:
        try:
            self.uc.emu_start(IMAGE_BASE + START, SCRATCH, count=80_000_000)
        except unicorn.UcError:
            rip = self.uc.reg_read(x.UC_X86_REG_RIP)
            print(f"fault at rva {rip - IMAGE_BASE:#x} (rip {rip:#x})")
            for reg, name in ((x.UC_X86_REG_RAX, "rax"), (x.UC_X86_REG_RBX, "rbx"),
                              (x.UC_X86_REG_RCX, "rcx"), (x.UC_X86_REG_RDX, "rdx"),
                              (x.UC_X86_REG_RSI, "rsi"), (x.UC_X86_REG_RDI, "rdi"),
                              (x.UC_X86_REG_RBP, "rbp"), (x.UC_X86_REG_RSP, "rsp")):
                print(f"  {name}={self.uc.reg_read(reg):#x}")
            raise

    def wait(self) -> None:
        if self.uc.reg_read(x.UC_X86_REG_RIP) != SCRATCH:
            raise SystemExit("body did not reach the return sentinel")


def extract() -> list[tuple[str, list[str]]]:
    image = ACTIVE.read_bytes()
    if hashlib.sha256(image).hexdigest() != ACTIVE_SHA:
        raise SystemExit("frozen image drifted; refusing to measure")
    runner = Runner(image)
    runner.run()
    runner.wait()
    if not runner.build_ran:
        raise SystemExit("build path did not execute")
    if runner.pending:
        raise SystemExit(f"{len(runner.pending)} members left without a namespace")
    return runner.groups


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--emit", action="store_true")
    args = ap.parse_args()

    groups = extract()
    total = sum(len(m) for _, m in groups)
    names = [n for n, _ in groups]
    print(f"groups: {len(groups)}  members: {total}  unique members: "
          f"{len({m for _, ms in groups for m in ms})}")
    for name, members in groups:
        print(f"  {name:<14} {len(members):>3}  {members[:4]}{'...' if len(members) > 4 else ''}")
    dupes = sorted({n for n in names if names.count(n) > 1})
    print("duplicate namespace inserts:", dupes)

    if not args.emit:
        return

    lines = [
        "// GENERATED by tools/glua_surface_oracle.py - do not edit.",
        "// Source of truth: the frozen body at RVA 0x24B460, read by running it",
        "// with the container/allocator/TLS seams intercepted",
        "// (image sha256 " + ACTIVE_SHA[:16] + "...).",
        "//",
        "// The body builds one std::set<std::string> per namespace (0x7E590 range",
        "// -> 0x49AF0 set -> 0x654E0 map insert) and caches the map in the TLS",
        "// global qword_1E5DD76ED70. Groups are in insert order; duplicate",
        "// namespace keys merge in the map, exactly as recorded here.",
        "#pragma once",
        "#include <cstddef>",
        "#include <string_view>",
        "",
        "namespace kirkware::lua::surface {",
        "",
        "struct Group {",
        "    std::string_view name;",
        "    std::string_view members;  // comma separated, body order",
        "};",
        "",
        "inline constexpr Group kGroups[] = {",
    ]
    for name, members in groups:
        lines.append(f'    Group{{ "{name}", "{",".join(members)}" }},')
    lines += [
        "};",
        "",
        "inline constexpr std::size_t kGroupCount = sizeof(kGroups) / sizeof(kGroups[0]);",
        "",
        "}  // namespace kirkware::lua::surface",
        "",
    ]
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text("\n".join(lines), encoding="utf-8", newline="\n")

    vector_lines = [
        "# namespace<TAB>member  (one row per member, body order)",
        "# written by tools/glua_surface_oracle.py",
    ]
    for name, members in groups:
        for member in members:
            vector_lines.append(f"{name}\t{member}")
    VECTORS.write_text("\n".join(vector_lines) + "\n", encoding="utf-8", newline="\n")
    print(f"wrote {OUT}\nwrote {VECTORS} ({total} rows)")


if __name__ == "__main__":
    main()
