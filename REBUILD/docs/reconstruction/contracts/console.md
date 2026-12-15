# secret.console (GMod) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/gmod/console/index.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# console
Write console messages and register commands.

---
## Logging

### console.log(text: string, log_type?: number, display_date?: boolean, color?: table)

Writes a message to the console. Returns no values.

| Parameter | Type | Default | Description |
| --- | --- | --- | --- |
| `text` | string | Required | Message to append to the console. |
| `log_type` | number | `3` | `0` = success, `1` = warning, `2` = error, `3` = message, `4` = note. Values are clamped to `0`–`4`. |
| `display_date` | boolean | `false` | Includes the current time with the message. |
| `color` | table | Color for the log type | Overrides the message color without changing its log type. |

Colors accept `{ r = 120, g = 180, b = 255, a = 255 }` or `{ 120, 180, 255, 255 }`. Use all four channels in either the `0`–`1` or `0`–`255` range; if any channel exceeds `1`, the color is interpreted as `0`–`255`.

```lua
secret.console.log("Practice script loaded.")
```

```lua
secret.console.log("Settings saved.", 0, true)
secret.console.log("Select a configuration before saving.", 1)
```

```lua
secret.console.log("Could not read the settings file.", 2, true, {
    r = 235, g = 100, b = 100, a = 255
})
```

---
## Commands

### console.add_command(name: string, description: string, func: function)

- Registers a command with a description and callback.

```lua
secret.console.add_command("my_command", "This is a custom command", function(args)
    print("Received arguments:", args)
    secret.console.log("my_command executed!", 0, false)
end)
```

### console.remove_command(name: string)

- Removes a custom command by name.

### console.get_command_list(): table

- Returns a list of available commands.

```lua
local commandList = secret.console.get_command_list()
for _, commandName in ipairs(commandList) do
    print(commandName)
end
```

### console.execute_command(name: string, args: string)

- Executes a command by name with an optional argument string.

Commands receive one argument string.

```ts

```
