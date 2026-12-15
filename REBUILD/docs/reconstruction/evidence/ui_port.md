# secret.ui — port evidence

Status: **ported and wired**. `UiDispatch` covers all 70 measured members of
builder `0xB5750` (bootstrap-b1.dll, sha256 `0c24f933…b6d1e`).
`source/payload/lua/lua_ui.cpp` + `lua_ui.hpp`, entry in
`source/payload/CMakeLists.txt`.

## Dispatch contract

- `ui` (bare) -> `-1`; the runtime installer builds the module table from
  `interstellar_registry.hpp` (all 70 names already listed there).
- `ui/<member>` -> handler. Creation returns the element handle (int),
  `create_groupbox` returns nothing, playerlist creators return their handle.
- No loud-miss raise for `ui/` (unlike `debug/`): members are owned by the
  table installer, and unknown children fall through to the runtime.
- Registry is process-global, mutex-guarded. Callback refs are Lua registry
  refs keyed by owner state; `UiReleaseState(state)` drops a closing isolated
  state's entries before `lua_close` (runtime calls it in `ExecuteWithOptions`).

## Element model (measured layout)

The native container at `qword_1E5DD3D5FB8` / `+0xFC0` (append) holds element
records whose `+96` field is the element kind (`update` at 0x9EBB0 switches on
it: 1 = slider with min/max floats at +136 and following, string payloads for
input/playerlist text, table payloads for combo kinds). Port mirrors this with
`Element{kind, handle, tab, subtab, group, label, config, min/max, items,
callback_ref, callback_owner}`. Values that carry a config name read/write
`menu::GetConfigPersistence().Manager()` (the same typed store the recovered
renderer and `secret.config` use); unnamed elements keep local copies.

Tabs follow the recovered order (`legit, rage, players, entities, exploits,
misc, lua, logger, playerlist`; the footer icon tab is not script-addressable).
Subtab vocabulary is enforced per contract: players `esp|chams`, misc
`menu|game`, lua `main|signals`, logger `servers|incoming|outgoing|file|http|
sql|cvar|verbose`. Unknown tab/subtab pairs are stored with `tab = -1` and do
not render ("unknown tab or subtab names do not display a groupbox").

## Members

| RVA | Member | Stage | Behavior |
| --- | --- | --- | --- |
| 0x9D740 | create_checkbox | A | insert, returns handle; value via config bool |
| 0x9D890 | create_button | A | insert + callback ref, returns handle |
| 0x9DC00 | create_hotkey | A | insert, returns handle; key/mode via config ints |
| 0x9DD50 | create_colorpicker | A | insert, returns handle; color via config array<float,4> |
| 0x9DEA0 | create_inputbox | A | insert, returns handle; string via config |
| 0x9DFF0 | create_slider | A | insert with checked min/max, returns handle |
| 0x9E1B0 | create_dropdown | A | insert with items table + multi flag, returns handle |
| 0x9E500 | create_groupbox | A | clamps height 20..2000, replaces same (tab,name), returns nothing |
| 0x9E670 | create_playerlist_text | A | anchors tab 8 / group "advanced", returns handle |
| 0x9E7C0 | create_playerlist_button | A | anchors tab 8 / group "advanced", callback, returns handle |
| 0x9FCC0 | clear_elements | A | drops every dynamic element + groupbox |
| 0x9EBB0 | update | A | switch on kind: slider {min,max}, input/text string, combo table (raises `expected a table for combo items`) |
| 0x9F060 | remove | A | erase by handle, unref owned callback |
| 0x9F150 | update_groupbox | A | height number, rename string, or table {name,side,height,subtab}; re-key owned elements |
| 0x9F780 | remove_groupbox | A | erase group + owned elements |
| 0x9FCE0 | menu_open | B | pushes live menu-open flag, 1 result |
| 0x9FD20 | console_open | B | pushes live in-menu console flag, 1 result |
| 0x9FD60 | notify | B | (text, type?, …) -> toast; type clamped 0..4, warning/error map to toast level 1 |
| 0x9FE30 | is_keybind_active | B | (name, absolute?) -> bool; schema KeyBind ints, `<feature>_key` / `<feature>_mode`; unbound reads active when absolute=false |
| 0xA6110 | window_register | B | register id/title/size/pos, hidden until opened per body |
| 0xA68E0 | window_bind_draw | B | stores the draw closure (0-arg pcall), owner-keyed |
| 0xA6AD0 | window_remove | B | erase by id |
| 0xA6C90 | window_exists | B | returns bool |
| 0xA6D70 | window_set_visible | B | visible flag (draw gate) |
| 0xA6E30 | window_set_open | B | open flag (Begin p_open) |
| 0xA6EF0 | window_get_open | B | returns bool |
| 0xA6FD0 | window_set_options | B | flags/options snapshot consumed by render |
| 0xA70B0 | window_set_style | B | style-var snapshot (26 slots, float/vec2) |
| 0xA75F0 | window_clear_style | B | restore defaults |
| 0xA78A0 | window_set_color | B | one colour override ("WindowBg"/"Scheme"/"Text" set) |
| 0xA7D60 | window_clear_colors | B | drop overrides |
| 0xA7E10 | window_clear_all | B | drop overrides + style |
| 0xA8180 | text | B | `TextUnformatted` |
| 0xA8430 | text_colored | B | push text colour, text, pop |
| 0xA85E0 | button | B | (label, w?, h?) -> clicked |
| 0xA88D0 | checkbox | B | (label, value) -> (changed, value) |
| 0xAB6C0 | toggle | B | same shape |
| 0xAB6E0 | hotkey | B | (label, key, mode?, allow_mode?, …) -> (changed, key, mode); armed-click capture |
| 0xABEE0 | hotkey_inline | B | SameLine + hotkey body |
| 0xA8B90 | slider_float | B | (label, v, min, max, fmt?) -> (changed, v) |
| 0xA9000 | slider_int | B | same shape, int |
| 0xA9460 | input_text | B | (label, v, max?) -> (changed, v) |
| 0xA9960 | combo | B | 0-based -> (changed, index) |
| 0xAC390 | combo_simple | B | 1-based -> (changed, index) |
| 0xAC890 | tabs | B | 1-based row of buttons -> (changed, index) |
| 0xA9E50 | color_edit4 | B | (label, color) -> (changed, {r,g,b,a}) |
| 0xAB1F0 | color_picker | B | table or channels; (changed, color) |
| 0xAB210 | color_picker_inline | B | same, inline layout |
| 0xAB290 | tooltip | B | (text) -> hovered |
| 0xAB3C0 | help_marker_inline | B | "(?)" + tooltip -> hovered |
| 0xAD120 | separator | B | `Separator()` |
| 0xAD1C0 | spacing | B | `Spacing()` |
| 0xAD320 | same_line | B | `SameLine()` |
| 0xAD4B0 | begin_group | B | `BeginGroup()` |
| 0xAD550 | end_group | B | `EndGroup()` |
| 0xAD5F0 | begin_child | B | (id, w, h, border?, flags?) -> visible |
| 0xADF80 | end_child | B | `EndChild()` |
| 0xAE050 | push_color | B | name resolved by the window-colour table, `PushStyleColor` |
| 0xAE250 | pop_color | B | balances own pushes only |
| 0xAEDF0 | push_style_var | B | alpha / padding / rounding / spacing / border names |
| 0xAFCB0 | pop_style_var | B | balances own pushes only |
| 0xAFDF0 | draw_line | B | background list `AddLine` |
| 0xB0170 | draw_rect | B | `AddRect` |
| 0xB05A0 | draw_rect_filled | B | `AddRectFilled` |
| 0xB0930 | draw_circle | B | `AddCircle` |
| 0xB0D00 | draw_circle_filled | B | `AddCircleFilled` |
| 0xB1040 | draw_text | B | `AddText` |
| 0xB1300 | get_cursor_pos | B | (x, y) |
| 0xB13F0 | set_cursor_pos | B | `SetCursorPos` |
| 0xB1570 | get_window_size | B | (w, h) |

## Rendering

- `UiRenderDynamicGroups(tab)` walks the store snapshot, filters groups by
  tab and current subtab (`menu::recovered::telemetry.subtab`), and draws each
  group as a bordered child of the caller's child (height = group height).
  Elements draw in insertion order with config-backed values. Invoked from
  `recovered_menu.cpp` immediately after the fixed per-column group loop.
- `UiRenderWindows()` draws open+visible windows with stored pos/size/flags,
  pushes the stored style/colour snapshot, invokes the bound closure inside
  `Begin/End`, and writes the close-button state back to the live record.
  Invoked from `menu.cpp` right after `DrawRecoveredMenu`.
- Both guard `ImGui::GetCurrentContext()`; outside a frame they no-op.

## Deviations

- `window_set_style` stores the parsed style tuple and replays the ones with a
  real ImGuiStyleVar (the recovered set has 26 slots; a few map onto the same
  underlying var). Unknown slots are kept but not replayed.
- `push_color` resolves names through the recovered window-colour table
  (`WindowBg`, `Scheme`, `Text`, …); unmapped names fall back to slot 0.
- `notify` has no in-menu console feed here: `display_date` and the type's
  console-only meaning are dropped, the toast level mapping is kept.
- `hotkey` wrappers report `changed=false` and return the possibly-updated
  (key, mode) — script owns the value, matching the wrapper contract (the
  menu-element hotkey below is the stateful one).
- InputText writes are truncated at 255 bytes (buffer), native clamps at its
  own buffer size.

## Integration points (wired)

- `lua_runtime.cpp`: `#include "lua_ui.hpp"`, chain line
  `UiDispatch(L, path)` after `GmodSteamDispatch`, and
  `UiReleaseState(isolated)` before `p_close(isolated)`.
- `CMakeLists.txt`: `lua/lua_ui.cpp` after `lua/lua_gmod_steam.cpp`.
- `menu/recovered_menu.cpp`: `UiRenderDynamicGroups(telemetry.tab)` after the
  fixed column loop.
- `menu/menu.cpp`: `UiRenderWindows()` after `DrawRecoveredMenu`.

## Verification

- `lua_ui.cpp` + `lua_runtime.cpp`: `-Wall` clean, mock ImGui profile.
- `menu.cpp` + `recovered_menu.cpp`: `-Wall` clean, real ImGui 1.90 profile.
- GATE: `gate-ui` (see PROGRESS.md).
