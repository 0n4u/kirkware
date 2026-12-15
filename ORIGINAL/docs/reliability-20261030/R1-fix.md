# R1 — fail-closed game presence detection

Status: **fixed and verified with compiled RED → GREEN tests at the real gate seam**.

## Root cause and fix

`SelectTarget` previously returned `NotFound` when its own session query, process snapshot, or first process query failed. It skipped gmod candidates whose session could not be queried, and treated every `Process32NextW` failure as normal exhaustion. The native Steam path dispatches only when `Wait(target, 0) == Status::NotFound`, so unknown detection could authorize dispatch.

- Appended `Status::DetectionUnavailable` as value **8**. Existing values **0–7** are unchanged and checked with compiled static assertions.
- Own-session query failure, failed snapshot, and candidate-session query failure now return `DetectionUnavailable`.
- Failed `Process32FirstW` and `Process32NextW` calls are followed immediately by `GetLastError()`. Only `ERROR_NO_MORE_FILES` means normal exhaustion; every other result, including `ERROR_SUCCESS` accompanying a failed call, returns `DetectionUnavailable`.
- A successfully queried foreign-session gmod is ignored, but absence is reported only after normal enumeration exhaustion.
- Kept target identity/readiness logic and the bounded `Wait` loop unchanged. Unknown results leave the caller's target unchanged and suppress native Steam dispatch.

## Owned changes

Repository: `REBUILD`

1. `source/core/gmod_main_menu_gate.cpp` — fail-closed process/session detection.
2. `source/core/gmod_main_menu_gate.hpp` — appended status.
3. `scripts/test_game_presence_detection.py` — new offline compiled production-gate tests.
4. `scripts/test_steam_game_launch.py` — only two added/changed lines: the appended enum's `native_existing_detection` fixture and inclusion in the existing native test cases. This exercises the real extracted native dispatch prefix with the new status, rather than assuming that an old enum fixture covers it.

No other repository source/test files were edited by this task. No staging or commits.

## Actual seam, not a rewritten detector

The new test compiles `#include "gmod_main_menu_gate.cpp"` against the real header, replacing Win32 process/session/window/time/file APIs at compile time. It calls the actual internal `SelectTarget` and public `Wait(target, 0)` / `Wait(target, 500)`.

Compiler: `C:/Tools/llvm-mingw/bin/clang++.exe`

Flags: `-std=c++20 -Wall -Wextra -Werror -static -I <repository>/source/core <scratch>/presence.cpp -o <scratch>/presence.exe -luser32`.

The tests assert detection status, the exact `NotFound` dispatch predicate, target identity/non-mutation, snapshot cleanup, and bounded retry timing. For a continuously unknown condition, `Wait(0)` does not sleep; `Wait(500)` performs exactly two fake 250 ms sleeps and returns unknown. Successful Win32 fakes deliberately leave stale last-error values, and cleanup/time fakes overwrite them, so classification must use the immediate enumeration failure error.

A fully selected same-session candidate preserves PID 42, creation time 99, and window 4. Its `Wait` path reaches production `Validate`, then intentionally receives `StateUnavailable` from the fake file-open denial: no real engine file/process memory is accessed. A starting same-session candidate remains `RuntimeUnavailable`; both deny dispatch.

## Strict RED evidence — before production changes

Command, from the repository:

```text
python scripts/test_game_presence_detection.py
```

The harness compiled successfully. Result:

```text
Ran 15 tests in 1.179s
FAILED (failures=10)
EXIT 1
```

Exact failing scenario output from the original detector:

```text
candidate_session_error SelectTarget=1 expected=8 dispatch=1
first_error SelectTarget=1 expected=8 dispatch=1
first_zero_error SelectTarget=1 expected=8 dispatch=1
foreign_next_error SelectTarget=1 expected=8 dispatch=1
next_error SelectTarget=1 expected=8 dispatch=1
next_zero_error SelectTarget=1 expected=8 dispatch=1
own_session_error SelectTarget=1 expected=8 dispatch=1
ready_next_error SelectTarget=0 expected=8 dispatch=0
snapshot_error SelectTarget=1 expected=8 dispatch=1
starting_next_error SelectTarget=3 expected=8 dispatch=0
```

The ready/starting enumeration failures already denied dispatch but still incorrectly classified incomplete enumeration; the tests require the distinct unknown classification there too. Five controls passed before the fix: successful absence, first-call normal exhaustion, foreign-session-only presence, same-session starting presence, and selectable same-session presence.

Full original RED log: `%TEMP%/hermes/cache/scratch/R1-presence-red.txt`.

One earlier harness setup attempt failed compilation on an unused fake `GetLastError` function under `-Werror`; it was marked `[[maybe_unused]]` and rerun. That setup error is **not** counted as RED evidence.

## GREEN evidence

Same command after the production fix:

```text
Ran 15 tests in 1.175s
OK
EXIT 0
```

Every formerly failing scenario now returns status 8. Representative actual output:

```text
candidate_session_error SelectTarget=8 expected=8 dispatch=0
candidate_session_error Wait(0)=8 dispatch=0 sleeps=0 ticks=0 closes=1
candidate_session_error Wait(500)=8 dispatch=0 sleeps=2 ticks=500 closes=3
foreign_next_error SelectTarget=8 expected=8 dispatch=0
next_error SelectTarget=8 expected=8 dispatch=0
own_session_error SelectTarget=8 expected=8 dispatch=0
ready_next_error SelectTarget=8 expected=8 dispatch=0
snapshot_error SelectTarget=8 expected=8 dispatch=0
starting_next_error SelectTarget=8 expected=8 dispatch=0
absence Wait(0)=1 dispatch=1 sleeps=0 ticks=0 closes=1
first_exhausted Wait(0)=1 dispatch=1 sleeps=0 ticks=0 closes=1
foreign Wait(0)=1 dispatch=1 sleeps=0 ticks=0 closes=1
ready Wait(0)=5 dispatch=0 sleeps=0 ticks=0 closes=5
starting Wait(0)=3 dispatch=0 sleeps=0 ticks=0 closes=1
```

Full initial GREEN log: `%TEMP%/hermes/cache/scratch/R1-presence-green.txt`.

## Final regression verification

After test-fixture cleanup, the optional native unknown-status fixture, and line-ending normalization:

```text
python -m unittest scripts.test_game_presence_detection scripts.test_steam_game_launch -v

PASS 41 import-policy fixtures
Ran 19 tests in 4.988s
OK
EXIT 0
```

This includes all 15 real-gate cases and all four existing Steam test methods, including the newly added `native_existing_detection` native-prefix subcase. Its assertions require no COM/shell dispatch events when the probe returns `DetectionUnavailable`.

Full final test log: `%TEMP%/hermes/cache/scratch/R1-final-tests.txt`.

`git diff --check -- source/core/gmod_main_menu_gate.cpp source/core/gmod_main_menu_gate.hpp` passed with exit 0. The production diff is 15 insertions / 6 deletions across those two files. The patch tool initially mixed CRLF/LF in gate.cpp; normalizing that owned file to LF removed the spurious whole-file whitespace diff. No git configuration was changed.

## Boundaries / remaining verification

No full EXE/shared build was performed. Only isolated offline test executables were compiled and run, with generated artifacts under Hermes scratch and temporary directories cleaned by unittest. No Steam/game launch, injection, real configuration mutation, or live game validation was performed. Existing readiness identity behavior was retained rather than redesigned. There is no remaining R1 test failure in the verified scope.
