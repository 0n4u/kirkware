# Resume Status — 2026-11-23

Machine migration since 2026-10-30. The tree moved from
`` to `D:/new/` and the user profile changed from
the old profile to the new one. No recovery evidence changed; the stall was
entirely environment. This file records what was repaired, what now runs,
and what is still blocked.

## Specimens — intact, hashes re-verified

| Artifact | SHA-256 | Status |
|---|---|---|
| `decompile/payload/active-image-b1.bin` | `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac` | present, pinned in gates |
| `Kirkware_Executable_Audit/bootstrap-b1-oracle.dll` | `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e` | present, pinned in gates |
| loader source (`install_kirkware_game_hooks.cpp`) | `0e702274e5c97869d053f6cf20285ba2ec100f4458a071de17181e59020b4777` | matches `priority-data/loader-hook-contracts.json`'s `loader_source_sha256` |

## Repairs applied

1. **Dead virtualenvs.** `research/tools/analysis-venv` and
   `research/tools/instrument-venv` both had
   `home = %USERPROFILE%\AppData\Local\Programs\Python\Python312`. Python
   3.12.10 is installed on this machine at
   `%LOCALAPPDATA%\Programs\Python\Python312` — the same
   patch version the venvs were built against. Both `pyvenv.cfg` files were
   repointed; originals kept as `pyvenv.cfg.bak-20261123`. `pefile`,
   `capstone`, `lief` and `unicorn` import again; site-packages untouched.
   The analysis venv is the interpreter to use for every gate.

2. **Missing `patched-build` tree.** Ten test and tool files resolve the
   authoritative loader source as `ROOT.parent / 'patched-build/...'`, i.e.
   `D:/new/research/patched-build`, which does not exist. Five candidate
   copies of `install_kirkware_game_hooks.cpp` were hashed; exactly one
   matches the hash recorded inside `loader-hook-contracts.json` —
   `D:/new/kirkware/source/core/install_kirkware_game_hooks.cpp`. A directory
   junction `D:/new/research/patched-build -> D:/new/kirkware` restores all
   ten references with zero source edits and provable identity. The junction
   also supplies `source/third_party/imgui-1.90-wip-18995/`.

3. **Old-profile scratch roots.** Two gates built temp dirs under a literal
   `%TEMP%/hermes/cache/scratch`. Both now derive it
   from `%LOCALAPPDATA%`, matching `tests/run_offline.py`'s own convention:
   - `tests/config-persistence/test_contract.py:61` (plus `import os`, plus
     `mkdir(parents=True, exist_ok=True)`)
   - `tests/gameplay-next/verify.py:244`

4. **`long-color defaults drift`.** Not drift. The generator embedded
   `str(SOURCE)` — an absolute path — in its JSON, so the stored artifact
   recorded the old `...` root. Regenerating
   produced a 7-line diff in which the only changed line was that path;
   `source_sha256` (`756f767808...`) and all 9 records were identical.
   `extract_long_color_defaults.py` now emits the source path relative to
   `ROOT`, and `priority-data/long-color-defaults.json` was regenerated
   (previous file kept as `.bak-20261123`).

## Toolchain reinstalled

- **llvm-mingw 20260826 (ucrt, x86_64)** extracted to `C:/tools/llvm-mingw`,
  the path every gate hardcodes. `clang++ --version` reports
  **clang version 23.1.0**, target `x86_64-w64-windows-gnu`, which is the
  same version recorded in the frozen validation JSONs — so `-Werror`
  behaviour and codegen match what the evidence was produced under. Archive
  was 190,721,391 bytes (matching the published asset size), SHA-256
  `ae601f4e0f72bbdf441ad2df8bb16f037e2e9251559ea6b37b4057aef39c06c3`.
- **git 2.56.1.windows.1** at `C:/Program Files/Git`. It installs after a
  running shell has captured its environment, so a session started before the
  install must prepend `C:\Program Files\Git\cmd` to `PATH` or the three
  `test_source_independence_gate` items fail on bare `git init`.
- MSVC 14.44.35207 (VS 2022 Build Tools) is also on the machine but is **not**
  used. Every gate is written for llvm-mingw clang++ with GCC-style flags
  (`-std=c++20`, `-Wall -Wextra -Werror`, `-static`, `-lpsapi`,
  `-ffp-contract=off`) and the bitwise float-replay gates depend on that flag
  set. Do not swap toolchains under hash-pinned, bit-exact evidence.
- `C:/tools/ghidra_12.1.3_PUBLIC` is still absent and was **not** reinstalled.
  It is not needed to continue source recovery: all 17,195 batch exports, the
  retry export and the two alternative exports are on disk. It is needed only
  to decompile or re-export something new.

## Full gate result — green

`tests/run_offline.py` under the analysis venv interpreter, exit code 0,
final line `All bounded offline recovery gates PASS; no gameplay parity implied`:

- **72 pytest passed, 16 subtests passed**, zero failures.
- All **9** `ghidra-scripts/*.py --check` evidence gates PASS: feature
  ranking, scalar defaults (extract + header), color defaults (extract +
  header), long-color defaults (9 writes), string defaults (3 writes),
  multiselect defaults (4 keys), text/option defaults header. **No evidence
  drift anywhere in the generated-artifact set.**
- All **24** source-built C++ probes PASS, including the vector counts:
  - Base64 digit leaves `0x454F50` / `0x454FF0` — 1,356 checks each, all 256
    bytes under both promotions
  - bunnyhop mode-0 `0x2F9181` — 91,210 frozen emulated-fragment vectors
  - auto-pistol cadence — 24,336 independent original-byte vectors
  - fake-duck, boundary, legit smoothing, anti-aim, backtrack, rage spread,
    no recoil, legitbot, movement, ragebot, CreateMove orchestration
  - decoder `0x455090` — base, extended, comprehensive and oracle-regression
  - menu system, menu original presentation, config manager, menu config
    persistence, ESP projection binding, SDK header/pattern
- `verify_fake_duck.py` — 750 bounded original-byte state vectors, 74 active
  instruction addresses visited, oracle SHA-256 re-pinned.
- `esp_projection_verify.py --phase green --mutations` — 2,110 original
  vectors, 8 mutants killed, `code_sha256`
  `1c72b4b30c971314d9b10c607704992f37b5bdb805b91963ae9d0b77e86163eb`.
- `esp_header_verify.py` — real-ImGui header compile and run PASS,
  missing-`<string>` mutation correctly rejected.

Separate decoder oracle gate,
`tests/decoder-recovery/oracle-independent/verify_oracle.py --require-parity`,
exit code 0:

- 1,780 returning vectors, 1,780 compared, **`all_field_mismatches: 0`**,
  `functional_mismatches_excluding_errno: 0`
- 15 invalid modes stop at fatal-path entry, as before
- full instruction coverage with no unexecuted instructions on every leaf
  (`0x454F50`, `0x454FF0`, `0x455090`, `0x455270`, `0x4BDD7C`)
- `abi_checks`: all returning oracle vectors preserved RSP and GPR
  nonvolatiles; `protected_files_unchanged: true`

## Two things that changed since 2026-10-27

`RECONSTRUCTION_STATUS_20261027.md` listed three units as failing. They now
compile and their gates pass:

- `hooks/hooks.cpp` — MinHook is vendored at
  `recovered-cpp/hooks/third_party/minhook-v1.3.4/`;
  `test_hooks_integration_compile` PASS.
- `menu/menu_render.cpp` and `chams/chams.cpp` — `test_legacy_menu_render_compile`
  (2 items) and `test_chams_integration` (2 items) PASS against the real ImGui
  fork. They are still legacy sketches, not the active path.

`esp_header_verify.py` also now reports `renderer syntax exit=0` for
`recovered-cpp/esp/esp.cpp` under `-fsyntax-only`. That check is explicitly
informational in the script, and a clean syntax pass is not an integration
proof.

## Latent, not touched

Twelve frozen replay/validation JSONs still embed the old
`%USERPROFILE%\...` root in captured commands, compiler stderr and header
paths — including `tests/esp_projection_green.json`,
`tests/gameplay-recovery/bhop_mode0_2f9181_validation.json` and the
`tests/utility-recovery/*_validation.json` set. None of them broke this run:
the verifiers that touch those files either overwrite them outright
(`esp_header_verify.py` rewrites `esp_header_validation.json`, so its path
fields are now the `D:/new` root) or compare only behavioural fields. The
remaining files are provenance records of past runs and were left as they
are. Re-freezing them under the new root is a separate decision, not a gate
failure.

## Integration manifest corrected and linked

The manifest is `UNITS` in `tools/check_integration_compile.py`. It read 8/8
PASS, but the gate was `-fsyntax-only`, which resolves no cross-TU reference,
so the manifest had never been checked against what the active entry points
actually need. A diagnostic link settled all three open questions at once.

**`menu/menu_render.cpp` — removed.** No translation unit references it; the
only mention anywhere is `recovered-cpp/menu/menu_original_evidence.md`,
recording that the source gate rejected its inclusion and that the original TU
no longer includes that unverified renderer. The old duplicate-symbol
complaint is also gone: it now carries its own `static kRenderSettings` /
`kSettingsCount` / `g_setting_storage` and cedes `kSettings`/`FindSetting` to
`menu/menu_config.hpp`. Coverage is unaffected —
`tests/test_legacy_menu_render_compile.py` still compiles it against the real
ImGui fork, compiles `legacy_menu_render_contract_test.cpp`, and pins its
initializer rows to `6072a20647c96f92070d3ad7de7737df0d107536a52d808b7f520a153afd4c2a`.
Its orphaned `docs/integration_compile_logs/menu_menu_render.txt` was deleted.

**`chams/chams.cpp` — kept.** It is not a legacy sketch and not phased out;
`RECONSTRUCTION_STATUS_20261027.md` is wrong on this line. `core.cpp:104`
calls `chams::OnDrawModelExecute`, declared at `chams/chams.hpp:117` and
defined only in `chams/chams.cpp:387`, and `core.cpp:364` binds twelve config
fields through `chams::GetChamsConfig()`. No chams symbol came up undefined.

**Four units added that were never in the manifest.** The first link reported
six undefined symbols, every one a missing TU rather than a defect:

| Symbol referenced | Referenced from | Defined in |
|---|---|---|
| `config::ConfigManager::{ApplyDefaults,Load,Save}` | `core.cpp` `ConfigPersistence` | `config/config_manager.cpp:85/11/73` |
| `gameplay_next::auto_pistol_cadence` | `Core::RunCombatSystems` | `gameplay-next/auto_pistol_cadence.cpp:20` |
| `esp::integration::{Viewport,Project}` | `esp::UpdateScreenSize`, `RenderESP`, `WorldToScreen`, `DrawBox` | `esp/projection_binding.cpp:25/31` |
| projection leaf behind the binding | `esp/projection_binding.cpp` | `esp/projection_7930.cpp` |

`UNITS` is now those eleven, each cross-TU entry commented with the symbol it
supplies, and membership is decided by the linker rather than by what parses.

**The gate gained a link phase.** After the syntax phase it compiles MinHook's
C sources, links every active unit plus the four ImGui fork sources into a
scratch DLL, records undefined symbols into
`docs/integration_compile_logs/link.txt` and the manifest, and fails closed if
any symbol is missing. Verified in both directions:

- green: `Compile-only: 11/11 units`, `Link: PASS (1041920 bytes)`, exit 0;
  DLL SHA-256 `2062dffc585358fbb312c892ac4a2dc7cad3f0f4f8b5e090a07ef90b93bd7a02`
- red: dropping `esp/projection_binding.cpp` yields exit 1 and names exactly
  the two `esp::integration` symbols

**The gate is now registered.** `tests/run_offline.py` carried the comment
"Integration build/test is NOT registered; these sources currently fail to
compile" — false on both counts. It runs as the suite's last step, and the full
suite exits 0 with it in place.

That scratch DLL is a linker-closure diagnostic: `-O1`, warnings suppressed
for the fork, built outside the project's own build system, and never
executed. It is not the original payload, not a build of it, and not evidence
of parity with anything.

## Render path wired; resolver duplicate cannot be

### `render/d3d9_hook.cpp` — now on the active link

The wiring already existed in authored source and had never been built.
`loader.cpp` calls `kirkware::render::InitializeD3D9Hook()` at line 164 and
`ShutdownD3D9Hook()` at 188, 202 and 252, every one behind
`#if defined(KIRKWARE_REAL_IMGUI)`. The gate never defined that macro, so the
loader's whole render branch preprocessed away and the unit was compiled by
nobody — nothing would have noticed it missing.

What was actually absent were the ImGui backends. `d3d9_hook.cpp` includes
`<imgui_impl_dx9.h>` and `<imgui_impl_win32.h>`, which live in the fork's
`backends/` subdirectory that plain `-isystem <fork>` does not reach. The gate
now passes `-DKIRKWARE_REAL_IMGUI=1`, adds `-isystem <fork>/backends` and
`-I minhook/include` to both phases, and links `backends/imgui_impl_dx9.cpp`
and `backends/imgui_impl_win32.cpp` beside the core four ImGui sources.

The first link then surfaced six undefined import stubs, none of them ours:
`GetDeviceCaps` and `CreateRectRgn` (gdi32), `DwmIsCompositionEnabled`,
`DwmGetColorizationColor` and `DwmEnableBlurBehindWindow` (dwmapi) — all
demanded by `imgui_impl_win32.cpp`, which had never been in the link before.
`LIBRARIES` is now `-lpsapi -ld3d9 -lgdi32 -ldwmapi`, each commented against
the symbol that requires it.

Result: `Compile-only: 12/12 units`, `Link: PASS (1066496 bytes)`, exit 0; DLL
SHA-256 `5104e4635837d7a76a98c88ab0113b84688b43e7fb88aba9c96322b15c94beed`.
Verified in both directions rather than from the exit code:

- the linked DLL defines `kirkware::render::InitializeD3D9Hook` (`180015960`),
  `ShutdownD3D9Hook` (`180016110`), `IsImGuiReady` (`180016290`),
  `ImGui_ImplDX9_Init` (`1800a2d90`) and `ImGui_ImplWin32_Init` (`1800a31b0`)
- dropping `render/d3d9_hook.cpp` fails the link with
  `undefined symbol: kirkware::render::InitializeD3D9Hook()` and
  `ShutdownD3D9Hook()`, **referenced from loader.o** — which is what proves
  the define made those call sites live code rather than dead branches

Still unproven: the hook has never run. `InitializeD3D9Hook` requires a
`Valve001` window, creates a dummy device to read the shared `d3d9.dll`
vtable, and patches indices 42 and 16 through MinHook. None of that is
exercised offline, and the `KIRKWARE_ENABLE_GAMEPLAY_HOOKS` branches inside
`RenderFrame` (ESP draw, font init) remain compiled out at their default 0.

### `sdk/offline_resolver.cpp` — cannot be wired as named

Its header redeclares three names that `sdk_interfaces.hpp` already owns in
`namespace kirkware::sdk`, so no translation unit can include both. Compiling
a two-line TU that includes both headers gives three errors, not an opinion:

- `OfflineResolveStatus` redeclared with underlying type `uint8_t` where
  `sdk_interfaces.hpp:54` declares it `int`
- `OfflineResolveStatus::InvalidPe` does not exist in the winning declaration,
  which has `InvalidImage` and `UnsupportedObject` instead
- `Pattern` is a `std::vector<int>` alias in one and a `struct` at
  `sdk_interfaces.hpp:154` in the other

`sdk_interfaces.cpp` already carries an offline resolver — `ResolveOfflineObject`,
with the stricter documented contract: span input, file-backed executable
section bytes only, fail-closed above 512 MiB or past 96/overlapping sections.
That is the one in the active TU and on the link. `sdk/offline_resolver.cpp` is
a superseded duplicate, and `SDK_OFFLINE_RESOLVER_STATUS.md` reads as though it
were a drop-in replacement for `InitializeInterfaces`; it is not and never was.

Note also that `InitializeInterfaces` resolves through runtime `GetModuleBase`
plus `CreateInterface` with fallback version strings, and calls **neither**
offline resolver. So the October engine-image blocker stands untouched; the
duplication is a second, independent problem sitting in front of it.

**Deleted, 2026-11-23**, on the owner's instruction. Copies were kept first at
`research/backups/offline-resolver-deleted-20261123/`, since this tree has no
version control of its own:

| File | Bytes | SHA-256 |
|---|---|---|
| `offline_resolver.cpp` | 8,619 | `beb6a1d4be58927a0bba399844219ce97182b8855504c1c16061b1c94128225b` |
| `offline_resolver.hpp` | 1,572 | `1ead6900bce6e8c907831aed148e2eecff1727970063c26bb085d324144588f6` |

`recovered-cpp/sdk/` still holds `sdk_types.hpp`. One reference would have
broken a build and went with it: `recovered-cpp/CMakeLists.txt:43` listed
`sdk/offline_resolver.cpp` in `target_sources`. The reason is recorded there
and in the gate's `UNITS` comment. The full suite after deletion is exit 0 at
`12/12` with an identically sized link, which is expected — the unit was never
on the link.

Left behind deliberately, for a separate decision: eleven orphaned test TUs
that `#include "sdk/offline_resolver.hpp"` — `tests/sdk_offline_resolver_test.cpp`,
`test2` through `test9`, `test11` and `test12`. None is registered in
`run_offline.py`, so nothing compiles them and no gate breaks, but they now
reference a deleted header. `tests/sdk_offline_resolver_test10.cpp` is
self-contained and unaffected; `tests/sdk_resolver_test.cpp` includes
`sdk_interfaces.hpp` and exercises the surviving resolver. Their `.exe`
artifacts remain in `tests/`, where they already count against the
source-independence RED state.

## Next priority work

1. Eleven orphaned `sdk_offline_resolver_test*.cpp` TUs reference the deleted
   header (see above). Remove them with their `.exe` artifacts, or re-point
   them at `sdk_interfaces.cpp`'s `ResolveOfflineObject`.
2. `recovered-cpp/CMakeLists.txt` disagrees with the gate's `UNITS`. Its
   `target_sources` is `loader`, `core`, `sdk_interfaces`, `hooks/hooks`,
   `config/config`, `config/config_manager`, `menu/menu_render` — it omits
   esp, chams, the render path and the projection units that now link, and
   still lists `menu/menu_render.cpp`, which left the active set today.
   Reconciling the two is the step before any real build.
3. Source-independence gate is still RED by design — evidence binaries remain
   in tree (`tests/*.exe`, `payload/*.bin`, `payload/*.dll`).
4. Engine `client.dll`/`engine.dll` images are still absent, so no offline
   interface resolution can be proven either way.
5. Eight `recovered-cpp` translation units are in neither `UNITS` nor any
   registered link: `chams/material_decision.cpp`, `config/config.cpp`,
   `config/config_io.cpp`, `decoder-recovery/base64_decoder_455090.cpp`,
   `gameplay-recovery/bhop_mode0_2f9181.cpp`, `menu/menu_render.cpp`, and the
   two `utility-recovery` leaves. Each is a bounded model reached by its own
   registered test, which is correct; none is a gap.
6. A real payload build — project build system, warning-gated, no fork
   substitution — plus live acceptance remains undemonstrated.

## Limits

No live target attachment, no injection and no GUI automation were performed
in this session. Everything above is offline, hash-pinned, original-byte
replay or a bounded semantic model. "PASS" means a source model matches
bounded oracle evidence; it is not gameplay parity, native ABI conformance or
visual fidelity, and no clean-source payload build exists.
