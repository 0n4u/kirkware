# secret.ec (GMod) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/gmod/ec/index.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# ec
Allows you to create and access an external console for various purposes.

---
## Window

### ec.open()

- Opens the console window, allowing you to see messages.

### ec.close()

- Closes the console window.
- No messages will be processed.

### ec.active(): boolean

- Checks if the console window is currently active.

---
## Title

### ec.title(name: string?): string?

- Sets the current title of the console window.
- If no input is given, returns the current window title.

---
## Output

### ec.message(input: any...)

- Creates a message to the console window.
- Giving it a color will also change the text color.
- Colors are limited.

---
## Commands

### ec.add(name: string, callback: function(args: string[], args_str: string, cmd: string))

- Adds a command callback to the external console.

### ec.remove(name: string)

- Removes a command callback by name.

```ts

```
