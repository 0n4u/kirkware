# Reconstruction records

Canonical phase-2 records. Read `HANDOFF.md` first; everything else is
supporting detail or history.

## Root files

| File | What it is |
|---|---|
| `HANDOFF.md` | Current state, exact gate results, loader identity, open work, restart instructions. |
| `PROGRESS.md` | Append-only session ledger. |
| `FEATURE_MATRIX.md` | Generated 451-key matrix: 94 LIVE, 346 OFFLINE, 7 BLOCKED, 4 UNSUPPORTED. Do not hand-edit. |
| `PHASE1-PARITY.md` | GUI parity method, capture paths, and measured result. |
| `AUTHORITY.md` | Source hierarchy and precedence rules when evidence disagrees. |
| `BASELINE.md` | Historical starting baseline from 2026-10-30. |
| `BIG_TEST.md` | Single-session live test checklist. |
| `PLAN-remaining.md` | Remaining work and execution order at plan time. |
| `TOOLCHAIN.md` | Pinned compilers, Python, Ghidra, Rizin, angr, and environment notes. |
| `perf_frame_audit.md` | Per-frame performance findings and applied/remaining items. |
| `agent-config-profiles.md` | M20 config profiles, share strings, and repair API (name is historical; this is config work). |
| `agent-registry.md` | F12 interface/offset registry: vtable slots, offsets, validation state, evidence paths. |
| `symbol_table.json` | Machine-readable symbol table. |

## Subfolders

| Folder | What it holds |
|---|---|
| `contracts/` | 25 shipped-API and measured contracts. `README.md` splits them into measured contracts (hand-written from the frozen image) and shipped-doc contracts (extracted verbatim from the docs corpus), and states the precedence rule. |
| `evidence/` | 47 items: per-phase live-proof text files and screenshots, `gui-crops/` zoomed watermark evidence, `promotion-manifest.json` (historical 117-file research-to-source promotion map moved out of `rebuild/parity/`), and the evidence index. |
| `audits/` | Two historical GUI parity audits moved out of `rebuild/docs/` on 2026-12-22: `gui-capture-parity.md` (2026-11-19) and `kirkware-gui-parity-audit.md` (2026-11-02). |
| `reviews/` | Independent review notes; `pixel-spec-01.md` is the exact-pixel gate specification review. |

## Status summary

- Gate: 13/13 PASS with `rebuild/GATE.ps1 -Rebuild`.
- Parity ledger: 167 ported / 79 aliased / 0 missing across 246 rows.
- Corpus: 17,198 functions catalogued.
- Config surface: 451 keys.
- Open: live in-game probe of the Lua surfaces and fresh-injection performance
  timing.
