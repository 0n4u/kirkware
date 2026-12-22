# Kirkware — IDA Pro Static Analysis Results

**Phase:** Phase 1 — Static Binary Analysis  
**Target:** `kirkware-mouse-retarget-EXPERIMENTAL.exe`  
**SHA-256:** `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df`  
**MD5:** `128d6239d345335cc1569e74798d4843`  
**CRC32:** `60ba849d`  
**Status:** Complete (static analysis only, no execution)

---

## 1. PE Header Summary

| Field | Value |
|---|---|
| Format | PE32+ (AMD64) |
| ImageBase | `0x140000000` |
| Entry Point RVA | `0x1000` |
| Timestamp | 0 (1970-01-01) |
| Sections | 8: `.text`, `.rdata`, `.data`, `.pdata`, `.kw_evt`, `.tls`, `.rsrc`, `.reloc` |
| `.text` VA | `0x140001000`, size `0x20AFE6` |
| Compiler | Visual C++ (guessed) |
| Authenticode | None |

---

## 2. Entry Point Flow

```
start (0x140001000)
  → sets dword at [off_14020C020] = 1
  → jmp sub_140001020

sub_140001020 (main init)
  → InterlockedCompareExchange on off_14020C028 (singleton guard)
  → if already initialized: Sleep(1000) loop
  → checks dword at off_14020C030 (== 1 → jump to loc_140001378)
  → continues initialization...
```

---

## 3. Window Creation (Loader GUI)

- `CreateWindowExA` called with:
  - `nWidth = 0x168` (360)
  - `nHeight = 0x10E` (270)
  - `dwStyle = 0x80000000` (WS_POPUP)
  - `dwExStyle = 0`
- Window class and name loaded from string resources
- `DwmEnableBlurBehindWindow` available for blur effects

---

## 4. Direct3D9 Initialization

- `Direct3DCreate9(SDKVersion = 0x100000001)` → `IDirect3D9*` stored at `qword_14028F5B0`
- `IDirect3D9::CreateDevice` called multiple times with different back buffer heights:
  - Attempt 1: height `0x40` ('@')
  - Attempt 2: height `0x80`
  - Attempt 3: height `0x40` ('@')
  - Attempt 4: height `0x80`
  - Attempt 5: height `0x20` (' ')
- On failure, `Sleep(0x96 = 150ms)` then retry
- Device stored at `qword_14028F560`

---

## 5. ImGui 1.90 WIP 18995 Integration

- Source path embedded: `source\third_party\imgui-1.90-wip-18995\`
- Font files loaded:
  - `C:\Windows\Fonts\tahoma.ttf`
  - `C:\Windows\Fonts\tahomabd.ttf`
  - Error: "Tahoma could not be loaded"
- `imgui.ini` and `imgui_log.txt` used for state persistence
- ImGui backends: `imgui_impl_dx9`, `imgui_impl_win32`

---

## 6. Resource Extraction (RT_RCDATA, type 0x0A)

Resource loading via `FindResourceW` → `LoadResource` → `LockResource` → `SizeofResource`:

| Resource ID | Type | Size | Description |
|---|---|---|---|
| 0x191 (401) | RT_RCDATA (10) | variable | `active-image-b1.bin` (gameplay payload, 18,227,200 bytes) |

Resource 401 is loaded at runtime from the EXE's own resources.

---

## 7. Strings of Interest

| String | Location | Context |
|---|---|---|
| `kirkware-injection-errors.log` | Error logging | Injection failure log |
| `main_menu_revalidate` | Menu | Main menu revalidation |
| `Menu;` | ImGui | Menu bar separator |
| `ChildMenu` | ImGui | Child window |
| `Storage` | ImGui | Storage |
| `##ContextMenu` | ImGui | Context menu ID |
| `##menubar` | ImGui | Main menu bar |
| `imgui.ini` | ImGui | ImGui config file |
| `imgui_log.txt` | ImGui | ImGui log file |
| `lua_shared.dll` | Lua | Lua shared library |
| `LUASHARED003` | Lua | Lua interface version |
| `lua_resolver` | Lua | Lua resolver module |
| `lua_shared.dll is unavailable` | Lua | Error message |
| `b_backtrack` | Config | Backtrack enable key |
| `b_chams_enable` | Config | Chams enable key |
| `b_chams_weapon_enable` | Config | Weapon chams |
| `all_present` | Check | Integrity check flag |
| `exact_present` | Check | Integrity check flag |
| `installed_exact_present` | Check | Integrity check flag |
| `rdata_present` | Check | Integrity check flag |
| `key_present` | Check | Integrity check flag |
| `menu_realm_present` | Check | Integrity check flag |
| `client_state_present` | Check | Integrity check flag |
| `jumpback_present` | Check | Integrity check flag |
| `executable_present` | Check | Integrity check flag |
| `exception_present` | Check | Integrity check flag |

---

## 8. C++ Classes (from RTTI/mangling)

| Class | Context |
|---|---|
| `kirkware::NativeChainBridge::SharedState` | Shared state between loader and payload |
| `std::__shared_ptr_emplace<...>` | Shared pointer management |

---

## 9. Message Loop

- `PeekMessageW` → `TranslateMessage` → `DispatchMessageW`
- Standard Windows message pump for the loader window

---

## 10. API Imports (Key)

| DLL | Functions |
|---|---|
| user32 | CreateWindowExA, PeekMessageW, TranslateMessage, DispatchMessageW, SendMessageA, MessageBoxW, CoInitializeEx, FindResourceW, LoadResource, LockResource, SizeofResource, GetModuleHandleW, Sleep, DwmEnableBlurBehindWindow |
| d3d9 | Direct3DCreate9 |
| kernel32 | Various |
| ole32 | CoInitializeEx |

---

## 11. What the Loader Does NOT Contain

- Menu tab names (legit, rage, players, entities, exploits, misc, lua, logger, playerlist) — these are in the payload
- Custom widget drawing (checkbox, slider, combo) — these are in the payload
- Gameplay features (aimbot, ESP, chams, etc.) — these are in the payload
- Hook installation (CreateMove, PaintTraverse, etc.) — these are in the payload

The loader is purely: UI framework (D3D9 + ImGui) + resource extraction + native chain infrastructure.

---

## 12. Files Generated

- `kirkware-mouse-retarget-EXPERIMENTAL.exe.asm` — Full IDA text disassembly (34MB)
- `kirkware-mouse-retarget-EXPERIMENTAL.exe.i64` — IDA database

---

## 13. Next Steps (Phase 2)

1. Extract resource 401 (`active-image-b1.bin`) from the EXE using pefile or lief
2. Reconstruct PE: add DOS header, PE header, section table based on size `0x1162000`, ImageBase `0x1E5DCC00000`
3. Apply BSS overlay from resource 404 (`reconstructed-bss.bin`) and mask from 405
4. Load reconstructed PE in IDA Pro / Ghidra
5. Identify GUI drawing functions: `0x340590` (menu init), `0x2AF2E0` (ESP menu), `0x31E550` (PaintTraverse), `0x31CD70` (ESP draw)
6. Identify menu tab strings and widget drawing code in payload
