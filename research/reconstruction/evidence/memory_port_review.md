# secret.memory port review (2026-12-14)

Source of truth: `interstellar_memory.cpp` at
`interstellar-263902bad4d272e496bbd49a50da0992863ee023` (scratch copy at
`%TEMP%\kwdump\isrc\<pin>\interstellar_memory.cpp`, read-only).
Contract: `research/reconstruction/contracts/memory.md`.
Port: `source/payload/lua/lua_memory.cpp`, `lua_memory.hpp`.

The port compiles standalone (`clang++ -std=c++20 -fsyntax-only`) and is part
of the menu profile build (`libkirkware_payload.dll`). Status = integrated,
offline verified; live probe pending.

## Paths installed

Builder `0x2516B0` registers `memory` with `address, modules, module, base,
fetch, vtable, index, interface, aob, offset, relative` and nested
`read.*` (13) / `write.*` (13) tables. The dispatcher owns the whole
`memory/` prefix (38 paths) and returns -1 for everything else, so the runtime
chain falls through unchanged.

`aob` is a table with `ida` and `hex`; the runtime dispatcher path is
`memory/aob/ida` and `memory/aob/hex`.

## Deviations found and resolved

| # | Where | Source behaviour | Port before | Resolution |
|---|-------|------------------|-------------|------------|
| 1 | `is_valid_read` | `address != nullptr && !IsBadReadPtr(address, size)` (lines 340-346) | Added a `VirtualQuery` committed-page/PAGE_GUARD test, citing a contract section that does not contain it | Removed. Probe only, matching the source. |
| 2 | `is_valid_write` | `address != nullptr && !IsBadWritePtr(address, size)` (348-354) | Same extra page test | Removed. |
| 3 | `memory.address` | `lua_isstring` first (true for numbers), so a number is parsed as **hex text** through `luaL_checkcstring` + `strtoull(...,16)`; then `iscfunction` -> `func->c.f`; `islfunction` -> `funcproto(funcV)`; `isuserdata` -> raw pointer; fallback `luaL_checknumber` (499-531) | Numbers took the numeric branch; every function went through `lua_topointer` | Rewritten in source order: `isstring` first (numeric literals parse as hex), `iscfunction` -> `lua_topointer` (LuaJIT returns `func->c.f` for C closures), `isfunction` -> `lua_topointer` (LuaJIT returns the `GCproto*` for Lua closures), `isuserdata` -> `lua_touserdata`, then `checknumber`. |
| 4 | `write.bool` | `luaL::checkboolean(L, 2)` after the pointer probe; no page-protection toggling | `luaL_checktype` + `toboolean` (same accept set, different helper path) | Behaviour-equivalent: `luaL_checkboolean` is `luaL_checktype(L,n,LUA_TBOOLEAN)` + `lua_toboolean`. Left as-is; no observable difference. |
| 5 | `modules()` PEB macro | `_M_X64` only (MSVC) | `_M_X64 \|\| __x86_64__` | Kept: the payload builds with clang/mingw, which defines `__x86_64__` and not `_M_X64`. Behaviour is the x64 branch in both. |

## Structured audit (no other differences)

- `modules()`: local `T_LDR_DATA_TABLE_ENTRY` layout copied from the source
  (lines 160-175); `InMemoryOrderModuleList` walk, `offsetof(InLoadOrderLinks)`
  subtraction (0 in this layout) and `GetModuleHandleA`/`GetModuleInformation`
  push are the source's measured (odd) reads, kept verbatim.
- `module(name)`: string path -> `GetModuleHandleA`; fallback path scans module
  ranges for an address inside `[base, base+SizeOfImage)`. Same order, same
  return count (0 on miss).
- `base()`: same scan, returns module base instead of pushing a module object.
- `fetch`, `vtable`, `index`, `interface`, `offset`, `relative`: argument
  checks, error strings and return counts match; `interface` keeps the
  source's function-local `static CreateInterface_fn` (the first module handle
  wins, as in the source).
- `read.*`: check address class, `is_valid_read(sizeof(T))`, then push
  bool/number/pointer. `read.sequence` validates `size` bytes, copies, emits
  lowercase `%02x ` pairs, then `pushlstring` (trailing space included).
- `write.*`: check address class, probe, `is_writable`/`make_writeable(true)`,
  write via `luaL_checknumber`, restore protection, restore failure string.
  `write.sequence` strips whitespace, requires `size*2` hex digits, validates
  every digit, applies the same protection sequence, then `write_bool` is the
  only write that never toggles protection.
- Class metatables (`address` add/sub/tostring, `module` index/tostring/gc) are
  recreated per state and cached through the Lua registry, not in static C++
  globals, so a state close cannot dangle a registry ref.
- Error strings are byte-identical to the source, including the upstream
  `write.*` "invalid read access at address %p" copy/paste (contract §Write).

## Residual risks

- `lua_topointer` for a Lua closure returns the `GCproto*` in LuaJIT, matching
  `funcproto(funcV(value))`; this relies on the game's LuaJIT build being the
  standard 2.0/2.1 GCfunc layout. A future LuaJIT change would need a new
  measurement, not a code change.
- `IsBadReadPtr`/`IsBadWritePtr` are the source's probes; the source has no
  SEH guard. A wild pointer that passes the probe can still fault. That is
  measured behaviour, not a port bug.
- Live verification still has to touch every path in a real state; the
  offline suite covers the pure parsing/formatting helpers only.

## Verification

- Standalone syntax check: clean.
- GATE rebuild (menu profile): green with this file in the build.
- Next: live probe through `kw lua` (`address`, `modules`, `module`,
  `read/write` round trip, `aob.hex` on a known pattern), then mark
  `secret.memory.impl` closed in `.loop/CURSOR.json`.
