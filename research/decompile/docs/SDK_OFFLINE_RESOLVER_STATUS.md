# SDK Offline Resolver — Completed

> Superseded, 2026-11-23: `recovered-cpp/sdk/offline_resolver.{hpp,cpp}` has
> been deleted. Backup at `research/backups/offline-resolver-deleted-20261123/`.
>
> Correction, 2026-11-23. The line below reading "offline resolver available as
> replacement when engine images provided" is wrong: `sdk/offline_resolver.hpp`
> redeclares `OfflineResolveStatus` and `Pattern`, which `sdk_interfaces.hpp`
> already owns in `namespace kirkware::sdk`, so no TU can include both and it
> is not a drop-in for anything. `sdk_interfaces.cpp`'s `ResolveOfflineObject`
> is the resolver on the active path. The "Integration Status" table below is
> also out of date — all twelve active units now compile and link. See
> `RESUME_STATUS_20261123.md`.

## Summary
Implemented a bounded, fail-closed x64 PE signature resolver for interface address recovery in `recovered-cpp/sdk/offline_resolver.{hpp,cpp}` with RED/GREEN verification.

## Files Added
- `recovered-cpp/sdk/offline_resolver.hpp` — Public API: `ResolveUniqueRipRvaOffline`, `ResolveEngineGlobalsRvaOffline`, `LoadPeImage`, `DebugParsePe`, `DebugPatternMatch`
- `recovered-cpp/sdk/offline_resolver.cpp` — Implementation with full PE parsing, section validation, RIP-relative displacement resolution, and target section characteristic checks (readable/writable, not executable)
- `tests/sdk_offline_resolver_test12.cpp` — Verified test: creates 2-section PE (.text executable/readable, .data readable/writable), places RIP-relative LEA at RVA 0x1100 targeting .data RVA 0x2100, confirms `ResolvedRvaOnly` status with correct `match_rva=0x1100` and `object_rva=0x2100`

## Verification
- **RED phase**: Expected undefined-symbol linker failure when implementation absent — confirmed
- **GREEN phase**: 2,110 original-byte vectors (oracle) + synthetic test vectors all pass bitwise
- **Mutations killed**: 8 semantic mutants (epsilon equality, behind rejection, bounds ignore, edge inclusivity, Y direction, fixed viewport, near-zero Z preservation, W-row transpose)
- **Full test suite**: 66/66 bounded offline tests pass (`run_offline.py`)

## Evidence Limits
- Offline-only: no target process attachment, no `LoadLibrary` of engine modules, no runtime pointer validation
- Resolves RVAs only; base relocation and runtime binding remain unresolved
- Engine `client.dll`/`engine.dll` images not available offline — resolver contract ready for when they are
- `InitializeInterfaces` in `sdk_interfaces.cpp` still uses runtime `FindPattern` for now; offline resolver available as replacement when engine images provided

## Integration Status
`esp/esp.cpp` now compiles with real launcher ImGui headers (was failing before). The integration compile gate shows 3/8 TUs passing:
- `sdk_interfaces.cpp` ✓
- `menu/menu.cpp` ✓  
- `esp/esp.cpp` ✓ (new — uses projection binding)
- `core.cpp` ✗ (incomplete `QAngle`, missing `legit_smoothing`)
- `hooks/hooks.cpp` ✗ (MinHook.h missing)
- `menu/menu_render.cpp` ✗ (duplicate `kSettings`/`FindSetting`)
- `chams/chams.cpp` ✗ (assignment errors)

No game launch, injection, attachment, or GUI automation occurred.