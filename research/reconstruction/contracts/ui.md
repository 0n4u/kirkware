# secret.ui (GMod menu builder) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/gmod/ui/index.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# ui
Create and manage menu elements. Use `config_name` with [config](/gmod/config/) get/set to read and save values.

---
## Creation

### ui.create_groupbox(tab: string, side: string, name: string, height: number, subtab?: string)

Creates a groupbox on an existing menu page. Returns no values.

| Parameter | Type | Default | Description |
| --- | --- | --- | --- |
| `tab` | string | Required | An existing tab name, such as `"legit"`, `"rage"`, `"players"`, `"entities"`, `"exploits"`, `"misc"`, `"lua"`, or `"logger"`. Names are case-sensitive. |
| `side` | string | Required | `"left"` or `"right"` column. |
| `name` | string | Required | Groupbox title, also used to add controls to the groupbox. |
| `height` | number | Required | Groupbox height, clamped to `20`–`2000`. |
| `subtab` | string | First page | Page within the tab. Omit it for tabs without subtabs. `"players"`: `"esp"`, `"chams"`; `"misc"`: `"menu"`, `"game"`; `"lua"`: `"main"`, `"signals"`; `"logger"`: `"servers"`, `"incoming"`, `"outgoing"`, `"file"`, `"http"`, `"sql"`, `"cvar"`, `"verbose"`. |

Unknown tab or subtab names do not display a groupbox. Calling again with the same tab and name replaces the group's placement and height. Developer mode shows the tab, subtab, and groupbox names.

```lua
secret.ui.create_groupbox("misc", "right", "Practice settings", 160, "game")
secret.ui.create_checkbox("misc", "Practice settings", "Enable reminders", "practice_reminders")
```

```lua
secret.ui.create_groupbox("players", "left", "Display settings", 140, "esp")
secret.ui.create_slider("players", "Display settings", "Label distance", 0, 1000, "script_label_distance")
```

```lua
secret.ui.create_groupbox("misc", "left", "Practice settings", 200, "game")
```

### ui.create_checkbox(tab: string, groupbox: string, name: string, config_name: string): number

- Creates a checkbox in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

### ui.create_button(tab: string, groupbox: string, name: string, callback: function): number

- Creates a button in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

### ui.create_slider(tab: string, groupbox: string, name: string, min: number, max: number, config_name: string): number

- Creates a slider in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

### ui.create_colorpicker(tab: string, groupbox: string, name: string, config_name: string): number

- Creates a colorpicker in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

### ui.create_inputbox(tab: string, groupbox: string, name: string, config_name: string): number

- Creates an inputbox in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

### ui.create_hotkey(tab: string, groupbox: string, name: string, config_name: string): number

- Creates a hotkey in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

```lua
secret.ui.create_groupbox("lua", "right", "elements", 200) -- create a groupbox called "elements"

-- create and check lua hotkeys
secret.ui.create_hotkey("lua", "elements", "my hotkey", "lua_hotkey")
if secret.config.get("lua_hotkey") then
    print("our lua hotkey is on!")
end
```

### ui.create_dropdown(tab: string, groupbox: string, name: string, config_name: string, items: table, multi: boolean): number

- Creates a dropdown in the specified tab and groupbox.
- Returns an element ID for `ui.update` or `ui.remove`.

```lua
secret.ui.create_groupbox("lua", "right", "elements", 200) -- create a groupbox called "elements"

secret.ui.create_dropdown("lua", "elements", "My Lua Dropdown", "lua_dropdown", {"Item1", "Item2", "Item3"}, false)
```

### ui.create_playerlist_text(text: string, index: number): number

- Creates a text UI element in the 'advanced' tab of the player identified by the given index.
- Returns an element ID for `ui.update` or `ui.remove`.

### ui.create_playerlist_button(name: string, index: number, callback: function): number

- Creates a button UI element in the 'advanced' tab of the player identified by the given index.
- The callback receives the player index as its argument.
- Returns an element ID for `ui.update` or `ui.remove`.

---
## Updates & removal

### ui.update(index: number, new_value: string|table)

- Updates the UI element at the given index.

```lua
secret.ui.update(checkbox_id, "New Checkbox Label")        -- update checkbox/button/inputbox label
secret.ui.update(button_id, "New Button Label")
secret.ui.update(inputbox_id, "New Input Label")

secret.ui.update(dropdown_id, {"NewItem1", "NewItem2"})

secret.ui.update(slider_id, { min = 0, max = 100 })
```

### ui.remove(index: number)

- Removes the UI element at the given index.

```lua
secret.ui.remove(checkbox_id)
```

---
## Groupbox

### ui.update_groupbox(tab: string, groupbox_name: string, update_value: string|table|number)

- Updates properties of an existing groupbox.

```lua
-- update groupbox name
secret.ui.update_groupbox("lua", "elements", "new_elements")

-- update multiple properties
secret.ui.update_groupbox("lua", "elements", { name = "new_elements", side = "left", height = 150, subtab = "signals" })

-- update height only
secret.ui.update_groupbox("lua", "elements", 300)
```

### ui.remove_groupbox(tab: string, groupbox_name: string)

- Removes the specified groupbox.

```lua
secret.ui.remove_groupbox("lua", "elements")
```

---
## State & notifications

### ui.clear_elements()

- Removes all Lua-created menu elements.

### ui.menu_open(): boolean

- Returns whether the menu is open.

### ui.get_color(name: string): (r: number, g: number, b: number, a: number)|nil

- Returns a menu theme color (`Scheme`, `WindowBg`, `Text`, `Border`, `EditorBg`, `ChildBg2`, …) as `0`–`255` channels. Unknown names return `nil`.

```lua
local r, g, b, a = secret.ui.get_color("Scheme")
```

### ui.console_open(): boolean

- Returns whether the console is open.

### ui.notify(text: string, type?: number, options?: table)

Creates a notification. Empty text is ignored. Returns no values.

| Parameter | Type | Default | Description |
| --- | --- | --- | --- |
| `text` | string | Required | Notification message. |
| `type` | number | `3` | `0` = success, `1` = warning, `2` = error, `3` = message. Values are clamped to `0`–`3`. |
| `options` | table | Omitted | Optional appearance and timing settings listed below. |

| Option | Type | Default | Description |
| --- | --- | --- | --- |
| `title` | string | Title for the type | Heading above the message: Success, Warning, Error, or Message. An empty string uses the default. |
| `icon` | string | `"default"` | Icon name from the table below, such as `"save"`, `"settings"`, or `"info"`. |
| `duration` | number | `4` | Display time in seconds, clamped to `0`–`3600`. `0` does not expire automatically. |
| `closable` | boolean | `true` | Allows users to dismiss the notification by clicking it. |
| `color` | table | Accent for the type | Notification accent color. |
| `text_color` | table | Theme text color | Message text color. |
| `show_icon` | boolean | `true` | Set to `false` to hide the icon, including the type's default icon. |
| `show_title` | boolean | `true` | Set to `false` for a message-only notification without a heading. |
| `show_progress` | boolean | `true` | Set to `false` to keep the accent bar solid instead of showing a countdown. The display time is unchanged. |

Icon names are lowercase. Omit `icon` or use `"default"` or `""` for the type's default icon.

| Icon name | Appearance |
| --- | --- |
| `default` | The type's default: check mark for success, warning triangle for warning/error, no icon for message. |
| `success`, `check` | Check mark. |
| `warning` | Warning triangle. |
| `error` | Cross. |
| `info`, `message` | Information circle. |
| `save` | Save disk. |
| `settings` | Gear. |
| `file` | Document. |
| `folder` | Folder. |
| `code` | Code brackets. |
| `console` | Terminal. |
| `cloud` | Cloud. |
| `download` | Download arrow. |
| `upload` | Upload arrow. |
| `user` | Person. |
| `users` | Group of people. |
| `server` | Server. |
| `globe` | Globe. |
| `lock` | Padlock. |
| `shield` | Shield. |
| `star` | Star. |
| `heart` | Heart. |
| `refresh` | Circular arrows. |
| `bug` | Bug. |

`icon` also accepts a single character from the menu's icon font.

Colors accept `{ r = 120, g = 180, b = 255, a = 255 }` or `{ 120, 180, 255, 255 }`. Use all four channels in either the `0`–`1` or `0`–`255` range; if any channel exceeds `1`, the color is interpreted as `0`–`255`.

```lua
secret.ui.notify("Practice script loaded.")
secret.ui.notify("Settings saved.", 0, { icon = "save" })
```

```lua
secret.ui.notify("Select a configuration before saving.", 1, {
    title = "Configuration",
    icon = "settings",
    duration = 6
})
```

```lua
secret.ui.notify("Could not read the script settings file.", 2, {
    title = "Script settings",
    icon = "file",
    duration = 0,
    closable = true,
    color = { 235, 100, 100, 255 },
    text_color = { 240, 240, 240, 255 }
})
```

### ui.create_notification(text: string, type?: number, options?: table): number|nil

Displays a notification with the same arguments and options as `ui.notify`. Returns a handle, or `nil` if no notification was queued (for example, when `text` is empty). Use `ui.notify` if you don't need a handle.

### ui.notification_active(handle: number): boolean

Returns `true` if the notification is queued or visible and not fading out. Returns `false` for invalid handles and notifications that expired, were dismissed, or were pushed out of the eight-notification stack.

### ui.dismiss_notification(handle: number): boolean

Removes a queued notification or starts fading out a visible one. Returns `true` only if the notification was active. `closable = false` disables click dismissal, not dismissal by handle. These functions do not operate on ordinary `ui.notify` or built-in notifications.

```lua
local status = secret.ui.create_notification("Saving settings…", 3, {
    duration = 0,
    closable = false,
    show_title = false,
    show_icon = false
})

-- Call from your save completion handler.
local function on_settings_saved()
    if status then
        secret.ui.dismiss_notification(status)
    end
    secret.ui.notify("Settings saved.", 0, { show_progress = false })
end
```

### ui.is_keybind_active(keybind_name: string, absolute?: boolean = false): boolean

- Checks if a specified keybind is currently active/pressed.
- Only works with built-in cheat features, not Lua-specific keybinds.

```lua
-- check thirdperson with absolute=false (default) - returns true if in "always" mode or not bound
if secret.config.get("misc_thirdperson") and secret.ui.is_keybind_active("thirdperson") then
    print("thirdperson is enabled (always mode or key not bound)")
end

-- check thirdperson with absolute=true - only returns true if key is physically pressed --> this is what the 'hotkeys' uses.
if  secret.config.get("misc_thirdperson") and secret.ui.is_keybind_active("thirdperson", true) then
    print("thirdperson key is currently being pressed")
end
```

---
## Advanced script windows

Create script windows with draw callbacks.

### Quickstart

```lua
local ui = secret.ui

local window_id = "quickstart_window"
local state = { enabled = false }

local function render_window()
    local changed
    changed, state.enabled = ui.checkbox("enabled", state.enabled)
    ui.tooltip("this is a quickstart tooltip")
end

if not ui.window_exists(window_id) then
    ui.window_register(window_id, "quickstart", render_window, {
        visible = true,
        open = true,
        size = { x = 320, y = 180 }
    })
end
```

---
## Window lifecycle

### ui.window_register(id: string, title: string, callback: function, options?: table)

- Creates or replaces a script window and callback.

### ui.window_bind_draw(id: string, callback: function)

- Replaces the draw callback for an already registered window.
- The window must already exist (`ui.window_register` first).

### ui.window_remove(id: string)

- Removes one script window.

### ui.window_exists(id: string): boolean

- Checks if a window id is currently registered.

### ui.window_clear_all()

- Removes all script windows created by Lua.

### ui.window_set_visible(id: string, visible: boolean)

- Sets visibility.

### ui.window_set_open(id: string, open: boolean)

- Sets open/closed state.

### ui.window_get_open(id: string): boolean

- Gets open/closed state.

---
## Window options, style, colors

### ui.window_set_options(id: string, options: table)

- Updates options after registration.
- Full supported `options` fields:

```lua
{
    -- state
    visible = true,
    open = true,

    -- glow/shadow toggle
    glow = true,   -- alias: shadow
    shadow = true, -- alias of glow

    -- transform
    position = { x = 120, y = 120 }, -- or {120, 120}
    size = { x = 420, y = 360 },     -- or {420, 360}
    position_cond = 2, -- ImGuiCond number (optional)
    size_cond = 2,     -- ImGuiCond number (optional)

    -- window flags
    flags = 0, -- raw ImGuiWindowFlags number (optional)
    no_title_bar = false,
    no_resize = false,
    no_move = false,
    no_scrollbar = false,
    no_scroll_with_mouse = false,
    no_collapse = false,
    always_auto_resize = false,
    no_background = false,
    no_saved_settings = false,
    no_focus_on_appearing = false,
    no_bring_to_front_on_focus = false
}
```

### ui.window_set_style(id: string, style: table)

- Sets per-window style overrides (padding, spacing, rounding, border size, alignments).
- Full supported `style` keys:

```lua
{
    -- vec2
    window_padding = { x = 13, y = 13 },
    item_spacing = { x = 10, y = 10 },
    item_inner_spacing = { x = 8, y = 8 },
    window_title_align = { x = 0.0, y = 0.5 },
    button_text_align = { x = 0.5, y = 0.5 },
    selectable_text_align = { x = 0.0, y = 0.0 },

    -- float
    window_rounding = 6,
    child_rounding = 6,
    frame_rounding = 6,
    popup_rounding = 6,
    tab_rounding = 6,
    scrollbar_rounding = 6,
    grab_rounding = 6,
    window_border_size = 1,
    child_border_size = 1,
    frame_border_size = 1,
    popup_border_size = 1,
    indent_spacing = 8,
    scrollbar_size = 12,
    grab_min_size = 10
}
```

### ui.window_clear_style(id: string)

- Clears style overrides.

### ui.window_set_color(id: string, color_name: string, color: table|r: number, g: number, b: number, a?: number)

- Sets one color override for a window.
- `WindowBg` fills the frame, `Scheme` colors the accent edge, and `Text` colors the title.
- Full supported `color_name` values:

```lua
{
    "Text", "TextDisabled",
    "WindowBg", "ChildBg", "PopupBg",
    "Border", "BorderShadow", "Shadow",
    "FrameBg", "FrameBgHovered", "FrameBgActive",
    "TitleBg", "TitleBgActive", "TitleBgCollapsed",
    "MenuBarBg",
    "ScrollbarBg", "ScrollbarGrab", "ScrollbarGrabHovered", "ScrollbarGrabActive",
    "CheckMark",
    "SliderGrab", "SliderGrabActive",
    "Button", "ButtonHovered", "ButtonActive",
    "Header", "HeaderHovered", "HeaderActive",
    "Separator", "SeparatorHovered", "SeparatorActive",
    "ResizeGrip", "ResizeGripHovered", "ResizeGripActive",
    "Tab", "TabHovered", "TabActive", "TabUnfocused", "TabUnfocusedActive",
    "PlotLines", "PlotLinesHovered",
    "PlotHistogram", "PlotHistogramHovered",
    "TableHeaderBg", "TableBorderStrong", "TableBorderLight",
    "TableRowBg", "TableRowBgAlt",
    "TextSelectedBg",
    "DragDropTarget",
    "NavHighlight", "NavWindowingHighlight", "NavWindowingDimBg",
    "ModalWindowDimBg",
    "Scheme",
    "EditorBg",
    "ChildBg2"
}
```

### ui.window_clear_colors(id: string)

- Clears all window color overrides.

---
## Widgets

### ui.text(text: string)

- Draws text.

### ui.text_colored(color: table, text: string)

- Draws colored text.

### ui.button(label: string, width?: number, height?: number): boolean

- Draws a button. Returns `true` when clicked.

### ui.checkbox(label: string, value: boolean): (changed: boolean, value: boolean)

- Draws a checkbox.

### ui.toggle(...)

ui.toggle(...) -- alias of ui.checkbox(...)

- Alias for `ui.checkbox`.

### ui.slider_float(label: string, value: number, min: number, max: number, format?: string): (changed: boolean, value: number)

- Float slider.

### ui.slider_int(label: string, value: number, min: number, max: number, format?: string): (changed: boolean, value: number)

- Int slider.

### ui.input_text(label: string, value: string, max_length?: number): (changed: boolean, value: string)

- Text input.

### ui.combo(label: string, current_index_0_based: number, items: table): (changed: boolean, index_0_based: number)

- Combo using zero-based index.

### ui.combo_simple(label: string, current_index_1_based: number, items: table): (changed: boolean, index_1_based: number)

- Combo using one-based index.

### ui.tabs(id: string, current_index_1_based: number, labels: table): (changed: boolean, index_1_based: number)

- Tab selector.

### ui.color_edit4(label: string, r: number, g: number, b: number, a: number, flags?: number): (changed: boolean, r: number, g: number, b: number, a: number)

- Color editor. Returns channels in 0-255.

### ui.color_picker(label: string, ...): (changed: boolean, color: table)

ui.color_picker(label: string, color_or_channels..., picker_options?: table|number, layout_options?: table|boolean): (changed: boolean, color: table)

- Color picker helper.

### ui.color_picker_inline(label: string, ...): (changed: boolean, color: table)

ui.color_picker_inline(label: string, color_or_channels..., picker_options?: table|number, layout_options?: table|boolean): (changed: boolean, color: table)

- Inline color picker helper.

### ui.hotkey(label: string, key: number, mode?: number, allow_mode?: boolean, inline?: boolean, spacing?: number, align_right?: boolean): (changed: boolean, key: number, mode: number)

- Hotkey widget.

### ui.hotkey_inline(label: string, key: number, mode?: number, allow_mode?: boolean, spacing?: number): (changed: boolean, key: number, mode: number)

- Inline hotkey widget.

---
## Helpers, layout, draw

### Layout helpers

### ui.tooltip(text: string): boolean

- Shows a tooltip if the previously rendered item is hovered.

### ui.help_marker_inline(text: string, spacing?: number): boolean

- Draws inline `(?)` and shows tooltip on hover.

### ui.separator()

- Draws a horizontal separator line.

### ui.spacing(amount?: number)

- Adds one or more spacing rows.

### ui.same_line(offset?: number, spacing?: number)

- Places the next item on the same line.

### ui.begin_group()

- Starts a group block.

### ui.end_group()

- Ends a group block.

### ui.begin_child(id: string, width: number, height: number, border?: boolean, flags?: number): boolean

- Begins a child/groupbox section. Returns opened state.

### ui.end_child()

- Ends the current child/groupbox section.

### Style stack helpers

### ui.push_color(color_name: string, color: table)

- Pushes a temporary ImGui color.

### ui.pop_color(count?: number)

- Pops one or more pushed colors.

### ui.push_style_var(style_name: string, ...values)

- Pushes a temporary style var.

### ui.pop_style_var(count?: number)

- Pops one or more pushed style vars.

### Draw helpers

### ui.draw_line(x1, y1, x2, y2, color, thickness?)

### ui.draw_rect(x, y, w, h, color, rounding?, thickness?)

### ui.draw_rect_filled(x, y, w, h, color, rounding?)

### ui.draw_circle(x, y, radius, color, segments?, thickness?)

### ui.draw_circle_filled(x, y, radius, color, segments?)

### ui.draw_text(x, y, color, text)

- Draw-list primitives in current window space.

### Cursor/window helpers

### ui.get_cursor_pos(): (x: number, y: number)

### ui.set_cursor_pos(x: number, y: number)

### ui.get_window_size(): (w: number, h: number)

---

### example 1: simple (checkbox + slider)

```lua
local ui = secret.ui

local window_id = "example_simple_window"
local state = {
    enabled = false,
    power = 40
}

local function render_simple()
    local changed_enabled
    changed_enabled, state.enabled = ui.checkbox("enabled", state.enabled)
    ui.tooltip("turn this on or off")

    local changed_power
    changed_power, state.power = ui.slider_int("power", state.power, 0, 100, "%d%%")
    ui.tooltip("controls the power level")
end

if not ui.window_exists(window_id) then
    ui.window_register(window_id, "simple menu", render_simple, {
        visible = true,
        open = true,
        size = { x = 320, y = 180 },
        no_collapse = true
    })
end
```

### example 2: tabs + checkboxes + colors + tooltips

```lua
local ui = secret.ui

local window_id = "example_tabs_window"
local state = {
    left_tab = 1,
    right_tab = 1,
    legit = true,
    visuals = true,
    bhop = false,
    accent = { r = 120, g = 170, b = 255, a = 255 },
    glow = { r = 255, g = 120, b = 80, a = 160 },
    mode = 1
}

local function render_tabs()
    local window_w, window_h = ui.get_window_size()
    local child_w = (window_w - 42) * 0.5

    local left_open = ui.begin_child("left group##example2", child_w, 0, true)
    if left_open then
        local left_tab_changed
        left_tab_changed, state.left_tab = ui.tabs("left_tabs", state.left_tab, { "main", "extra" })
        ui.separator()

        if state.left_tab == 1 then
            local changed_legit
            changed_legit, state.legit = ui.checkbox("legit enabled", state.legit)
            ui.tooltip("main legit toggle")

            local changed_visuals
            changed_visuals, state.visuals = ui.checkbox("visuals enabled", state.visuals)
            ui.tooltip("main visuals toggle")
        else
            local changed_bhop
            changed_bhop, state.bhop = ui.checkbox("auto bhop", state.bhop)
            ui.tooltip("example extra movement option")

            local changed_mode
            changed_mode, state.mode = ui.combo_simple("mode", state.mode, { "silent", "balanced", "aggressive" })
            ui.help_marker_inline("switches behavior mode")
        end
    end
    ui.end_child()

    ui.same_line()

    local right_open = ui.begin_child("right group##example2", child_w, 0, true)
    if right_open then
        local right_tab_changed
        right_tab_changed, state.right_tab = ui.tabs("right_tabs", state.right_tab, { "colors", "glow" })
        ui.separator()

        if state.right_tab == 1 then
            ui.text("accent")
            local changed_accent
            changed_accent, state.accent = ui.color_picker_inline("accent_inline", state.accent, {
                compact = true,
                use_inputs = false
            }, {
                inline = true,
                spacing = 8
            })
            ui.tooltip("menu accent color")

            if changed_accent then
                ui.window_set_color(window_id, "Scheme", state.accent)
            end
        else
            ui.text("shadow glow")
            local changed_glow
            changed_glow, state.glow = ui.color_picker_inline("shadow_inline", state.glow, {
                compact = true,
                use_inputs = false
            }, {
                inline = true,
                spacing = 8
            })
            ui.tooltip("outside glow color")

            if changed_glow then
                ui.window_set_color(window_id, "Shadow", state.glow)
            end
        end
    end
    ui.end_child()
end

if not ui.window_exists(window_id) then
    ui.window_register(window_id, "tabs menu", render_tabs, {
        visible = true,
        open = true,
        size = { x = 430, y = 310 },
        no_collapse = true
    })
end
```

### example 3: custom theme

```lua
local ui = secret.ui

local window_id = "custom_theme_window"
local state = {
    tab = 1,
    enabled = true,
    intensity = 65,
    mode = 1,
    accent = { r = 255, g = 145, b = 82, a = 255 },
    shadow = { r = 255, g = 126, b = 72, a = 145 }
}

local theme_applied = false

local function apply_theme()
    ui.window_set_options(window_id, { glow = true })

    ui.window_set_style(window_id, {
        window_padding = { x = 14, y = 14 },
        item_spacing = { x = 9, y = 9 },
        item_inner_spacing = { x = 7, y = 6 },
        window_rounding = 8,
        child_rounding = 7,
        frame_rounding = 6,
        tab_rounding = 6,
        grab_rounding = 5,
        window_border_size = 1,
        child_border_size = 1,
        frame_border_size = 1
    })

    ui.window_set_color(window_id, "Text", 236, 226, 212, 255)
    ui.window_set_color(window_id, "TextDisabled", 154, 142, 130, 255)
    ui.window_set_color(window_id, "WindowBg", 24, 18, 16, 245)
    ui.window_set_color(window_id, "ChildBg", 35, 26, 22, 255)
    ui.window_set_color(window_id, "Border", 88, 64, 52, 255)
    ui.window_set_color(window_id, "FrameBg", 51, 37, 31, 255)
    ui.window_set_color(window_id, "FrameBgHovered", 74, 52, 42, 255)
    ui.window_set_color(window_id, "FrameBgActive", 92, 64, 52, 255)
    ui.window_set_color(window_id, "Button", 66, 47, 39, 255)
    ui.window_set_color(window_id, "ButtonHovered", 93, 64, 52, 255)
    ui.window_set_color(window_id, "ButtonActive", 112, 76, 61, 255)
    ui.window_set_color(window_id, "Header", 72, 51, 42, 255)
    ui.window_set_color(window_id, "HeaderHovered", 101, 69, 55, 255)
    ui.window_set_color(window_id, "HeaderActive", 120, 81, 64, 255)
    ui.window_set_color(window_id, "Tab", 58, 42, 35, 255)
    ui.window_set_color(window_id, "TabHovered", 87, 60, 48, 255)
    ui.window_set_color(window_id, "TabActive", 107, 72, 57, 255)
    ui.window_set_color(window_id, "CheckMark", state.accent)
    ui.window_set_color(window_id, "SliderGrab", state.accent)
    ui.window_set_color(window_id, "Scheme", state.accent)
    ui.window_set_color(window_id, "Shadow", state.shadow)
end

local function render_custom()
    if not theme_applied then
        apply_theme()
        theme_applied = true
    end

    local window_w, window_h = ui.get_window_size()

    local tab_changed
    tab_changed, state.tab = ui.tabs("theme_tabs", state.tab, { "main", "colors" })
    ui.separator()

    if state.tab == 1 then
        local changed_enabled
        changed_enabled, state.enabled = ui.checkbox("enable effect", state.enabled)
        ui.tooltip("enable or disable the effect")

        local changed_power
        changed_power, state.intensity = ui.slider_int("intensity", state.intensity, 0, 100, "%d%%")
        ui.tooltip("effect intensity")

        local changed_mode
        changed_mode, state.mode = ui.combo_simple("effect mode", state.mode, { "subtle", "normal", "strong" })
    else
        ui.text("accent")
        local changed_accent
        changed_accent, state.accent = ui.color_picker_inline("accent_picker", state.accent, {
            compact = true,
            use_inputs = false
        }, {
            inline = true,
            spacing = 8
        })

        ui.text("shadow glow")
        local changed_shadow
        changed_shadow, state.shadow = ui.color_picker_inline("shadow_picker", state.shadow, {
            compact = true,
            use_inputs = false
        }, {
            inline = true,
            spacing = 8
        })

        if changed_accent then ui.window_set_color(window_id, "Scheme", state.accent) end
        if changed_accent then ui.window_set_color(window_id, "CheckMark", state.accent) end
        if changed_accent then ui.window_set_color(window_id, "SliderGrab", state.accent) end
        if changed_shadow then ui.window_set_color(window_id, "Shadow", state.shadow) end
    end

    ui.draw_text(12, window_h - 22, { r = 165, g = 146, b = 124, a = 255 }, "Custom theme")
end

if not ui.window_exists(window_id) then
    ui.window_register(window_id, "Custom theme", render_custom, {
        visible = true,
        open = true,
        size = { x = 460, y = 320 },
        no_collapse = true
    })
end
```

```ts

```
