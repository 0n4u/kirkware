# Rebuild

The rebuilt Kirkware loader and payload, plus everything that proves the
reconstruction matches the frozen originals: C++20 source, vendored
dependencies, build scripts, original-byte oracles, frozen vectors, C++ replay
suites, mutation verifiers, parity ledgers, and a one-command gate.

- Research corpus: [`../research/`](../research/)
- Untouched originals: [`../original/`](../original/)
- Full annotated map of this folder: [`INDEX.md`](INDEX.md)
- Architecture deep-dive: [`source/docs/CODEBASE_MAP.md`](source/docs/CODEBASE_MAP.md)

---

## Top-level map

| Path | What it is |
|---|---|
| [`source/`](source/) | The product: rebuilt payload (`payload/`), loader core (`core/`), loader UI (`ui/`), vendored ImGui/FreeType (`third_party/`), frozen assets (`assets/`), symbol/netvar indexes (`.index/`), and the canonical architecture map (`docs/CODEBASE_MAP.md`). |
| [`scripts/`](scripts/) | Build wrappers, source-independence gate, loader/carrier/hook contract tests, parity-ledger builder, live preflight, and `gui_parity/` generators/gates. |
| [`tools/`](tools/) | Unicorn original-byte oracles for recovered bodies, mutation verifiers, feature-matrix/dead-key generators, live harnesses, and GUI evidence probes. |
| [`tests/`](tests/) | `payload/` — 122 files of C++ replay suites and frozen vectors; `gui_parity/` — 19 files (15 pytest modules + 4 C++ probes) for menu parity. |
| [`parity/`](parity/) | `original-parity.csv`, `feature-parity.csv`, `functions.csv`, `contract.json`, coverage CSVs, dispositions, reference index, and evidence inputs. The historical promotion manifest is in `../research/reconstruction/evidence/promotion-manifest.json`. |
| [`docs/`](docs/) | `CODEBASE_MAP.md` (short orientation) and [`README.md`](docs/README.md). Research audits live in `../research/reconstruction/audits/`. |
| [`build/`](build/) | Build output. Only `parity-evidence/freetype/build/libfreetype.a` is tracked; everything else is ignored. |
| [`BUILD.ps1`](BUILD.ps1) | Standalone loader build → `build/kirkware.exe` + `build/kirkware.exe.build.json`. |
| [`BUILDING.txt`](BUILDING.txt) | Short loader build/run notes. |
| [`build_payload.sh`](build_payload.sh) | Payload DLL build for the `menu` profile → `build/payload-menu/libkirkware_payload.dll`. |
| [`GATE.ps1`](GATE.ps1) | One-command 13-gate verification. Exit 0 only when every gate is green. |

---

## Source map

| Path | What it contains |
|---|---|
| `source/payload/` | The reconstructed DLL. Active gameplay lives in `gameplay-next/` (CreateMove orchestration/scheduler, movement tick, prediction, fakelag, fake duck, keybinds, FOV, vischeck, backtrack, combat, pathfinder, anti-aim, camera keys). Rendering: `esp/`, `chams/`, `render/`. Runtime: `lua/`, `menu/`, `hooks/`, `hook-dispatch/`, `sdk/`, `config/`, `config-persistence/`, `logger/`, `debug/`. |
| `source/core/` | Loader/injector: manual mapper, entry envelope, carrier thread, interface resolution, game hook installation, Steam/offline guard, VEH, config sanitizer/schema, hook fingerprints, import/rebuild, native main. |
| `source/ui/` | Loader UI: D3D9 texture layer, Dear ImGui bridge, native-chain bridge, resource IDs. |
| `source/third_party/` | Dear ImGui 1.90 WIP 18995 and FreeType 2.13.0. |
| `source/assets/` | Eight frozen binaries, byte-identical to `../original/payload/`; `BUILD.ps1` verifies them before compiling. |
| `source/.index/` | `FEATURE_MAP.csv`, `NETVARS.csv`, `OFFSETS.json`, `SYMBOLS.csv`, `VTABLES.csv`. |
| `source/docs/CODEBASE_MAP.md` | The 58 KB canonical RVA/module/feature map. |

Module-level detail is in [`INDEX.md`](INDEX.md#payload-modules).

---

## Build

Requirements: Windows x64, Python 3.12, Git for Windows (bash), LLVM-MinGW
(`C:/tools/llvm-mingw`, override with `CLANG_ROOT`), and Git LFS.

```powershell
py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt -r tools\gui_parity\requirements-build.txt

# Standalone loader -> build\kirkware.exe
.\BUILD.ps1 -Toolchain "C:/tools/llvm-mingw"

# Payload DLL -> build\payload-menu\libkirkware_payload.dll
bash ./build_payload.sh menu
```

`BUILD.ps1` checks the frozen asset hashes and source identity, maps the
project root out of debug paths, compiles the loader/UI, and records the build
identity in `build/kirkware.exe.build.json`. Kill `gmod_win64` before a payload
rebuild; Windows keeps the DLL locked while the game runs.

---

## Verify

```powershell
.\GATE.ps1                  # verify current tree, no rebuild
.\GATE.ps1 -Rebuild         # rebuild the menu payload, then run every gate
.\GATE.ps1 -SkipDataPlane   # gui_parity only
.\GATE.ps1 -SkipParity      # data plane + phase-2 checkpoints only
```

The gate runs, in order: payload build (`build:menu`), data plane, phase-2
checkpoints (`phase2`, `2b`–`2g`, `2k`, `2l`), `chams-relation`, and
`gui-parity`. Last verified run: **2026-12-22** — 13/13 PASS, exit 0;
`gui-parity` 173 passed, 14 skipped (187 total). The skips are the symlink
cases in `tests/gui_parity/test_promotion.py` on a non-elevated shell.

The data plane (`scripts/test_payload_data_plane.sh`) compiles and runs the
offline C++ replay suites, original-byte oracle checkpoints, and mutation
verifiers. The GUI parity suite renders the recovered menu and checks contracts,
geometry, bindings, coverage, and ledger currency.

---

## Proof ladder

```text
original bytes
  -> original-byte oracle       rebuild/tools/*_oracle.py, Unicorn on the frozen image
  -> frozen vectors             rebuild/tests/payload/*_vectors.txt
  -> C++ replay                 rebuild/tests/payload/*_test.cpp
  -> mutation verifier          rebuild/tools/verify_*.py (broken mutants must fail)
  -> pure kernel -> live wiring source/payload/gameplay-next/ + hosts
  -> parity ledger              rebuild/parity/original-parity.csv
```

Ledger: **167 ported / 79 aliased / 0 missing** across 246 measured rows.
`parity/functions.csv` separately catalogues all 17,198 corpus functions with
decomp/export/implementation status. The full config surface is 451 keys: 94
LIVE, 346 OFFLINE, 7 BLOCKED, 4 UNSUPPORTED, tracked in
`../research/reconstruction/FEATURE_MATRIX.md`.

---

## Status

- Loader: last verified local build ID
  `7C1871B7C3FAEE9CC3ADCA25B5B5BA573F432DAB6197C09F0CCBEF6990C1B794`,
  SHA-256
  `CAC45857D31BF69A4A47877290BD74B22A24E3DD09734498DF31C8D7377D3851`.
  Build output is gitignored; hashes identify the tested artifact.
- Payload: `menu` profile builds and passes every gate.
- Performance audit items #1–#5, #9, #12 applied; live fresh-injection timing
  remains open.
- Open: live in-game probe of the Lua surfaces, plus any live-only GUI rows
  listed in `../research/reconstruction/HANDOFF.md`.

## Known limitations

- Only the `menu` payload profile builds; `mock` and `mock-hooks` are broken.
- 14 symlink cases in `tests/gui_parity/test_promotion.py` skip without
  Windows Developer Mode or `SeCreateSymbolicLinkPrivilege`.
- Standalone probes that compare against the original GUI capture archive
  (`scripts/gui_parity/button_probe.py`, `capture_parity.py`,
  `table_corner_probe.py`) need captures not shipped in this repository. The
  gate itself is self-contained.

## Reconstruction rules

- Measured original bytes are the source of truth; shipped docs only fill in
  names and string shapes.
- Every runtime body: original-byte oracle → frozen vectors → C++ replay →
  pure kernel → live wiring.
- Never touch frozen assets: `source/assets/active-image-b1.bin`,
  `bootstrap-b1.dll`, `bootstrap-b2.dll`, `reconstructed-bss.bin`, and the mask.
- `../research/**` and `../original/**` are read-only evidence.
- No fabricated values, weakened gates, hash re-pinning, or fake toggles.
  Anything blocked gets measured evidence in the ledger, not a stub.
