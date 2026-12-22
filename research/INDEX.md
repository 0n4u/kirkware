# Research index

Annotated map of every research area in this repository. Use this when you need
to know what a folder contains, why it exists, and which document is
authoritative. The narrative overview is [`README.md`](README.md); the current
state is [`reconstruction/HANDOFF.md`](reconstruction/HANDOFF.md).

The research tree is read-only evidence. Nothing in `rebuild/` is allowed to
rewrite it, and no claim in it is upgraded without a measured artifact.

---

## Read in this order

| Order | File | Why |
|---:|---|---|
| 1 | [`reconstruction/HANDOFF.md`](reconstruction/HANDOFF.md) | Current state, exact gate results, open work, restart point. |
| 2 | [`reconstruction/AUTHORITY.md`](reconstruction/AUTHORITY.md) | Which source of truth wins when evidence disagrees. |
| 3 | [`reconstruction/PROGRESS.md`](reconstruction/PROGRESS.md) | Append-only session history, newest last. |
| 4 | [`decompile/README.md`](decompile/README.md) | How the 17,198-function decompilation corpus is organized. |
| 5 | [`reconstruction/FEATURE_MATRIX.md`](reconstruction/FEATURE_MATRIX.md) | All 451 config keys and their live/offline/blocked disposition. |
| 6 | [`reconstruction/PHASE1-PARITY.md`](reconstruction/PHASE1-PARITY.md) | GUI parity method, captures, and measured result. |

---

## Top-level map

| Path | Files | What it is | Placement note |
|---|---:|---|---|
| [`decompile/`](decompile/) | 79,000+ | The static recovery corpus: Ghidra, IDA, FLIRT, recovered C++, assembly, analysis tables, decode tests, and the frozen payload copy used by oracle scripts. | The main evidence body. Start with its README. |
| [`docs/`](docs/) | 260 | Earlier research phases and session records: loader guard analysis, code audit, injection debugging, reliability trials, GUI revert, phase-2 extraction/reconstruction, and capture environment. | Chronological, not canonical. Use `HANDOFF.md` for current truth. |
| [`reconstruction/`](reconstruction/) | 89 | Phase-2 reconstruction truth: handoff, progress, feature matrix, parity method, contracts, live evidence, audits, and review notes. | Canonical reconstruction records. |
| [`Kirkware_Executable_Audit/`](Kirkware_Executable_Audit/) | 59 | Executable audit: oracle DLL, priority assembly/callgraph, seeded pseudocode, extracted resources, recovery report. | Intentionally top-level: `bootstrap-b1-oracle.dll` is a shared read-only oracle referenced by path from dozens of scripts. |
| [`gui-recovery/`](gui-recovery/) | 2 | Two original GMod captures that contain no cheat GUI, kept as negative references for capture qualification. | Named capture bundle; see `AUTHORITY.md` for hashes. |
| [`tools/`](tools/) | 31 | Live probes, injectors, watchers, PE export helpers, and the analysis/instrumentation environment notes. | Operational research tooling, not the rebuild's verification suite. |
| [`kirkware-probe/`](kirkware-probe/) | 1 | `probe.cpp`, the probe source retained from the live-observation lane. | Small, self-contained. |
| [`mcp-schemas/`](mcp-schemas/) | 1 | Captured `angr.json` schema for the analysis MCP endpoint. | Tool provenance, not reconstruction evidence. |
| [`history/`](history/) | 6 | Workspace-organization and validation records from 2026-10, plus the 2026-10-30 loader-reliability plan. | Historical; paths inside predate the three-folder layout. |
| [`README.md`](README.md) | 1 | Narrative overview and reading order. | Entry point. |
| [`INDEX.md`](INDEX.md) | 1 | This annotated map. | Navigation. |

---

## `decompile/` — the static corpus

| Path | Contents | Notes |
|---|---|---|
| [`ghidra-decompilation/`](decompile/ghidra-decompilation/) | 17,195 batch pseudocode files, one targeted retry, two alternative decompiler-rule exports, `functions.csv`, and the failure ledger. | The primary whole-image export. Pseudocode is evidence, not original source. |
| [`ida-decompilation/`](decompile/ida-decompilation/) | 17,761 IDA pseudocode files plus `manifest.csv`. | Independent decompiler cross-check. |
| [`ida-decompilation-flirt/`](decompile/ida-decompilation-flirt/) | 6,023 FLIRT-matched IDA files. | Names library/runtime functions; not application logic. |
| [`ida-decompilation-named/`](decompile/ida-decompilation-named/) | 17,790 named IDA files. | The named view used by most contracts and recovery notes. |
| [`ghidra-export/`](decompile/ghidra-export/) | Early targeted Ghidra export: `decompilation.csv`, `functions.csv`, selected `.c` files. | Superseded by the full batch, kept for provenance. |
| [`ghidra-scripts/`](decompile/ghidra-scripts/) | 20 headless Ghidra scripts for export, symbol application, strings, and failed-function linear assembly. | Re-runnable with the pinned project. |
| [`priority-assembly/`](decompile/priority-assembly/) | 26 hand-picked disassemblies with labels. | The first bodies selected for reconstruction. |
| [`priority-data/`](decompile/priority-data/) | 27 index/triage tables: priority RVAs, callgraph, boundary escapes, closure classification. | The measured map behind the priority queue. |
| [`seed-pseudocode/`](decompile/seed-pseudocode/) | 7 seed functions in C-like form. | Starting points, not promoted source. |
| [`recovered-cpp/`](decompile/recovered-cpp/) | 202 files: clean C++ recovery modules, contracts, per-body notes, and `README.md` (including `menu/recovered_menu_integration.md`). | Source-promotion staging area; mirrors many `rebuild/source/payload` modules. |
| [`recovered-source/`](decompile/recovered-source/) | 22 recovered headers/sources for config, locale, settings, and Lua surfaces. | Header-level contracts extracted from measured code. |
| [`analysis/`](decompile/analysis/) | 1,627 CSV evidence tables: closure, triage, xrefs, symbol resolution, and coverage. | Queryable evidence, not prose. |
| [`tests/`](decompile/tests/) | 347 C++/Python oracle, vector, and contract tests. | Independent of the rebuild's replay suite; used to derive it. |
| [`tools/`](decompile/tools/) | 53 scripts for closure building, FLIRT, symbol application, and evidence generation. | Research tooling. |
| [`payload/`](decompile/payload/) | 8 frozen binaries, byte-identical to `../original/payload/`. | Exists so standalone oracle scripts resolve `decompile/payload/...` without junctions. Canonical copy remains in `original/payload/`. |
| [`payload-source/`](decompile/payload-source/) | 17,859-file source reconstruction tree and `SOURCE_TREE_MANIFEST.json`. | Experimental/structural source view; not the shipped rebuild. |
| [`.index/FUNC_MAP.csv`](decompile/.index/FUNC_MAP.csv) | Address/function index. | Fast lookup for RVAs. |

The LFS object
[`docs/phase2-reconstructed/payload_reconstructed.exe.asm`](docs/phase2-reconstructed/payload_reconstructed.exe.asm)
is the 102.5 MB reconstructed listing. It is evidence only and is not compiled.

---

## `docs/` — phase and session records

| Path | Contents | Notes |
|---|---|---|
| [`client-guard-analysis-20261029/`](docs/client-guard-analysis-20261029/) | Loader client-command guard findings and matcher verifier. | Narrow pre-reliability analysis. |
| [`code-audit-20261029/`](docs/code-audit-20261029/) | 73-file audit with before/after source snapshots and `AUDIT.md`. | Historical loader/UI audit. |
| [`gui-revert-20261030-071616/`](docs/gui-revert-20261030-071616/) | GUI revert artifacts, pre-revert hashes, and a 62 MB audit-safety executable. | Preserves the state before the menu rollback. |
| [`injection-debug-20261029/`](docs/injection-debug-20261029/) | 81 files of injection logs, artifact identities, and finalization scripts. | Debugging record, not a test suite. |
| [`phase2-extracted/`](docs/phase2-extracted/) | 8 extracted PE resources used during phase-2 recovery. | Large binary evidence. |
| [`phase2-reconstructed/`](docs/phase2-reconstructed/) | The reconstructed payload listing (LFS). | Full-image assembly view. |
| [`reliability-20261030/`](docs/reliability-20261030/) | 67 files: baseline trials, 120-second stability run, captures, and verification JSON. | The source of the only GUI appearance reference. |

These folders are chronological. Where a historical path says `ORIGINAL/`,
`REBUILD/`, `WORK/`, or `research/`, treat it as a snapshot of the old tree.
The current path rules are in `../README.md`.

---

## `reconstruction/` — canonical phase-2 records

| Path | Contents |
|---|---|
| [`HANDOFF.md`](reconstruction/HANDOFF.md) | Current state, gate results, loader identity, open work, restart instructions. |
| [`PROGRESS.md`](reconstruction/PROGRESS.md) | Append-only session ledger. |
| [`FEATURE_MATRIX.md`](reconstruction/FEATURE_MATRIX.md) | 451 config keys: 94 LIVE, 346 OFFLINE, 7 BLOCKED, 4 UNSUPPORTED. |
| [`PHASE1-PARITY.md`](reconstruction/PHASE1-PARITY.md) | GUI parity method and measured result. |
| [`AUTHORITY.md`](reconstruction/AUTHORITY.md) | Evidence hierarchy and precedence rules. |
| [`BASELINE.md`](reconstruction/BASELINE.md) | Historical baseline snapshot (2026-10-30). |
| [`BIG_TEST.md`](reconstruction/BIG_TEST.md) | Single-session live test checklist. |
| [`PLAN-remaining.md`](reconstruction/PLAN-remaining.md) | Remaining work and execution order. |
| [`TOOLCHAIN.md`](reconstruction/TOOLCHAIN.md) | Pinned compilers, Python, and analysis tools. |
| [`perf_frame_audit.md`](reconstruction/perf_frame_audit.md) | Per-frame performance findings and applied fixes. |
| [`agent-config-profiles.md`](reconstruction/agent-config-profiles.md) | M20 config profiles, share strings, and repair API. Despite the name, this is config work, not agent configuration. |
| [`agent-registry.md`](reconstruction/agent-registry.md) | F12 interface/offset registry: vtable slots, offsets, validation state, and evidence paths. |
| [`symbol_table.json`](reconstruction/symbol_table.json) | Machine-readable symbol table. |
| [`contracts/`](reconstruction/contracts/) | 25 shipped-API and measured contracts. `README.md` explains the two families and the precedence rule. |
| [`evidence/`](reconstruction/evidence/) | 47 items: per-phase live-proof text files and screenshots, `gui-crops/` zoomed watermark evidence, `promotion-manifest.json` (the historical 117-file research-to-source promotion record moved out of `rebuild/parity/`), and `README.md` indexing all of it. |
| [`audits/`](reconstruction/audits/) | Two historical GUI parity audits moved out of `rebuild/docs/`. |
| [`reviews/`](reconstruction/reviews/) | Independent review notes, including `pixel-spec-01.md`. |

---

## `history/` — pre-cleanup records

| File | What it records |
|---|---|
| [`ORGANIZATION.md`](history/ORGANIZATION.md) | The 2026-10-30 workspace reorganization from many top-level folders to a source tree plus `research/`. |
| [`organization-review.md`](history/organization-review.md) | Review notes for that move. |
| [`README-before-organization.md`](history/README-before-organization.md) | The old source README, preserved verbatim. |
| [`VALIDATION_STATUS.md`](history/VALIDATION_STATUS.md) | Loader validation and live-trial status from 2026-10-27/29. |
| [`plans/2026-10-30-loader-reliability.md`](history/plans/2026-10-30-loader-reliability.md) | Reliability plan that preceded the current gate. |

Historical records are kept for provenance. They are not rewritten to the
current layout; use the root README for current paths.

---

## Executable audit and live tooling

[`Kirkware_Executable_Audit/`](Kirkware_Executable_Audit/) is a self-contained
audit lane:

- `bootstrap-b1-oracle.dll` — 18,227,712-byte read-only oracle, SHA-256
  `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
- `priority-assembly/` — 26 labeled disassemblies.
- `priority-callgraph.csv`, `priority-rvas.json`, `functions-index.csv` — the
  priority map.
- `seed-pseudocode/` — 7 seeded C-like bodies.
- `resource-*-1033.bin` — extracted PE resources.
- `scripts/` — Ghidra batch export, PE resource audit, and index builder.
- `RECOVERY_REPORT.md` — what the audit established and what it did not.

[`tools/`](tools/) contains the live-observation lane: read-only game probes,
injectors, a marker probe, a local DLL host, PE export helpers, and notes on
the analysis/instrumentation environments. These tools are intentionally
separate from `rebuild/tools/`, which holds the rebuild's original-byte
oracles and mutation verifiers.

---

## What is deliberately not here

- Rebuilt source, build scripts, replay tests, parity ledgers, and the gate
  live in [`../rebuild/`](../rebuild/).
- The canonical frozen payload and original loader sources live in
  [`../original/`](../original/).
- Generated build output is not committed. The two exceptions are the LFS
  reconstructed listing and `rebuild/build/parity-evidence/freetype/`.
