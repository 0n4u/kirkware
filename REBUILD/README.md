# Kirkware payload reconstruction

A clean-room C++ reconstruction of the Kirkware (SecretService) GMod payload,
rebuilt function by function from static decompilation evidence, plus the
loader that maps and starts it. Every behavior is pinned by frozen-vector
tests derived from the original bytes.

## Layout

| Path | Contents |
|------|----------|
| `source/payload/` | The reconstructed payload DLL: Lua runtime (`secret` API surface), ESP, chams, aimbot/triggerbot, movement, pathfinder, menu, hooks, config persistence, rendering. |
| `source/core/` | Loader/injector: manual mapper, interface resolution, hook installation, crash handling. |
| `source/ui/` | Loader UI. |
| `source/third_party/` | Vendored ImGui and FreeType. |
| `source/assets/` | Frozen reference binaries (hash-checked, never modified). |
| `parity/` | Original-symbol ledger, feature matrix inputs, reference index. |
| `tests/payload/` | C++ replay suites: each file replays frozen vectors from the original body. |
| `tests/gui_parity/` | pytest suite comparing reconstructed menu surfaces against captured references. |
| `tools/` | Oracle builders, mutation verifiers, probes, feature-matrix generator. |
| `scripts/` | Build and data-plane gate scripts. |
| `docs/reconstruction/` | Authority, baseline, progress, handoff, perf audit, evidence notes. |

## Requirements

- 64-bit Windows, PowerShell 5.1+
- [LLVM-MinGW](https://github.com/mstorsjo/llvm-mingw) (default `C:\tools\llvm-mingw`,
  override with `-Toolchain` or `CLANG_ROOT`)
- Git for Windows (provides `bash.exe`)
- Python 3.12

## Setup

```powershell
py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt cmake ninja
```

## Build

```powershell
# payload DLL -> build\payload-menu\libkirkware_payload.dll
.\GATE.ps1 -Rebuild

# or just the payload
bash scripts/build_payload.sh menu

# standalone loader -> build\kirkware.exe
.\BUILD.ps1 -Toolchain C:\tools\llvm-mingw
```

Payload profiles: `menu` (real ImGui + hooks), `mock` (compile-only smoke),
`mock-hooks` (mock ImGui with hooks).

## Verify

```powershell
.\GATE.ps1              # verify the current tree, no rebuild
.\GATE.ps1 -Rebuild     # rebuild, then verify
```

The gate runs, in order: payload build, offline data-plane suites, phase-2
oracle checkpoints (CreateMove scheduler, fakelag, fake duck, keybinds,
prediction pair/restore/seed, FOV circle, vischeck, chams relations), then the
gui_parity pytest suite. Green ends with `all gates green`.

## Reconstruction rules

- Measured original bytes are the source of truth; shipped docs only fill in
  names and string shapes.
- Every body: original-byte oracle → frozen vectors → C++ replay test → pure
  kernel → wiring.
- Evidence and rationale live in `docs/reconstruction/evidence/`.
- `ORIGINAL/` (the research tree, referred to as `research/` in older notes)
  is read-only evidence; nothing there is edited.

## Status

- 246 classified original symbols: 167 ported, 79 aliased, 0 missing.
- All modules landed and gate-green: fs, memory, paint, config, signal/iot,
  debug, playerlist/steam, ui (70/70), console, misc (19/19), automation
  (34/34), listener, ec (8/8), reflection (61 signatures across three
  builders).
- `secret.router` is absent from the measured image; see
  `docs/reconstruction/evidence/router_absence.md`.
- Performance audit items #1–#5, #9, #12 applied; live in-game timing remains
  open.
