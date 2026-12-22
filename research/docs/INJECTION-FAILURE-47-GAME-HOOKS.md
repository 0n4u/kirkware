# Kirkware — Injection Failure Report: Error 47 at game_hooks

> **Superseded diagnosis:** the “old/new client.dll” hashes below compare i386 `bin/client.dll` with AMD64 `bin/win64/client.dll`, not two x64 builds. Latest logs instead identify `client_command_list_guard/fingerprint_unique=0`, traced to an obsolete callee prologue and repaired with a narrow 37-byte fingerprint/RIP-decoder update. See `CLIENT-DLL-EXTRACTION-20261029.md` and `injection-debug-20261029/` for fresh disk, live-memory, regression and loader-test evidence. Do not reuse this report's mouse-drift conclusion.

**Date:** 2026-10-28 18:45  
**Status:** Injection failed — game build mismatch  
**Severity:** Blocker — requires RVA rebinding before any further load attempts

---

## 1. Error Details

| Field | Value |
|---|---|
| Error code | 47 |
| Stage | `game_hooks` |
| Loader PID | 8040 |
| Target GMod PID | 13888 (now closed) |
| Source | `kirkware_native_main.cpp:1692–1703` (returns code 45/47 on carrier invocation failure) |

## 2. Root Cause

**Installed `client.dll` SHA-256 changed from the documented build:**

| Build | SHA-256 | Status |
|---|---|---|
| Documented (old) | `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c` | Old analysis target |
| Currently installed | `2ED457EF208049E6830D8624AC672D0547F789762C32C165AC9F2D955BE3A74E` | **Updated — game patched** |

**Consequence:** All hook target RVAs documented for the old build are invalid:
- Old mouse target RVA `0x2751C0` — no expected prologue (was already invalid on old build)
- Found mouse prologue at RVA `0x275ED0` on old build — **not present in new client.dll**
- ClientModeGModNormal vtable RVA `0x63D228` — may have shifted
- Panel009 vtable RVA `0x66D50` — may have shifted
- All other hook RVAs may have shifted

The loader attempts `FindResourceW` → extracts payload → connects to GMod → installs hooks at `game_hooks` stage → fails because the detour targets don't match the new client.dll memory layout.

## 3. Required Fixes (Before Next Load Attempt)

### 3.1 Find New RVA Offsets in Updated client.dll/engine.dll

```
Task: Scan new client.dll for the 22-byte mouse prologue pattern
Pattern: 37 00 44 8b 05...
Status: NOT FOUND in new client.dll (searched entire image)

Task: Find new CreateMove vtable slot in ClientModeGModNormal
Old: ClientModeGModNormal vtable RVA 0x63D228, CreateMove=21 → 0x211C90
Status: NEEDS RE-SCAN

Task: Find new PaintTraverse vtable slot in Panel009
Old: Panel009 vtable RVA 0x66D50, PaintTraverse=41 → 0x1C9D0
Status: NEEDS RE-SCAN

Task: Verify all other hook target RVAs (DrawModelExecute, FrameStageNotify, etc.)
Status: NEEDS RE-SCAN
```

### 3.2 Update Loader Hook Bindings

Files to modify (in `patched-build/source/core/`):
- `install_kirkware_game_hooks.cpp` — update detour target RVAs
- `kirkware_native_main.cpp` — update any hardcoded RVAs

### 3.3 Rebuild Loader

```
Command: patched-build/BUILD.ps1
Output: build/kirkware-mouse-retarget-<NEW>.exe
```

### 3.4 Retest

1. Hash-verify `garrysmod/cfg` backup
2. Launch GMod (private/local session)
3. Run loader, click Load
4. Verify hooks install without crash
5. Traverse in-game menu for reference capture

---

## 4. Safety Constraints (Still Apply)

| Rule | Enforcement |
|---|---|
| No auto-click Load | User must explicitly click Load |
| Hash-verified backups before load | `cfg-backup/` verified |
| Private/local session only | No public servers |
| Do not run VEH owner-filter / VEH classify EXEs | Marked OFFLINE-UNPROVEN |
| Do not remote-LoadLibrary an EXE | Loaders are not DLLs |
| No gameplay/cleanup/network/Lua during GUI traversal | UI-only states |

---

## 5. Immediate Next Steps

1. **You** (user): Click Load in the loader when ready (after RVA fixes)
2. **Implementation agent**: Re-scan updated client.dll for new RVA offsets, update loader bindings, rebuild
3. **Capture phase**: Once hooks install successfully, traverse all 9 tabs and capture reference imagery

**Current state:** All processes closed. Loader EXE unchanged. No game modifications made. Ready for RVA analysis when you authorize.