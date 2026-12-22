# GUI capture parity (payload port)

> Historical snapshot (2026-11-19), moved here from `rebuild/docs/` during the
> 2026-12-22 organization pass. Test counts and external capture paths below
> are from that date; current status is in `../HANDOFF.md` and
> `rebuild/README.md`.

Date: 2026-11-19. `source/payload/menu/recovered_menu.cpp` now ports the original payload menu renderer
from `active-image-b1.bin` (disassembly + Ghidra output); RVAs are cited next to each routine.

## Result

`python scripts/gui_parity/capture_parity.py` renders every tab offline at the capture viewport
(1280x900) and compares against the original in-game screenshots in
`../Kirkware-GUI-Evidence/01-capture-video-and-screenshots/`. Only pixels the menu fully covers are
compared (render over black and white; any pixel that changes is background). No scaling,
alignment, tolerance or hand masks.

| Tab | Capture | Exact pixels |
| --- | --- | --- |
| legit | 140-tab-legit-a.png | **100.000%** (0 of 211,710 differ) |
| rage | 144-tab-rage-a.png | **100.000%** |
| players | 148-tab-players-a.png | **100.000%** |
| entities | 128-players-top.png (file name is off by one step) | 99.999% (2 px, delta 1) |
| exploits | 154-tab-exploits-a.png | **100.000%** |
| misc | 157-tab-misc-a.png | **100.000%** |
| lua | 136-lua-top.png | **100.000%** (ImGuiColorTextEdit render 0x25D8F0 ported) |
| playerlist | 163-tab-playerlist-a.png | **100.000%** |
| theme | 164-tab-theme-a.png | **100.000%** |
| logger | 162-tab-logger-a.png | 99.995% (10 px, delta 1: table border AA at the two top corners) |

### Interaction and scroll scenarios

The preview harness accepts an input script (mouse moves, clicks, wheel, keys; see
`tests/gui_parity/recovered_menu_preview.cpp`). The real OS cursor is never read.

| Scenario | Capture | Exact pixels |
| --- | --- | --- |
| keybind capturing ("key: ...") | 181 | **100.000%** |
| keybind hovered | 182 | **100.000%** |
| "visualization" combo open (payload Selectable 0x21D3C0) | 183 | **100.000%** |
| checkbox toggled (hovered / mouse away) | 185 / 186 | **100.000%** |
| wheel to bottom: legit / rage / players / misc | 142 / 145 / 150 / 159 | 1 px delta 1 / **100%** / **100%** / **100%** |
| wheel 1 notch exploits, 2 notches theme | 155 / 165 | **100.000%** |
| theme scrollbar dragged to bottom | 166 (also 178) | **100.000%** |

Not reproduced: 141/149/158 (taken mid-transition: scroll 2 px short with a label still fading),
152 (35 px, hover state unknown), 161 (lua with a tooltip at an unknown hover time).

### Smooth scrolling (payload `Begin`, 0x1D1C43)

The payload's ImGui eases every window's scroll: `Scroll.y = Animate("<name>##scrolling_animation",
true, 0, clamped_target, 0.15)` unless the left button is down (scrollbar drag = immediate). The
ease never reaches the target in float32, so layout truncation leaves wheel scrolls 1 px short of
the bottom; this is exactly what the captures show. Implemented as an opt-in hook
(`GImScrollAnimateHook`) in the vendored `imgui.cpp`; NULL (loader UI) keeps stock scrolling.

`python -m pytest tests/gui_parity` -> 175 passed.

## What was ported (all from the binary)

- Style: payload `ImGuiStyle` constructor (0x1C5AF0: WindowPadding 0, GrabMinSize 3, ...) and the
  overrides at the end of the font setup (0x292410). Fonts: Tahoma 13 (+icons 12), Tahoma 14
  (+icons 10), Tahoma Bold 12, embedded small font 10, Tahoma 14; FreeType flags 0x90, Cyrillic ranges.
- Colour enum with the three payload-only slots (TextUnsafe, ChildBg2, EditorBg) and exact values.
- Main window 0x30E440: fade (alpha += dt*10), 509.5999755859375 x 416 min size, centred once,
  16-step background shadow (0x2820B0), 45px header child, title patch ("kirkware" drawn, layout
  measured from "secretservice.club"), divider, tabs with `##tab_animation`, groups child,
  footer icon with `##item_anim`/`##item_hover`, right-aligned user name.
- Group box 0x293ED0: collapse height animation, rotated chevron (payload's sin/cos-swapped
  ImRotate), title gap line, inner `##content` child, column dispatcher 0x293990.
- Widgets: checkbox 0x20A810 (incl. unsafe colour, gear placement), slider 0x211570 (animated fill,
  hover band), combo 0x20D0F0, keybind 0x20B170 (VK name table 0x65AC10), help marker 0x2A1A00
  (301 ms GetTickCount64 delay), gear popup 0x2958C0, ColorEdit 0x218620 / ColorButton 0x21BE80,
  ButtonEx 0x209160, InputTextEx frame 0x2150E0, colour rows 0x2954D0, playerlist 0x2DEF30/0x288F50.
- Header labels use Tahoma 14; the table draws a 1px WindowBg ring under a Border outline, a
  FrameBg header with rounded top corners, zebra rows and the 4 built-in `options` column of 19x19
  FrameBg buttons (rounding 6, Border path stroked on the rect inset by 0.5, icons from the 10px
  icon set merged into Tahoma 14 centred with the payload's per-icon offsets).
- Shared animation primitive 0x2823F0: `v += (target - v) * (1 - dt) * speed`, keyed by label.
- Per-call arguments lifted from machine code / builders into generated headers:
  `recovered_slider_formats.h`, `recovered_widget_args.h`, `recovered_widget_sameline.h`,
  `recovered_widget_visibility.h`, `recovered_button_sizes.h`, `recovered_config_defaults.h`.

## Reproduction note (hybrid GPUs)

On Optimus laptops the driver picks the GPU per executable, and the AMD iGPU and NVIDIA dGPU
rasterise anti-aliased edges one level apart. The original was captured with GMod on the NVIDIA
GPU; the preview harness exports `NvOptimusEnablement` so renders match regardless of exe name.

## Not done yet

- Lua editor: only the default offline state (one comment line, unfocused) is drawn; editing, cursor, selection and the full Lua colouriser are not ported.
- Logger: the captured server-history view is ported (9 captured servers, columns, zebra rows and
  option buttons); the logged-data/advanced sub-tabs are not drawn. Entity/player list rows need
  game data.
- Gear popups, colour pickers and help tooltips have their original code paths ported but no clean
  capture shows them open; animation timing has not been checked against the 30-minute video.
- Colour defaults now come from 0x340590 (recovered_color_defaults.h); entity-ESP colour keys
  (entities_*) are not written by the initialiser and keep the data defaults.
- Group drag-and-swap (0x293ED0) is not implemented.
