# Kirkware rebuilt cheat + verification suite

The rebuilt loader and reconstructed payload, plus everything that verifies it:
a clean-room C++ reconstruction of the Kirkware (SecretService) GMod cheat,
built function by function from static decompilation evidence and pinned by
original-byte oracles, frozen vectors, replay tests, mutation verifiers, and
the parity ledgers.

The research corpus that produced it is in `../research/`; the original cheat
binaries and sources are in `../original/`.

## Layout

| Path | Contents |
|------|----------|
| `source/payload/` | Reconstructed payload DLL: Lua runtime (`secret` API surface), ESP, chams, aimbot/triggerbot, movement, pathfinder, menu, hooks, config persistence, rendering. |
| `source/core/` | Loader/injector: manual mapper, interface resolution, hook installation, crash handling. |
| `source/ui/` | Loader UI (D3D9 + Dear ImGui). |
| `source/third_party/` | Vendored ImGui 1.90 WIP 18995 and FreeType 2.13.0. |
| `source/assets/` | Frozen reference binaries (must stay byte-identical to `../original/payload/`). |
| `source/.index/`, `source/docs/`, `source/AGENTS.md` | Symbol/netvar/vtable indexes and the source-level codebase map. |
| `BUILD.ps1`, `BUILDING.txt` | Standalone loader build -> `build/kirkware.exe`. |
| `build_payload.sh` | Payload DLL build -> `build/payload-<profile>/libkirkware_payload.dll` (runs the source-independence gate). |
| `GATE.ps1` | One-command verification: rebuild (optional) + data plane + phase-2 checkpoints + pytest. |
| `scripts/test_payload_data_plane.sh` | Compiles and runs the offline data-plane C++ suites and original-byte oracle checkpoints. |
| `scripts/test_*.py` | Loader/carrier/hook contract tests (unittest style). |
| `scripts/gui_parity/` | Menu recovery generators, probes, coverage/pixel gates. |
| `tests/payload/` | C++ replay suites + frozen vector files (one factory per recovered body). |
| `tests/gui_parity/` | pytest suite for the recovered menu surfaces + parity ledgers. |
| `tools/` | Original-byte oracles (Unicorn), mutation verifiers, probes, feature-matrix/dead-key generators. |
| `parity/` | `original-parity.csv`, `feature-parity.csv`, `functions.csv`, `contract.json`, layouts, reference index. |
| `docs/` | `CODEBASE_MAP.md`, `gui-capture-parity.md`, `kirkware-gui-parity-audit.md`. |
| `build/` | Loader artifact and tracked parity evidence (`parity-evidence/`); other build output is ignored. |

Reconstruction handoff, progress ledger, contracts, and evidence live in
`../research/reconstruction/`.

## Build

Requirements: Python 3.12, Git for Windows (bash for `GATE.ps1`), LLVM-MinGW
at `C:/tools/llvm-mingw` (override with `CLANG_ROOT`).

```powershell
py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt -r tools\gui_parity\requirements-build.txt

# standalone loader -> build\kirkware.exe
.\BUILD.ps1

# payload DLL -> build\payload-menu\libkirkware_payload.dll
bash ./build_payload.sh menu
```

## Verify

```powershell
.\GATE.ps1                  # verify the current tree, no rebuild
.\GATE.ps1 -Rebuild         # rebuild the menu payload first, then verify
.\GATE.ps1 -SkipDataPlane   # gui_parity only
.\GATE.ps1 -SkipParity      # data plane + phase-2 checkpoints only
```

The gate runs, in order: payload build (`build_payload.sh`), data plane
(`scripts/test_payload_data_plane.sh`), phase-2 checkpoint verifiers, then the
`tests/gui_parity` pytest suite. It exits 0 only when every gate is green.

Latest verified run (2026-12-22): `GATE.ps1 -Rebuild` exit 0 — all 13 gates
PASS; gui-parity 173 passed, 14 skipped.

## Status

- Loader: built, Build ID
  `7C1871B7C3FAEE9CC3ADCA25B5B5BA573F432DAB6197C09F0CCBEF6990C1B794`,
  SHA-256
  `CAC45857D31BF69A4A47877290BD74B22A24E3DD09734498DF31C8D7377D3851`.
- Payload parity: 167 ported / 79 aliased / 0 missing across 17,198 measured
  functions (see `parity/original-parity.csv`).
- Config surface: 451 keys (94 LIVE, 346 OFFLINE, 7 BLOCKED, 4 UNSUPPORTED);
  full matrix in `../research/reconstruction/FEATURE_MATRIX.md`.
- All parity/feature tooling works: every `tests/` and `scripts/` test passes.
- Open: live in-game probe of the Lua surfaces and perf timing on a fresh
  injection. Performance audit items #1–#5, #9, #12 applied.

## Known limitations

- `GATE.ps1` must run in a shell with symlink privilege for all 187
  `tests/gui_parity` tests; on a non-elevated host the 14 symlink cases in
  `tests/gui_parity/test_promotion.py` skip with an explicit message
  (`WinError 1314`) while the junction cases and everything else pass.
- Only the `menu` payload profile builds; the `mock` and `mock-hooks` profiles
  referenced by the scripts are currently broken.
- The GUI reference captures used by some standalone probes
  (`scripts/gui_parity/button_probe.py`, `capture_parity.py`,
  `table_corner_probe.py`) are not part of this repository.

## Reconstruction rules

- Measured original bytes are the source of truth; shipped docs only fill in
  names and string shapes.
- Every body: original-byte oracle -> frozen vectors -> C++ replay test -> pure
  kernel -> wiring.
- Never touch frozen assets: `source/assets/active-image-b1.bin`,
  `bootstrap-b1.dll`, `bootstrap-b2.dll`, `reconstructed-bss.bin`.
- `../research/**` and `../original/**` are read-only evidence.
- No fabricated values, weakened gates, hash re-pinning, or fake toggles.
  Anything blocked gets measured evidence in the ledger, not a stub.
