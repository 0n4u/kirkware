# Research docs

Phase and session records from before the phase-2 reconstruction records became
canonical. Chronological, not normative: use
`../reconstruction/HANDOFF.md` for current state.

## Top-level documents

| File | What it records |
|---|---|
| `CAPTURE-ENVIRONMENT.md` | Capture host/tooling setup. |
| `CLIENT-DLL-EXTRACTION-20261029.md` | Client module extraction and RVA facts. |
| `GMO-COMPATIBILITY.md`, `GMO-COMPATIBILITY-UPDATE.md` | GMod compatibility findings and updates. |
| `IDA-ANALYSIS.md` | IDA analysis pass notes. |
| `INJECTION-FAILURE-47-GAME-HOOKS.md` | Error-47 game-hook diagnosis. |
| `kirkware-hook-crash-diagnosis.md`, `kirkware-hook-crash-fixes.patch` | Hook crash diagnosis and patch. |
| `PAYLOAD-RECONSTRUCTION.md` | Payload reconstruction lane overview. |
| `RE-RESEARCH.md` | Reverse-engineering research notes. |
| `TOOL-INVENTORY.md` | Research tool inventory at that time. |
| `client-dll-rvas.json` | Machine-readable client RVAs. |

## Capture and extraction scripts

| Script | Purpose |
|---|---|
| `automate_gui_capture.py`, `full_automation.py`, `record_gmod_menu.py`, `live_capture.py` | Capture automation for original GUI runs. They write to `gui-recovery/reference-preflight/captures/original` relative to the old workspace root. |
| `extract_resources.py` | Extracts PE resources from the original payload/bootstrap. |
| `reconstruct_payload.py` | Early payload reconstruction helper. |

## Subfolders

| Folder | What it records |
|---|---|
| `client-guard-analysis-20261029/` | Loader client-command guard findings + matcher verifier. |
| `code-audit-20261029/` | 73-file audit, before/after source snapshots, `AUDIT.md`. |
| `gui-revert-20261030-071616/` | Pre-revert hashes and the 62 MB audit-safety executable. |
| `injection-debug-20261029/` | 81 files of injection logs and artifact identities. |
| `phase2-extracted/` | Eight PE resources extracted during phase 2. |
| `phase2-reconstructed/` | The 102.5 MB reconstructed payload listing (Git LFS). |
| `reliability-20261030/` | Baseline trials, 120-second stability run, captures, verification JSON. Contains the only GUI appearance reference (`trial-093257/injected-menu.png`). |

The `superpowers/` plan was moved to `../history/plans/` on 2026-12-22.
