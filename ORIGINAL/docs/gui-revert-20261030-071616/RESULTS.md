# GUI rollback verification

Restored main.cpp, kirkware_ui.cpp and kirkware_ui.h from preserved pre-port backups, retaining the owned-worker safe-close guard, allocation-free bridge status and honest disabled unsupported options. The 509.6 x 416 forced ImGui minimum and 13px root padding from the failed port are gone; original 32 x 32 minimum and zero root padding are restored. No auto-login remains.

- Executable: ../../build/kirkware-audit-safety-20261029.exe
- SHA-256: a5397d7f524b1701f7478065ebd5c8590be83ea6440e049d76e460dc2d2eabde
- Build ID: 31B53F8E3F0FD06F04253BAD33535E12ABBB9D8198E29DFA4C65DAC5FB516039
- Build exit: 0
- Source manifest: 95/95 matched; executable digest matched.
- Core source: all 34 files unchanged vs core-hashes-before.json.
- Full loader suite: 117 tests passed in 55.876s (loader-tests.log).
- Font-specific suite: 2 tests passed.
- Native GUI: login shows name, password and submit without clipping. Non-secret local test name gui_check submitted with password left blank; Home rendered correctly. Load was NOT clicked.
- Native UI session proc_a7218a1de96c exited 0. Close was attempted with the header X; capture reported a stale handle afterward and process readback confirmed exit.
- No game launch/injection was performed during this rollback.

Pre-change source files and executable/manifest are preserved beside this report. RESTORE.json lists source backups used. Existing injection/payload risks are not fixed or validated by a GUI rollback.
