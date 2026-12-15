# Kirkware / MeowMeow — executable verification and payload recovery

**Analysis:** 2026-10-26  
**Scope:** `kirkware-mouse-retarget-EXPERIMENTAL.exe` + `patched-build.7z` + earlier `decompile.7z`  
**Method:** static file analysis only. Neither the executable nor its embedded DLLs were executed.

## 1. Executable identity — verified

- SHA-256: `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df`
- File size: `65,408,512` bytes.
- Format: `PE32+`, `AMD64`, Windows graphical application.
- SHA-256 **exactly matches** the executable digest declared in the supplied `patched-build/README.md`.
- Entry-point RVA: `0x1000`. There are 8 PE sections, including `.text`, `.rdata`, `.data`, `.pdata`, `.kw_evt`, `.tls`, `.rsrc`, `.reloc`.
- Build PE timestamp is zero (1970-01-01), not reliable evidence of its compilation date.
- No Authenticode certificate table was found in the PE header. This is not a malware verdict.

## 2. Embedded data — extracted and hash checked

`RT_RCDATA` is Windows resource type `10`. All seven game-related resource files were extracted **byte-for-byte from the EXE**.

| Resource ID | Payload | Match to supplied `patched-build/source/assets`? |
|:--|:--|:--|
| 401 | `active-image-b1.bin`, 18,227,200 bytes | **Exact SHA-256 match** |
| 402 | `bootstrap-b1.dll`, 18,227,712 bytes | **Intentional one-byte difference** |
| 403 | `bootstrap-b2.dll`, 18,227,712 bytes | **Intentional one-byte difference** |
| 404 | `reconstructed-bss.bin`, 3,793,632 bytes | **Exact SHA-256 match** |
| 405 | `reconstructed-bss.mask.bin`, 3,793,632 bytes | **Exact SHA-256 match** |
| 406 | `mbcinfo-template.bin`, 1,024 bytes | **Exact SHA-256 match** |
| 502 | `garrys-mod.png`, 21,246 bytes | **Exact SHA-256 match** |

**Why resources 402 and 403 differ:** Both compiled resources differ from the loose source DLLs in exactly **one byte at offset `0xDE`** (`0x60 -> 0x00`). The supplied `BUILD.ps1` intentionally clears dynamic-base/ASLR flags in copies of the bootstrap DLLs before embedding them. Their SHA-256 digests match the expected fixed-base hashes in that script:

- Embedded 402: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`
- Embedded 403: `5281d7d5f6d6d70f2f912281dd9e05169683898a2735452e87c07b0e82fdf143`

This shows that the EXE embeds the same gameplay payload as the archives. It does **not** prove that the current GMod client build runs it correctly.

The full extraction manifest is `manifest.json`. Resource filenames follow `resource-<type>-<id>-<language>.bin`. Language `1033` is English (United States).

## 3. Separate loader and gameplay payload

- **Standalone loader and installer:** `patched-build/source/ui`, `patched-build/source/core`; the user supplied editable C++ sources for these components. The launcher GUI uses Direct3D9 and Dear ImGui.
- **In-game features and menu:** native payload byte image `active-image-b1.bin`, also present in 402/403 bootstrap images. The actual source of those original routines is **not** supplied as editable C++.
- **Supporting binary data:** BSS and mask resources 404/405; template 406.

The source folders **are not a 1:1 decompilation of the embedded native payload**. Recovered source elsewhere in the old archive contains approximate models; the archival report explicitly labels behavioral parity incomplete.

## 4. Existing Ghidra and disassembly coverage

| Unit | Verified count | Status |
|:--|--:|:--|
| Discovered functions | 15,648 | Catalogued in `functions.csv` |
| Function-level assembly files | 13,436 | Recovered as assembly, not C++ |
| Ghidra-decompiled pseudocode functions | 7 | Existing exports from old archive |
| Annotated high-priority RVA entries | 28 | Research annotations, not original symbols |
| Direct call relationships in priority-function assembly | 565 | Static observed `call` targets, not complete call graph |

**Limitations:** Missing assembly entries are not proof of nonexistent functions. The assembly export uses a linear sweep and includes potentially inaccurate boundaries. A direct-call scan cannot identify all indirect calls, dispatches, tail calls, or virtual methods. Ghidra pseudocode is an approximation to source, not original C++.

### Priority functions and areas

| RVA | Current interpretation | Basis |
|:--|:--|:--|
| `0x340590` | In-game menu initialization | Existing pseudocode and setting strings |
| `0x2AF2E0` | ESP menu | Existing pseudocode and setting strings |
| `0x2FC560` | CreateMove/tick feature coordinator | Prior code map and direct-call graph |
| `0x2FDE50` | CreateMove hook | Prior code map and assembly |
| `0xD100` | Legit aim processing | Prior code map, direct call from tick coordinator |
| `0x1BD0C0` | Rage aim processing | Prior code map, direct call from tick coordinator |
| `0x2F7110` | Anti-aim | Prior code map, direct call from tick coordinator |
| `0x31E550` | VGUI PaintTraverse | Prior code map and calls to ESP drawing |
| `0x31CD70` | ESP draw frame | Prior code map and call graph |
| `0x1A4B0` | Chams | Prior code map |
| `0x138B0` | Backtrack | Prior code map and call graph |
| `0xF340`, `0xF280`, `0xF120` | Config accessors (bool/int/float) | Existing Ghidra pseudocode |

See `functions-index.csv`, `priority-callgraph.csv`, `priority-rvas.json`, `priority-assembly/`, `seed-pseudocode/`.

## 5. Ghidra batch-export continuation

An *unexecuted, unvalidated* Ghidra headless script is supplied in `scripts/` to **attempt** C-like pseudocode recovery for all discovered functions. It handles priority RVAs first and records outcomes so the user can resume across batches. It does not create original source code.

On a Windows machine with Ghidra installed, from the extracted **audit-package** folder:

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File .\scripts\Run-GhidraRecovery.ps1 `
  -GhidraHome "C:\tools\ghidra_12.1.3_PUBLIC" -MaxNew 300 -TimeoutSeconds 15
```

The script reads `bootstrap-b1-oracle.dll` (an exact copy of EXE resource 402), imports it into its own Ghidra project, attempts pseudocode export, and writes `ghidra-work/export/functions/*.c` with a `ledger.csv`. Re-running the script skips previously attempted functions, including failures. To retry failed functions, a new export directory or manual ledger adjustment would be needed. It requires installed Ghidra; no Ghidra runtime was present in this environment to test its output.

The extracted `manifest.json` and all resources can also be reproduced with `scripts/pe_resource_audit.py`:

```powershell
python .\scripts\pe_resource_audit.py .\kirkware-mouse-retarget-EXPERIMENTAL.exe .\extracted-resources
```

## 6. What has **not** been proven

- Full 1:1 source recovery of native compiled C++: **not achieved**, and exact comments/variable names cannot reliably be recovered from optimized binaries.
- Gameplay function parity and menu screenshot parity: **not live-tested**.
- The claim that the mouse retarget works against the *current installed* Garry's Mod `client.dll`: **not independently validated**. Source tests pin an expected RVA/prologue but the matching installed game client binary was not supplied.
- This is **not** an assertion that the EXE is harmless or safe to run.

## 7. Produced artifacts

- `manifest.json` — machine-readable PE sections, imports, resources, SHA-256s.
- `resource-*.bin` — exact embedded resource bytes.
- `bootstrap-b1-oracle.dll` — same bytes as resource 402, recognized by Ghidra as PE DLL.
- `functions-index.csv` — all 15,648 catalogued routines with current recovery status.
- `priority-callgraph.csv` — 565 direct-call observations among priority routines.
- `priority-rvas.json` — annotations and selected string references.
- `priority-assembly/` — 28 selected low-level assembly listings.
- `seed-pseudocode/` — the seven existing Ghidra pseudocode outputs.
- `scripts/` — offline PE extraction and resumable Ghidra exporter.

This is a **verified binary recovery and reverse-engineering evidence package**, not a complete source-code rebuild.
