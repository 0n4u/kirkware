 + rep ai decomp

# Kirkware reconstruction — handout

Two trees, one goal: a complete, verifiable reconstruction of the Kirkware
(SecretService) GMod payload, built strictly from static evidence.

| Path | What it is |
|------|------------|
| `REBUILD/` | The active reconstruction: payload + loader C++ source, parity ledgers, offline test suite, verification gates, docs. |
| `ORIGINAL/` | The evidence corpus: decompiled functions, symbol tables, the frozen original payload image, audit reports, original-source references. Read-only. |

## Quick start

```powershell
cd REBUILD

# 1. one-time tool setup (Python 3.12, Git for Windows, LLVM-MinGW required)
py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt cmake ninja

# 2. build + verify everything
.\GATE.ps1 -Rebuild
```

`GATE.ps1 -Rebuild` compiles the payload DLL, then runs the offline data-plane
suites, the phase-2 oracle/mutant checkpoints and the gui_parity pytest suite.
A green run ends with `all gates green`.

The standalone loader is built separately:

```powershell
.\BUILD.ps1 -Toolchain C:\tools\llvm-mingw
```

## Layout notes

- `ORIGINAL/` is the research tree. Older documents inside `REBUILD/` refer to
  it as `research/` or as an absolute path from the machine it was written on;
  the content is the same tree shipped here.
- Build outputs, Python virtualenvs, decompiler project databases, editor and
  agent caches, and machine-specific logs were removed before packaging. The
  one exception is `build/parity-evidence/freetype/build/libfreetype.a`, the
  prebuilt static library the recovered-menu runtime test links against.
  Everything else is reproducible from the sources and the setup steps above.
- All absolute paths that pointed at a specific Windows profile were rewritten
  to `%USERPROFILE%` / `%TEMP%` or to tree-relative paths.

## Provenance

- The payload reconstruction targets the frozen image
  `ORIGINAL/decompile/payload/active-image-b1.bin` (image base `0x1E5DCC00000`,
  SHA-256 recorded in `ORIGINAL/README.md`).
- Every runtime body was derived from measured original bytes, then pinned by
  frozen-vector tests and mutation-killed oracle checkpoints. Where shipped
  documentation and measured bodies disagree, the measured bodies win.
- The parity ledger (`REBUILD/parity/original-parity.csv`) currently records
  246 classified original symbols: 167 ported, 79 aliased, 0 missing.
- The `secret.router` surface is genuinely absent from the measured image; the
  evidence is documented in
  `REBUILD/docs/reconstruction/evidence/router_absence.md`.
