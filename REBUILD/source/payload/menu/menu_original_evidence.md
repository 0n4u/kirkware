# Original menu: bounded presentation contract (not GUI parity)

## Scope / readiness

Implemented: exact `menu_scheme` defaults and the **outer main-window command
contract**. `Menu::Render()` forwards real ImGui IO to the same
`Menu::RenderPresentation()` exercised by the offline command tests. No test
creates an ImGui context or calls an ImGui rendering API. The real forwarding
adapter is compile-only checked, not linked or run.

The former generic 650x500 `kirkware` window, arbitrary dark palette/rounding,
File/View menubar, stock tab widgets, placeholder settings/Lua editor and
invented watermark/spectator/hotkey windows are intentionally removed from the
active path. The resulting outer window has **no reconstructed content**.
This is not a usable replacement menu, pixel match, recovered payload fork,
or production-ready GUI. Existing setting metadata is not evidence of original
widget grouping, ordering, typography or dimensions.

## Oracle and evidence

Read-only source: `payload/active-image-b1.bin`, mapped image (RVA indexes bytes),
SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`.
`tests/test_menu_original_contract.py` pins that hash and re-derives the raw
stores, title/call targets, style descriptor and omitted window/child labels.

| Claim | Evidence | Implemented meaning |
|---|---|---|
| Default RGBA words `3F2D9168 / 3F1A9FBE / 3F208312 / 3F800000` | Immediate stores at `0x3405CB / 0x3405F7 / 0x340624 / 0x340651`; `priority-assembly/rva_00340590.asm:15-42` | Exact hex-float defaults, binary32 platform assertions, static bit assertions where supported, runtime memcpy bit checks. No guessed palette-slot assignment. |
| Title `secretservice`, null close pointer, flags `0x129` | Argument setup `0x30E570-0x30E57F`; call `0x30E57F -> 0x1D0520` | Forward these arguments unchanged. No menu-effects-dependent flag substitution. |
| Logical pair `509.5999755859375 x 416.0` | Raw words `0x43FECCCC / 0x43D00000` at `0x7C1D58 / 0x7C1D5C` | Preserve the pair; scale it by recovered DPI factor for vector style-var ordinal **5**, call `0x30E502 -> 0x1C7AC0`. **Not** SetNextWindowSize evidence. |
| Vector style descriptor | Table `0x656270 + 5*12`: type 8, count 2, offset `0x18`; `001C7AC0_FUN_1e5dcdc7ac0.c:19-28` | Preserve ordinal, not a claim that all launcher/payload styles match. Launcher calls slot 5 WindowMinSize; final window dimensions are not established. |
| DPI `menu_dpi_scaling * 0.05f + 0.75f` | `0030D600_FUN_1e5dcf0d600.c:278-288` | Read configured integer via existing getter on each frame, fallback to MenuState default 5. Do not invent a range clamp or scale the global font/style. |
| Alpha +=/-= dt*10, clamped 0..1; draw while alpha>0 | Same function `:396-410`; raw scalar load at `0x30E452` references alpha global `0xB6C98C`, then style ordinal 0 | Fade persists after closing; reopen uses remaining alpha. Requires finite nonnegative frame dt. The bridge supplies ImGui IO DeltaTime; timing equivalence of the original clock helper is not independently established. |
| Centering uses **unscaled** pair | `0x30E50C-0x30E56B`, decompile `:431-435` | `(display - logical_pair) * 0.5`, raw condition 2 and zero pivot. Do not silently replace with DPI-scaled centering. |

Production applies two styles around the bounded Begin/End pair and balances
both pops even if Begin returns false. This balance is an integration invariant;
it does not reproduce all original nested child/style operations. Shutdown resets
the local fade/open state as a recovery lifecycle policy, not an oracle claim.

## Known original structure deliberately NOT rendered

Raw string references/call targets prove children `header` at `0x30E6C9`,
`groups` at `0x30F1E7`, `subtabs` at `0x30F52E` (all call `0x1CDBE0`). Their
existence does not establish complete positions/sizes, child nesting, group and
subtab ordering, selected/hover colors, icons, borders, or widget behavior.

Separate Begin calls exist for `executor window` (`0x30F946`),
`automation editor` (`0x310335`) and `secretservice_console` (`0x318093`).
Other floating-window paths are called at decompile `:586-591`, including
`0x296E50 / 0x29A230 / 0x29F5D0 / 0x29D870`. None is recreated or implicitly
collapsed into the main window here. Console-key and keybind-editing behavior is
also not reconstructed.

Fonts, glyph ranges, atlas rebuild rules, complete colors, effects rendering,
header/group/subtab layout and independent-window rendering remain **UNKNOWN /
NOT IMPLEMENTED**. No guessed font or palette is installed during Initialize.

## Surviving launcher investigation

Read-only `../patched-build/source/ui/kirkware_ui.cpp:820-854` renders launcher
root `exon client`, its own shell and `main` child. `ui/main.cpp:363-375` loads
Tahoma fonts for that launcher. Those fonts/layouts are NOT payload evidence and
were not copied.

The launcher fork at
`../patched-build/source/third_party/imgui-1.90-wip-18995` has custom
`ImGuiCol_Scheme`, but lacks payload `TextUnsafe`, `ChildBg2`, `EditorBg` slots
(oracle decompile `:315-331`). It is used **only as a real-header API compile
probe**, never represented as the recovered payload fork. The existing
`recovered-cpp/external/imgui.h` explicitly says it is a mock; production
`menu.cpp` rejects it through a version-header guard. No mock ImGui was added.

## Focused verification

Run from any directory:

`python -B ORIGINAL/decompile/tests/run_menu_original_contract.py`

The runner compiles/runs `menu_system_test.cpp` and
`menu_original_presentation_test.cpp` under C++17 with
`-Wall -Wextra -Werror -static`, runs the three read-only pytest checks, and
compiles `menu/menu.cpp` to a scratch object against actual launcher headers.
`-isystem` suppresses the launcher's pre-existing nontrivial-memset warnings,
not warnings in owned code. It also verifies explicit mock-header rejection
through a preprocessing-only negative check. All binaries/objects go under
`%LOCALAPPDATA%/hermes/cache/scratch/menu-presentation-contract`.

Observed RED before fixes: original scheme runtime bit assertion failed;
new contract type/dispatcher/frame-entry tests failed while those APIs were
absent; source gate rejected the old `menu_render.cpp` inclusion. The original
production TU also failed real-header compilation (duplicate kSettings and
FindSetting, invalid option cast, missing KeybindButton). The bounded active
TU no longer includes that unverified renderer. `menu_render.cpp` is unchanged
and still not repaired/qualified independently.

No full project build, GUI run, injection, process attachment, automation,
font rasterization, runtime backend, payload ABI or visual-parity validation is
claimed. The existing broad `tests/run_offline.py` was not modified; the new
focused runner is the entry point for the added C++ presentation test.
