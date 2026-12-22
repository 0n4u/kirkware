# Kirkware

**A measured, verifiable reconstruction of the Kirkware (SecretService) GMod cheat.**

![Platform](https://img.shields.io/badge/platform-Windows%20x64-0078D4?style=flat-square)
![Language](https://img.shields.io/badge/language-C%2B%2B20-00599C?style=flat-square)
![Gate](https://img.shields.io/badge/gate-13%2F13%20PASS-2ea043?style=flat-square)
![Parity](https://img.shields.io/badge/parity-167%20ported%20%2F%2079%20aliased%20%2F%200%20missing-8957e5?style=flat-square)

This repository is the complete record of taking the original Kirkware payload
apart and rebuilding it as source: the frozen originals, the full static
research corpus, the rebuilt loader and payload, and the verification stack
that keeps the rebuild pinned to measured bytes.

It is not a fork or a leaked source drop. The original binaries are the source
of truth. Every reconstructed runtime body is proved against them before it is
wired in.

[Status](#status-at-a-glance) · [Layout](#repository-layout) · [Quick start](#quick-start) · [Verification](#how-the-reconstruction-is-verified) · [Architecture](#architecture) · [Docs](#documentation-map) · [Limits](#known-limits)

---

## Status at a glance

Last full verification: **2026-12-22**

| Check | Result |
|---|---|
| `GATE.ps1 -Rebuild` | **13/13 gates PASS**, exit 0 |
| Payload build (`menu`) | PASS |
| Data plane + original-byte oracles | PASS |
| Phase-2 checkpoints (`phase2`, `2b`–`2g`, `2k`, `2l`) | PASS |
| Chams relation arms | PASS |
| GUI parity | **173 passed**, 14 skipped, 187 total |
| Original parity ledger | **167 ported / 79 aliased / 0 missing** across 246 rows |
| Config surface | **451 keys** — 94 LIVE / 346 OFFLINE / 7 BLOCKED / 4 UNSUPPORTED |
| Corpus | **17,198 functions** catalogued from the frozen image |
| Loader build | Build ID `7C1871B7C3FAEE9CC3ADCA25B5B5BA573F432DAB6197C09F0CCBEF6990C1B794` |
| Loader SHA-256 | `CAC45857D31BF69A4A47877290BD74B22A24E3DD09734498DF31C8D7377D3851` |
| Live in-game probe / fresh-injection perf | Open |

The 14 skips are environmental: the symlink cases in
`rebuild/tests/gui_parity/test_promotion.py` need Windows Developer Mode or
`SeCreateSymbolicLinkPrivilege`. Everything else passes.

The loader hashes identify the last verified local build. Build outputs are
intentionally gitignored; the source, build identity inputs, and gate are in
the repository.

---

## Reference capture

<img src="research/docs/reliability-20261030/trial-093257/injected-menu.png" alt="Original Kirkware panel injected in Garry's Mod at 1280x900" width="860">

The original recovered panel, injected in GMod at 1280x900 during `trial-093257`
on 2026-10-30. It is the only GUI appearance reference kept in the corpus;
provenance and hash rules are in
[`research/reconstruction/AUTHORITY.md`](research/reconstruction/AUTHORITY.md).

---

## Repository layout

Three top-level folders, three jobs.

| Folder | Files | Role | Annotated map |
|---|---:|---|---|
| [`research/`](research/README.md) | 79,832 | The complete evidence corpus: IDA/Ghidra decompilation, symbols and RVA indexes, original-byte oracles, phase evidence, GUI captures, reconstruction contracts, `HANDOFF.md`, `PROGRESS.md`, and the 451-key feature matrix. **Read-only.** | [`research/INDEX.md`](research/INDEX.md) |
| [`original/`](original/README.md) | 237 | The original cheat only: frozen payload image and bootstrap binaries, reconstructed BSS/mask/resources, the recovered SecretService loader source and offline executable, and the upstream Kirkware loader reference tree. **Read-only.** | [`original/INDEX.md`](original/INDEX.md) |
| [`rebuild/`](rebuild/README.md) | 1,539 | The rebuilt product and its proof: loader + payload C++20 source, vendored ImGui/FreeType, build scripts, parity ledgers, original-byte oracles, replay suites, pytest GUI parity, and `GATE.ps1`. | [`rebuild/INDEX.md`](rebuild/INDEX.md) |

81,611 tracked files, one job per folder. The separation is deliberate:
`research/` records what the original does and how it was measured.
`original/` preserves the bytes being measured. `rebuild/` contains the source
that must match them.

Each folder has a short README and an `INDEX.md` that names every subfolder and
key file. Nothing research-shaped is left in `rebuild/`: the two GUI parity
audits live in `research/reconstruction/audits/`, zoomed evidence crops live in
`research/reconstruction/evidence/gui-crops/`, and pre-cleanup workspace
records live in `research/history/`.

---

## Quick start

### Requirements

- Windows x64
- Python 3.12
- Git for Windows (provides the `bash` used by the build and gate)
- LLVM-MinGW — default `C:/tools/llvm-mingw`; `BUILD.ps1` takes `-Toolchain`, `build_payload.sh` honors `CLANG_ROOT`
- Git LFS — the reconstructed assembly listing is a 107 MB LFS object

`cmake` and `ninja` are installed into the local venv by the requirements
files.

### Clone and set up

```powershell
git lfs install
git clone https://github.com/0n4u/kirkware.git
cd kirkware\rebuild

py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt -r tools\gui_parity\requirements-build.txt
```

### Verify

```powershell
# Verify the current tree without rebuilding
.\GATE.ps1

# Rebuild the menu payload, then run every gate
.\GATE.ps1 -Rebuild

# Faster subsets
.\GATE.ps1 -SkipDataPlane   # GUI parity only
.\GATE.ps1 -SkipParity      # data plane + phase-2 checkpoints only
```

`GATE.ps1` exits 0 only when every gate is green. It creates a per-run
`TMPDIR` so pytest cleanup cannot collide with a stale Windows scratch path.

### Build

```powershell
# Standalone loader -> build\kirkware.exe
.\BUILD.ps1 -Toolchain "C:/tools/llvm-mingw"

# Payload DLL -> build\payload-menu\libkirkware_payload.dll
bash ./build_payload.sh menu
```

If LLVM-MinGW is already on `PATH`, the `-Toolchain` argument can be omitted.
Kill `gmod_win64` before rebuilding the payload; Windows keeps the DLL locked
while the game is running.

---

## How the reconstruction is verified

Every reconstructed runtime body follows the same ladder:

```text
original bytes
    -> original-byte oracle        measured behavior, executed from the frozen image
    -> frozen vectors              inputs and expected outputs captured as data
    -> C++ replay                  the rebuild must match every vector and call order
    -> pure kernel                 engine-free logic, testable in isolation
    -> live wiring                 the kernel hosted behind the measured engine seams
    -> parity ledger               ported / aliased / missing, with evidence per row
```

| Layer | What it proves | Where |
|---|---|---|
| Frozen assets | The bytes being measured never drift | `rebuild/source/assets/`, hash-checked by `BUILD.ps1` |
| Original-byte oracles | The rebuild matches measured machine behavior, not a guess | `rebuild/tools/` |
| Frozen vectors | Expected outputs are data, not hand-waved assertions | `rebuild/tests/payload/` |
| C++ replay suites | Kernels reproduce the original outputs and ordering | `rebuild/tests/payload/` |
| Mutation verifiers | Deliberately broken variants must fail the oracle | `rebuild/tools/verify_*.py` |
| GUI parity | Menu surfaces, geometry, bindings, and ledgers match the capture evidence | `rebuild/tests/gui_parity/` |
| Parity ledger | Every measured row has a disposition and evidence | `rebuild/parity/` |

### Gate matrix

| Gate | Covers |
|---|---|
| `build:menu` | Menu payload DLL builds with the pinned toolchain |
| `data-plane` | Offline C++ suites and original-byte oracle checkpoints |
| `phase2` | CreateMove scheduler replay + mutants |
| `phase2b` | Fakelag threshold + mutants |
| `phase2c` | Fake-duck body + mutants |
| `phase2d` | Keybind resolver + mutants |
| `phase2e` | Engine-prediction pair + mutants |
| `phase2f` | Prediction restore + mutants |
| `phase2g` | Prediction seed + mutants |
| `phase2k` | FOV-circle gate + mutants |
| `phase2l` | Visibility predicate (`0x8F20`) + mutants |
| `chams-relation` | Chams relation arms (`0x19DE0`) + mutants |
| `gui-parity` | Menu surfaces, geometry, bindings, and ledger checks — 187 tests |

---

## Architecture

| Part | What it does |
|---|---|
| **Loader** | Manual mapper, fixed-base bootstrap, interface resolution, hook installation, crash handling, and a D3D9 + Dear ImGui loader UI. |
| **Payload** | C++20 DLL built around the measured image: ESP, chams, aimbot/triggerbot, movement (autostrafe, fake duck, faststop, collision avoidance), pathfinder, prediction, backtrack, and the recovered menu. |
| **Lua** | LuaJIT host over the game's `lua_shared.dll`, rebuilding the measured `secret` API tree, `cusercmd` surface, editor context, and script helpers. |
| **Menu** | Recovered nine-tab ImGui menu, in-menu console, toasts, traceback, color picker, autocomplete, and config persistence. |
| **Evidence** | Frozen payload image base `0x1E5DCC00000`; original assets are hash-pinned and byte-identical between `original/payload/` and `rebuild/source/assets/`. |

Deeper detail: [`rebuild/source/docs/CODEBASE_MAP.md`](rebuild/source/docs/CODEBASE_MAP.md)
(the 58 KB canonical map) and the short orientation
[`rebuild/docs/CODEBASE_MAP.md`](rebuild/docs/CODEBASE_MAP.md).

The rebuild vendors Dear ImGui 1.90 WIP (18995) and FreeType 2.13.0. The frozen
original reports the same ImGui build at `0x66E69D`, which is why the vendored
tree is part of the parity surface rather than an implementation detail.

---

## Documentation map

| If you want… | Read |
|---|---|
| Annotated map of every research folder and key file | [`research/INDEX.md`](research/INDEX.md) |
| Annotated map of the rebuild, module by module | [`rebuild/INDEX.md`](rebuild/INDEX.md) |
| Annotated map of the original binaries and loader trees | [`original/INDEX.md`](original/INDEX.md) |
| Current state and restart point | [`research/reconstruction/HANDOFF.md`](research/reconstruction/HANDOFF.md) |
| Append-only session history | [`research/reconstruction/PROGRESS.md`](research/reconstruction/PROGRESS.md) |
| Architecture of the rebuild | [`rebuild/source/docs/CODEBASE_MAP.md`](rebuild/source/docs/CODEBASE_MAP.md) (canonical) and [`rebuild/docs/CODEBASE_MAP.md`](rebuild/docs/CODEBASE_MAP.md) (short) |
| Function-level parity ledger | [`rebuild/parity/original-parity.csv`](rebuild/parity/original-parity.csv) and [`functions.csv`](rebuild/parity/functions.csv) |
| All 451 config keys and dispositions | [`research/reconstruction/FEATURE_MATRIX.md`](research/reconstruction/FEATURE_MATRIX.md) |
| Decompilation corpus | [`research/decompile/README.md`](research/decompile/README.md) |
| Source hierarchy and evidence rules | [`research/reconstruction/AUTHORITY.md`](research/reconstruction/AUTHORITY.md) |
| Toolchain and build environment | [`research/reconstruction/TOOLCHAIN.md`](research/reconstruction/TOOLCHAIN.md) |
| GUI parity method and results | [`research/reconstruction/PHASE1-PARITY.md`](research/reconstruction/PHASE1-PARITY.md) |
| Full research index | [`research/README.md`](research/README.md) |

---

## Reconstruction rules

- Measured original bytes are the source of truth. Shipped docs only fill in
  names, string shapes, and human-readable intent.
- Every runtime body goes through the full ladder: original-byte oracle →
  frozen vectors → C++ replay → pure kernel → live wiring.
- Frozen assets are never edited: `active-image-b1.bin`, `bootstrap-b1.dll`,
  `bootstrap-b2.dll`, `reconstructed-bss.bin`, and the mask.
- `research/**` and `original/**` are read-only evidence.
- No fabricated values, weakened gates, hash re-pinning, or fake toggles.
  Anything blocked gets a measured reason in the ledger, not a stub.

---

## Known limits

- Only the `menu` payload profile builds. The `mock` and `mock-hooks` profiles
  referenced by `build_payload.sh` are currently broken.
- The 14 symlink cases in `rebuild/tests/gui_parity/test_promotion.py` skip
  unless Windows Developer Mode or `SeCreateSymbolicLinkPrivilege` is
  available.
- Live in-game probing of the Lua surfaces and performance timing on a fresh
  injection remain open. See `research/reconstruction/HANDOFF.md`.
- A few standalone GUI probes reference capture files that are not part of this
  repository; the gate itself is self-contained.
- Historical research logs and captures may mention pre-cleanup paths
  (`ORIGINAL/`, `REBUILD/`, `WORK/`). The current tree uses `research/`,
  `original/`, and `rebuild/`.
