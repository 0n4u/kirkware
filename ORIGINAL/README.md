# Original research corpus

Static evidence for the Kirkware (SecretService) GMod payload. This tree is
read-only: it records what the original binary does, not what the
reconstruction should do.

## Contents

| Path | Contents |
|------|----------|
| `decompile/payload/` | Frozen original payload image (`active-image-b1.bin`), bootstrap DLLs, extracted resources. Image base `0x1E5DCC00000`. |
| `decompile/ida-decompilation-named/` | IDA pseudocode, one file per function, with recovered symbol names. |
| `decompile/ghidra-decompilation/` | Ghidra batch pseudocode (17k+ functions), alternative decompiler-rule exports, failure ledger. |
| `decompile/payload-source/` | Original symbol table (`SYMBOLS.csv`) and source-level metadata. |
| `decompile/priority-assembly/` | Labeled disassembly for the priority functions (CreateMove, hooks, ESP, chams, aimbot). |
| `decompile/recovered-cpp/`, `decompile/recovered-source/` | Partial C++ recovery from earlier passes. |
| `decompile/analysis/` | String classification, function/string maps, cross references. |
| `docs/` | Analysis write-ups: client guard, code audit, injection debug, reliability, phase-2 extraction/reconstruction, GUI revert. |
| `gui-recovery/` | The two appearance-reference captures the gui_parity contract resolves by path. |
| `SSORIG/` | Original SecretService source/build reference. |
| `Kirkware_Executable_Audit/` | Executable audit: section map, function index, priority RVAs, recovery report. |
| `kirkware-superior/` | Alternate loader/source variant kept for comparison. |
| `kirkware-probe/` | Probe tooling and outputs. |
| `tools/` | Analysis scripts (disassembly, matching, symbolization). |
| `mcp-schemas/` | Schema snapshots for the analysis MCP tooling. |

## Verification anchors

- Frozen image: `decompile/payload/active-image-b1.bin`
  (SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`).
- The Ghidra export was checked against the frozen image at the same RVAs;
  code-address correspondence is established, not byte equality of data
  sections.
- Pseudocode is decompiler output, not original editable C++. The
  reconstruction treats measured bodies as authoritative and uses the shipped
  docs only for names and string shapes.

## Packaging notes

- Decompiler project databases (`*.rep`), tool virtualenvs, caches and
  machine-specific logs were removed before packaging. The readable exports,
  symbol tables, assembly listings and frozen binaries are all retained.
- Absolute paths that pointed at a specific Windows profile were rewritten to
  `%USERPROFILE%` / `%TEMP%` or tree-relative paths. `C:\Users\User` strings
  inside dumped binary data are artifacts of the original payload and were
  left untouched.
- Historical documents refer to this tree as `research/`; the folder is named
  `ORIGINAL/` in this handout.
