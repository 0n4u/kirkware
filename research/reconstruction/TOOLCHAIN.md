# Source reconstruction toolchain

Originally verified on 2026-10-30; paths and commands updated 2026-12-22 for the
`research/` / `original/` / `rebuild/` tree. These are actual tool results, not
environment-memory assumptions.

## Python

- Active project environment: `rebuild/.venv/Scripts/python.exe`, Python 3.12.10.
- Import check: `pytest`, `PIL`, `capstone`, `pefile`, `unicorn` 2.1.4, plus
  `cmake` and `ninja` executables in `rebuild/.venv/Scripts/`. Exact installed
  distributions are recorded in `rebuild/tools/gui_parity/requirements-tools.lock.txt`.
- Always use the project interpreter for gates/tests. Do not depend on `python3`,
  an unrelated `pip`, or a different environment's Path APIs.

## Native tools

- `C:/tools/llvm-mingw/bin/clang++.exe`: clang 23.1.0, target `x86_64-w64-windows-gnu`.
- `C:/tools/llvm-mingw/bin/clang.exe`: paired C compiler; compiler path verified before configuration.
- `C:/Program Files/CMake/bin/cmake.exe` or `rebuild/.venv/Scripts/cmake.exe`: 4.x.
- `rebuild/.venv/Scripts/ninja.exe`: `1.13.2.git.kitware.jobserver-pipe-1`.

Use native `C:/...` paths in tool arguments. `GATE.ps1` runs under PowerShell and
invokes Git Bash for the shell-based steps. Cached CMake directories are build
output, ignored by git, and retain the path they were configured at; never treat
them as fresh builds.

## Reproduce Python tools

```powershell
cd rebuild
py -3.12 -m venv .venv
.\.venv\Scripts\python.exe -m pip install -r tools\gui_parity\requirements-tools.txt -r tools\gui_parity\requirements-build.txt
.\.venv\Scripts\python.exe -B -c 'import pytest, PIL, capstone, pefile, unicorn; print("analysis imports OK")'
```

`.venv/` is ignored. Python packages are development tools, not application runtime dependencies. The lock lists exact resolved versions; hash-locked/offline wheel packaging is a later reproducibility task, not already proven here.
