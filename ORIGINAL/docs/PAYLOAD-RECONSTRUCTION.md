# Kirkware — Payload Extraction & PE Reconstruction

**Phase:** Phase 2 — Payload Extraction & Reconstruction  
**Target:** `active-image-b1.bin` (resource 401 from loader EXE)  
**Status:** Complete (read-only extraction and reconstruction, no execution)

---

## 1. Resources Extracted from Loader EXE

Source: `build\kirkware-mouse-retarget-EXPERIMENTAL.exe`  
SHA-256: `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df`

All 7 RT_RCDATA resources extracted and hash-verified:

| Resource ID | Name | Size | SHA-256 | Status |
|---|---|---|---|---|
| 401 | `active-image-b1.bin` | 18,227,200 | `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac` | **MATCH** |
| 402 | `bootstrap-b1.dll` | 18,227,712 | `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e` | Extracted |
| 403 | `bootstrap-b2.dll` | 18,227,712 | `5281d7d5f6d6d70f2f912281dd9e05169683898a2735452e87c07b0e82fdf143` | Extracted |
| 404 | `reconstructed-bss.bin` | 3,793,632 | `91a018e36198ab386d087e491f22699d630a77e02665e3262e7349080f542e0f` | Extracted |
| 405 | `reconstructed-bss.mask.bin` | 3,793,632 | `be398e8d90596aa32a6e816ca17d79cc5b1eec891b8cf98bb14cfdd8bbd37666` | Extracted |
| 406 | `mbcinfo-template.bin` | 1,024 | `5961c808737fb64beb30cbe80838deb4c2806f4ab9cde4dd98ceafee921134b7` | Extracted |
| 502 | `garrys-mod.png` | 21,246 | `fe08f972935a461f5a1d8b103b185b0d685deda71572aaf084fad94ccd7610b1` | Extracted |

Output: `docs\phase2-extracted\`

---

## 2. Payload PE Reconstruction

Reconstructed PE written to: `docs\phase2-reconstructed\payload_reconstructed.exe`

| Field | Value |
|---|---|
| ImageBase | `0x1E5DCC00000` |
| SizeOfImage | `0x022C5000` |
| EntryPoint RVA | `0x1000` |
| BaseOfCode | `0x1000` |
| SizeOfHeaders | `0x200` |
| Sections | 1 (`.text`, VA=0x1000, VSZ=0x022C4000) |
| SHA-256 | `24458f291f30e85aed5935582772b8de9719fff501ffed354b65f4732db78ad9` |

**Limitation:** The raw resource 401 lacks a PE section table. Reconstruction wraps it as a single `.text` section. The original had 8 sections including `.vmp` (VMProtect), `.pdata`, `.tls`, etc. which are not reconstructed. This is sufficient for static analysis of code flow but not for full PE functionality.

---

## 3. Payload Static Analysis (IDA Pro)

Loaded as flat binary at base 0 in IDA Pro `idat.exe`. Auto-analysis identified functions but many are obfuscated (`.vmp` section = VMProtect).

### 3.1 Menu Tab Registration (function `sub_1F90`)

The payload registers the following menu tabs (in order):

| Tab | String | Context |
|---|---|---|
| legit | `"legit"` | Legit aimbot tab |
| rage | `"rage"` | Rage aimbot tab |
| players | `"players"` | Players tab |
| entities | `"entities"` | Entities tab |
| exploits | `"exploits"` | Exploits tab |
| misc | `"misc"` | Misc tab |
| lua | `"lua"` | Lua executor tab |
| logger | `"logger"` | Logger tab |
| playerlist | `"playerlist"` | Playerlist tab |

The logger tab has subtabs:
| Subtab | String |
|---|---|
| servers | `"servers"` |
| incoming | `"incoming"` |
| outgoing | `"outgoing"` |
| file | `"file"` |
| http | `"http"` |
| sql | `"sql"` |
| cvar | `"cvar"` |
| verbose | `"verbose"` |

Menu registration uses two helper functions:
- `sub_36790` — registers a tab/subtab with name and context
- `sub_368F0` — creates a tab group with multiple subtabs
- `sub_EBC0` — cleanup/finalize after registration

### 3.2 Config Keys Found in Payload

| Key String | Context |
|---|---|
| `chams_weapon_enable` | Chams weapon toggle |
| `chams_weapon_overlay` | Chams weapon overlay |
| `chams_weapon_material` | Chams weapon material |
| `chams_hands_overlay` | Chams hands overlay |
| `chams_hands_material` | Chams hands material |
| `chams_backtrack_enable` | Chams backtrack toggle |
| `chams_backtrack_overlay` | Chams backtrack overlay |
| `chams_backtrack_material` | Chams backtrack material |
| `chams_backtrack_material_color` | Chams backtrack material color |
| `chams_backtrack_overlay_color` | Chams backtrack overlay color |
| `chams_overlay` | Chams overlay |
| `chams_material` | Chams material |
| `esp_player_render_distance` | ESP player render distance |
| `esp_player_ignore` | ESP player ignore |

### 3.3 Other Notable Strings

| String | Context |
|---|---|
| `b_backtrack` | Config key (from loader) |
| `b_chams_enable` | Config key (from loader) |
| `lua_shared.dll` | Lua interface DLL |
| `LUASHARED003` | Lua interface version |
| `main_menu_revalidate` | Menu revalidation |
| `kirkware-injection-errors.log` | Error log |

### 3.4 Hook Function RVAs (from existing documentation)

These RVAs were documented in prior analysis (CODEBASE_MAP.md, RECOVERY_REPORT.md). They were NOT found as labeled functions in the IDA auto-analysis (likely due to VMProtect obfuscation):

| RVA | Function | Status in IDA |
|---|---|---|
| `0x340590` | In-game menu initialization | Referenced in data, not labeled as function |
| `0x2AF2E0` | ESP menu | Not found in IDA auto-analysis |
| `0x31E550` | VGUI PaintTraverse hook | Not found in IDA auto-analysis |
| `0x31CD70` | ESP per-frame draw | Not found in IDA auto-analysis |
| `0x2FC560` | CreateMove orchestrator | Not found in IDA auto-analysis |
| `0x2FDE50` | CreateMove hook | Not found in IDA auto-analysis |
| `0x1BD0C0` | Legit aim entry | Not found in IDA auto-analysis |
| `0xD100` | Legit aim processing | Not found in IDA auto-analysis |
| `0x2F7110` | Anti-aim entry | Not found in IDA auto-analysis |
| `0x1A4B0` | Chams rendering | Not found in IDA auto-analysis |
| `0xF340` | Config bool accessor | Not found in IDA auto-analysis |
| `0xF280` | Config int accessor | Not found in IDA auto-analysis |
| `0xF120` | Config float accessor | Not found in IDA auto-analysis |

**Reason:** VMProtect virtualization (`.vmp` section) prevents IDA from recognizing these as standard function entry points.

### 3.5 Files Generated

- `payload_reconstructed.exe.asm` — Full IDA text disassembly
- `payload_reconstructed.exe.i64` — IDA database
- `reconstruction-manifest.json` — Reconstruction metadata

---

## 4. Limitations

1. **VMProtect:** The `.vmp` section indicates VMProtect virtualization. Many payload functions cannot be decompiled by IDA/Ghidra without a VMProtect unpacker.
2. **No section table:** Raw resource 401 lacks original PE sections. Reconstructed as single `.text` section.
3. **No imports/exports:** The reconstructed PE has no import/export tables, so API calls cannot be resolved statically.
4. **No BSS overlay applied:** Resources 404/405 (BSS data + mask) were extracted but not applied to the reconstructed PE.

---

## 5. Next Steps (Phase 3)

Document GMod compatibility analysis based on existing evidence. No live load or injection should be attempted per safety rules.

Key compatibility facts from existing docs:
- Installed `client.dll` SHA-256: `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c`
- Old mouse target RVA `0x2751C0` — no expected prologue
- Found mouse prologue at RVA `0x275ED0` — `37 00 44 8b 05...`
- ClientModeGModNormal vtable RVA `0x63D228`, CreateMove=21 → `0x211C90`
- Panel009 vtable RVA `0x66D50`, PaintTraverse=41 → `0x1C9D0`
- CHLClient slot 20 is thunk, not CreateMove; entity-list vtable has no slot 10
- Last manual trial crashed GMod (0xC0000005 at payload RVA `0x49C842`)
