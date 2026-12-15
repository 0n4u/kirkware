# paint — module contract reconstruction

Module builder: **0x148350** (`sub_1E5DCD48350`, size 3509). Source: `research/decompile/ida-decompilation-named/functions/00148350.c`.
Custom module (not in upstream Interstellar). Image `bootstrap-b1.dll`, sha256 `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.

Builder mechanics (established from 0x53E80 / 0x53230 where the Lua C API pointers are named):

- `sub_1E5DCC55E50` = `lua_createtable(L,0,0)`
- `sub_1E5DCC55ED0(L, fn)` = `lua_pushcclosure(L, fn, n)` — all plain members use n=0 (see `sub_1E5DCC55ED0` in the builder)
- `qword_1E5DD3EA158` = `lua_setfield`
- `qword_1E5DD3EA470` = `lua_pushlightuserdata`
- `qword_1E5DD3EA388` = `lua_pushcclosure`
- `qword_1E5DD3EA168` = `lua_pushvalue`
- `qword_1E5DD3EA150` = `lua_rawgeti`, `qword_1E5DD3EA1D8` = `luaL_ref`, `qword_1E5DD3EA1F8` = `luaL_unref`

The builder creates the module table, then the `stack` subtable, and fills each nested group with `createtable` → `pushcclosure(fn,0)` → `setfield(-2, name)` → `setfield(-2, "group")`. `add`, `connect`, `get`, `connection`, `remove`, `disconnect` are attached directly to the module root and are the only members that capture an upvalue: the paint connection registry (`qword_1E5DD769878`, allocated at 0x38C0 / 0x14DDC0) pushed as light userdata and captured as **upvalue 1**.

## Registration

| lua path | closure RVA | note |
|---|---|---|
| `paint.stack` | — | subtable |
| `paint.stack.clear` | **0x142020** | name literal is `&dword_1E5DD266764` (IDA did not inline it; HYPOTHESIS: `"clear"`, corroborated by the measured registry) |
| `paint.stack.pop` | **0x142040** | |
| `paint.point` | — | subtable |
| `paint.point.vector2` | **0x1404F0** | |
| `paint.point.vector3` | **0x1405D0** | |
| `paint.point.to2d` | **0x140730** | |
| `paint.color` | — | subtable |
| `paint.color.rgb` | **0x140DC0** | |
| `paint.color.rgba` | **0x140F80** | |
| `paint.color.hex` | **0x1411D0** | |
| `paint.color.hsv` | **0x1415D0** | registered, not deep-read |
| `paint.color.hsl` | **0x141AE0** | registered, not deep-read |
| `paint.line` | **0x1420D0** | |
| `paint.circle` | — | subtable |
| `paint.circle.filled` | **0x1423F0** | |
| `paint.circle.hollow` | **0x1426F0** | |
| `paint.tri` | — | subtable |
| `paint.tri.filled` | **0x142A50** | |
| `paint.tri.hollow` | **0x142D60** | |
| `paint.rect` | — | subtable |
| `paint.rect.filled` | **0x1430D0** | |
| `paint.rect.hollow` | **0x1433E0** | |
| `paint.rect.gradient` | **0x143E60** | |
| `paint.rect.rfilled` | **0x143760** | |
| `paint.rect.rhollow` | **0x143AB0** | |
| `paint.qrot` | — | subtable |
| `paint.qrot.filled` | **0x1441D0** | |
| `paint.qrot.hollow` | **0x144550** | |
| `paint.quad` | — | subtable |
| `paint.quad.filled` | **0x144940** | |
| `paint.quad.hollow` | **0x144CA0** | |
| `paint.text` | — | subtable |
| `paint.text.left` | **0x145070** | |
| `paint.text.center` | **0x1452A0** | |
| `paint.text.right` | **0x1454D0** | |
| `paint.text.bake` | **0x145700** | |
| `paint.text.unbake` | **0x1458D0** | |
| `paint.text.isbaked` | **0x145A20** | |
| `paint.text.font` | **0x145AA0** | |
| `paint.text.get_size` | **0x145DC0** | |
| `paint.image` | — | subtable |
| `paint.image.bake` | **0x146F00** | |
| `paint.image.normal` | **0x1472B0** | |
| `paint.image.round` | **0x147620** | |
| `paint.poly` | — | subtable |
| `paint.poly.filled` | **0x147B60** | |
| `paint.poly.hollow` | **0x147F20** | |
| `paint.add` | **0x13FB60** | |
| `paint.connect` | **0x13FCA0** | |
| `paint.get` | **0x13FDE0** | |
| `paint.connection` | **0x13FDE0** | **alias of `get`** — same C closure |
| `paint.remove` | **0x13FF40** | |
| `paint.disconnect` | **0x13FF40** | **alias of `remove`** — same C closure |

Aliasing evidence (0x148350): `get` is pushed, then `lua_pushvalue(L,-1)` (0x148350+…, builder lines 111–115) so one closure is named twice: `setfield(-3,"get")` leaves the copy on top, `setfield(-2,"connection")` consumes it. Identical shape for `remove`/`disconnect` (lines 116–120). No separate C bodies exist at any other RVA.

## State members

### `paint.add(name, fn)` — 0x13FB60
- Args: 1 = string (`luaL_checklstring` via 0x52D50, into `std::string`), 2 = function (`sub_1E5DCC52F70` → `luaL_checktype(...,6)` + `lua_iscfunction` guard, error literal `"provided function is not a lfunction"`).
- Pushes upvalue 1 (`lua_upvalueindex(1)` — `0x526D0` returns `-10002-n` = `-10003`), validates it as light userdata (`0x52E60` → `luaL_checktype(...,2)` + `lua_touserdata`), i.e. the paint registry pointer.
- Calls **0x14C440**(registry, L, `"paint"`, name, 2): inserts `luaL_ref(L, LUA_REGISTRYINDEX)` of stack slot 2 into the nested map, after `luaL_unref`-ing and erasing any previous entry for that name (0x14C440 lines 131–137).
- Returns: 0 values.

### `paint.connect(fn, name)` — 0x13FCA0
- Same as `add` with the arguments swapped: 1 = function, 2 = string (both checked in that order). Registers through the same 0x14C440 under module key `"paint"`, ref of slot 1.
- Returns: 0 values. So `paint.add(name, fn)` and `paint.connect(fn, name)` are equivalent at the registry level.

### `paint.get(name)` — 0x13FDE0 (also `paint.connection`)
- Args: 1 = string name. Looks up 0x14C6F0(registry, L, `"paint"`, name) → registry ref (0 if absent).
- On hit: 0x55970 = `lua_rawgeti(L, LUA_REGISTRYINDEX, ref)` and `return 1` — returns the stored function. On miss: `return 0` (nil). Hex-Rays displays the ref as `!= 0` at 0x13FDE0 line 26; the rawgeti argument is the ref (inferred; the decompiler folded the value).

### `paint.remove(name)` — 0x13FF40 (also `paint.disconnect`)
- Args: 1 = string name. 0x14C900 walks the same map; on hit calls 0x530D0 = `luaL_unref(L, LUA_REGISTRYINDEX, ref)` then erases the entry.
- Returns: 0 values.

**State shape (all six):** a heap object reached through closure upvalue 1 — `unordered_map<lua_State*, map<string module, map<string member, int luaL_ref>>>`. Keyed first by the `lua_State*` itself (`sub_1E5DCC57130(a1)` is identity), second by module name (only `"paint"` written from this builder), third by member name. No Lua values are stored in the map, only registry refs. Lookups elsewhere (0x13F9B0: 0x4CB00 / 0x4CE20) reuse the same object, so this is the dispatch registry for paint callbacks, not a per-draw map.

### `paint.stack.clear()` — 0x142020
- Args: none. Calls 0x13D510 on the global paint command queue `qword_1E5DD769870` (mutex guard 0x29AA0; drains `queue+80` with pop_back 0x49880 until empty).
- Returns: 0 values. State: `qword_1E5DD769870+80` — the pending draw-command vector.

### `paint.stack.pop([n])` — 0x142040
- Args: optional 1 = number (`lua_type(1)==3`, `lua_tonumber`). Absent/invalid → one pop; else loops `n` times.
- Returns: 0 values. State: same queue (`0x13D4B0` = lock + one pop_back).

### `paint.point.vector2(x, y)` — 0x1404F0
- Args: 1,2 = numbers (`luaL_checknumber`). Creates `{ x = arg1, y = arg2 }` (`x` field name is the interned symbol `&unk_1E5DD25FB54`; HYPOTHESIS: `"x"`, same symbol is used as first field everywhere).
- Returns: 1 table. No shared state.

### `paint.point.vector3(x, y, z)` — 0x1405D0
- Args: 1,2,3 = numbers. Creates `{ x, y, z }` (fields `&unk_1E5DD25FB54`, `"y"`, `"z"`).
- Returns: 1 table. No shared state.

### `paint.point.to2d(v)` — 0x140730
- Args: 1 = table (`luaL_checktype(...,5)`), reads `x`, `y`, `z` fields. Builds a 3-float vector, calls `WorldToScreen` (import at 0x…; same helper used by 0x1402B0), reads viewport `dword_1E5DD3EA644`/`dword_1E5DD3EA648` (set by the frame hook 0x13F9B0).
- Returns: 1 table `{ x, y, v }` — `v` = boolean "visible on screen" (w2s success AND inside the viewport). No shared state.

### `paint.color.rgb(r, g, b)` — 0x140DC0
- Args: 1,2,3 = numbers (0–255 each). Creates `{ r, g, b, a }`; alpha is a constant pushed after the three channels (HYPOTHESIS: `255`, the decompiler does not show the immediate).
- Returns: 1 table. No shared state.

### `paint.color.rgba(r, g, b[, a])` — 0x140F80
- Args: 1,2,3 = numbers; 4 = optional number, applied only when `lua_gettop(L) >= 4` (0x140F80 lines 13–15).
- Returns: 1 table `{ r, g, b, a }` (a defaults to the hardcoded value when omitted). No shared state.

### `paint.color.hex(s)` — 0x1411D0
- Args: 1 = string. Strips a leading `'#'`, then requires a 6- or 8-digit hex color; parses byte pairs into r/g/b (+a when 8 digits; a defaults to 255 / `0xFF`).
- Returns: 1 table `{ r, g, b [, a] }`. Errors with the literal `"expected #RRGGBB or #RRGGBBAA format"` via `luaL_error`.

## Draw primitives

All primitives build a fixed command struct (ctor 0x3D3A0, dtor 0x3D200) and append it to the paint queue `qword_1E5DD769870+80` under a lock (`sub_1E5DCD498C0`, mutex 0x29AA0). Command type codes observed: 0 line, 1 circle, 2 tri, 3 rect, 4 qrot, 5 quad, 6 rect.gradient, 7 text, 8 text.font, 9 text.bake, 10 image, 11 poly; flag at struct offset 0x60 = filled. Points come from 0x1402B0 (accepts `{x,y}` or `{x,y,z,v}`; projects z through `WorldToScreen`; returns `{x, y, visible}`). Colors are tables read by 0x140B60 (`r`,`g`,`b`,`a`, default `0xFFFFFFFF`). Off-screen culling: primitives return 0 (no command) when every point is invisible and fully outside the viewport.

| path | closure RVA | args in order (index: type) |
|---|---|---|
| `paint.line` | 0x1420D0 | 1 point, 2 point, 3 color, 4 number (default 1.0), 5 optional color, 6 number (default 0.0) |
| `paint.circle.filled` | 0x1423F0 | 1 point, 2 color, 3 number (radius), 4 number (default 1.0), 5 optional color, 6 number (default 0.0) |
| `paint.circle.hollow` | 0x1426F0 | 1 point, 2 color, 3 number (radius), 4 number (default 1.0), 5 optional color, 6 number (default 0.0) |
| `paint.tri.filled` | 0x142A50 | 1 point, 2 point, 3 point, 4 color, 5 optional color, 6 number (default 0.0) |
| `paint.tri.hollow` | 0x142D60 | 1 point, 2 point, 3 point, 4 color, 5 number (default 1.0), 6 optional color, 7 number (default 0.0) |
| `paint.rect.filled` | 0x1430D0 | 1 point, 2 point, 3 color, 4 number (default 1.0), 5 optional color, 6 number (default 0.0) |
| `paint.rect.hollow` | 0x1433E0 | 1 point, 2 point, 3 color, 4 number (default 1.0), 5 optional color, 6 number (default 0.0) |
| `paint.rect.gradient` | 0x143E60 | 1 point, 2 point, 3 color, 4 color, 5 color, 6 color, 7 optional color, 8 number (default 0.0) |
| `paint.rect.rfilled` | 0x143760 | 1 number (radius), 2 point, 3 point, 4 color, 5 optional color, 6 number (default 0.0; HYPOTHESIS: thickness) |
| `paint.rect.rhollow` | 0x143AB0 | 1 number (radius), 2 point, 3 point, 4 color, 5 number (default 1.0), 6 optional color, 7 number (default 0.0) |
| `paint.qrot.filled` | 0x1441D0 | 1 point, 2 point (size), 3 color, 4 number (rotation, required), 5 optional color, 6 number (default 0.0) |
| `paint.qrot.hollow` | 0x144550 | 1 point, 2 point (size), 3 color, 4 number (rotation, required), 5 number (default 1.0), 6 optional color, 7 number (default 0.0) |
| `paint.quad.filled` | 0x144940 | 1 point, 2 point, 3 point, 4 point, 5 color, 6 optional color, 7 number (default 0.0) |
| `paint.quad.hollow` | 0x144CA0 | 1 point, 2 point, 3 point, 4 point, 5 color, 6 number (default 1.0), 7 optional color, 8 number (default 0.0) |
| `paint.text.left` | 0x145070 | 1 point, 2 string (`luaL_checklstring`), 3 color, 4 optional color; align constant 0 |
| `paint.text.center` | 0x1452A0 | same as left; align constant 1 |
| `paint.text.right` | 0x1454D0 | same as left; align constant 2 |
| `paint.text.bake` | 0x145700 | 1 string (name), 2 string (data), 3 number (HYPOTHESIS: height/size); `"default"` → returns false; already-baked → true |
| `paint.text.unbake` | 0x1458D0 | 1 string (name) → bool; erases from font map, sets dirty byte `0x1E5DD76C841` |
| `paint.text.isbaked` | 0x145A20 | 1 string (name) → bool (`map.count`) |
| `paint.text.font` | 0x145AA0 | 1 optional string (name); validates against font map, emits type-8 font-select command, returns a userdata handle (HYPOTHESIS) |
| `paint.text.get_size` | 0x145DC0 | 1 string, 2 optional string (font) → table `{ x, y }` |
| `paint.image.bake` | 0x146F00 | `(data)` or `(width, height, rgba_data)` → image userdata, or `false` on failure |
| `paint.image.normal` | 0x1472B0 | 1 image userdata (`luaL_checktype(...,7)`), 2 point, 3 point, 4 color, 5 optional color, 6 number (default 0.0) |
| `paint.image.round` | 0x147620 | 1 image userdata, 2 number (radius), 3 point, 4 point, 5 color, 6 optional color, 7 number (default 0.0) |
| `paint.poly.filled` | 0x147B60 | 1 table of points (≥3), 2 color, 3 optional color, 4 number (default 0.0) |
| `paint.poly.hollow` | 0x147F20 | 1 table of points (≥3), 2 color, 3 number (default 1.0), 4 optional color, 5 number (default 0.0) |

## Evidence

- **0x148350** (builder) — table construction and names: `stack/clear/pop` (lines 10–14), `point` 16–22, `color` 24–34, `line` 35–36, `circle` 38–42, `tri` 44–48, `rect` 50–60, `qrot` 62–66, `quad` 68–72, `text` 74–90, `image` 92–98, `poly` 100–104; `add` 105–107, `connect` 108–110, `get`+`connection` 111–115, `remove`+`disconnect` 116–120. Only the six registry members use `lua_pushlightuserdata` (0x3EA470) + `lua_pushcclosure(fn,1)`.
- **0x53E80** — Lua API pointer assignments: `qword_1E5DD3EA470 = lua_pushlightuserdata` (line 274), `qword_1E5DD3EA388 = lua_pushcclosure` (line 262), `qword_1E5DD3EA158 = lua_setfield`, `qword_1E5DD3EA168 = lua_pushvalue`, `qword_1E5DD3EA150 = lua_rawgeti`, `qword_1E5DD3EA590 = lua_pushnumber`, `qword_1E5DD3EA598 = lua_pushboolean`, `qword_1E5DD3EA3B8 = lua_createtable`, `qword_1E5DD3EA120 = lua_getfield`, `qword_1E5DD3EA140 = lua_gettop`, `qword_1E5DD3EA118 = lua_isstring`, `qword_1E5DD3EA480 = lua_isuserdata`, `qword_1E5DD3EA130 = lua_isnumber`, `qword_1E5DD3EA548 = lua_type`, `qword_1E5DD3EA128 = lua_tonumber`, `qword_1E5DD3EA160 = lua_toboolean`, `qword_1E5DD3EA138 = lua_remove`.
- **0x53230** — `qword_1E5DD3EA2D8 = luaL_checklstring`, `qword_1E5DD3EA108 = luaL_checknumber`, `qword_1E5DD3EA278 = luaL_checktype`, `qword_1E5DD3EA218 = luaL_error`, `qword_1E5DD3EA1D8 = luaL_ref`, `qword_1E5DD3EA1F8 = luaL_unref`.
- **0x526D0** — `return -10002 - n` = `lua_upvalueindex(n)`; called with 1 by add/connect/get/remove/disconnect → `-10003`.
- **0x52E60** — `luaL_checktype(L,-1,2)` + `lua_touserdata` → the upvalue is light userdata, i.e. `qword_1E5DD769878`.
- **0x38C0 / 0x14DDC0** — allocates `qword_1E5DD769878` (paint registry object); identity hash `0x57130` returns its argument unchanged.
- **0x14C440** — registration: nested hash maps, keyed by `L`, then module string, then member string; value = `luaL_ref` of the function slot (slot passed as arg 5: 2 from `add`, 1 from `connect`). Replaces an existing entry by `luaL_unref` + erase, then inserts. FNV-1a hashing constant `0xCBF29CE484222325 / 0x100000001B3`.
- **0x14C6F0** — lookup by (L, module, member) → ref or 0.
- **0x14C900** — removal: lookup, `luaL_unref`, erase.
- **0x55970** — `lua_rawgeti(L, 4294957296 /*-10000*/, ref)`.
- **0x53060** — `lua_pushvalue` + optional `lua_remove(-1)` + `luaL_ref(L,-10000)`.
- **0x530D0** — `luaL_unref(L,-10000,ref)`.
- **0x142020 / 0x142040** — `stack.clear` / `stack.pop`; both operate on `qword_1E5DD769870+80` through 0x13D510 / 0x13D4B0.
- **0x1402B0** — point-argument parser: accepts table, reads `x`,`y`,`z`,`v` (0x140050), optionally projects via `WorldToScreen`, returns `{x, y, visible}`; reads viewport `dword_1E5DD3EA644/648`.
- **0x140B60** — color parser: reads `r`,`g`,`b`,`a` fields, packs ARGB, default `0xFFFFFFFF`.
- **0x1404F0 / 0x1405D0** — `vector2`/`vector3` constructors (`{x,y}` / `{x,y,z}`, x field = `&unk_1E5DD25FB54`).
- **0x140730** — `to2d`, returns `{x, y, v}` and calls `WorldToScreen`.
- **0x140DC0 / 0x140F80 / 0x1411D0** — `rgb`/`rgba`/`hex`; hex literal `"expected #RRGGBB or #RRGGBBAA format"`.
- **0x13F9B0** — per-frame hook: clears the queue, writes viewport `dword_1E5DD3EA644`/`dword_1E5DD3EA648`, re-dispatches registered `"paint"` callbacks through 0x4CB00 / 0x4CE20.
- Primitive errors: `"paint: unallocated font name '%s'"` (0x145AA0), `"paint.text.get_size: expected (string) or (string, string)"` and `"paint.text.get_size: unknown font '%s'"` (0x145DC0), `"paint.image.bake: expected (data) or (width, height, rgba_data)"` (0x146F00), `"paint.poly.filled: need at least 3 vertices (got "`, `"paint.poly.hollow: need at least 3 vertices (got "` (0x147B60 / 0x147F20), `"provided function is not a lfunction"` (0x52F70).
- `get`/`connection` and `remove`/`disconnect` aliasing is direct stack evidence in 0x148350 (lines 111–120); no other closures exist for those names.
