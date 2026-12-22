# Loader reliability — completed scoped execution

## Deliverable

- Executable: `build/kirkware-reliability-20261030.exe`
- SHA-256: `642202339a81bf19931007455d91990184c3d72655a6c62a773c1d0c498de9ef`
- Build ID: `0EC347750EE390AD0C5F1F11D9EEEFFB57A7D276D0F87AEDDAC276C18D38704B`
- Exact build/manifest verification: `artifact-verification-final.json`; all 96 input hashes and executable hash matched. No source-linked input changed after this build/trial.
- Source repo: `../../patched-build`, local-only branch `reliability-20261030`; final commit recorded in `completion.json`.

## What changed

1. Created local source baseline `d78640177d58ac3e6138ca1b69e0c94c36061f1a` and tag `gui-restored-baseline-20261030`. Verified a complete source Git bundle and pinned EXE copy in `baseline-090815/`. Obvious textual credential-pattern scan found no candidates; this is not a comprehensive binary secret audit. No remote/publication.
2. Implemented a fixed Unicode Steam launch on the existing worker, with balanced COM and shell-handle cleanup. Launch is opt-in, uses only a fixed URI with private/local flags, has named dispatch failures and retains the existing bounded main-menu/identity gate. No direct-executable fallback or arbitrary shell command.
3. Review found that process enumeration/session failures could look like confirmed absence. Added `DetectionUnavailable` without renumbering previous statuses; only clean enumeration proving absence authorizes dispatch. Five original uncertainty cases and additional boundary cases have compiled production-seam regression coverage.
4. Clone rollback now detaches vptrs without calling the payload routine that also frees clone storage. Touched clone allocations, owner metadata/pages and saved originals remain available until target exit. This mitigates one stale-reader reclamation hazard, not universal unload safety. Retention is intentional.
5. Kept the restored GUI. Only the run-game checkbox enablement and tooltip changed; host, UI-header, styling, layout and fonts are unchanged. Clean traces stays disabled and status remains honestly unverified.

## Offline verification and independent review

| Gate | Result | Evidence |
|---|---|---|
| Baseline suite | 117 passed | `baseline-tests.log` |
| Final loader suite | 142 passed in 62.307s | `final-tests.log` |
| Launch import policy | 41 fixtures passed | final suite log / `steam-implementation.md` |
| Real process-detection seam | 15 cases passed; 10 expected pre-fix failures recorded by fixer | `R1-fix.md` |
| Clone-reader lifetime | Six cases passed; five pre-fix failures, untouched-page control passed | `rollback-lifetime.md` |
| Ruff scripts | Passed | parent terminal results; final closure output |
| Carrier static audit | 0 failures | parent terminal results |
| Hook inventory | Verified; only source-hash metadata changed | `loader-hook-contracts.before.json`, external regenerated inventory |
| Bounded offline recovery | Passed; does not prove embedded payload gameplay parity | `offline-recovery.log` |
| Independent first review | Requested correction R1, not ignored | `independent-review.md` |
| Independent re-review | APPROVE within bounded offline scope | `R1-rereview.md` |

Earlier GUI-only smoke of the pre-R1 candidate `ad702868...` is recorded in `gui-smoke.json`; it is not passed off as the final binary. The final binary's Login/Home screenshots are in `trial-093257/`.

## Real launch and load trial

Scope: private/local main menu, no public server connection, no activation of aim/exploit features, no forced unload/reinjection.

### Launch-only safety check

The same production Steam helper was compiled into a probe with no injection code linked. Shell acceptance returned status 2/error 0. Steam displayed **Launch Game with custom arguments → Continue**. After that confirmation, the x64 process PID 436 had the actual arguments:

```text
-steam -game garrysmod -insecure -noaddons -noworkshop +sv_lan 1
```

WM_CLOSE was accepted by the OS but did not exit the game; no forced termination was used. Console `quit` exited normally with code 0. Baseline config/cache hashes were restored and verified before the loader integration phase. See `trial-093257/launch-only-*.json` and `steam-confirmation.png`.

### Actual checked launcher path

Final candidate SHA-256 `64220233...` was launched, local non-secret name `reliability_test` entered with password blank, run garry's mod checked, then Load pressed. Steam's same argument confirmation appeared and Continue was selected. Actual x64 main PID **10940**, creation time **1793371332.4669096**, carried the same verified flags. Two additional gmod.exe entries were Chromium utility/renderer children (`--type=...`), not duplicate main games; the first naive process-count assertion was corrected to select the main process explicitly. Raw discovery evidence is retained.

- Loader session `proc_b5b1f154fa61` exited **0** after reporting installed hooks for PID 10940.
- Fresh trace bytes after preflight offset contained **43** carrier rows for PID 10940, all `result=0 faulted=0`. Historical append-only log rows were not counted.
- Insert menu opened and was captured (`injected-menu.png`). No settings were changed or saved.
- Main-menu liveness sampling: **25/25 alive** over **120.328s**; **24/25 WM_NULL probes** responded within a one-second timeout. One probe timed out; no claim of perfect responsiveness.
- Game exited normally via console `quit`, **exit code 0**, recorded through a retained process handle (`integration-exit.json`).
- Normal game startup console reported `BASS_ERROR_BUSY` audio initialization warnings and missing Valve.rc; these appeared in the launch-only phase before injection too. No audio fix or audio correctness claim is made.
- Five advisory hook rows remained unresolved (16, 17, 26, 28, 61). They were logged as tolerated diagnostics, not silently presented as full 69-row feature coverage.

All trial details: `trial-093257/preflight.json`, `integration-main-process.json`, `fresh-logs-final.json`, `carrier-summary.json`, `liveness.json`, `liveness-summary.json`, `integration-exit.json`, screenshots.

## Restoration

Snapshot roots: game cfg, optional root cfg, C:/kirkware, LocalAppData/kirkware. Four game cfg files and three pre-existing cache/logger files hash-match their backups after final game exit. No new files in those snapshot trees were observed at restoration. No trial game/loader processes remained; Steam was not terminated.

The restoration helper initially attempted to rewrite an already-identical read-only cached DLL and encountered PermissionError. A disposable failure reproduction was added, then restoration changed to verify-and-skip identical files rather than change permissions. Re-run passed; every snapshot hash matched. Different or corrupt backups are not silently skipped, and new files are inventoried rather than deleted. Evidence: `trial-093257/restoration.json` and launch-only restoration record.

## Explicit remaining limits

- Trial stayed at the main menu: map loading, gameplay, aim/ESP/chams/AA/Lua/exploit behavior, settings persistence and online play remain **NOT TESTED**.
- Clone retention does not quiesce in-flight detours or establish safe outer rollback. MinHook/global/patch restoration can have other lifetime hazards. Forced unload and repeated injection remain unsupported/unverified.
- Shell dispatch is not guaranteed unattended gameplay startup: Steam can require argument confirmation, login or updates. This trial required Continue, not credentials. Saved Steam launch options were not changed.
- No general detection-safety, anti-cheat-safety, feature-parity or crash-free guarantee.

## Recovery

The restored GUI-only EXE remains unchanged at `../../build/kirkware-audit-safety-20261029.exe`, SHA-256 `a5397d7f524b1701f7478065ebd5c8590be83ea6440e049d76e460dc2d2eabde`. Matching source and a verified complete Git bundle are in `baseline-090815/`.

Use a separate detached worktree/archive from tag `gui-restored-baseline-20261030` to inspect/rebuild the baseline. Do not hard-reset a dirty working tree. Final candidate and baseline are separate executable paths.
