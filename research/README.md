# Research corpus

Everything produced while reverse-engineering the Kirkware (SecretService)
GMod payload and rebuilding it 1:1. Read-only evidence: this tree records what
the original binary does and how we proved it, not what the rebuild should do.
The rebuilt cheat and verification suite live in `../rebuild/`; the original
cheat itself lives in `../original/`.

## Index

| Path | Contents |
|------|----------|
| `decompile/` | Complete static decompilation corpus (see below). |
| `reconstruction/` | Phase-2 reconstruction truth: `HANDOFF.md`, `PROGRESS.md`, `FEATURE_MATRIX.md`, `PHASE1-PARITY.md`, `AUTHORITY.md`, `BASELINE.md`, `BIG_TEST.md`, `PLAN-remaining.md`, `symbol_table.json`, `TOOLCHAIN.md`, `agent-*.md`, plus `contracts/`, `evidence/`, `reviews/`. |
| `docs/` | Earlier research phases and session records: loader guard analysis, code audit, injection debugging, reliability trials, GUI revert, phase-2 extraction/reconstruction, capture environment, compatibility notes. |
| `gui-recovery/` | `reference-preflight/` GUI reference captures and preflight qualification evidence. |
| `Kirkware_Executable_Audit/` | Executable audit: oracle DLL, priority assembly/callgraph, seeded pseudocode, extracted resources, recovery report. |
| `tools/` | Live probes, injectors, marker tools, PE helpers, environment freeze notes. |
| `kirkware-probe/`, `mcp-schemas/` | Probe source and tool schema snapshots. |
| `README-before-organization.md`, `ORGANIZATION.md`, `organization-review.md`, `VALIDATION_STATUS.md` | Historical workspace organization and validation records (2026-10). |

## `decompile/`

| Path | Contents |
|------|----------|
| `decompile/payload/` | Frozen original payload image (`active-image-b1.bin`), bootstrap DLLs, extracted resources. Byte-identical copy of `../original/payload/` so standalone oracle scripts resolve `decompile/payload/...`. Image base `0x1E5DCC00000`. |
| `decompile/ida-decompilation-named/` | IDA pseudocode, one file per function, with recovered symbol names. |
| `decompile/ghidra-decompilation/` | Ghidra batch pseudocode (17k+ functions), alternative decompiler-rule exports, failure ledger. |
| `decompile/payload-source/` | Original symbol table (`SYMBOLS.csv`), source-level metadata, manifest. |
| `decompile/priority-assembly/`, `priority-data/` | Labeled disassembly for the priority functions (CreateMove, hooks, ESP, chams, aimbot) and their callgraph/index. |
| `decompile/recovered-cpp/`, `recovered-source/` | Partial C++ recovery passes. |
| `decompile/analysis/` | String classification, closure/function/string maps, cross references, config keys. |
| `decompile/tests/` | Original-byte replay oracles and frozen vectors per recovered body (config persistence, decoder recovery, gameplay, hook dispatch, utility recovery). |
| `decompile/tools/` | Analysis/decompilation helper scripts (Ghidra export, FLIRT, callgraph, boundary checks). |
| `decompile/docs/` | Static-analysis docs: `ONE_TO_ONE_PLAN.md`, `RECOVERY_STATUS.md`, `CREATEMOVE_SCHEDULER.md`, `RTTI_ARCHITECTURE.md`, `SYMBOLIC_EXECUTION.md`, `RE_TOOLBOX.md`, etc. |
| `decompile/.index/` | Derived lookup tables (`FUNC_MAP.csv`). |

## How the research maps to the rebuild

1. Original binaries are frozen in `../original/payload/`.
2. `decompile/` extracts and documents every function, string, vtable, and data
   region statically.
3. `reconstruction/` tracks the 1:1 port: every runtime body goes through
   original-byte oracle -> frozen vectors -> C++ replay test -> pure kernel ->
   live wiring. `PROGRESS.md` is the append-only session ledger; `HANDOFF.md`
   is the current restart point; `evidence/` holds per-phase proof captures and
   text records; `contracts/` holds module contracts; `FEATURE_MATRIX.md`
   tracks all 451 config keys.
4. `../rebuild/scripts/` and `../rebuild/tools/` contain the executable oracles,
   mutation verifiers, and gates that keep the port pinned to measured bytes.

Parity ledger at the time of writing: 167 ported / 79 aliased / 0 missing.
