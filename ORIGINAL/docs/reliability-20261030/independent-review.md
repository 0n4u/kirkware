# Independent loader reliability review

## Verdict: REQUEST_CHANGES

One verified blocking correctness issue: the newly added launch path treats an enumeration failure as proof that no game exists. The conservative clone-retention change passed the bounded offline checks below. This is not approval of universal rollback/unload safety or a live trial.

### Scope and identity

- Read-only review of `REBUILD` against baseline/HEAD `d78640177d58ac3e6138ca1b69e0c94c36061f1a`.
- Reviewed the eight tracked-file diffs and all three untracked additions, the external loader-reliability plan, actual readiness selection/validation, clone apply/rollback and its outer caller, and worker dispatch.
- No production edits, commits, Git restore/reset/checkout, shared build-directory probes, game launches, or injection. Test execution and baseline substitution used an isolated Hermes scratch mirror. The only deliverable written outside scratch is this report.

## Blocking finding

### R1 — P1: detection errors incorrectly authorize Steam dispatch

**Locations:** `source/core/kirkware_native_main.cpp:1649–1661`; dependency `source/core/gmod_main_menu_gate.cpp:235–279`.

The new code explicitly says an unverifiable/starting/running target must not cause another launch, but calls `Wait(existing_target, 0)` and interprets `Status::NotFound` as positive absence. The real `SelectTarget` returns that same status when:

1. querying the loader's session fails (238–239);
2. creating the process snapshot fails (240–242);
3. starting process enumeration fails (245–246);
4. the session query for an enumerated `gmod.exe` fails, causing it to be skipped (254–257, followed by 277);
5. enumeration ends with an error rather than `ERROR_NO_MORE_FILES`, without an eligible candidate (273–277).

Those were tolerable retryable gate failures before this change; using their result to initiate an external launch is a new side effect. In particular, case 4 can observe an actual `gmod.exe` entry and still authorize dispatch. The subsequent 120-second gate prevents immediate loading on an unready target, but does not undo a duplicate/unwanted Steam request. This is not evidence that Steam actually creates a second game process; the verified defect is dispatch authorization on uncertainty.

**Independent reproduction:** compiled the actual `gmod_main_menu_gate.cpp` in scratch with compile-time fakes for session/snapshot/process-enumeration/handle APIs. No real process enumeration or Steam dispatch was performed. Each error below returned `NotFound` and therefore satisfied the exact production dispatch condition:

```text
own_session_failure status=1 permits_dispatch=1
snapshot_failure status=1 permits_dispatch=1
first_failure status=1 permits_dispatch=1
candidate_session_failure status=1 permits_dispatch=1
next_failure status=1 permits_dispatch=1
```

**Required correction:** distinguish a completed, successful absence observation from enumeration/session uncertainty before dispatch. A narrow tri-state launch-presence probe is one option; an explicit unknown/error gate status is another. Do not equate all current `NotFound` results with absence. Retain the existing bounded readiness and identity checks. Add extracted-production behavior tests at the real detection seam covering the five failures above and successful absence/presence.

**Why existing green tests missed this:** `scripts/test_steam_game_launch.py:74–80` replaces `Wait` with a status-returning fake. Its already-running/error cases validate branching on supplied statuses, not whether actual enumeration errors are classified correctly. The startup-preflight fake also does not exercise `SelectTarget`.

## Verified acceptable behavior within this scope

- **Fixed launch seam:** the actual header uses only the fixed URI `steam://run/4000//-insecure%20-noaddons%20-noworkshop%20%2Bsv_lan%201/`, `open`, null parameters/directory, and explicit `SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI`. No caller-controlled command/URI or direct-executable fallback was added.
- **Worker and ordering:** the unchanged bridge invokes native startup inside its `std::thread` (`native_chain_bridge.cpp:135–162`). Username validation precedes the new probe/dispatch. Unchecked bypasses dispatch. Supplied already-running/unready/ambiguous non-`NotFound` statuses suppress dispatch. Shell acceptance still proceeds through `Wait(game_target, 120000)` and retained-identity preflight before loading.
- **COM/handle paths:** compiled real-header tests passed for S_OK, S_FALSE, failed initialization including changed apartment mode, rejected dispatch including zero last-error fallback, returned handle and no returned handle. Successful COM initialization is balanced; returned handles are closed; dispatch last-error is captured before cleanup. Native failures remain distinct codes 108/109 at `steam_launch`.
- **Imports:** 41 table-driven fixtures through the extracted real PowerShell policy passed; the real-API probe linked/imported `SHELL32.dll!ShellExecuteExW` and passed that policy without executing its launch function. Existing named process/network/service exclusions remain present. No general exception beyond shell32 plus its single allowed named entry point was introduced in the diff.
- **Clone lifetime:** `RollbackCloneHooks` restores previous vptrs in reverse order without invoking cleanup RVA `0x2F3300`, clearing owner records/saved originals, or freeing touched owner storage. Published, partial, static-owner, layered, failure/retry and untouched-owner-page cases passed. Extra scratch-only checks repeated rollback three more times after layered, partial and failure/retry detaches; all passed and retained storage. Deliberate retention until target exit is not reported as a leak to reclaim.
- **GUI:** the production UI diff only enables run-game and changes its tooltip/hover check; no geometry/style/font/palette edits appear. Clean traces remains disabled and explained, with its relevant tests passing. `main.cpp` and `kirkware_ui.h` are identical to the Git baseline after CRLF-to-LF normalization. They are not literally byte-identical to raw Git blobs because of working-tree line endings; both are absent from the Git diff. No rendered GUI claim is made.

## Fresh verification evidence

All commands used the isolated mirror, not the live repo for test-generated writes:

```text
python -B -m unittest -v scripts.test_steam_game_launch \
  scripts.test_clone_reader_lifetime scripts.test_hook_rollback_safety \
  scripts.test_inert_ui_options scripts.test_ssorig_startup_preflight
Ran 24 tests; OK; exit 0
PASS 41 import-policy fixtures
```

Replacing only the mirror installer with the exact baseline source and running the six current clone-reader tests produced five expected failures and one pass (untouched owner page), exit 1. Failure messages included `stale reader table was freed by rollback` and `owner metadata was cleared or released`. This is baseline-sensitive evidence using extracted production rollback, with cleanup behavior supplied by the explicit local freeing double—not a fresh reverse-engineering proof of every payload instruction at the cleanup RVA.

The independent gate-error probe compiled with `-std=c++20 -static -Wall -Wextra -Werror`, exit 0; all five error cases reproduced R1. Repeated-detach probes compiled and all three cases exited 0. `git diff d786401 --check` returned no whitespace diagnostics. Hash comparison after probes reported `LIVE_REVIEW_FILES_UNCHANGED True` for all eleven reviewed changed/untracked files.

### Evidence paths

Primary durable evidence/verdict: this report.

Scratch evidence directory (ephemeral; exact salient outputs are embedded above):
`%TEMP%/hermes/cache/scratch/independent-reliability-l62msaep/`

- `reviewed-files.json` — SHA-256 snapshot of all eleven reviewed changed/untracked files.
- `focused-current.txt` — complete focused-suite output.
- `baseline-stale-reader-red.txt` — exact baseline rollback regression output.
- `gate-failure.cpp`, `gate-failure-compile.txt`, `gate-failure-result.txt` — independent R1 reproduction.
- `repeated-detach.cpp`, `repeated-detach-result.txt` — additional repeated lifetime checks.
- `mirror/` — isolated source/test snapshot.

Reproduction driver: `%TEMP%/hermes/cache/scratch/independent-reliability-review-20261030.py`.

Reviewed key working-file SHA-256 values:

```text
source/core/kirkware_native_main.cpp
27f3400625dd8d64c6e0e9ed8ca90752c6a4df6033ec900720e8d98c6960d13d
source/core/steam_game_launch.hpp
d113da339ebb09acb2079905510e2dc64c49bda2739749202997ab9a54784e8e
source/core/install_kirkware_game_hooks.cpp
0e702274e5c97869d053f6cf20285ba2ec100f4458a071de17181e59020b4777
BUILD.ps1
6654941152d0df1d8548d909ecadc6cd96222fb964ffc0635196e6a51fb89402
```

## Limits and remaining risk

- Not a full production build, full-suite rerun, final contract/manifest audit, lint rerun or rendered GUI smoke. Those remain parent-owned gates; this review independently ran the 24 focused tests only.
- No proof that Steam honors the encoded flags, no effective command-line verification, no bounded private/local trial, config-restoration check, gameplay/liveness result or anti-cheat safety claim.
- Clone retention addresses one local reclamation hazard, not all rollback hazards. The unchanged outer rollback still removes MinHooks and clears saved slots (`install_kirkware_game_hooks.cpp:10543–10576`) and restores other globals/patches after the clone call. No universal quiescence or safe unload/reinjection follows from a successful clone detach. These are acknowledged pre-existing limits, not additional newly introduced blockers.
- Fault tests model paused readers and OS failures; they do not prove freedom from all concurrent object-lifetime changes, remote-call races or payload behavior.

**Disposition:** fix R1 and rerun the affected real-detection and focused gates before approval. No production files were modified by this reviewer.
