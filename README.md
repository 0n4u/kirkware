# Kirkware reconstruction

A complete, verifiable reconstruction of the Kirkware (SecretService) GMod
cheat, rebuilt from static reverse-engineering evidence until every measured
original function is either ported or aliased with proof.

Three top-level folders:

| Path | What it is |
|------|------------|
| `research/` | The full research process: decompilation corpus, evidence docs, analysis, captures, and the running reconstruction log/contracts. Read-only evidence. |
| `original/` | The original cheat only: frozen payload image and bootstrap binaries, the recovered SecretService loader source + offline executable, and the upstream Kirkware loader reference tree. Read-only. |
| `rebuild/` | The rebuilt cheat and its verification suite: loader + payload C++ source, build scripts, parity ledgers, original-byte oracles, replay tests, docs, and the one-command gate. |

## Where to start

1. `research/reconstruction/HANDOFF.md` — current state and restart point.
2. `research/reconstruction/PROGRESS.md` — append-only session ledger.
3. `rebuild/docs/CODEBASE_MAP.md` — architecture map of the rebuild.
4. `research/decompile/README.md` — map of the decompilation corpus.
5. `research/README.md` — full index of the research artifacts.

## Layout

```text
research/
  decompile/             IDA/Ghidra pseudocode, symbols, priority assembly/data,
                         recovered C++ passes, analysis tables, decode/oracle tests,
                         .index maps, and the frozen payload copy under payload/
  docs/                  earlier research phases: loader guard, code audit,
                         injection debugging, reliability trials, GUI revert,
                         phase2 extraction/reconstruction, capture environment
  gui-recovery/          GUI reference preflight and original captures
  Kirkware_Executable_Audit/  executable audit, oracle DLL, extracted resources
  reconstruction/        phase-2 reconstruction truth: HANDOFF, PROGRESS,
                         FEATURE_MATRIX, parity method, contracts, evidence
  tools/                 live probes, injectors, marker tools, analysis notes
  kirkware-probe/        probe source
  mcp-schemas/           tool schema snapshots
original/
  payload/               active-image-b1.bin, bootstrap-b1/b2.dll, reconstructed
                         BSS + mask, mbcinfo template, image resources
  SSORIG/                original SecretService loader source + offline build
  kirkware-superior/     upstream Kirkware loader reference tree
rebuild/
  source/                loader (core, ui), payload reconstruction, vendored
                         ImGui/FreeType, frozen assets
  scripts/               payload/loader build scripts, contract tests, gui_parity
                         generators + gates, source independence gate
  tools/                 original-byte oracles, mutation verifiers, feature-matrix
                         and ledger generators
  tests/                 payload C++ replay suites + frozen vectors, gui_parity pytest
  parity/                original-parity, feature-parity, functions ledger, contracts
  docs/                  codebase map, GUI capture parity, parity audit
  build/                 loader artifact + tracked parity evidence static lib
  BUILD.ps1              standalone loader build -> build/kirkware.exe
  build_payload.sh       payload DLL build -> build/payload-<profile>/
  GATE.ps1               one-command verification gate
```

## Build and verify

Requirements: Python 3.12, Git for Windows (bash), LLVM-MinGW at
`C:/tools/llvm-mingw` (override with `CLANG_ROOT`). `cmake` and `ninja` are
installed into the venv.

```powershell
cd rebuild
py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt -r tools\gui_parity\requirements-build.txt

# rebuild the payload and run every gate (data plane, phase-2 checkpoints, pytest)
.\GATE.ps1 -Rebuild

# build the standalone loader -> build\kirkware.exe
.\BUILD.ps1
```

`GATE.ps1` exits 0 only when every gate is green. It handles its own isolated
`TMPDIR` for pytest.

## Current status (2026-12-22)

- `GATE.ps1 -Rebuild`: **all gates green** — `build:menu`, `data-plane`,
  `phase2`, `phase2b`–`phase2g`, `phase2k`, `phase2l`, `chams-relation`,
  `gui-parity` (173 passed, 14 skipped on hosts without symlink privilege).
- Parity ledger `rebuild/parity/original-parity.csv`: **167 ported,
  79 aliased, 0 missing** across 17,198 measured functions.
- Feature matrix `research/reconstruction/FEATURE_MATRIX.md`: **451 keys**
  (94 LIVE, 346 OFFLINE, 7 BLOCKED, 4 UNSUPPORTED).
- Loader `rebuild/build/kirkware.exe`: Build ID
  `7C1871B7C3FAEE9CC3ADCA25B5B5BA573F432DAB6197C09F0CCBEF6990C1B794`,
  SHA-256
  `CAC45857D31BF69A4A47877290BD74B22A24E3DD09734498DF31C8D7377D3851`.
- Frozen assets in `original/payload/` and `rebuild/source/assets/` are
  byte-identical.

## Known limits

- Only the `menu` payload profile builds; `mock` and `mock-hooks` are broken.
- Symlink cases in `tests/gui_parity/test_promotion.py` skip unless Windows
  Developer Mode or `SeCreateSymbolicLinkPrivilege` is available.
- Live in-game probing and perf timing on a fresh injection remain open; see
  `research/reconstruction/HANDOFF.md`.
- Historical research logs and captures may mention pre-cleanup paths
  (`ORIGINAL/`, `REBUILD/`, `WORK/`, `research/`); the current tree uses
  `research/`, `original/`, `rebuild/`.
