# Kirkware — Tool Inventory

**Phase:** Phase 0 — Toolchain Setup  
**Target:** Kirkware GUI recovery  
**Status:** Complete

---

## 1. Reverse Engineering Tools (Installed)

| Tool | Version | Path | Purpose |
|---|---|---|---|
| IDA Pro 9.3 (text/idat only) | 9.3 | `<IDA install>\idat.exe` | Disassembly, text-mode analysis |
| Ghidra | 12.1.4 PUBLIC | `C:\Ghidra\ghidra_12.1.4_PUBLIC\` | Decompilation, headless batch export |
| Java (JDK) | 21.0.12.1 (Temurin) | `C:\Program Files\Eclipse Adoptium\jdk-21\` | Required by Ghidra |
| LLVM-mingw (clang++) | — | `C:\tools\llvm-mingw\bin\clang++.exe` | C++ compilation for menu-port build |

**Not installed (to research/install):** x64dbg, Process Hacker 2, Cheat Engine, PE-bear, Detect It Easy, HxD/ImHex, OBS Studio, ShareX, VirtualBox/VMware.

---

## 2. Python Packages (Installed)

| Package | Version | Purpose |
|---|---|---|
| pefile | 2024.8.26 | PE header parsing, resource extraction |
| capstone | 5.0.9 | x86-64 disassembly |
| keystone | 30.0.0 | x86-64 assembly |
| unicorn | 2.1.2 | CPU emulation |
| lief | 1.0.0 | Binary manipulation, PE reconstruction |
| frida | 17.24.3 | Dynamic instrumentation |
| frida-tools | 14.11.0 | Frida CLI tooling |
| pillow | 13.0.0 | Image loading, comparison, saving |
| psutil | 7.2.2 | Process enumeration, module inspection |

**Already present:** pytest, WebOb, Flask, cryptography, etc. (from system).

---

## 3. Existing Project Scripts

| Script | Path | Purpose |
|---|---|---|
| `collect_baseline.py` | `gui-recovery/reference-preflight/collect_baseline.py` | Read-only game/build inventory, window baseline capture, cfg backup |
| `compare_captures.py` | `gui-recovery/reference-preflight/compare_captures.py` | Exact RGB image comparison with explicit crops/masks |
| `extract_menu_metadata.py` | `gui-recovery/menu-metadata/extract_menu_metadata.py` | Menu metadata extraction from payload |
| `pe_resource_audit.py` | `Kirkware_Executable_Audit/scripts/pe_resource_audit.py` | PE resource extraction |
| `Run-GhidraRecovery.ps1` | `Kirkware_Executable_Audit/scripts/Run-GhidraRecovery.ps1` | Ghidra headless batch pseudocode export |

---

## 4. Build Artifacts (Existing)

| Artifact | Path | SHA-256 | Status |
|---|---|---|---|
| Original loader EXE | `new\build\kirkware-mouse-retarget-EXPERIMENTAL.exe` | `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df` | Preserved, never successfully loaded in GMod |
| RVA-corrected candidate | `new\build\kirkware-mouse-retarget-RVA275ED0-CANDIDATE.exe` | `3ba6730f37e2ed6f6c82a984288f9eb3ad2b29042ad90aa748a2ad28876f2d3b` | Not run in GMod |
| VEH owner-filter EXE | `new\build\kirkware-veh-owner-filter-OFFLINE-UNPROVEN.exe` | `d9e43fb41a77df6b202a5422620abf8076e0c7826f4c4b0c084f1010983753a6` | DO NOT RUN |
| VEH classify EXE | `new\build\kirkware-veh-classify-OFFLINE-UNPROVEN.exe` | `6202c52b47c2528c76c3a4face9aef86ceb6480530295aead5c30df6556c74ef` | DO NOT RUN |
| Menu-port render-only | `new\gui-recovery\menu-port\build\kirkware-menu-RENDER-ONLY.exe` | — | Runs locally, no GMod, no pixel parity |
| Gameplay payload | `new\decompile\payload\active-image-b1.bin` | `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac` | Mapped, not rebuilt |

---

## 5. GMod Installation (Known)

| Item | Value |
|---|---|
| client.dll SHA-256 | `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c` |
| Mouse prologue RVA (installed client.dll) | `0x275ED0` (expected prologue `37 00 44 8b 05...`) |
| Old mouse RVA (no prologue) | `0x2751C0` |
| ClientModeGModNormal vtable RVA | `0x63D228`, CreateMove=21 → `0x211C90` |
| Panel009 vtable RVA | `0x66D50`, PaintTraverse=41 → `0x1C9D0` |
| CHLClient slot 20 | Thunk, not CreateMove |
| Entity-list vtable | No slot 10 |

---

## 6. Next Steps

1. Install x64dbg, Process Hacker 2, Cheat Engine, PE-bear, DIE, HxD/ImHex
2. Install OBS Studio, ShareX for capture
3. Set up Windows VM for isolated capture environment
4. Begin Phase 1: IDA Pro static analysis of original loader EXE using `idat.exe`
