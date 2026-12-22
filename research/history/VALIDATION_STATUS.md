# Kirkware validation status — 2026-10-27

## Update 2026-10-29: specific error 47 repaired, one private live trial PASS

`build/kirkware-client-guard-fixed.exe` SHA-256 `5e0dac86d21914747f714d93bef6d79c958332f1c597a71cb4265e15b6a7b1af` is the newly tested artifact; the previous `build/kirkware.exe` is unchanged. The actual blocker was `client_command_list_guard/fingerprint_unique=0`: wrapper `0x2ADFA0` existed but secondary callee `0x2AC0E0` had a changed prologue. Its exact fingerprint and shifted RIP decoding were corrected without bypassing validation. The full loader suite passed 87 tests. One fresh x64 GMod Load rendered all nine tabs, loaded `gm_construct` in singleplayer/LAN loopback, passed 25 read-only stability samples over 120.75 seconds, disconnected and quit normally (exit 0); 43 carrier calls had no faults and no injection/hook failure entries appeared. Five advisory rows and nonblocking game warnings remain. Game cfg was restored to its exact pre-test inventory, eight game binary hashes stayed unchanged, and GMod was closed normally.

**Scope:** rebuilt loader with the existing embedded payload, not the separate clean-source recovered DLL or full gameplay parity. No per-feature/online/repeated-injection/in-process-unload qualification follows. Full evidence and limitations: `docs/injection-debug-20261029/RESULTS.md`, `verified-results.json`. The old/new client-hash comparisons in earlier compatibility reports were actually x86 versus x64 and are superseded.

## Update 2026-10-28: independent read-only probe LIVE-GO

The separate probe `trial-readiness/probe/kirkware_probe.dll` (SHA-256 `ca28098a...`) is **not**
the gameplay payload. It loads no hooks and only reads interfaces/vtables. It passed the offline
fake-module cycle and one live round-trip in the running 64-bit GMod process (PID 12116, main
menu, no `-connect`): 16/16 interfaces, 7/7 required, 8/8 first slots executable, remote
`LoadLibraryW` readback OK, `Kirkware_Shutdown` + `FreeLibrary` clean, module gone, game
responsive. Evidence: `trial-readiness/evidence/live/probe-20261028-011254.json`,
`vtables-live-20261028.json`, `live-vtable-verification.md`.

Live-corrected ABI facts for build `2026.09.16`: `GetClientEntity=3`,
`GetClientEntityFromHandle=2`, `NumberOfEntities=5`, `GetMaxEntities=6`, `GetLocalPlayer=12`,
`FrameStageNotify=35`; `CHLClient` slot 20 is a thunk, not `CreateMove`; the entity-list vtable
has no slot 10. The recovered gameplay DLL remains **NO-GO** until P1 correctness fixes.

P1a/P1b/P1c are applied offline: client-mode/globals resolve through the original
loader patterns with in-module/readability/executable validation (unique matches:
client RVA `0x588C0` -> object `0x8F1ED0`; engine RVA `0x77A44` -> globals `0x4D2E80`),
the loader rolls back all hooks before its success marker on any install failure, and
VMT slot identity is proved in `trial-readiness/evidence/vtable-slot-proof-20261028.md`
(`ClientModeGModNormal` vtable RVA `0x63D228`, `CreateMove=21` -> `0x211C90`;
Panel009 vtable RVA `0x66D50`, `PaintTraverse=41` -> `0x1C9D0` with full-width panel
handle). These are static/offline proofs; live hook install, ImGui rendering, input,
and unload remain unqualified, so gameplay load stays **NO-GO**.

## Update 2026-10-28: D3D9/ImGui render path built, local host smoke PASS

`render/d3d9_hook.cpp` now installs MinHook EndScene(42)/Reset(16) hooks from a dummy
device vtable and drives `Core::OnFrame`, ImGui DX9/Win32, menu, and optional ESP every
frame; `hkPaintTraverse` is forward-only. Shutdown drains an in-flight frame with a mutex
and `g_shutting_down`, then destroys ImGui; the loader shuts D3D9 down before
`HookManager::Shutdown`. Static-runtime builds remove the previously observed
`libc++.dll`/`libunwind.dll` import blocker: menu-only
`trial-readiness/build/menu-hooks-static/libkirkware_payload.dll` SHA-256
`385045cec0ecbba9a277600d2bc9d5df5d78567192a4825ff3c9b8ba59a2bef0` (7,998,976 B)
and gameplay `trial-readiness/build/gameplay-static/libkirkware_payload.dll` SHA-256
`0183f7d42f70a6af63b6e139c69433e55872e82b72f1830f62bbec8a9bf245a5` (8,371,712 B);
both import only system/UCRT DLLs and pass `identity_gate.py` (identity/build-graph only).
A disposable `Valve001` host loaded the test-export DLL `0fe8c2b1...50ac`, installed the
hooks, rendered 30 frames (`IsImGuiReady=1`), and shut down cleanly
(`trial-readiness/tools/d3d9_host_smoke.cpp`, exe `a70fb12e...d59f`). Full pytest is
**88 passed + 16 subtests**; `run_offline.py` exit 0. This does not test GMod. Read-only
preflight on PID 7652 passed (`created_filetime=134376427816039637`, payload
`385045ce...bef0`); no injection yet, and live P3 remains **NO-GO** until a private/offline
map is confirmed and the menu renders/toggles/unloads cleanly.

## Separation of artifacts

- `build/kirkware-mouse-retarget-EXPERIMENTAL.exe`: **preserved original experimental GUI loader**, SHA-256 `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df`. It is a PE32+ x64 GUI EXE, **not** a DLL. It still uses the stale mouse RVA and has not produced a confirmed gameplay menu.
- `build/kirkware-mouse-retarget-RVA275ED0-CANDIDATE.exe`: rebuilt GUI loader with the inspected mouse RVA, SHA-256 `3ba6730f37e2ed6f6c82a984288f9eb3ad2b29042ad90aa748a2ad28876f2d3b`. It **still embeds the compiled gameplay image**; it is not a source-reconstructed payload. It has **not been run or loaded in GMod**.
- `build/kirkware_test.dll`: independent test/marker DLL, SHA-256 `34c523ab3e72c04c628f7a4c2627e75202ed7dd56822f2ab5d0fc9f4c1513cdb`. This is not a gameplay DLL.
- `decompile/recovered-cpp/`: partial editable reconstruction, not linked into either loader EXE. Treat disassembly, bounded original-byte replay, syntax-only compilation, linking, and live gameplay as distinct gates.

## Direct observations

- Main GMod PID 14584 was identified by executable path and command line (`-steam -game garrysmod`); Chromium child `gmod.exe` processes are different targets. The read-only observer found `client.dll` and `engine.dll` and no named Kirkware module in the main process. A standard module list **cannot exclude a manually mapped image**.
- Installed `client.dll` SHA-256 `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c`. At RVA `0x2751C0` both disk and live bytes began `37 00 44 8b 05...`, not the required prologue. The unique 22-byte prologue was present in disk and live memory at candidate RVA `0x275ED0`; this matches a prefix, **not a proven ABI/hook behavior**.
- Full `patched-build/scripts` unittest discovery: **43 tests passed** after the source RVA edit. Tests include installed Lua signature and runtime target checks. Source inventory `--check` passed. These are offline/static checks, not a live loader trial.
- `decompile/tests/run_offline.py` exited 0; its own final line says bounded offline recovery gates pass, with no gameplay-parity implication. The independent real-ImGui syntax-only integration gate is now **8/8 units**, and the three new focused hooks/menu/Chams test groups passed. No linked source-built gameplay DLL or live callback telemetry was demonstrated. The hook and rendering sketches still contain inert placeholders.
- `tools/local_dll_host_smoke.cpp` built `build/local_dll_host_smoke.exe` statically. A **separate local process**, PID 3472, loaded `kirkware_test.dll`, found its module, called `TestExport`, unloaded it, and the four marker files under `new/logs/` corroborated the host PID/attach/export/detach. **This was not a GMod injection test.**
- **Bounded GMod marker-only test at 18:30:** `tools/marker_inject_once.py --pid 14584 --expect-created 134376148027516666 --inject` ran after an independent fail-closed PE/hash/path/command-line/module preflight and disposable-host remote load/unload test. The 102-byte DLL path was verified by remote readback; `LoadLibraryW` thread returned low 32 bits `0x78740000`; the exact marker DLL was observed at `0x7FFA78740000` in the same main PID; a *fresh* attach marker identified PID 14584 and found live `client.dll`/`engine.dll` bases; `FreeLibrary` returned 1 and the DLL disappeared from the module list. Post-test observer found the same main PID alive, with no named Kirkware modules. The four GMod `cfg` hashes were unchanged. `TestExport` was **not called** in GMod (its old local-host marker did not change). This verifies a marker DLL load/unload, **not** the gameplay payload, original loader, or a menu.
- The two earlier diagnostic injectors' silent startup exit `0xC0000135` is explained by an unresolvable direct import of `libc++.dll` outside the current PATH. The matching x64 DLL exists under `C:/tools/llvm-mingw/bin/`; the injectors were not rerun and their injection path remains unverified.
- The GMod `garrysmod/cfg` backup in `backups/cfg-before-next-live-test/` contained four files with four matching SHA-256s against the live tree at verification. Existing `C:/kirkware` had zero files; `%LOCALAPPDATA%/kirkware` had three files; no `%TEMP%/KWP*.tmp` directories were found at the inventory point.

## Manual gameplay-loader trial — FAILED, do not retry

With explicit acknowledgement of the mapper/data risk, the corrected candidate GUI was opened as PID 3680, and the user pressed Load manually. The passive observer last saw main GMod PID 14584 at 18:35:55, failed to find it at 18:36:25, and then found no game process. `%TEMP%/kirkware-injection-errors.log` line 23 recorded `2026-10-27 18:36:23.904 loader_pid=3680 target_pid=14584 code=45 stage=config_defaults`. `build/kirkware-carrier-trace.log` line 517 recorded the failed call at `0x1E5DCF40590` with `result=21`, `faulted=1`, `fault_code=0x80000003`, `fault_rip=0x1E5DD09C842`, and `target_exit=0xC0000005`. Source `patched-build/source/core/kirkware_native_main.cpp:1692–1703` returns code 45 when that carrier invocation is nonzero. The game-process exit code reports an access violation; the precise terminal AV instruction/cause and memory rollback state are **not established**. Offline address mapping identifies the recorded breakpoint address as RVA `0x49C842`, a deliberate protected-worker return barrier: the original image has `8B D8` there, and `invoke_kirkware_veh.cpp` changes it to `CC D8` at runtime. The process-wide first-priority carrier VEH has no faulting-thread filter and rewrites the first exception's saved stack/instruction pointer; it could intercept the worker's barrier breakpoint. The generated handler also uses nonvolatile RBX without visibly restoring it, an independent ABI defect. Neither observation alone proves the final AV's cause; see `logs/config-defaults-45-20261027-183623/FORENSICS.md` for exact evidence. Three prior config-defaults carrier calls had the same `result=21`, breakpoint address and nonzero thread-exit signature. The original experimental and corrected candidate EXEs differ in only ten bytes—all five mouse-RVA immediate pairs—so the candidate's mouse change cannot explain the earlier config-defaults failure through the inspected normal path. The mouse-hook stage is later and was **not reached**; the corrected RVA was not live-tested. Product/config/cache files had exactly the same enumerated hashes as the pre-load backup afterward (0/0 product, 3/3 cache, 4/4 GMod cfg).

The relevant trace, error log and observer records were copied and hash-manifested under `logs/config-defaults-45-20261027-183623/`. No game restart, loader retry or further target-process mutation should occur on this evidence alone.

## Offline carrier VEH correction — compiled but **NOT** qualified for Load

The separately backed-up source `patched-build/source/core/kirkware_carrier_stub.hpp` now records its carrier thread ID before registering the first-priority VEH, rejects other threads before inspecting exception pointers or changing their context, and preserves the nonvolatile RBX register on capture/search returns. This removes two concrete defects in the generated handler: cross-thread exception capture and a Win64 ABI violation. Original header backup: `backups/carrier-veh-before-owner-filter/kirkware_carrier_stub.hpp` (SHA-256 `141df540f45e9e4da7d68c3c349e3a548338de368a2f65922538aa95c8466ac5`). A test-first local executable harness observed **23 failures** on that original header and **0 failures among 54 checks** on the corrected header; the three deliberately reverted filter/RBX/publication mutants each failed their expected check. Independent reruns also passed **43 patched-build unit tests** and **72 bounded offline recovery tests plus 16 subtests**. Evidence JSON for red/green/mutations is preserved under `logs/config-defaults-45-20261027-183623/offline-veh-evidence/`. These checks exercise synthetic handler calls; an additional isolated Windows test registered the generated VEH, raised a real breakpoint on a distinct local thread, and passed 5/5 processes with fallback continuation and byte-identical owner context. Neither test exercises owner-thread OS-dispatched recovery or game execution.

`patched-build/BUILD.ps1` compiled a distinct PE32+ x64 GUI EXE at `build/kirkware-veh-owner-filter-OFFLINE-UNPROVEN.exe` (SHA-256 `d9e43fb41a77df6b202a5422620abf8076e0c7826f4c4b0c084f1010983753a6`). The failed candidate and preserved experimental executables retain their previous hashes. Embedded payload resource 401 is byte-identical to the failed candidate (18,227,200 bytes, SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`), so this artifact still uses the compiled payload, **not independent editable gameplay source**. It has not been launched or injected, and its full loader and fatal AV outcome have not been validated. **Do not run or click Load with this artifact.**

## Safety decision: no repeat Load

## Carrier classification correction — compiled but **NOT** qualified for Load

Second root cause found and fixed offline. `call_kirkware_carrier_thread.cpp` previously classified any recorded fault as result **21 "recovered fault; game still alive"** without checking whether the carrier thread actually completed its recovery path or whether the target still existed. That is exactly what happened in the failed trial: the carrier thread died with `0xC0000005` and the game was gone, yet the loader was told "recovered", so `rollback_safe` was set true on a dead target (`install_kirkware_game_hooks.cpp:8519`).

The decision now lives in one shared pure function `kirkware::carrier::ClassifyResult` (in `kirkware_carrier_stub.hpp`), which the remote carrier calls with a `CarrierObservations` record (`context_read`, `thread_wait`, `thread_exit`, `target_alive`). Result **21** is only returned when the stub reached its recovery label (`status == CallFaulted`), the carrier thread exited with the staged recovery code 21, **and** the target was still alive at the post-call sample. New distinct codes: **23** `kResultCarrierThreadDied` (fault recorded but the carrier thread did not complete recovery) and **24** `kResultTargetLost` (call returned but the target had exited). `Fault` now also carries `thread_exit`, `thread_wait` and `target_alive`; `kirkware_native_main.cpp` at the `config_defaults` site no longer discards the carrier sub-result (it writes a full detail line to `%TEMP%\kirkware-carrier-failures.log` and reports a precise stage such as `config_defaults_carrier_thread_died`), and no longer discards `finish_worker(false)` (a non-quiesced worker now reports `config_defaults_worker_not_quiesced`, code 46).

Evidence: `tests/carrier_result_classification.cpp` executes the real classifier against the exact failed-run signature (`status=0, entered=1, thread_exit=0xC0000005, target dead`) and fails against the old semantics (**4 failures**, RED artifacts at `scratch/carrier-classify-red-mgpjbfzi`) while passing 11/11 against the fix. A strengthened 9-assertion Python contract suite pins the source-level contract, and a scratch-tree mutation sweep killed **9/9** mutants (always-recovered, no-target-liveness, hardcoded-alive, no-thread-exit-check, blanket-45, discard-quiesce, no-detail-log, no-fault-telemetry, no-liveness-telemetry; evidence at `scratch/carrier-classify-mutants3-i8laxdqi`). A pre-existing CRLF corruption of three edited files was found by the mutation anchors and repaired to LF before this sweep. Full suites after the change: **52/52 patched-build unit tests**, 54/54 VEH behavioral checks, 3/3 VEH mutants, 72 bounded offline recovery tests + 16 subtests.

`patched-build/BUILD.ps1` compiled `build/kirkware-veh-classify-OFFLINE-UNPROVEN.exe` (PE32+ x64 GUI, SHA-256 `6202c52b47c2528c76c3a4face9aef86ceb6480530295aead5c30df6556c74ef`; all three earlier artifacts unchanged). Its embedded payload resource 401 remains byte-identical to the failed candidate (`22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`), so this artifact still uses the compiled payload, **not independent editable gameplay source**. It has not been launched or injected, and neither fix is validated against a live GMod run. **Do not run or click Load with this artifact.**

The loader's `clean_traces` stage was audited as a no-op in the **old artifact**, but that is not an overall read-only guarantee. On SubmitLoad, `Workspace::CleanupStale()` can zero/truncate/delete files **before** username/game validation, and the config sanitizer can write before game access. Its late mouse-signature check follows bootstrap and destructive mapper stages. A successful `NtUnmapViewOfSection` has no demonstrated exact automatic rollback; a failure can leave the game suspended. Passing the mouse prefix and 43 tests did **not** make the candidate a successful live gameplay trial. Do not remotely `LoadLibraryW` either `.exe`, do not interpret a completed remote thread as successful module loading, and do not auto-click the GUI. The read-only observer is `tools/kirkware_live_watcher.py`; the older auto-loading watcher is archived as `tools/archived_kirkware_live_watcher_unsafe.txt`.

## Real-ImGui menu build - offline, no hooks (2026-10-28)

`decompile/recovered-cpp/CMakeLists.txt` now supports `KIRKWARE_USE_REAL_IMGUI`, `KIRKWARE_ENABLE_HOOKS`, and `KIRKWARE_STATIC_RUNTIME`. The real-ImGui path compiles the four core files plus `imgui_impl_win32.cpp`/`imgui_impl_dx9.cpp`, links `d3d9`/`dwmapi`, and excludes `imgui_mock_impl.cpp`; the no-hook path logs `no_hooks_profile` and never calls the install/font/chams paths. Fresh artifacts: `trial-readiness/build/menu-nohooks/libkirkware_payload.dll` SHA-256 `e3c29d0fc1567d64c54b43c5c5eba4e5a27e3b83646784bd20213574393c4e8a` (870,912 bytes) and static `trial-readiness/build/menu-nohooks-static/libkirkware_payload.dll` SHA-256 `9fb313055210dd70dbd8985480b8564ca5679cbc781f6c12f640bbc2121cff5f` (1,814,528 bytes). `identity_gate.py` exits 0 for both; the static import list is Windows UCRT only, with no `libstdc++-6.dll`, `libgcc_s_seh-1.dll`, `libwinpthread-1.dll`, or `libc++.dll`. `run_offline.py` remains exit 0 with **72 tests + 16 subtests**. This is build/link identity only: no D3D9 device, ImGui frame, hook install, injection, or live menu was exercised. The vendored ImGui snapshot was missing `imstb_truetype.h`; the official `ocornut/imgui` v1.90 file was added unchanged (SHA-256 `5b7693f174b0458c7bec5522c8d6be4fe606d3f5da5082351959c14e59269b53`). Full record: `trial-readiness/evidence/menu-real-imgui-build-20261028.md`.

## P1 trial-profile hardening - offline (2026-10-28)

`CMakeLists.txt` now has `KIRKWARE_ENABLE_GAMEPLAY_HOOKS` and `KIRKWARE_WERROR`. ESP/chams/auto-pistol sources and the gameplay detours/install/restore paths are conditional, so a menu-only profile links without gameplay symbols. Real-ImGui includes are `SYSTEM`, the mock include directory is excluded in that profile, and vendored ImGui compiles with `-w`; recovered code now builds with `-Wall -Wextra -Werror`. `loader.cpp` has an explicit `IDLE`/`INITIALIZING`/`READY`/`FAILED`/`SHUTTING_DOWN` state machine, rejects duplicate initialization, and exports `Kirkware_GetState`/`Kirkware_GetLastError`/`Kirkware_GetStatusText`; hook failure still rolls back before `FAILED` and never writes the success marker. `menu_render.cpp` now binds every non-multiselect widget to a typed buffer loaded from and committed to `ConfigManager`; multiselect stays unbound because the native `index:value` mapping is unproven. Menu-only artifact `trial-readiness/build/menu-hooks/libkirkware_payload.dll` SHA-256 `1891c579ea3d8ccbc2a9cf36a6aa0e918d9ca9aea8031170769b60416580bb2c` (6,484,480 bytes) contains `InstallPaintTraverseHook` but no gameplay symbols; gameplay artifact `trial-readiness/build/gameplay-werror/libkirkware_payload.dll` SHA-256 `c33031d5429b26d11238daf5649e4c10af610314b2845e9d615a87e5207f1782` (6,984,192 bytes) contains all gameplay symbols. Both pass the Source Independence Gate and `identity_gate.py`. New `trial-readiness/tests/test_trial_profiles.py` is **7 tests OK**; full pytest is **85 passed + 16 subtests**; `run_offline.py` remains exit 0 with **72 passed + 16 subtests**. No ImGui context or D3D9 device is created, so the menu profile still cannot present a frame; `hkPaintTraverse` fail-closes on a missing context. No live hook/render/unload was exercised. Gameplay DLL remains NO-GO.

## Remaining acceptance work

1. Complete a real link of independently editable C++ against verified dependencies, then establish real interface/hook/rendering lifecycle. All eight selected units now pass syntax-only checks, but recovered hook code still contains placeholders and the menu has no demonstrated live render callback.
2. The controlled marker-DLL game probe is complete as bounded above. It has no game features and provides no evidence that the original embedded payload or recovered C++ works in GMod; do not repeat it as a substitute for testing the real payload.
3. Before any full loader trial, audit and move fail-closed compatibility gates **ahead of all destructive file/process mutations**, preserve independently verified rollback/recovery for config/cache/game state, and obtain informed acceptance of the mapper's remaining irreversible risk.
4. Establish build-attributed live gameplay callback telemetry and visible feature assertions; a window, injected module, or initialization message alone is not gameplay parity.
