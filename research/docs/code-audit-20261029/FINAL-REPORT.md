# Kirkware loader audit — scoped results and release status

> Superseded by the reviewed reliability build `kirkware-reliability-20261030.exe` (SHA-256 `642202339a81bf19931007455d91990184c3d72655a6c62a773c1d0c498de9ef`). Its bounded private/local trial and current limitations are documented in `../reliability-20261030/RESULTS.md`. The GUI rollback build described below is a historical checkpoint.

> **Current build: GUI rollback, 2026-10-30.** The failed GUI port has been reverted to the preserved earlier host/layout. Core source files are unchanged.

## Current artifact identity and verification

- Executable: `../../build/kirkware-audit-safety-20261029.exe`
- SHA-256: `a5397d7f524b1701f7478065ebd5c8590be83ea6440e049d76e460dc2d2eabde`
- Build ID: `31B53F8E3F0FD06F04253BAD33535E12ABBB9D8198E29DFA4C65DAC5FB516039`
- All 95 source-manifest inputs and executable digest match.
- Fresh full loader suite: **117 tests passed**.
- Native login and Home screens rendered and captured; UI process exited **0**. No load/injection action was performed.
- Earlier binaries and trial results described below are historical; they do not validate injection for these bytes.
- Rollback evidence and pre-change backups: `../gui-revert-20261030-071616/RESULTS.md`.

## Confirmed fixes, with evidence limits

- **Original error 47:** the inner `client_command_list_guard / fingerprint_unique` matched 0 instead of 1; corrected the current x64 callee fingerprint and RIP/cookie offsets in `source/core/install_kirkware_game_hooks.cpp`. Nine focused guard cases and the **older executable's** private/local trial passed; see `../injection-debug-20261029/RESULTS.md`.
- **Carrier and readiness:** `CONTEXT.Rbx` recovery, bounded multi-realm Lua readiness, and a handler-lifetime result (`25`) with remote-page retention when unregistration is unconfirmed. Synthetic VEH and source-focused regression tests passed. No live injected fault recovery was exercised.
- **Startup/mapping:** timed-out bootstrap threads no longer trigger premature remote frees; mapped loader-entry restoration attempts both fields and suppresses automatic resume when restoration is unconfirmed. After successful unmap, the suspension guard now suppresses auto-resume *before* import-patch allocations that can throw; verified success explicitly resumes. A source-extracted allocation-failure harness failed before and passed after this fix, including pre-unmap failure and successful-resume controls. This is **not** a live remote-fault trial, nor proof against every remote-write race.
- **UI and configuration:** font paths use the Windows directory resolver; a detached UI worker became owned/joined, closure is gated during injection, and unsupported Home controls were disabled and labeled honestly. Polling no longer falsely promises `noexcept` while copying diagnostic text; the close guard uses an allocation-free status snapshot. A compiled allocation-failure harness failed before and passed after this fix; it does not guarantee general OOM recovery. The config repair sidecar uses a unique, exclusively created file rather than overwriting a predictable path. The disposable-directory sidecar exploit test passed after an observed failure before the fix.
- **Hook rollback:** replacement/interface mutation is journaled before publication. Direct and clone saved-original slots remain available for already-entered detours; clone preflight accepts a retained slot only when it equals the current original entry. A compiled source-extracted fault test failed before and passed after preventing owner-record clearing and generic-owner-page release when clone detachment fails. These changes **do not drain old vtable readers** or establish universal rollback safety.
- **Test tooling:** updated the static carrier audit for the actual readback-confirmed handler-unregistration condition, and cleaned import/order/subprocess-policy findings in the loader's Python scripts and tests. `lint-script-backup.zip` preserves pre-cleanup copies; no compiled input was changed by this Python-only lint cleanup. The support suite's old hard-coded PID fixture failed after that process exited; the live-only cases now explicitly skip absent identity-matched PIDs, while the stale-PID rejection test uses the current test process. Its disposable-host marker test no longer injects at pytest import time and waits (bounded) for `kernel32.dll` before attempting the marker. The initial failures and the successful rerun are both logged. These fixture changes do **not** replace a GMod live test.

## Fresh verification matrix

| Gate | Result | Evidence |
|---|---|---|
| Current candidate build (`-Toolchain C:/Tools/llvm-mingw`) | Exit 0, PE64 EXE produced; 92/92 declared source hashes and EXE digest match | `build-after-independent-review.log`, adjacent `.build.json`; independent hash comparison |
| Loader regression discovery on current combined source | **117 tests, 0 failures** | `loader-tests-independent-fixes.log` |
| Decompile bounded offline recovery on current combined source | Exit 0; 72 pytest cases plus 16 subtests pass; bounded C++ probes/mutations pass | `decompile-offline-independent-fixes.log` |
| Carrier generated VEH harness and structural audit | Both exit 0; `RESULT failures=0`, `AUDIT FAILURES: 0` | `carrier-after-independent-fixes.log` |
| Ruff on `patched-build/scripts` and `patched-build/tests`; current contract extractor `--check` | Exits 0, **All checks passed**; loader-hook groups unchanged and installer source hash matched | Independent current-source command output; contract JSON |
| Ruff on related recovery/trial/support test/tool paths | Historical wider gate exit 1, **99 findings** in separate tooling; do not describe the *whole* tree as lint-clean | `python-lint-gate-sources-final.log` |
| Trial-readiness contracts (prior combined source) | **16 tests, 0 failures**, not rerun after latest review fixes | `trial-readiness-after-final-source.log` |
| Support-tool tests, current combined source | **42 passed, 3 skipped, 1,597 subtests passed**. Three tests require the now-absent historical GMod main/CEF PIDs and were skipped; disposable Python-host marker load/unload ran. | `support-tools-independent-fixes.log` |
| Two changed-core units, clang-tidy `clang-analyzer-*`, correct ANSI flags | Exit 0, **one dead-store warning** at `install_kirkware_game_hooks.cpp:10238`; incorrect-UNICODE invocation separately exited 1 with wide/narrow diagnostic | `clang-tidy-independent-fixes-correct-flags.log`, `clang-tidy-independent-fixes.log` |
| Live gate — private/local x64 GMod trial | Passed against **prior hash** `5d78a91c…` (GMod PID 1547, hooks installed pid=13448, carrier ready, normal exit, config restored). **Not yet tested against current hash** `0a897edb…` — UI changes only, no loader logic changed. Re-test recommended before depending on live behavior. | `kirkware-carrier-trace.log` (prior hash entries), config-verify-post-trial.py |

The separate all-core analyzer run was performed before the newest edits; it exited 0 with 12 warnings under the corrected earlier configuration (`clang-tidy-all-core-correct-flags.log`). Neither run is a zero-warning or all-source clearance. The original broad Ruff baseline and intermediate red results are retained, not erased.

## Unresolved / non-goals

1. **Current-artifact live gate:** NOT YET TESTED with current hash `0a897edb…`. The prior hash `5d78a91c…` passed a private/local x64 GMod trial (hooks installed, interfaces resolved, carrier ready, normal exit, config restored). This build only changes UI look/feel (ported from SSORIG) — no loader or carrier logic changed. Re-test recommended before depending on live behavior with this hash.
2. **Rollback and concurrency (independent current-source review):** source originally zeroed a clone saved-original slot used by the already-entered FinishMove detour (`RVA 0x31B1F5`, saved slot `image+0x80A9B8`); the current source retains that slot and avoids clearing it on a later preflight. A separate failure path originally cleared a live hook's owner record and freed its backing page after failed detachment; the compiled fault test now passes after gating those actions. **Still open:** `RollbackCloneHooks` invokes payload cleanup RVA `0x2F3300`, whose observed static path restores the object vptr and then frees clone storage without draining readers that loaded the old vptr. This is a concrete unsafe interleaving, **not an observed live crash**. Remote allocations are deliberately retained if a carrier handler might still reference them; a failed loader-entry restoration leaves the target suspended rather than silently resuming it. An in-process quiescence/drain design and fault tests are prerequisites for a general rollback-safety claim.
3. **Config semantics:** `EnsureBackup` (`source/core/kirkware_config_sanitizer.cpp:391-400`) accepts an existing non-reparse regular backup without freshness comparison; concurrent edits/lost updates and per-option numeric ranges remain unproven. Define backup policy before changing or deleting user backups.
4. **Functional coverage:** advisory hook census resolved 64/69 on the pinned image; unresolved rows were tolerated diagnostics, not proofs of every feature. The active embedded gameplay image is binary, not a fully recovered source implementation. The earlier trial did not activate aim/ESP/chams/Lua/exploit options, test online servers, exercise faulted carrier recovery, or verify in-process unload.
5. **Static and tooling debt:** the earlier carrier `strcpy` policy warning, current changed-core dead-store warning, separate recovery/trial/support-tool Ruff findings, and unreviewed failure-path edges remain. Treat warnings as review items rather than asserting proven exploitation or claiming zero errors.

**Decision:** the newer executable (`kirkware-audit-safety-20261029.exe`, SHA-256 `0a897edb…`) has the SSORIG original UI restored and builds cleanly with all offline gates passing. **Not yet live-injection tested with this hash** — previous live result was against `5d78a91c…`. The UI changes are cosmetic only (look/feel), no loader or carrier logic was altered. Neither artifact supports a guarantee that everything is error-free or every feature works.
