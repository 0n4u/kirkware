# Kirkware — Reverse Engineering Research Notes

**Phase:** Phase 0 — Research & Toolchain Setup  
**Target:** Kirkware / MeowMeow / SecretService Garry's Mod cheat GUI  
**Status:** Complete (documentation only; no binary analysis performed yet)

---

## 1. PE32+ Format (Windows x64 Executable)

### 1.1 Structure overview
A PE32+ file consists of:
- **DOS Header** (`IMAGE_DOS_HEADER`, 64 bytes): `e_magic` = `0x5A4D` ("MZ"), `e_lfanew` = offset to PE header.
- **DOS Stub**: small program that runs if PE is executed in DOS.
- **PE Header** (`IMAGE_NT_HEADERS64`): Signature `0x00004550` ("PE\0\0"), File Header, Optional Header.
- **Section Table**: array of `IMAGE_SECTION_HEADER` (40 bytes each) describing sections.
- **Sections**: `.text` (code), `.rdata` (read-only data), `.data` (initialized data), `.rsrc` (resources), `.reloc` (base relocations), `.pdata` (exception handling), `.tls` (thread-local storage), `.kw_evt` (custom Kirkware section).

### 1.2 Key Optional Header fields (x64)
| Field | Offset | Meaning |
|---|---|---|
| `Magic` | 0 | `0x20B` for PE32+ |
| `AddressOfEntryPoint` | 16 | RVA of entry point |
| `ImageBase` | 24 | Preferred load address (`0x1E5DCC00000` for bootstrap-b1) |
| `SectionAlignment` | 36 | In-memory section alignment |
| `FileAlignment` | 40 | On-disk section alignment |
| `SizeOfImage` | 56 | Total virtual size including headers |
| `NumberOfRvaAndSizes` | 112 | Number of data directory entries |
| `DataDirectory` | 120 | Array of import/export/resource/etc. directories |

### 1.3 Data Directories relevant to RE
| Index | Directory | Use |
|---|---|---|
| 1 | Import | DLLs and functions the binary imports |
| 2 | Export | Functions the binary exports |
| 5 | Bound Import | Timestamp-bound import addresses |
| 7 | Resource | RT_RCDATA, RT_ICON, etc. — where payload resources live |
| 8 | Exception | `.pdata` unwind info |
| 9 | Security | Certificate table (Authenticode) |
| 10 | Base Relocation | `.reloc` — ASLR fixups |
| 11 | Debug | Debug info |
| 13 | Architecture | Architecture-specific data |
| 14 | GlobalPtr | Global pointer |
| 15 | TLS | `.tls` thread-local storage |
| 16 | Load Config | SEH guard, CF guard, etc. |

### 1.4 Kirkware-specific PE facts (from RECOVERY_REPORT.md)
- Entry-point RVA: `0x1000`
- 8 PE sections: `.text`, `.rdata`, `.data`, `.pdata`, `.kw_evt`, `.tls`, `.rsrc`, `.reloc`
- Build PE timestamp: zero (1970-01-01)
- No Authenticode certificate table
- `RT_RCDATA` (type 10) resources: 401–406, 502

---

## 2. x86-64 Windows Calling Convention

### 2.1 Register usage
| Register | Role | Volatile? |
|---|---|---|
| RAX | Return value, scratch | Yes |
| RCX | 1st integer/pointer arg | Yes |
| RDX | 2nd arg | Yes |
| R8 | 3rd arg | Yes |
| R9 | 4th arg | Yes |
| R10 | Scratch | Yes |
| R11 | Scratch | Yes |
| RSP | Stack pointer | No |
| RBP | Frame pointer | No |
| RDI | Scratch | No |
| RSI | Scratch | No |
| RBX | Callee-saved | No |
| R12–R15 | Callee-saved | No |
| XMM0–XMM3 | 1st–4th float args | Yes |
| XMM4–XMM15 | Scratch / callee-saved | Mixed |

### 2.2 Stack layout
- 32 bytes of "shadow space" reserved by caller before `call` (for callee to spill RCX/RDX/R8/R9)
- Stack must be 16-byte aligned before `call`
- Return address pushed by `call`

### 2.3 Nonvolatile register preservation
Callee must preserve RBX, RBP, RDI, RSI, R12–R15. This is relevant to the VEH handler bug in Kirkware (RBX not preserved).

---

## 3. MSVC VTable Layout (C++)

### 3.1 VTable structure
```
VTable[0] = RTTI Complete Object Locator (or offset-to-top)
VTable[1] = first virtual method
VTable[2] = second virtual method
...
```

### 3.2 `this` pointer
Passed as RCX (first arg) in member function calls. Virtual call: `call qword ptr [RCX + vtable_index * 8]`.

### 3.3 Kirkware-relevant vtable slots (from CODEBASE_MAP.md)
| Interface | VTable RVA | Slot | Method | Detour RVA |
|---|---|---|---|---|
| CHLClient | `0x7EA810` | 21 | CreateMove | `0x2F3EC0` |
| IClientMode | `0x7EA878` | 21 | CreateMove | `0x2FDE50` |
| IClientMode | `0x7EA878` | 23 | OverrideView | `0x349AA0` |
| IVModelRender | `0x7EA830` | 20 | DrawModelExecute | `0x31FC20` |
| VGUI_Panel009 | `0x7EA858` | 41 | PaintTraverse | `0x31E550` |
| CHLClient | `0x7EA810` | 35 | FrameStageNotify | `0x31F8C0` |
| LuaShared | `0x7EA8C0` | 4 | Lua interface | `0x31E4B0` |
| LuaShared | `0x7EA8C0` | 5 | Lua close/reset | `0x31E460` |

---

## 4. Source Engine Interface Discovery (GMod)

### 4.1 Interface creation pattern
Source engine interfaces are typically created via factory functions exported from DLLs:
- `CreateInterface` or `CreateInterfaceFactory`
- Version strings like `"VEngineClient015"`, `"VGUI_Panel009001"`, `"CHLClient008"`

### 4.2 Key interfaces for Kirkware
| Interface | DLL | Purpose |
|---|---|---|
| CHLClient | client.dll | Client-mode hooks, CreateMove |
| IClientMode | client.dll | ClientMode CreateMove |
| VEngineClient | engine.dll | Engine interfaces, view angles |
| CEntityList | client.dll | Entity enumeration |
| IVModelRender | client.dll | Model rendering (chams) |
| IVEngineTrace | engine.dll | TraceRay |
| IPanel | vgui2.dll | Panel iteration |
| ISurface | vgui2.dll | Drawing primitives |
| ICvar | engine.dll | ConVar access |
| LuaShared | lua_shared.dll | Lua interface |

### 4.3 VGUI PaintTraverse (Panel009 vtable slot 41)
Hooked by Kirkware at RVA `0x31E550`. Called every frame for each VGUI panel. The full-width panel handle identifies the main game panel where ESP/rendering occurs.

---

## 5. Dear ImGui Custom Widget Patterns (Kirkware)

### 5.1 Custom checkbox
From `0020a810.c`:
- `##` label hiding (hidden identity suffix not displayed)
- 13px square at DPI scale
- 6px gap between square and text
- Direct bool toggle
- Frame + scheme fill colors

### 5.2 Custom slider
From `00211570.c`:
- Row height: `label_height + 15`
- Track starts at `cursor_y + label_height + 7`
- Track width: 8px
- Pointer update normalized local float

### 5.3 Custom combo
From `0020d0f0.c`:
- Row height: `label_height + 30`
- Frame begins at `label_height + 6`
- Stock popup/selection backend
- Local preview, multiselect simplified

### 5.4 Custom group
From `00293ed0.c`:
- Separate framed child/header
- Collapsed target height: 20
- Height easing: `dt * 20`

### 5.5 Geometry expressions (from widget_layout.json)
| Widget | Expression |
|---|---|
| Checkbox square | `DPI * 13` |
| Checkbox label gap | `DPI * 6` |
| Checkbox item-size reservation | `DPI * 13` |
| Keybind drawing width | `DPI * 74` |
| Keybind drawing height | `DPI * 16` |
| Keybind item-size reservation | `DPI * 13` |
| Slider item-size height | `measured_label_height + DPI * 15` |
| Slider track start | `cursor_y + measured_label_height + DPI * 7` |
| Labeled color wrapper | `DPI * 13` |

---

## 6. Anti-Analysis & Protection Considerations

### 6.1 VMProtect / `.vmp` section
The payload contains a `.vmp` section, suggesting VMProtect virtualization. This affects:
- Static analysis: code inside VM macros cannot be disassembled conventionally
- IDA Pro: requires VMProtect plugin or manual devirtualization
- Ghidra: limited decompilation of virtualized regions

### 6.2 Manual mapping
Kirkware uses manual mapping (not LoadLibrary) for payload injection. This means:
- Module list enumeration will not show the payload
- `GetModuleHandle` on the payload name returns NULL
- Memory scanners must scan raw memory ranges

### 6.3 VEH (Vectored Exception Handling)
Kirkware installs a first-priority VEH handler. Defects identified:
- No faulting-thread filter (captures exceptions from any thread)
- Nonvolatile RBX not preserved (Win64 ABI violation)
- Rewrites first exception's saved RIP/stack

### 6.4 Integrity checks (research only)
- Module enumeration cannot exclude manually mapped code
- Page checksums on `client.dll`/`engine.dll` may detect hooks
- VAC module signature scanning

---

## 7. Reverse Engineering Methodology

### 7.1 Static analysis workflow
1. Load binary in IDA Pro / Ghidra
2. Run auto-analysis
3. Identify entry point and main function
4. Extract strings and cross-reference them
5. Identify API imports and their usage
6. Reconstruct vtables and virtual method calls
7. Map RVAs to function names (temporary labels)
8. Produce pseudocode/decompilation

### 7.2 Dynamic analysis workflow (research only)
1. Attach debugger (x64dbg) to target process
2. Set breakpoints on API calls of interest
3. Trace execution through hook installation
4. Dump memory of manually mapped modules
5. Capture register/memory state at key points

### 7.3 GUI capture methodology
1. Match resolution, DPI, window size to original
2. Capture all tabs and UI states
3. Record animations via video (OBS)
4. Pixel-compare original vs recovered using `compare_captures.py`
5. No automatic scaling or alignment — explicit crops/masks only

---

## 8. Tool Inventory Reference

See `TOOL-INVENTORY.md` for installed tools, versions, and paths.

---

## 9. Safety Constraints (from project docs)

| Rule | Source |
|---|---|
| No auto-click Load — user must explicitly authorize each load | LIVE-PARITY-ACCEPTANCE.md |
| Hash-verified backups before each load | VALIDATION_STATUS.md |
| Private/local session only — no public servers | LIVE-PARITY-ACCEPTANCE.md |
| No gameplay/cleanup/network/Lua during GUI traversal | LIVE-PARITY-ACCEPTANCE.md |
| Do not run VEH owner-filter / VEH classify EXEs (OFFLINE-UNPROVEN) | VALIDATION_STATUS.md |
| Do not remote-LoadLibrary an EXE | LIVE-PARITY-ACCEPTANCE.md |
| No destructive `clean_traces` backup linked | CODEBASE_MAP.md |
| Record unavailable surfaces, don't synthesize | LIVE-PARITY-ACCEPTANCE.md |
