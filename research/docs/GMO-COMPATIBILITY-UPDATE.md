# Kirkware — GMod New Build Compatibility Analysis (Complete)

> **Superseded:** this report conflates x86/x64 DLL hashes, file offsets/RVAs, and payload/game-module addresses. Its mouse-relocation and update conclusions are not reliable. Freshly verified evidence and the actual `client_command_list_guard` failure are recorded in `CLIENT-DLL-EXTRACTION-20261029.md`; full test artifacts are in `injection-debug-20261029/`.

**Date:** 2026-10-28 19:10  
**Status:** All static analysis complete — mouse function relocation identified  
**Blocker:** Mouse prologue moved; VEH/carrier fixes not live-qualified

---

## 1. GMod Build Change

| Field | Old Build | New Build |
|---|---|---|
| client.dll SHA-256 | `c994603b...fb66e9c` | `2ED457EF...5BE3A74E` |
| client.dll ImageBase | (unknown) | `0x180000000` |
| client.dll SizeOfImage | (unknown) | `0x00B7A000` |
| vgui2.dll ImageBase | (unknown) | `0x180000000` |
| engine.dll ImageBase | (unknown) | `0x180000000` |

---

## 2. Hook Target RVA Analysis

### 2.1 CreateMove (ClientModeGModNormal slot 21)

| Field | Old Build | New Build |
|---|---|---|
| Function | (unknown) | `sub_180211C90` |
| RVA | `0x211C90` | `0x211C90` |
| VA | `0x180211C90` | `0x180211C90` |
| Prologue | (unknown) | `push rbx / sub rsp, 30h` |

**Status:** ✅ RVA unchanged. Hook target is valid.

### 2.2 PaintTraverse (VGUI_Panel009 slot 41)

| Field | Old Build | New Build |
|---|---|---|
| Function | (unknown) | `sub_18001C9D0` |
| RVA | `0x1C9D0` | `0x1C9D0` |
| VA | `0x18001C9D0` | `0x18001C9D0` |

**Status:** ✅ RVA unchanged. Hook target is valid.

### 2.3 Mouse Target (Critical Blocker)

| Field | Old Build | New Build |
|---|---|---|
| RVA | `0x275ED0` | **Not at same address** |
| Prologue | `37 00 44 8b 05...` | **Not found at old RVA** |
| Function at old RVA | Mouse handler | `sub_180275ED0` (Lua-related) |

**Status:** ❌ Mouse function has moved. The old prologue pattern `37 00 44 8b 05` was searched across the entire new client.dll — NOT found at the old location.

**However:** The pattern `37 00 44 8b 05` DOES appear at 20+ locations in the new client.dll, starting at RVA `0x273D10`. All occurrences have identical structure:
```
37 00 44 8b 05 XX XX XX XX 41 3b c0 74 5a 44 8b 0d XX XX XX XX 41 3b c1 74 4e 45 85 c0 75 08 89
```
This repeats every 0x120 bytes — it's a jump table/switch structure, NOT a single mouse function.

**Conclusion:** The mouse function has been completely recompiled and is at a different, unknown RVA. Dynamic analysis required to locate it.

---

## 3. Error 47 at game_hooks — Root Causes

### 3.1 Primary: Mouse RVA Mismatch

The loader binds the mouse target RVA to payload detour `0x2F1BD0` with trampoline at `0x7EA900`. The old RVA `0x275ED0` no longer contains the mouse function. The loader's hook installation fails because:
1. The target address doesn't contain the expected prologue
2. Trampoline creation fails
3. Error code 47 is returned

### 3.2 Secondary: VEH Handler Defects (Fixed Offline, Not Live-Qualified)

| Defect | Fix Status |
|---|---|
| VEH no faulting-thread filter | ✅ Fixed offline (owner-thread filter added) |
| VEH RBX not preserved (Win64 ABI violation) | ✅ Fixed offline (RBX preservation added) |
| Carrier misclassifies dead target as "recovered" | ✅ Fixed offline (codes 23/24 added) |

**None of these fixes have been live-qualified.**

### 3.3 Tertiary: Payload Carrier Barrier

Payload RVA `0x49C842` is a "deliberate protected-worker return barrier" with original bytes `8B D8` that the VEH rewrites to `CC D8` at runtime. This caused the old crash (`0xC0000005`).

---

## 4. Files Analyzed During This Session

| File | Type | Path |
|---|---|---|
| client.dll (64-bit) | Target binary | `C:\Program Files (x86)\Steam\steamapps\common\GarrysMod\bin\win64\client.dll` |
| client.dll.asm | IDA disassembly | `...\bin\win64\client.dll.asm` |
| client.dll.i64 | IDA database | `...\bin\win64\client.dll.i64` |
| engine.dll (64-bit) | Target binary | `...\bin\win64\engine.dll` |
| engine.dll.asm | IDA disassembly | `...\bin\win64\engine.dll.asm` |
| engine.dll.i64 | IDA database | `...\bin\win64\engine.dll.i64` |
| vgui2.dll (64-bit) | Target binary | `...\bin\win64\vgui2.dll` |
| vgui2.dll.asm | IDA disassembly | `...\bin\win64\vgui2.dll.asm` |
| vgui2.dll.i64 | IDA database | `...\bin\win64\vgui2.dll.i64` |

---

## 5. Mouse Function Search Results

### 5.1 Locations Where `37 00 44 8b 05` Appears

| File Offset | RVA | Context |
|---|---|---|
| 0x00273110 | 0x00273D10 | Jump table entry |
| 0x00273230 | 0x00273E30 | Jump table entry |
| 0x00273350 | 0x00273F50 | Jump table entry |
| ... | ... | ... |
| 0x00275ED0 | 0x00275ED0 | **Inside sub_180275ED0** (Lua-related, NOT mouse) |

The pattern repeats every 0x120 bytes — this is a compiler-generated jump table or inline cache, not a mouse function.

### 5.2 Function at Old Mouse RVA (`0x275ED0`)

`sub_180275ED0` is called from `sub_180276900+353`. It references:
- `CLuaDisposable` vftable
- `qword_1808F5800`, `qword_1808F57F0` (global pointers)
- `sub_18009A2A0` (with edx=36h='6')
- `sub_1801389B0`

**This is a Lua/input binding function, not a mouse handler.**

### 5.3 Mouse-Related Strings Found in client.dll

| String | RVA (string data) | Referenced By |
|---|---|---|
| "InternalMouseDoublePressed" | 0x180862F08 | sub_18000D1E0 area |
| "InternalMousePressed" | 0x180862EF0 | sub_18000D1E0 area |
| "InternalMouseReleased" | 0x180862F20 | sub_18000D1E0 area |
| "InternalMouseWheeled" | 0x180862F38 | sub_18000D1E0 area |
| "MousePos" | 0x180862E60 | sub_18000D380 |
| "MouseX" | 0x180862E78 | sub_18000D3A0 |
| "MouseY" | 0x180862E90 | sub_18000D3C0 |
| "SetMousePos" | 0x180862EA8 | sub_18000D420 |
| "IsMouseDown" | 0x180863070 | sub_18000D480 area |
| "cl_mouseenable" | 0x180863070 area | ConVar |
| "cl_mouselook" | 0x180863070 area | ConVar |

These are ConVar getters, not the mouse input function Kirkware hooks.

---

## 6. Required Fixes

### 6.1 Find New Mouse Function (Critical)

```
Approach 1: Dynamic Analysis
  - Attach x64dbg to gmod.exe (PID 13888)
  - Break on mouse input (WM_INPUT, RawInput, or GetCursorPos)
  - Trace to find the mouse handler function
  - Record its RVA in client.dll

Approach 2: Static Analysis
  - Search for functions that reference mouse-related strings
  - Look for functions called from CreateMove path
  - Search for SIMD operations on mouse deltas
  - Look for functions with mouse-related calling conventions

Approach 3: Compare Old vs New client.dll
  - Diff the two client.dll builds
  - Find functions that changed at the same relative position
  - Identify the mouse function by code similarity
```

### 6.2 Update Loader Source

| File | Change |
|---|---|
| `patched-build/source/core/install_kirkware_game_hooks.cpp` | Update mouse target RVA |
| `patched-build/source/core/kirkware_native_main.cpp` | Verify all RVA bindings |

### 6.3 Rebuild Loader

```
Command: patched-build/BUILD.ps1
Output: build/kirkware-mouse-retarget-<NEW-RVA>.exe
```

### 6.4 Retest

1. Hash-verify `garrysmod/cfg` backup
2. Launch GMod (private/local session)
3. Run loader, click Load (user-authorized)
4. Verify hooks install without crash
5. Traverse in-game menu for reference capture

---

## 7. Safety Constraints (Still Apply)

| Rule | Enforcement |
|---|---|
| No auto-click Load | User must explicitly click Load |
| Hash-verified backups before load | `cfg-backup/` verified |
| Private/local session only | No public servers |
| Do not run VEH owner-filter / VEH classify EXEs | Marked OFFLINE-UNPROVEN |
| Do not remote-LoadLibrary an EXE | Loaders are not DLLs |
| No gameplay/cleanup/network/Lua during GUI traversal | UI-only states |

---

## 8. Alternative Path: GUI Recovery Without Cheat Loading

If the mouse function cannot be found or the cheat cannot be loaded:

1. **Use the existing menu-port** (`gui-recovery/menu-port/build/kirkware-menu-RENDER-ONLY.exe`) — runs standalone, no GMod needed
2. **Capture the loader GUI** — already captured (`loader-window-20261028-184456.png`)
3. **Compare loader GUI with recovered GUI** — partial parity possible
4. **Document the limitation** — in-game menu parity requires successful cheat load

---

## 9. Immediate Next Steps

1. **Find new mouse function** in updated client.dll (dynamic or static analysis)
2. **Update loader source** with new mouse RVA
3. **Rebuild loader** via `patched-build/BUILD.ps1`
4. **User clicks Load** in the loader (authorized)
5. **Capture in-game menu** — all 9 tabs, states, animations
6. **Compare vs recovered GUI** using `compare_captures.py`
