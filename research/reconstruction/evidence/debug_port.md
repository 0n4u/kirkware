# secret.debug — port evidence

Status: **ported and wired**. `DebugDispatch` covers the full measured surface:
37 top-level members plus the nine `debug.hook` children. Wired into
`LuaInterstellarMember` (`source/payload/lua/lua_runtime.cpp`) and
`source/payload/CMakeLists.txt` (`lua/lua_debug.cpp`).

Source of truth: the pinned Interstellar tree
(`interstellar-263902bad4d272e496bbd49a50da0992863ee023`,
`interstellar_debug.cpp`) against `research/reconstruction/contracts/debug.md` and
the shipped SS docs page (`libraries/debug/index.md`). This module has no
decompiled-closure RVAs: the GMod-side builder was not part of the harvested
image; the pinned source IS the measured body.

## Dispatch contract

- `debug` (bare) -> `-1`: the runtime installer builds the module table from
  `interstellar_registry.hpp`; family dispatchers own only their prefixes.
- `debug/<member>` -> handler; every unknown child under `debug/` raises
  `secret.debug.%s is not installed` (`b.error`, 0 results) rather than falling
  through — a measured member must never read as "outside module".
- `debug/hook/<child>` -> hook child handler; same loud-miss rule.

## Members (37)

| Member | Behavior | Deviation |
| --- | --- | --- |
| registry / getregistry | the registry table | — |
| global | globals table | — |
| env | current function environment | — |
| dump | serialized chunk | `lua_dump` unavailable in `lua_shared.dll`; warns once |
| newcclosure | wraps a function as C closure | — |
| hook | builds the hook table (9 children) | — |
| clone | copies a closure | public API cannot duplicate Lua closures |
| replace | swaps a closure body | needs `GCfuncL`/`GCfuncC` internals; warns |
| topointer / frompointer | pointer tag + session cache | — |
| getconstant | proto constant | proto internals unreachable; nil |
| getconstants | proto constant list | proto internals unreachable; `{}` |
| setconstant | writes a proto constant | unreachable; false (same as measured failure) |
| toproto / fromproto | tagged proto value + session cache | — |
| getprotos | nested protos | LuaJIT internals; `{}` |
| tosignature / fromsignature | mints/resolves source signatures | session-local cache, not `gc.root` |
| tscan / tresolve | opcode/constant scans, signature resolve | registry-graph scan approximation |
| iscfunction / islfunction | type predicate | — |
| setbuiltin / getbuiltin | `GCfuncC.ffid` read/write | not reachable; warns once |
| getlocal / setlocal | stack frame locals | — |
| getupvalue / setupvalue / getupvalues | closure upvalues | — |
| getstack / setstack | stack snapshot / restore | measured members with no pinned handler; implemented via stack introspection |
| getcallstack | frame list | — |
| validlevel | level validity | — |
| typestack | type list | — |
| getgc | heap walk | reachable-registry-graph approximation; warns |
| getbase | base-of-stack pointer | — |

## Hook children (9)

`sync`, `async`, `restore`, `original`, `is`, `inside`, `active`, `enable`,
`disable` — port-side per-state bookkeeping. The pinned `Hook::sync` rewrites
`GCfuncL::pc`/`GCfuncC::f`; without MinHook and LuaJIT internals the handlers
preserve return shapes and warn once (`hook.async`, `hook.sync`) instead of
patching bytecode. `enable`/`disable`/`is`/`inside`/`active` are functional.

## Verification

- `lua_debug.cpp` compiles clean with `-Wall`; only unused-helper warnings in
  the scaffold helpers.
- GATE `-Rebuild` 2026-12-14T08:49Z: all suites green with this module in the
  build (data-plane, phase2..2l, chams-relation, gui_parity 187/187).
- No live probe yet; handlers are deterministic and offline-verifiable, and
  the deviations are all "closest exported route" by design.
