# Loader Reliability Implementation Plan

## Execution checkpoint

- Task 1 COMPLETE: local baseline `d786401`, tag `gui-restored-baseline-20261030`, verified complete Git bundle and pinned EXE; fresh 117-pass baseline.
- Task 2 COMPLETE WITH STATED LIMITS: clone-storage retention demonstrated offline and independently reviewed. Universal unload/reinjection remains unverified.
- Task 3 COMPLETE: fixed private/local Steam URI, enabled run-game control without layout changes, corrected R1 detection error vs absence; independent re-review APPROVE.
- Task 4 COMPLETE: final build `642202339a81bf19931007455d91990184c3d72655a6c62a773c1d0c498de9ef`, 96/96 inputs verified; 142 loader tests pass, Ruff/static audit/offline recovery pass; final Login/Home captured. Local final commit recorded in completion.json.
- Task 5 COMPLETE (MAIN-MENU SCOPE): launch-only flag verification followed by one actual checked launch/load; 43 nonfaulting carrier rows for PID10940, Insert menu displayed, 25 alive samples over120.328s (24/25 responsive), loader/game exit0. All backed-up config/cache bytes match; no trial processes remain. No map/gameplay/online/unload test.
- Task 6 COMPLETE: RESULTS.md and feature checklist distinguish verified/offline-only/not-tested; baseline recovery and limitations documented. No publication or remote Git.

> **For agentic workers:** Use the loaded plan-execution-orchestration, test-driven-development and requesting-code-review skills. Execute task-by-task with bounded independent review. The user authorized unattended implementation; do not wait for per-step approval.

**Goal:** Preserve the restored GUI, establish reliable local rollback, implement an honest Steam-launch option and validate one bounded private/local session without claiming general gameplay correctness.

**Architecture:** Keep the D3D9/ImGui GUI geometry and rendering unchanged. Add a narrow fixed-URI launcher before the existing identity/main-menu gate. Audit rollback separately and only change lifetime behavior when an offline fault harness demonstrates the defect and the conservative fix.

**Tech Stack:** C++20, LLVM-MinGW at C:/Tools/llvm-mingw, Win32, Steam URI handler, Python unittest, local Git. No new online services.

**Spec:** User-approved next-steps list in this conversation; existing source/docs/CODEBASE_MAP.md and docs/code-audit-20261029/FINAL-REPORT.md provide architecture and known limitations, not current live proof.

## Global constraints

- Work root: the workspace; production source: patched-build.
- Baseline EXE: build/kirkware-audit-safety-20261029.exe, SHA-256 a5397d7f524b1701f7478065ebd5c8590be83ea6440e049d76e460dc2d2eabde.
- GUI must retain original sizing, padding, title, fonts and palette. No redesign or auto-login in production.
- Never implement trace removal. Clean traces stays visibly disabled and honestly explained.
- No credentials, publication, remote Git, Steam account changes, online server joins, anti-cheat bypass, destructive cleanup or modification of unrelated programs.
- Private trial must use -insecure, -noaddons, -noworkshop, +sv_lan 1. Never terminate Steam. Close only processes created for this trial after verifying identity.
- Back up config and verify restoration after the game stops. Do not reuse or overwrite prior backups.
- Use exact executable hashes and fresh target PID/creation time/log offsets for live claims. Historical carrier logs cannot establish a new success.
- A failed prerequisite ends the relevant trial honestly; it does not authorize a different executable path or silently replacing a blocked Steam launch with direct launch.

## Task 1 — Reproducible checkpoint

**Files:** local patched-build/.gitignore and .git; docs/reliability-20261030/baseline/.
**Produces:** baseline commit and tag, pinned executable+manifest, source inventory, baseline gates.

- [x] Save current EXE/manifest and GUI copies into a unique baseline directory; SHA-256-verify copies.
- [x] Inspect filenames and text sources for obvious credential material without echoing values. Keep runtime config/logs/caches out of Git.
- [x] Initialize a local-only repository in patched-build on reliability-20261030. Track source, scripts, tests, BUILD.ps1, BUILDING.txt, README.md and ignore caches. Commit/tag restored baseline. Do not create a remote.
- [x] Run `python -m unittest discover -s scripts -p 'test_*.py' -v` and record count and exit status; baseline already has prior 117-pass evidence, but run again before new edits.
- [x] Pin GUI hashes so later changes can be limited to the run-game checkbox/hint and necessary new test contracts.

## Task 2 — Rollback lifetime gate

**Files:** source/core/install_kirkware_game_hooks.cpp, scripts/test_hook_rollback_safety.py; optional new scripts/test_clone_reader_lifetime.py; external audit note.
**Consumes:** current RollbackCloneHooks at approximately line 5680 and existing extracted-function fault harness.
**Produces:** evidence-backed cleanup decision and regression tests, or a precisely documented unresolved blocker.

- [x] Independently trace cleanup RVA 0x2F3300 call sites, clone ownership and outer rollback/unmap paths. Prove whether storage can be freed while an earlier reader still holds a vtable address.
- [x] Write/run an offline compiled harness for the exact interleaving before any production edit. Example invariant: `reader_table = published_table; rollback(); assert(reader_table_is_retained);` Tests must exercise extracted production code, not a replacement model alone.
- [x] Prefer conservative retention until target process exit if reclaiming safely cannot be proved; do not invent a timed sleep as quiescence. Preserve failure metadata and saved-original slots. Examine all affected callers before changing a return contract.
- [x] Run focused rollback tests, static audit, contract extraction check and independent review. If no bounded safe change is justified, document the risk and explicitly disallow forced unload/repeated injection; do not claim it fixed.

## Task 3 — Fixed Steam launch, unchanged GUI

**Files:** new source/core/steam_game_launch.hpp and scripts/test_steam_game_launch.py; source/core/kirkware_native_main.cpp; BUILD.ps1; source/ui/kirkware_ui.cpp; scripts/test_inert_ui_options.py; source/docs/CODEBASE_MAP.md.
**Consumes:** existing `bool run_garrys_mod`, `gmod_main_menu_gate::Wait(Target&, DWORD)`, `KirkwareNativeResult{code,stage,pid}`.
**Produces:** fixed-URI launcher result, no arbitrary command execution, named errors, bounded readiness wait.

- [x] Add a red compiled behavior test around the OS launch seam. Check fixed URI `steam://run/4000` or the fixed Steam run URI with private/local launch arguments, no caller-supplied executable/URI, no action if unchecked, no duplicate launch if the verified game is already ready, and failure propagation.
- [x] Implement minimal Unicode ShellExecuteExW launch on the worker, with explicit fixed URI and shell flags. Balance COM initialization if required. Close any returned process handle. Do not use cmd/PowerShell/WinExec/CreateProcess fallback or dynamically hide prohibited imports.
- [x] Keep username validation before launch. Treat shell acceptance as launch-request acceptance only; gate success on existing bounded game/main-menu identity verification. Distinguish protocol dispatch failure from readiness timeout.
- [x] Amend BUILD.ps1 narrowly for explicit shell32/ShellExecuteExW support while preserving all other network, service and process-launch exclusions. Add an import/source regression gate for the exception.
- [x] Enable only run garry's mod and replace its disabled tooltip with accurate launch help; preserve visual positions/style and clean-traces guard. Update tests to enforce the new intended behavior rather than deleting safety assertions.
- [x] Exercise failure and already-running behavior offline; focused gates then full suite. Parent owns final build manifest and artifact publication.

## Task 4 — Independent review and final candidate

**Files:** source/test changes only; build output; docs/reliability-20261030/.

- [x] Review diff for accidental GUI/core changes and obvious secrets, remote endpoints, arbitrary shell commands and unmanaged handles.
- [x] Independent reviewer checks spec compliance and correctness with a bounded call budget and no live mutations. Verify each finding; fix demonstrated defects and rerun review.
- [x] Build `pwsh -NoLogo -NonInteractive -File BUILD.ps1 -Toolchain C:/Tools/llvm-mingw -OutputName kirkware-reliability-20261030.exe`.
- [x] Re-run full suite, font tests, carrier static audit and affected offline checks. Compare every build-manifest file hash and EXE digest. Record actual counts.
- [x] Render Login and Home, capture images, verify controls remain visible and normal close exits 0. Never click Load in a GUI-only smoke.
- [x] Commit reviewed changes with file-by-file reasons. Preserve baseline binary/tag and do not overwrite its EXE.

## Task 5 — Bounded private/local end-to-end trial

**Files:** docs/reliability-20261030/trial-<timestamp>/; read-only fresh game/loader diagnostics; config snapshots.

- [x] Confirm no user game/loader is running; if one is running do not kill or inject into it unattended. Verify installed x64 client.dll hash and candidate manifest.
- [x] Back up GarrysMod/garrysmod/cfg, C:/kirkware/configs and relevant existing loader state. Record inventory and SHA-256. Save pre-trial carrier/error log offsets.
- [x] Exercise the actual checked run-game route using the new candidate. Ensure fixed private/local launch arguments are effective before any injection. If Steam does not launch or safe flags cannot be verified, stop the injection trial and retain failure evidence; no direct-exe workaround.
- [x] Use only non-secret local test name. No password/credential handling. Bind all trace interpretation to fresh PID+creation time and new log bytes.
- [x] After successful load, verify menu opens and map/main-menu liveness for a bounded interval. Do not activate aim/exploit/online features. Record process/crash results; do not equate liveness with feature correctness.
- [x] Close the trial-owned game normally. Restore backed-up config bytes after process exit and compare hashes; record any new game-generated files separately rather than deleting unrelated content.
- [x] A trial failure is an explicit result. Do not keep retrying injection or unloading a partial mapping.

## Task 6 — Honest handoff and feature checklist

**Files:** docs/reliability-20261030/RESULTS.md, FEATURE-CHECKLIST.md; patched-build/README.md; plan status.

- [x] Checklist rows: Login/Home/close, launch unchecked/checked/already-running/failure/timeout, duplicate injection refusal (offline), config restoration, menu display, setting persistence, unload/repeated load, gameplay families. Mark each VERIFIED, OFFLINE-ONLY, NOT TESTED or BLOCKED with evidence paths.
- [x] Document final binary path, SHA-256/build ID, baseline rollback command/tag and exact remaining risks. Mark gameplay features untested unless actually exercised.
- [x] Update this plan with outcomes rather than pretending conditional tasks succeeded. Keep Git local and working tree clean for tracked code.

## Completion rule

Deliver the built and tested candidate plus durable evidence. All implemented changes must pass their tests and review. Conditional live checks may finish BLOCKED with exact reasons; no fake success. The restored appearance and a recoverable baseline are mandatory.
