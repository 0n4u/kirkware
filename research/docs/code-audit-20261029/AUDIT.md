# Broad code audit — historical pre-safety snapshot

> **Superseded as a current-status report.** This page captures the earlier byte-identical rebuild before later safety changes. For the newer executable, source hashes, current gates, and remaining risks, read [FINAL-REPORT.md](FINAL-REPORT.md). In particular, the old live trial does **not** validate the new safety-edited bytes.

**Scope:** `patched-build` source-built loader with embedded binary gameplay payload, its independent `decompile` recovery exercises, and `trial-readiness` offline contracts. This is not certification that all gameplay features work or that the embedded payload has no bugs.

## Artifact identity

- Active live-tested loader: `build/kirkware-client-guard-fixed.exe`, SHA-256 `5e0dac86d21914747f714d93bef6d79c958332f1c597a71cb4265e15b6a7b1af`.
- Fresh rebuild: `build/kirkware-audit-20261029.exe`, SHA-256 **identical**; build ID `571055C66CC28CE2E36AE3EE769E748B90FF30CC3A2381F822BE25E13ECAFE1E` identical; source manifest identical.
- All 92 declared build-input hashes match current source; no production source changed during this audit. The prior bounded private/local live trial therefore pertains to these identical bytes. It covered injection/menu/map/load/disconnect/quit but **not every gameplay feature** (see `../injection-debug-20261029/RESULTS.md`).

## Gates actually run

| Gate | Observed result | Raw log |
|---|---|---|
| Fresh LLVM-MinGW build, `-Werror`, PE/import checks | exit 0; byte-identical to tested loader | `rebuild.log` |
| Loader Python regression discovery | 87 tests, 0 failures | `loader-tests.log` |
| Bounded decompile recovery runner after inventory resync | 72 pytest tests plus 16 subtests passed; 32 registered standalone C++ probes built/run; final exit 0 | `decompile-offline-after-sync.log` |
| Trial-readiness offline contracts (separate clean-source project) | 16 tests, 0 failures | `trial-readiness-tests.log` |
| Support-tool offline tests | 38 tests plus 1,597 subtests passed | `support-tools-tests.log` |
| Carrier generated-handler synthetic execution | exit 0, zero assertion failures | `carrier-behavior.log` |
| Carrier structural audit after resync | exit 0, zero findings | `carrier-static-after-sync.log` |
| Clang static analyzer on 19 core translation units with their correct build macro groups | exited 0; **12 warnings**, see below | `clang-tidy-all-core-correct-flags.log` |
| Python Ruff across loader, recovery, trial test code | **132 findings remain**, exit 1 | `python-lint-after-targeted-fix.log` |
| Targeted lint + nine client-command guard regression tests | zero lint findings; 9 tests pass | terminal execution after targeted edit |

## Failures discovered, diagnosed and corrected

1. The first `decompile/tests/run_offline.py` run failed `test_manifest_matches_authoritative_loader_source`: the hook-contract inventory retained the *pre-repair* SHA-256 of `install_kirkware_game_hooks.cpp`. A programmatic field comparison showed all five groups/85 hook rows and every other manifest field equal; only the source-file digest differed. Preserved the previous JSON in `loader-hook-contracts.before.json`, changed the stale SHA and verified the generator's exact `--check` output. Then re-ran the **entire** offline runner successfully. Original failure: `decompile-offline.log`.
2. `patched-build/scripts/audit_carrier_static.py` first failed because it required obsolete `recovered_fault` text in carrier source. The current implementation calls a shared `ClassifyResult(context, observed)` and samples target liveness. Updated the structural gate to require those actual checks, preserved its failure behavior, and re-ran it successfully. Its separate generated handler harness was green before the gate change. Original result: `carrier-behavior.log`.
3. The first all-core clang-tidy experiment passed `-DUNICODE` to entry source files compiled *without* that macro in `BUILD.ps1`. The resulting char/wchar diagnostics were an invalid analysis setup, not production compile failures (`clang-tidy-all-core.log`). The corrected run separated the build's two compile-flag groups, exited 0 and reported 12 warnings.
4. Repaired four Ruff findings in the two recently edited Python verification files; the remaining 132 are in older test tooling. Current changed files are Ruff-clean. No automatic bulk formatting was applied to unrelated tests.

## Open findings — do not call the entire tree “error-free”

- **Python tooling lint debt:** 132 Ruff findings: 59 import-order (I001), 42 explicit subprocess check policy (PLW1510), 15 unnecessary `dict()` calls (C408), 8 unused imports (F401), 5 regex alias preferences (FURB167), and one each of C401, RUF100, FLY002. These are outside the compiled loader and are not evidence of a runtime failure; nonetheless the broad lint gate is red.
- **Core static-analysis warnings:** 10 `strcpy` policy warnings and 2 dead-store warnings. Inspected the dynamic `context.names` copies, which guard input length; fixed interface-name literals occupy 94 and 54 bytes respectively in a 96-byte buffer. `call_kirkware_carrier_thread.cpp:80` checks at least 29 remaining path bytes before copying a 27-byte literal. No overflow is demonstrated by these warnings, but the code has not been exhaustively memory-safety-proven. Dead stores in `install_kirkware_game_hooks.cpp:10248` and `invoke_kirkware_veh.cpp:736` require cleanup or a decision to leave as-is.
- **Confirmed UI behavior mismatch:** Home exposes `clean traces` (`source/ui/kirkware_ui.cpp:703-710`), but the compiled helper is intentionally an inert success return (`core/kirkware_clean_traces.cpp:5-8`) to protect user files; its old descriptive tooltip is misleading. Home also exposes `run garry's mod` (`source/ui/kirkware_ui.cpp:794-796`), but native code stores this flag without launching GMod (`core/kirkware_native_main.cpp:1640`). These options must not be reported as working features. The safe choice is to label/disable them, not to restore destructive cleanup or silently loosen the build's process-launch policy.
- **Embedded gameplay:** the 17MB active binary is not a complete compilable source-built gameplay implementation. Unit tests of independently recovered C++ candidates and static hook descriptors cannot certify aim/ESP/chams/Lua, online-server compatibility, repeated injection, feature-specific behavior, or in-process unload. The live test intentionally enabled none of those features. A bounded private/local feature-by-feature trial and independent payload/ABI review would be necessary before narrower claims.

## Changed verification/documentation files

- `decompile/priority-data/loader-hook-contracts.json` — synchronize source hash only; group content unchanged.
- `patched-build/scripts/audit_carrier_static.py` — require current classifier and target-liveness gate instead of obsolete text; import order.
- `patched-build/scripts/test_client_command_list_guard.py` — explicit subprocess result handling and import order; same nine behavioral cases.
- `patched-build/README.md` — identify the current tested executable instead of a superseded experimental build.

**No assertion of zero errors or universal feature parity is warranted by this audit.**
