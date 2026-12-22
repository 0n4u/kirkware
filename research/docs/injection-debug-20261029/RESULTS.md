# Error 47 fix and live verification

## Result

**The demonstrated injection blocker is fixed and the corrected loader passed one complete private/local live trial.** No injection error, hook-install failure, carrier fault, monitored renderer/liveness failure, or abnormal game exit was observed in that trial. Nonblocking diagnostics remain; this is not a claim that every feature or future session is error-free.

## Tested artifact

- Executable: `build\kirkware-client-guard-fixed.exe`
- SHA-256: `5e0dac86d21914747f714d93bef6d79c958332f1c597a71cb4265e15b6a7b1af`
- Build ID: `571055C66CC28CE2E36AE3EE769E748B90FF30CC3A2381F822BE25E13ECAFE1E`
- Verified all **92** source-manifest entries, the executable digest, and embedded resource 407.
- The previous `build/kirkware.exe` and its manifest were not replaced. Use the separately named fixed executable above.
- This is a rebuilt **loader with the existing embedded gameplay image**, not a claim of complete clean-source payload reconstruction.

## Root cause and change

The outer `47 / game_hooks` code hid the specific failing predicate:

```text
client_command_list_guard / fingerprint_unique / observed=0 / expected=1
```

The wrapper still resolves uniquely at x64 client RVA `0x2ADFA0`. Its shared callee at `0x2AC0E0` no longer matches the compiled-in 36-byte prologue. Updated only the callee fingerprint to the exact current **37-byte** shape and corrected its security-cookie displacement/next-RIP offsets to `+0x17` / `+0x1B`. Wrapper identity, equal call targets, executable/readable module ranges, exact patch site/epilogue, installed-state and rollback checks remain intact.

- Guard site: client `0x2ADFD0`; resume `0x2ADFD6`; epilogue `0x2ADFF0`.
- Correct DLL: `GarrysMod/bin/win64/client.dll`, AMD64, SHA-256 `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c`.
- The earlier update diagnosis confused the separate i386 `bin/client.dll` with this x64 image; payload detours and vgui2 tables were also incorrectly treated as client RVAs. Those notes are now marked superseded.
- Also fixed three loader font-loading call sites to use the existing Windows-directory resolver rather than hard-coded `C:\Windows`.

## Measured checks

| Check | Actual result | Evidence |
|---|---|---|
| Exact original guard on pinned disk image | Rejected, `fingerprint_unique=0` | `guard-red.log` |
| Original guard against fresh live PID 20636, read-only | Rejected at same predicate | `guard-before/live-preflight.json` |
| Corrected guard against same live client, read-only | Exit 0; target/resume/epilogue correct | `guard-after/live-preflight.json` |
| New guard behavior tests | **9 passed**; ambiguity and malformed targets rejected | `guard-green.log` |
| Full loader regression suite | **87 tests, 0 failures** | `full-tests.log` |
| Full build and static import/worker checks | Exit 0 under build's warnings-as-errors policy | `build.log` |
| One actual GUI Load into fresh x64 GMod | Menu rendered; no injection/hook error log entries | `live-load/state.json`, screenshots |
| Recorded carrier calls | **43 returned result 0, faulted=0** | `live-load/kirkware-carrier-trace.log` |
| Live renderer readback | Payload-ready, render-hook, final flags all 1 | `live-load/renderer-state.json` |
| Insert toggle and navigation | All **9** tabs selected and rendered | `live-load/menu-navigation.json`, `menu-*.png` |
| Local map | `gm_construct`, singleplayer, `sv_lan=1`, `maxplayers=1`, loopback | `live-load/private-session.json`, console and screenshots |
| Bounded map stability | **25 samples over 120.75 seconds, 0 failures** | `live-load/soak.json` |
| Disconnect | Returned to main menu without a crash | `live-load/game-console-final.log` |
| Normal `quit` | **Process exit 0**, no termination API used | `live-load/shutdown.json` |
| Game binaries and config | **8 binary hashes unchanged**; original cfg inventory restored exactly | `verified-results.json`, `live-baseline/baseline.json` |

Tabs checked: legit, rage, players, entities, exploits, misc, lua, logger, playerlist. Navigation did not enable gameplay features, execute Lua, or connect to a public server.

## Remaining diagnostics and limits

- Advisory fingerprint rows **16, 17, 26, 28, 61** remain unresolved. The installer labels these diagnostic/tolerated; no failure was hidden or removed to make the live trial pass. This is not “zero warning lines.”
- Console reports missing optional CFG files, a `WorldTwoTextureBlend` material warning and a render-target restoration message on disconnect. These did not prevent map load, menu rendering, disconnect or normal exit. Their wider significance is not established here.
- No claim of correctness for each aim/ESP/exploit/Lua feature, online-server compatibility, long-duration stability, repeated injections, or explicit in-process payload unload. The observed exit was normal process shutdown, not a standalone unhook/unload test.
- GMod was closed normally at the end. It created `client.vdf` and `server.vdf` on exit; these test-created files were archived under `cfg-after-test/` and removed to restore the exact pre-test config inventory. Existing user config files were preserved. Carrier/product state hashes stayed unchanged.

## Main changed files

- `patched-build/source/core/install_kirkware_game_hooks.cpp` — current callee prologue and correctly shifted RIP decoding.
- `patched-build/source/ui/main.cpp` — route all three font loads through `WindowsFontPath`.
- `patched-build/scripts/test_client_command_list_guard.py` — actual source-extracted C++ preflight tests, including fail-closed negative fixtures and optional RPM-only live mode.
- Corrected/superseded extraction and compatibility notes under `docs/`.

Detailed disassembly: `../client-guard-analysis-20261029/findings.md`. Machine-readable result: `verified-results.json`.
