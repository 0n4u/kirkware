# Steam launch implementation — offline evidence

## Outcome and scope

Implemented only the assigned production/test files in `REBUILD`:

- New `source/core/steam_game_launch.hpp`: fixed Unicode `ShellExecuteExW` URI dispatch, compile-time-testable without runtime hooks. Explicit `CoInitializeEx`/`CoUninitialize` balance for S_OK/S_FALSE; fail closed on COM failure (including changed apartment); close any returned process handle on success or failure; capture shell error before cleanup and supply ERROR_GEN_FAILURE when the failing shell provides zero.
- `source/core/kirkware_native_main.cpp`: username validation remains first. Checked launch probes existing `Wait(existing_target, 0)`; **only NotFound permits dispatch**. Ready, RuntimeUnavailable, WindowUnavailable, StateUnavailable, NotMainMenu, Ambiguous and IdentityChanged suppress duplicates. COM error is code 108 / stage `steam_launch`; dispatch error is 109 / `steam_launch`. Existing `Wait(game_target, 120000)`, `game_ready` status mapping and subsequent retained target identity checks remain.
- New `scripts/test_steam_game_launch.py`: real header and extracted production native prefix compiled with compile-time OS fakes; real extracted PowerShell import policy executed on fixtures; separate real-API import-only executable linked and inspected but **never run**.
- `BUILD.ps1`: explicit `-lshell32`, remove only ShellExecuteExW from prohibited APIs and shell32 from wholly prohibited DLLs, add shell32-specific named-function allowlist admitting only ShellExecuteExW. Other process/network/service exclusions retained.
- `source/docs/CODEBASE_MAP.md`: replace obsolete store-only launch description with current mechanism and offline-only limitations.

No UI/installer/rollback files were edited by this lane. No Git staging/commits, production build, Steam/game launch, injection, protocol registration changes, saved Steam option edits, real config writes, credential access, or unrelated process actions.

## Official syntax verification

Fetched Valve Developer Community documentation directly:

https://developer.valvesoftware.com/wiki/Steam_browser_protocol

Retrieved page documents `steam://run/<id>//<args>/` and states that `//<args>` is optional and arguments are passed to the application as launch parameters. The fixed URI is:

`steam://run/4000//-insecure%20-noaddons%20-noworkshop%20%2Bsv_lan%201/`

This supplies `-insecure -noaddons -noworkshop +sv_lan 1` as per-request parameters. No arbitrary URI/executable or direct-exe/cmd fallback exists. Documentation is not proof that a specific installed Steam client applies the flags; live verification is intentionally not performed. The documented protocol can offer installation if the application is missing.

## Strict RED → GREEN evidence

Command from repository:

`PYTHONDONTWRITEBYTECODE=1 python scripts/test_steam_game_launch.py`

1. **Initial RED**, declaration-only production header: all three initial tests failed. Header/native harness compiler reported `inline function 'kirkware::steam_game_launch::RequestIfNeeded' is not defined [-Werror,-Wundefined-inline]`. Import-policy test failed because explicit `-lshell32` was absent. No implementation preceded this red.
2. Implemented header only, then exercised integration red before editing native dispatch/build policy. Header behavior passed. Import-policy test failed with `fixed Steam dispatch requires explicit -lshell32 linkage`. Native integration failed on missing probe/bounded wait sequence and on missing dispatch-error results. Actual result: `Ran 3 tests ... FAILED (failures=14)` (one policy failure plus native subtest failures). This included tests for the parent's stricter no-duplicate rule for existing non-ready/ambiguous/unverifiable targets.
3. Added native integration and narrow build-policy exception. Initial focused green: `Ran 3 tests in 2.910s`, `OK`, `PASS 41 import-policy fixtures`.
4. Added explicit real PE import inspection (no execution). Final focused green:

```text
test_header_dispatch_and_resource_lifetime ... ok
test_import_policy_exception_is_narrow ... ok
test_native_username_dispatch_and_existing_gate ... ok
test_real_shell_import_is_explicit_without_running_it ... ok
Ran 4 tests in 3.960s
OK
PASS 41 import-policy fixtures
```

The compiled fake-API behavior checks fixed URI/verb/flags/null parameters, unchecked/already-ready inactivity, S_OK/S_FALSE COM ownership, failed COM including RPC_E_CHANGED_MODE, dispatch error propagation and pre-cleanup error preservation, zero-error fallback and absent returned handle. Native prefix cases cover invalid username, unchecked, accepted, already-ready, launch/COM failure, readiness timeout/ambiguity/not-main-menu and every existing non-ready status suppressing dispatch.

The real import probe links `-lshell32 -lole32`, verifies `SHELL32.dll` and `ShellExecuteExW` appear in llvm-objdump output, and successfully feeds that actual import table through the extracted production import policy. It is not the full production build and is never executed.

## Additional verification

Actual full native translation-unit syntax check passed with exit 0, no diagnostics:

`C:/Tools/llvm-mingw/bin/clang++.exe -std=c++20 -Wall -Wextra -Wpedantic -Werror -Wno-unused-parameter -Wno-missing-field-initializers -Wno-nontrivial-memcall -Wno-uninitialized-const-pointer -DUNICODE -D_UNICODE -fsyntax-only source/core/kirkware_native_main.cpp`

Owned tracked-file whitespace check passed:

`git diff --check -- BUILD.ps1 source/core/kirkware_native_main.cpp source/docs/CODEBASE_MAP.md`

An earlier unscoped `git diff --check` reported CRLF trailing-whitespace noise in the concurrently edited, parent-owned `source/ui/kirkware_ui.cpp`. This lane did not edit or normalize that file.

## Mutation proof

Scratch-only runner: `%TEMP%/hermes/cache/scratch/steam_mutations.py`. It copies only needed inputs into an isolated scratch mirror and invokes focused production tests. All mutants compiled (compiler failure is treated as inconclusive, not a kill). Actual execution:

```text
KILLED wrong_app
KILLED unchecked_launch
KILLED duplicate_launch
KILLED unbalanced_com
KILLED leaked_handle
KILLED swallowed_dispatch_failure
KILLED existing_unready_duplicate
KILLED changed_wait_bound
KILLED skipped_username
KILLED skipped_readiness
KILLED widened_shell32
KILLED removed_service_ban
RESTORED GREEN: 4 tests
LIVE SOURCE UNCHANGED; mutation count=12
```

The first runner attempt misclassified `AssertionError:` as a compiler `error:`; tightened that scratch-runner check to `: error:` and reran successfully. No production change was needed.

Scratch-path correction: the environment's actual TMPDIR pointed at system Temp despite runtime guidance. The first red harness used that value, and its TemporaryDirectory cleanup removed it. Test runner now uses explicit `Path.home()/AppData/Local/hermes/cache/scratch` and all subsequent probes/mutations use that path.

## Integration blocker for parent (outside owned files)

Related command:

`PYTHONDONTWRITEBYTECODE=1 python -m unittest scripts.test_ssorig_startup_preflight -v`

Actual result: `Ran 0 tests`, `FAILED (errors=1)` in setUpClass. Its extracted native prefix now includes the new launch namespace, but that older standalone fixture does not declare/include it:

```text
test.cpp:177:27: error: no member named 'steam_game_launch' in namespace 'kirkware'
test.cpp:178:44: error: no member named 'steam_game_launch' in namespace 'kirkware'
test.cpp:179:44: error: no member named 'steam_game_launch' in namespace 'kirkware'
```

`scripts/test_ssorig_startup_preflight.py` is outside this lane's authorized files, so it was not edited. Parent must adapt its fixture to the new header/compile-time launch seam without allowing live dispatch, and rerun that gate/full integration. New focused tests and syntax/import checks are green; the broader existing preflight suite is **not** claimed green.

No full suite or full production build was run by this lane. Parent owns UI enablement, final integration, wider regression repair, build, and any separately authorized live verification.
