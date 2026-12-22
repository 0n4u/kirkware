# Independent R1 re-review

## Verdict: APPROVE

R1 is resolved within the bounded offline review scope. All five original uncertainty paths now deny Steam dispatch. No additional blocking finding was identified. This approval closes the sole blocker in `independent-review.md`; it does not expand that report's live-operation or unload-safety claims.

## Scope

Read `independent-review.md` and `R1-fix.md`; independently inspected the actual gate/header, their diff against HEAD, the production native launch prefix, and both affected test harnesses. Production repository: `REBUILD` (read-only). No game/Steam launch, injection, Git restore/reset/checkout, or shared-build mutation was performed. Generated test executables/sources were confined to Hermes scratch; Python ran with `-B`.

## Original five failures: independently verified fixed

The fresh compiled production-gate run returned `DetectionUnavailable` (8) for both `SelectTarget` and `Wait(target, 0)` in every original failure case. Each printed `dispatch=0`:

| Original R1 case | Executed scenario | Result |
|---|---|---|
| 1. Loader session query fails | `own_session_error` | 8; no dispatch |
| 2. Process snapshot fails | `snapshot_error` | 8; no dispatch |
| 3. Process enumeration cannot start | `first_error` | 8; no dispatch |
| 4. Observed gmod candidate's session query fails | `candidate_session_error` | 8; no dispatch |
| 5. Enumeration terminates with an error and no eligible candidate | `next_error` | 8; no dispatch |

Relevant production locations: `source/core/gmod_main_menu_gate.cpp:238–249,258–262,278–281`. Failed first/next enumeration calls are classified immediately using `GetLastError()`; only `ERROR_NO_MORE_FILES` is clean exhaustion. `ERROR_SUCCESS` accompanying failure also denies dispatch, verified by `first_zero_error` and `next_zero_error`. Successful APIs and cleanup fakes deliberately change last-error state, exercising immediate capture rather than reliance on a later read.

Additional error controls passed: `foreign_next_error`, `starting_next_error`, and `ready_next_error` all return 8 and deny dispatch, including an incomplete enumeration after finding a selectable candidate.

## Clean controls, enum, identity, and readiness

- Clean completed absence (`absence`), clean first-call exhaustion (`first_exhausted`), and a successfully identified foreign-session-only gmod (`foreign`) return `NotFound` (1) and satisfy the existing dispatch predicate.
- Same-session starting presence (`starting`) remains `RuntimeUnavailable` (3), with no dispatch.
- Selectable same-session presence (`ready`) remains `Ready` (0) in `SelectTarget`, preserving PID 42, creation time 99, and window 4. Its real `Wait` path reaches production `Validate` and returns `StateUnavailable` (5) because the fake intentionally denies engine-file access; no dispatch occurs. This is not a claim of full live main-menu readiness.
- Compiled static assertions retain every original enum value 0–7. `DetectionUnavailable` is appended in `gmod_main_menu_gate.hpp:19`; executed failure cases verify value 8.
- The gate diff contains only the uncertainty-classification corrections in `SelectTarget`; candidate identity assignment, window/runtime/creation-time selection, `ResolveState`, `Validate`, and the `Wait` implementation are unchanged. No identity/readiness regression was found in that diff and the exercised controls.
- Unknown outcomes leave the caller's sentinel target unchanged. For each tested persistent failure, `Wait(0)` performs no sleep and `Wait(500)` returns unknown after exactly two fake 250 ms sleeps. Snapshot handles are closed on the tested acquired-snapshot failure paths.

## Native dispatch suppression

The actual native prefix still dispatches exclusively inside `existing_status == Status::NotFound` (`source/core/kirkware_native_main.cpp:1649–1662`). The updated `native_existing_detection` case compiles the extracted production prefix with `DetectionUnavailable` supplied by its gate fake. It passed the assertion that COM/shell event collection remains empty, and the existing 120000 ms readiness wait is still called. The real-gate tests independently verify that the five original failures produce that new non-`NotFound` status, rather than assuming the fake models detection correctly.

## Fresh execution evidence

Executed against the reviewed repository, without production writes:

```text
python -B -m unittest -v scripts.test_game_presence_detection scripts.test_steam_game_launch

PASS 41 import-policy fixtures
Ran 19 tests in 5.993s
OK
TEST_EXIT 0
```

This comprises all 15 compiled real-gate tests and all four Steam test methods, including extracted-native unknown-status suppression, header resource/dispatch paths, import-policy fixtures, and a linked real-import probe whose launch function is not executed.

```text
git diff --check -- source/core/gmod_main_menu_gate.cpp source/core/gmod_main_menu_gate.hpp
DIFF_CHECK_EXIT 0
REVIEW_FILES_UNCHANGED True
```

SHA-256 comparison before and after execution confirmed unchanged contents for the gate/header, native main, Steam header, both affected test scripts, and `BUILD.ps1`. Native-main, Steam-header, and build-script hashes also match the original independent report.

Reviewed gate hashes:

```text
source/core/gmod_main_menu_gate.cpp
7e591c17cfa579e7e8fe105311d70bf9ba2d475f8dc56bec4aa4cdbe5728bba3
source/core/gmod_main_menu_gate.hpp
d784f8496a8e8b36c409b46cb79e57dbd61638231f7c73844163ab8bbcfd22f7
```

Full fresh test output: `%TEMP%/hermes/cache/scratch/R1-rereview-tests.txt`.

## Boundaries and writes

No full production rebuild or full-suite rerun was performed by this reviewer; those remain parent-owned checks. No gameplay/UI re-review was required or claimed. Safe unload, universal rollback quiescence, reinjection safety, actual Steam flag handling, and live game behavior remain explicitly unverified. Intentional retained clone memory remains unchanged and is not a new defect to reclaim.

No production files were edited. Deliverable created: this report. Scratch write: the fresh test log above, plus test-owned temporary probe artifacts cleaned by their harnesses. No blocking execution issue was encountered.
