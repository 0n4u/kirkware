# Source reconstruction toolchain

Verified during execution on 2026-10-30. These are actual tool results, not environment-memory assumptions.

## Python

- Hermes terminal `python`: Python 3.11.16, `%TEMP%/hermes/hermes-agent/venv/Scripts/python.exe`.
- Preserved analysis venv: Python 3.12.10, `../research/tools/analysis-venv/Scripts/python.exe`; pytest/Capstone/pefile available, Pillow and Ruff absent. It was not repaired in place.
- Active project environment: `.venv/Scripts/python.exe`, Python 3.12.10 from `%USERPROFILE%/AppData/Local/Programs/Python/Python312/python.exe`.
- Project venv created with `uv venv`, packages installed from `https://pypi.org/simple` using the explicit venv interpreter.
- Project venv imports include `pytest`, `PIL`, `capstone`, `pefile` and Unicorn 2.1.4; the latter was added after the first recovery-suite collection exposed the missing emulator dependency. Exact installed distributions are recorded in `tools/gui_parity/requirements-tools.lock.txt`.
- Always use the project interpreter for new gates/tests. Do not depend on `python3`, an unrelated `pip`, or a different environment's Path APIs.

## Native tools

- `C:/tools/llvm-mingw/bin/clang++.exe`: clang 23.1.0, target `x86_64-w64-windows-gnu`.
- `C:/tools/llvm-mingw/bin/clang.exe`: paired C compiler; compiler path verified before configuration.
- `C:/Program Files/CMake/bin/cmake.exe`: 4.4.2.
- `%USERPROFILE%/ORIGINAL/tools/analysis-venv/Scripts/ninja.exe`: `1.13.2.git.kitware.jobserver-pipe-1`; executable works at relocated path.

Use native `C:/...` paths in tool arguments. The shell is Git Bash, not PowerShell. Cached CMake directories in research retain pre-organization paths; never treat them as fresh builds.

## Reproduce Python tools

```bash
uv venv --python %USERPROFILE%/AppData/Local/Programs/Python/Python312/python.exe .venv
uv pip install --python .venv/Scripts/python.exe --index-url https://pypi.org/simple -r tools/gui_parity/requirements-tools.lock.txt --no-progress
.venv/Scripts/python.exe -B -c 'import pytest, PIL, capstone, pefile; print("analysis imports OK")'
```

`.venv/` is ignored. Python packages are development tools, not application runtime dependencies. The lock lists exact resolved versions; hash-locked/offline wheel packaging is a later reproducibility task, not already proven here.
