# Research corpus

Everything produced while reverse-engineering the Kirkware (SecretService) GMod
payload and rebuilding it 1:1. This tree records **what the original binary
does and how we proved it**; the rebuilt product and its proof machinery live
in [`../rebuild/`](../rebuild/), and the untouched originals live in
[`../original/`](../original/).

Read-only evidence. Nothing here is rewritten to make the rebuild look better.

**Full annotated map: [`INDEX.md`](INDEX.md).** Start with
[`reconstruction/HANDOFF.md`](reconstruction/HANDOFF.md) for current state.

---

## Top-level map

| Path | What it is | Why it is here |
|---|---|---|
| [`decompile/`](decompile/) | 79,000+ files: Ghidra, IDA, FLIRT, priority assembly, recovered C++, analysis tables, decode tests, and the frozen payload copy. | The core static evidence body. Start with [`decompile/README.md`](decompile/README.md). |
| [`reconstruction/`](reconstruction/) | Canonical phase-2 records: `HANDOFF.md`, `PROGRESS.md`, `FEATURE_MATRIX.md`, `PHASE1-PARITY.md`, contracts, live evidence, audits, reviews. | Where current truth and dispositions live. See [`reconstruction/README.md`](reconstruction/README.md). |
| [`docs/`](docs/) | Earlier research phases: loader guard, code audit, injection debugging, reliability trials, GUI revert, phase-2 extraction/reconstruction, capture environment. | Chronological records, not canonical. |
| [`Kirkware_Executable_Audit/`](Kirkware_Executable_Audit/) | Executable audit: 18 MB oracle DLL, priority assembly/callgraph, 7 seed pseudocode files, extracted resources, recovery report. | Intentionally top-level: `bootstrap-b1-oracle.dll` is referenced by path from dozens of scripts. |
| [`gui-recovery/`](gui-recovery/) | Two original GMod captures with no cheat GUI, kept as negative references for capture qualification. | Named capture bundle referenced by `AUTHORITY.md`. |
| [`tools/`](tools/) | Live probes, injectors, watchers, PE export helpers, and environment notes. | Operational research tooling, separate from `rebuild/tools/` (the rebuild's oracles). |
| [`kirkware-probe/`](kirkware-probe/) | `probe.cpp` from the live-observation lane. | Self-contained. |
| [`mcp-schemas/`](mcp-schemas/) | Captured `angr.json` schema for the analysis MCP endpoint. | Tool provenance. |
| [`history/`](history/) | Pre-cleanup organization/validation records and the 2026-10-30 reliability plan. | Historical provenance; old paths inside are untouched. See [`history/README.md`](history/README.md). |
| [`INDEX.md`](INDEX.md) | Annotated map of every folder and key file, with counts and placement notes. | Navigation. |

---

## `decompile/` at a glance

| Path | What it is |
|---|---|
| `ghidra-decompilation/` | 17,195 batch pseudocode files, metadata, failure ledger, alternative rule exports. |
| `ida-decompilation/` | 17,761 IDA pseudocode files with manifest. |
| `ida-decompilation-flirt/` | 6,023 FLIRT-matched IDA files (library/runtime identification). |
| `ida-decompilation-named/` | 17,790 named IDA files used by contracts and recovery notes. |
| `priority-assembly/`, `priority-data/` | 26 labeled disassemblies and 27 index/triage tables for the first reconstruction targets. |
| `seed-pseudocode/` | 7 seeded C-like starting points. |
| `recovered-cpp/`, `recovered-source/` | Clean C++ recovery modules, contracts, and per-body notes; headers for config/locale/settings/Lua. |
| `analysis/` | 1,627 CSV evidence tables: closure, triage, xrefs, symbol resolution, coverage. |
| `tests/` | 347 independent oracle, vector, and contract tests used to derive the rebuild suite. |
| `tools/` | Analysis/decompilation helpers: Ghidra export, FLIRT, closure builder, callgraph, boundary checks. |
| `docs/` | Static-analysis docs: `ONE_TO_ONE_PLAN.md`, `RECOVERY_STATUS.md`, `CREATEMOVE_SCHEDULER.md`, `RTTI_ARCHITECTURE.md`, `SYMBOLIC_EXECUTION.md`, `RE_TOOLBOX.md`, and status rules. |
| `ghidra-export/`, `ghidra-scripts/` | Early targeted export and the headless Ghidra scripts that produced the corpus. |
| `payload/` | Byte-identical copy of `../original/payload/` so standalone scripts resolve `decompile/payload/...`. Image base `0x1E5DCC00000`. Canonical copy: `../original/payload/`. |
| `payload-source/` | 17,859-file structural source view with `SOURCE_TREE_MANIFEST.json`; experimental, not the shipped rebuild. |
| `.index/FUNC_MAP.csv` | Function/address lookup. |

The 102.5 MB reconstructed listing at
`docs/phase2-reconstructed/payload_reconstructed.exe.asm` is stored in Git LFS.

---

## How the research maps to the rebuild

1. The originals are frozen in `../original/payload/` and hashed.
2. `decompile/` extracts every function, string, vtable, and data region
   statically, from independent decompilers.
3. `reconstruction/` records the 1:1 port and its evidence: every runtime body
   goes original-byte oracle → frozen vectors → C++ replay → pure kernel →
   live wiring.
4. `../rebuild/tools/` and `../rebuild/tests/` hold the executable oracles,
   replay suites, and mutation verifiers; `../rebuild/parity/` holds the
   dispositions.

Current parity ledger: **167 ported / 79 aliased / 0 missing** across 246
measured rows. Config surface: **451 keys** — 94 LIVE, 346 OFFLINE, 7 BLOCKED,
4 UNSUPPORTED. Corpus: **17,198 functions** catalogued.
