# Kirkware working loader

## Current reliability build

Executable: `../build/kirkware-reliability-20261030.exe`
SHA-256: `642202339a81bf19931007455d91990184c3d72655a6c62a773c1d0c498de9ef`
Build ID: `0EC347750EE390AD0C5F1F11D9EEEFFB57A7D276D0F87AEDDAC276C18D38704B`

The restored GUI is retained. Only the run-game checkbox/hint changed. Steam launch uses a fixed private/local URI; process/session-detection errors suppress launch. Clone rollback restores vptrs while retaining touched clone/owner storage until target exit. Clean traces stays disabled.

Verification: **142 loader tests passed**, Ruff clean, carrier static audit **0 failures**, **96/96 manifest inputs** and EXE digest matched, independent review approved after R1 correction. Login/Home rendered correctly. One checked-launch private/local trial: loader exit **0**, **43 fresh carrier calls** with result 0/faulted 0, Insert menu displayed. **25/25 samples alive over 120.328s; 24/25 responsiveness probes answered** within one second. Game exited **0** via console quit. All seven backed-up cfg/cache files hash-matched afterward; no trial processes remained.

Steam may show **Launch Game with custom arguments → Continue**. Actual x64 arguments were verified as `-insecure -noaddons -noworkshop +sv_lan 1`; saved launch options are not changed. Shell acceptance alone is not launch success.

**Not verified:** map loading/gameplay correctness, settings persistence, online play, safe forced unload or repeated injection. Five advisory hook rows remain unresolved. Clone retention does not eliminate all outer-rollback lifetime hazards.

Evidence: `../docs/reliability-20261030/RESULTS.md`. Local baseline tag: `gui-restored-baseline-20261030` (`d786401`); verified source bundle and EXE backup: `../docs/reliability-20261030/baseline-090815/`. No remote is configured.

## Historical GUI-only checkpoint (superseded)

**Historical offline-tested candidate (GUI reverted to the earlier layout):** `../build/kirkware-audit-safety-20261029.exe`
SHA-256: `a5397d7f524b1701f7478065ebd5c8590be83ea6440e049d76e460dc2d2eabde`.
Build ID: `31B53F8E3F0FD06F04253BAD33535E12ABBB9D8198E29DFA4C65DAC5FB516039`.
The experimental GUI port was reverted to the preserved earlier host and layout. Original sizing, padding, fonts, palette and title are restored; allocation-free close guards and unsupported-option safeguards are retained. All 117 loader tests pass; all 95 manifest inputs and the executable digest match. Login and Home screens were rendered and captured, and the UI process exited 0. Core source files are unchanged. **This executable was not injection-tested.** See `../docs/gui-revert-20261030-071616/RESULTS.md` for evidence and rollback files. Known payload/clone-reader lifetime limitations still apply.

**Previous safety-edited candidate (superseded; not live-injection verified):** `../build/kirkware-audit-final-20261029.exe`
SHA-256: `85891e5379cd69725350786b0f67a7e26e85403f6c10652261919e25d42e2212`.

**Earlier bounded private/local live-tested build:** `../build/kirkware-client-guard-fixed.exe`
SHA-256: `5e0dac86d21914747f714d93bef6d79c958332f1c597a71cb4265e15b6a7b1af`.
The older `../build/kirkware-audit-20261029.exe` is byte-identical to the tested build, but **both older binaries predate subsequent safety changes**. Do not extrapolate that trial to either safety-edited candidate. The historical `kirkware-mouse-retarget-EXPERIMENTAL.exe` is not recommended. None of these builds proves gameplay-feature parity or a source-reconstructed payload. See [`../docs/code-audit-20261029/FINAL-REPORT.md`](../docs/code-audit-20261029/FINAL-REPORT.md) for the current gate matrix and `../docs/injection-debug-20261029/RESULTS.md` for the older live trial.

## Layout

- `source/` — loader source (core, ui, assets, third_party).
- `BUILD.ps1` / `BUILDING.txt` — build script. Output goes to the sibling `../build/` folder.
- `scripts/` — offline tests and the carrier static audit.

## Build

```
pwsh -NoLogo -NonInteractive -File BUILD.ps1 -Toolchain "C:\Tools\llvm-mingw" -OutputName kirkware-reliability-20261030.exe
```

## Tests

```
python -m unittest discover -s scripts -p 'test_*.py' -q
python scripts/audit_carrier_static.py
```
