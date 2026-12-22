# F12 interface/offset registry

Header: `source/payload/sdk/registry.hpp` (new, header-only).

The registry is a read-only audit table. Every value is copied from the source
file named in the `evidence` column; nothing is re-derived or guessed. The
integrator can format it into `kw diag interfaces` with:

```cpp
char buffer[4096];
kirkware::sdk::RegistryDump(buffer, sizeof(buffer));
// buffer now holds one line per entry
```

`RegistryEntries()` returns the array, `RegistryCount()` returns its length.
`RegistryDump` writes one line per entry as:

```
<module> <primitive> slot <n>|<offset 0x...> <evidence> validated=<0|1>
```

It truncates safely and always NUL-terminates when `size > 0`.

## Entries

| # | Module | Primitive | Slot / offset | Kind | Validated | Source |
|---:|---|---|---:|---|---|---|
| 1 | client.dll | IClientEntityList::GetClientEntityFromHandle | 2 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:66` |
| 2 | client.dll | IClientEntityList::GetClientEntity | 3 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:67` |
| 3 | client.dll | IClientEntityList::NumberOfEntities | 5 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:68` |
| 4 | client.dll | IClientEntityList::GetMaxEntities | 6 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:69` |
| 5 | engine.dll | IVEngineClient::ClientCmd | 7 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:74` |
| 6 | engine.dll | IVEngineClient::GetPlayerInfo | 8 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:77` |
| 7 | engine.dll | IVEngineClient::GetLocalPlayer | 12 | vtable slot | yes | `source/payload/sdk/sdk_types.hpp:70` |
| 8 | engine.dll | GetPlayerInfo manager guard | 0x677038 | RVA | yes | `source/payload/sdk_interfaces.hpp:118-127` |
| 9 | client.dll | CBaseAnimating studiohdr bone_count | +156 (0x9C) | struct offset | yes | `source/payload/gameplay-next/bones.hpp:5,88`; `source/payload/core.cpp:625` |
| 10 | client.dll | CBaseAnimating studiohdr bone_index | +160 (0xA0) | struct offset | yes | `source/payload/gameplay-next/bones.hpp:6,89`; `source/payload/core.cpp:626` |
| 11 | client.dll | CBaseAnimating studiohdr mstudiobone_t stride | 0xD8 | struct stride | yes | `source/payload/gameplay-next/bones.hpp:7,97,158`; `source/payload/core.cpp:653` |
| 12 | client.dll | CBaseAnimating CStudioHdr pointer | +0x1AF0 | pointer offset | yes | `research/reconstruction/PROGRESS.md` 2026-12-07 F1; `source/payload/gameplay-next/bones.hpp:192-195` |
| 13 | engine.dll | ModelRenderInfo_t entity_index | +0x44 | struct offset | yes | `source/payload/hooks/hooks.cpp:513-527`; `source/payload/chams/chams.cpp:434-439` |
| 14 | engine.dll | ModelRenderInfo_t model | +0x20 | struct offset | yes | `source/payload/hooks/hooks.cpp:513-528` |
| 15 | client.dll | netvar resolver | 8 | vtable slot | yes | `source/payload/gameplay-next/netvar_resolver.cpp:545-549`; resolver log `%TEMP%\kw-netvars.log` |

## Source detail

### Entity list and engine slots

- `sdk_types.hpp:64-69` defines the four entity-list constants and records
  them as verified against the installed, hash-pinned GMod build 2026.09.16.
- `sdk_types.hpp:73-77` defines `kEngineSlotClientCmd` (7) and
  `kEngineSlotGetPlayerInfo` (8). The comment records the live probe and the
  Source 2013 method order. `sdk_types.hpp:70` defines
  `kEngineSlotGetLocalPlayer` (12).
- `esp.cpp:958-962` independently repeats the slot evidence for
  GetClientEntity (3), GetMaxEntities (6) and GetLocalPlayer (12).

### GetPlayerInfo manager guard

`sdk_interfaces.hpp:118-127` records the installed-engine disassembly:
`IVEngineClient::GetPlayerInfo` dereferences `[engine+0x677038]` without a
null check. `PlayerInfoReady()` performs the same read and the payload gates
all three call sites on it. The registry entry is the guard RVA, not a vtable
slot, so `is_slot=false`. The live capture in
`trial-readiness/evidence/live/2026-12-07_2320_p0-04-p0-06/proof.txt` records
the same RVA and confirms the guarded map load.

### Studio header and bones

`gameplay-next/bones.hpp:2-8` states the layout is validated live on the
pinned GMod x64 build (studiohdr version 48):

- `numbones` at `studiohdr+156` (`bones.hpp:5,88`)
- `boneindex` at `studiohdr+160` (`bones.hpp:6,89`)
- `mstudiobone_t` stride `0xD8` (`bones.hpp:7,97,158`)

`core.cpp:625-626,653` repeats the same three numbers in `DumpDiagnostics`,
so the registry and the diagnostic dump cannot disagree.

`bones.hpp:192-195` records the validated live path for the studio header:
`CStudioHdr` at `entity+0x1AF0`, whose first member is the `studiohdr_t*`.
The scan in `FindStudioHeader` remains as a fallback for layout drift.

### ModelRenderInfo_t

`hooks.cpp:513-528` is the live `IVModelRender::DrawModel` (vtable slot 20)
hook. It reads:

- `entity_index` at `info+0x44`
- `model` at `info+0x20`

`chams.cpp:434-439` independently records the `+0x44` entity index from
Capstone disassembly of oracle RVA `0x31FC20`.

### Netvar resolver

Netvars are not stored as fixed member offsets. `netvar_resolver.cpp:545-549`
probes `IBaseClientDLL` vtable candidates `{8, 7, 9, 10, 11}`; slot 8 is
the live `GetAllClasses` slot and is tried first. The resolver log is
`%TEMP%\kw-netvars.log`. The captured diag in
`trial-readiness/evidence/live/2026-12-07_2320_p0-04-p0-06/proof.txt` records
`offsets resolved=1 fields=17 tables=252 slot=8`. Only the resolver entry is
registered; individual netvar offsets are deliberately absent because they
change with the runtime receive tables.

## Audit notes

- `trial-readiness/evidence/live-vtable-verification.md` is cited by
  `sdk_types.hpp:64-65` and `esp.cpp:962`, but that file is not present in
  this checkout. The slot values are still the ones recorded in
  `sdk_types.hpp`; no value was changed or re-derived.
- `IClientRenderable::SetupBones` does not occur in `source/payload`. No
  entry was added for it.
- The hardcoded `NetvarManager` table in `sdk_interfaces.cpp:542-567` is
  32-bit-era dead code (see `PROGRESS.md` 2026-12-06, barx cross-check). It is
  not the live path and was not registered.
- `chams.cpp:486` still reads the model pointer at `+0x10` in its older
  `OnDrawModelExecute` path. The live `hkDrawModel` path in
  `hooks.cpp:527-528` uses `+0x20`, which is the registered value and the
  standard Source x64 `ModelRenderInfo_t` layout. The discrepancy is left
  in place because this task is registry-only; the integrator should audit the
  chams path separately.
- `PROGRESS.md` 2026-12-07 23:26 records the F1 bone/trace state as
  resolver-absent, while `bones.hpp:192-195` records the `0x1AF0` path as
  validated live. Entry 12 is marked `validated=true` per the F12 task
  instruction and cites both locations.
- Hook vtable slots used during installation (for example Panel 41,
  ModelRender 20/21, material 59/27-29) are documented at their call sites and
  are not duplicated in this F12 table.

## Verification

No build or game launch was performed. A standalone syntax check was run:

```
clang++ -fsyntax-only -std=c++20 -Wall -Wextra -I source/payload <temp>.cpp
exit=0
```

The temporary translation unit included `sdk/registry.hpp` and called
`RegistryDump` and `RegistryCount`.
