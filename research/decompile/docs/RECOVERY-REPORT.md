# Larpware Source Reconstruction — Recovery Report

This report distinguishes source/build proof from behavioral parity. The active
payload under `payload/` is editable and source-built. The original binary
oracles were hash-verified, copied to an external rollback archive, and removed
from the deliverable together with their binary-contract tests and tools.

The retained curated C++ under `recovered/` is a legacy model only. It is not a
drop-in payload and is never claimed to be byte-equivalent to the original.

Status tokens are defined in `docs/status-rules.md`.

## Goals Status

| Goal | Status | Evidence |
|---|---|---|
| Editable source-owned payload | PARTIAL | `payload/` builds from tracked source; full live parity remains blocked by the matrices below. |
| Static analysis ledgers | CONFIRMED | Tracked address, signature, automation, transport, import, and coverage ledgers exist and their deterministic checks are part of the test suite. |
| Source-independent repository | CONFIRMED | `tools/source_independence.py` reports `SOURCE_INDEPENDENCE_PASS`; Task 22 removed all in-tree binary inputs and binary-dependent readers. |
| CMake/LLVM-MinGW payload build | CONFIRMED | Top-level CMake configures and builds `larpware_payload.dll` from tracked source and checksum-pinned vendored source. |
| C++ test suite | CONFIRMED | The active suite registers 39 tests and the latest integrated run passed 39/39. |
| Callback integration | PARTIAL | 24 prologue-validated declarations have typed wrappers; the other 43 have a conservative whole-body census of 7 exact, 35 partial, and 1 contradicted row. |
| Lua and automation reconstruction | PARTIAL | Source-owned bridge, schema, routine parser, and boot gate have deterministic tests; unsupported dispatch and transport behavior remains disabled. |
| ImGui Win32/DX9 integration | CONFIRMED | Checksum-pinned ImGui source, lifecycle state machine, device-loss reset, import-surface tests, and 17 lifecycle scenarios are present. The production overlay was validated live in-game on 2026-09-14: the evidence-styled menu (original 509.6x416 scaled geometry, decoded profile scheme colors, Tahoma fonts, open/close fade) renders with recovered defaults, the VK_INSERT toggle was observed flipping menu drawing in the trace, and the panel is focus-gated so it never shows over other applications. |
| Typed hook leg | CONFIRMED | On the updated 2026-09-14 game build the live production pass reached `ready=1 installed=24 advisory=45 reason=none`. The earlier `hard_miss_fail_closed` was an installer gate-ordering bug (stale advisory baselines vetoing confirmed rows), fixed in `5cd739d8` with regression Family G2. Hook-driven feature behavior beyond install+pass-through remains unvalidated. |
| Passive live-validation harness | CONFIRMED | The watcher observes target processes, logs, and PID-scoped listeners without launching targets or sending UI input. |
| Live feature parity | BLOCKED | 981 matrix rows still require evidence: 451 feature, 79 hook, and 451 setting rows are `needs_evidence`. A user-driven live session is required. |
| Acceptance verifier | CONFIRMED | `tools/verify_recovery.py` reports `RECOVERY_VERIFY_PASS (10/10 checks passed)`; project-level completion still depends on the separate live matrix. |

## Build Status

The active build root is the repository root, not `recovered/`. The latest
integrated CTest run passed **39/39** (added: `live_renderer`, the Task 21-A
production overlay host, and `hooks_live_install`, the Task 21-B fail-closed
installer legs). A fresh clean archive must be re-proved from the final
settled HEAD; the previous clean-archive proof at `100f7303` passed 37/37 with
the then-current suite and `SOURCE_INDEPENDENCE_PASS`.

```bash
export PATH=/c/Tools/llvm-mingw/bin:$PATH
cmake -S . -B build \
  -G 'MinGW Makefiles' \
  -DCMAKE_MAKE_PROGRAM=C:/Tools/llvm-mingw/bin/mingw32-make.exe \
  -DCMAKE_C_COMPILER=C:/Tools/llvm-mingw/bin/clang.exe \
  -DCMAKE_CXX_COMPILER=C:/Tools/llvm-mingw/bin/clang++.exe \
  -DCMAKE_BUILD_TYPE=Release
cmake --build build -j 8
ctest --test-dir build --output-on-failure
```

## Source Architecture

- `payload/src/entry/` — DLL entry, worker ownership, runtime lifecycle, and
  readiness gating.
- `payload/src/engine/` — evidence-bounded interface and layout acquisition.
- `payload/src/hooks/` — registry, typed callback wrappers, and pass-through
  defaults.
- `payload/src/lua/` — source store, autorun, run-string policy, filtered
  enumeration, and the guarded engine bridge.
- `payload/src/automation/` — proven schema vocabulary and strict routine-file
  parsing.
- `payload/src/render/` — drawing, themes, renderer-device ownership, ImGui
  backend, and Win32/DX9 lifecycle.
- `payload/src/config/` — source-owned schema and strict codec.
- `third_party/imgui/` — checksum-pinned source vendor tree; no prebuilt ImGui
  library is used.

## Callback ABI Status

There are 67 callback declarations in the authoritative ledger:

- 24 are validated against prologues and implemented as typed wrappers.
- The remaining 43 were re-graded from whole bodies: 7
  `EXACT_ABI_VALIDATED`, 35 `PARTIAL_CONSISTENT`, and 1 `CONTRADICTED`.
- Row 62 is contradicted because its declared second `%rdx` parameter is never
  read, written, or spilled in the cited body range.
- Partial and contradicted rows do not authorize additional wrappers.

## Source Independence and Oracle Disposition

Task 22 archived the oracle binaries outside the repository, verified the copied
hashes, and then removed:

- original and repaired payload images;
- bootstrap DLLs and BSS/mask/template blobs;
- prebuilt MinHook artifacts;
- legacy image/overlay parity tests;
- their exclusive inventory, diff, and rebuild tools.

The external archive is rollback evidence only and is not a build, test,
runtime, or packaging dependency. Evidence-recomputation tools that remain use
explicit external paths and fail closed or skip honestly when that evidence is
unavailable.

## Verification

```bash
./.venv/Scripts/python.exe tools/verify_recovery.py
```

The verifier checks source independence, quarantine integrity, Python tests,
Ruff, lockfile drift, Git whitespace, nonzero registered CTest count and CTest
results, security artifacts, coverage artifacts, and anti-stub completeness.
Its latest full run reported `RECOVERY_VERIFY_PASS (10/10 checks passed)`. That
result proves those repository gates; it does not by itself prove live feature
parity.

## Live Validation

Live validation remains passive and user-driven. The user starts and controls
the game and loader. The harness may read logs and process/listener state, but it
must not launch the target, inject keyboard or mouse input, focus windows, or
claim unsupported routes/authentication behavior.

See `analysis/live-validation/README.md` for the exact session procedure.

## Final Qualification

The repository has reached source-build and source-independence milestones, but
behavioral parity is not declared while the 981 live-evidence rows remain open.
That blocker is explicit rather than hidden through disabled tests, broad
scanner exemptions, guessed ABIs, or unconditional capability flags.
