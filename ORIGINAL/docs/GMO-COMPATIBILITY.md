# Kirkware — GMod Compatibility Analysis

> **Superseded:** the `2ed457...` DLL below is i386 `bin/client.dll`; live x64 GMod loads `bin/win64/client.dll` (`c994603b...`). This was not a valid old/new build comparison. Use `CLIENT-DLL-EXTRACTION-20261029.md` and `injection-debug-20261029/` for the corrected diagnosis and test evidence.

**Phase:** Phase 3 — Game Compatibility Analysis  
**Status:** Complete (documentation only, no execution or injection)

---

## 1. GMod Installation (Current)

| Item | Value |
|---|---|
| Install path | `C:\Program Files (x86)\Steam\steamapps\common\GarrysMod\` |
| gmod.exe | Present |
| client.dll SHA-256 | `2ED457EF208049E6830D8624AC672D0547F789762C32C165AC9F2D955BE3A74E` |
| engine.dll SHA-256 | `474C0C5C8CF74F6D52C78C285CD1609AF1F9701E3EFD920C0693784B8844529E` |
| vgui2.dll SHA-256 | `3D77310B495009F05CEC4C24D3164A046CC156124B27E7AB349CBF1B28D83ADE` |
| shaderapidx9.dll SHA-256 | `B651F9DA9BF4C111995EC2E803784B2B0E58008D4070D8660EBD507044995BF6` |

---

## 2. Client.dll Hash Change

| Source | SHA-256 | Notes |
|---|---|---|
| Documented (VALIDATION_STATUS.md) | `c994603b...fb66e9c` | Previous analysis |
| Currently installed | `2ED457EF...5BE3A74E` | **Different — game was updated** |

**Impact:** All RVA-based offsets documented in prior analysis are potentially invalid. The old mouse target RVA `0x2751C0` (no prologue) and found RVA `0x275ED0` (prologue `37 00 44 8b 05`) are from the OLD client.dll build. The new client.dll does NOT contain the prologue `37 00 44 8b 05` anywhere.

---

## 3. Mouse Target Analysis (New client.dll)

The expected mouse prologue `37 00 44 8b 05` was searched across the entire new client.dll — **not found**.

This means:
- The old RVA `0x2751C0` is invalid (confirmed on old build too)
- The found RVA `0x275ED0` is invalid on new build
- A new mouse function signature must be found in the updated client.dll
- The loader's mouse retarget will fail without updated RVA

---

## 4. Known VTable Offsets (From Old Build — May Be Invalid)

These were documented from the old client.dll build and may have shifted:

| Interface | VTable RVA | Slot | Method | Detour |
|---|---|---|---|---|
| CHLClient | `0x7EA810` | 21 | CreateMove | `0x2F3EC0` |
| IClientMode | `0x7EA878` | 21 | CreateMove | `0x2FDE50` |
| IVModelRender | `0x7EA830` | 20 | DrawModelExecute | `0x31FC20` |
| VGUI_Panel009 | `0x7EA858` | 41 | PaintTraverse | `0x31E550` |
| CHLClient | `0x7EA810` | 35 | FrameStageNotify | `0x31F8C0` |

**Caution:** These are from the old build. New build may have different RVAs.

---

## 5. Documented GMod Interface Facts (Old Build)

| Interface | Slot | Method |
|---|---|---|
| Engine GetLocalPlayer | +0x60 | |
| Engine GetClientEntity | +0x18 | |
| Engine SetViewAngles | +0xA0 | |
| CHLClient GetClientEntity | 3 | |
| CHLClient GetClientEntityFromHandle | 2 | |
| CHLClient NumberOfEntities | 5 | |
| CHLClient GetMaxEntities | 6 | |
| CHLClient GetLocalPlayer | 12 | |
| CHLClient FrameStageNotify | 35 | |
| CHLClient slot 20 | Thunk, not CreateMove | |
| Entity-list vtable | No slot 10 | |
| ClientModeGModNormal vtable RVA | `0x63D228` | CreateMove=21 → `0x211C90` |
| Panel009 vtable RVA | `0x66D50` | PaintTraverse=41 → `0x1C9D0` |

---

## 6. Failed Trial Analysis (Old Build)

Last manual loader trial:
- Target: GMod PID 14584
- Loader PID: 3680
- Result: Game crash (0xC0000005 access violation)
- Carrier fault at payload RVA `0x49C842`
- `result=21`, `fault_code=0x80000003` (breakpoint), `target_exit=0xC0000005`
- Payload RVA `0x49C842` is a "deliberate protected-worker return barrier"
- Original bytes: `8B D8` → VEH rewrites to `CC D8` at runtime
- VEH handler has no faulting-thread filter and doesn't preserve RBX (ABI defect)

**Root causes identified and fixed offline (but NOT live-qualified):**
1. VEH handler: cross-thread exception capture + RBX not preserved → fixed with owner-thread filter and RBX preservation
2. Carrier result classification: misread dead target as "recovered" → fixed with codes 23/24 and proper liveness check

---

## 7. Required Updates for New Game Build

| Task | Status |
|---|---|
| Find new mouse function signature in client.dll | NOT DONE |
| Verify/create new vtable offsets for all hooked interfaces | NOT DONE |
| Update loader RVA bindings for all detours | NOT DONE |
| Re-verify hook prologue uniqueness | NOT DONE |
| Test hook installation in isolation | NOT DONE |

---

## 8. Safety Constraints

| Rule | Enforcement |
|---|---|
| No auto-click Load | User must explicitly authorize |
| Hash-verified backups before load | `cfg-backup/` required |
| Private/local session only | No public servers |
| Do not run VEH/owner-filter EXEs | Marked OFFLINE-UNPROVEN |
| Do not remote-LoadLibrary an EXE | Loaders are not DLLs |
| No gameplay/cleanup/network/Lua during GUI traversal | UI-only states |

---

## 9. Files for Phase 4 (Capture Environment)

When the user authorizes a capture attempt:
1. Build Windows VM with matching GMod build
2. Hash-verify `garrysmod/cfg` backup
3. Load original loader EXE (user-authorized only)
4. Traverse GUI, capture all tabs/states/animations
5. Compare vs recovered GUI via `compare_captures.py`
