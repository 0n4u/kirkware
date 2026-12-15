# Local reverse-engineering toolchain

All newly installed tools for this reconstruction are isolated under `tools`. Existing Ghidra 12.1.3 and llvm-mingw are reused in place. No system PATH, Hermes environment, game files, loader, or target processes were changed by these installations.

## Installed and smoke-tested

| Tool | Path / version | Intended use | Verification |
|---|---|---|---|
| Rizin | `rizin-v0.9.1/rizin-win-installer-clang_cl-64/bin/` / 0.9.1 | Independent PE/CFG/disassembly cross-check alongside Ghidra | `rizin.exe -v`; `rz-bin.exe -I` correctly identifies the oracle's AMD64 PE image base `0x1e5dcc00000` |
| angr | `analysis-venv/Scripts/python.exe` / 10.0.5 | Bounded symbolic/path analysis on selected original-code functions | Loaded the pinned oracle with libraries disabled and lifted 8 instructions at decoder RVA `0x455090` |
| LIEF | same venv / 1.0.0 | Independent PE section/relocation/import inspection | Parsed the oracle as AMD64 with image base `0x1e5dcc00000`, 9 sections |
| Z3 | same venv / 5.3.1 | Bitvector constraints for path conditions and equivalence tests | Solved a byte-vector test; it is also installed as an angr dependency |
| Unicorn | same venv / 2.1.4 | angr optional execution accelerator; existing standalone oracle tests have their own runtime | `import angr, unicorn` succeeded with no missing-unicorn warning |
| Frida CLI | `instrument-venv/Scripts/` / frida 17.24.3, frida-tools 14.11.0 | Optional, user-authorized live tracing when source-only evidence cannot resolve contracts | `frida.exe --version` and local-device discovery; **no attach or injection was performed** |

The tool packages do **not** recover original source automatically, produce a source-built gameplay DLL, or prove in-game parity. Frida can instrument another process; retain manual user control over the loader/GMod GUI and do not attach unless deliberately performing a reviewed live test.

## Reproduce installations

The official Rizin GitHub release `v0.9.1` asset `rizin-windows-shared64-v0.9.1.zip` is kept here; its GitHub-published SHA-256 and local digest agree: `45ffa004e26653eaee8d262b8e6eeae09402a7d319c1f20a2ba794bd6af1cc28`. The release asset was uploaded by `github-actions[bot]`. Source: https://github.com/rizinorg/rizin/releases/tag/v0.9.1

The two Python 3.12 environments are isolated. They were installed via `uv` using the explicit Python 3.12.10 interpreter. The top-level requirements were `angr==10.0.5`, `lief==1.0.0`, `unicorn==2.1.4` for `analysis-venv`, and `frida-tools==14.11.0` for `instrument-venv`. See `analysis-freeze.txt` and `instrument-freeze.txt` for the exact resolved package sets. Official project documentation: https://docs.angr.io/en/latest/getting-started/installing.html ; https://lief.re/doc/latest/ ; https://frida.re/docs/installation/

No Rizin/Cutter/Frida project-wide automatic analysis or process attachment has been performed. Use small pinned RVAs and compare results to the existing Ghidra/Unicorn evidence; independent tool agreement is corroboration, not behavioral proof.
