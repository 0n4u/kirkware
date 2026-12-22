# secret.reflection - port evidence

Date: 2026-12-14
Contract: `research/reconstruction/contracts/reflection.md`
Source: `research/decompile/ida-decompilation-named/functions/` (bootstrap-b1.dll,
base `0x1E5DCC00000`)

## Measured builders

| Table | Builder | Members |
| --- | --- | --- |
| `reflection` | `0x5F5D0` | compile `0x5E640`, execute `0x5E7C0`, is `0x5EC60`, get `0x5EA90`, all `0x5EB40`, current `0x5EC30`, name `0x5ED20`, open `0x5F330`, close `0x5F510`, stack `0x5DFE0` |
| `lua.state` metatable | `0x5E440` | execute `0x5ABC0`, compile `0x5AE30`, stack `0x5E210`, `__index` = capi table, `__tostring` `0x5AAD0` |
| `lua.state.capi` | `0x5D0D0` | 50 closures (api, pushany, getany, pop, remove, gettype, gettypename, gettop, call, getupvalue, setupvalue, newref, pushref, rmref, newtable, next, length, setfenv, getfenv, setmetatable, getmetatable, settable, gettable, setfield, getfield, rawget, rawset, getboolean, getnumber, getstring, pushnil, pushboolean, pushnumber, pushstring, pushfunction, pushtable, pushvalue, isnil, isboolean, islightuserdata, isnumber, isstring, isfunction, iscfunction, islfunction, istable, isuserdata, isthread, istype, and the four getboolean/getnumber/getstring readers) |

## State registry (measured helpers)

| RVA | Role |
| --- | --- |
| `0x571E0` | unwrap `lua.state` userdata to `lua_State*` (map lookup on the registry object `qword_1E5DD76B338`) |
| `0x572C0` | state name (`"unnamed lua_State N"` fallback) |
| `0x57380` | forbidden check: true when the state is the loader's primary state (`qword_1E5DD2FA5A0`) |
| `0x580A0` | typed check + unwrap from a Lua argument |
| `0x59830` / `0x59960` | create / find by name |
| `0x59370` | execute with `secret` shadowed; `finalize` run after the chunk |
| `0x58FF0` | string+name convenience execute wrapper |
| `0x5EE20` | print override installed into states created by `reflection.open`, prefix `"lua.state: "` |

## Port shape (`lua_reflection.cpp/.hpp`)

- `RefState` registry mirrors the measured map: `{lua, name, internal, owned,
  alive}`. The private payload script state is registered lazily via
  `Ensure(L)`; it is not the loader's primary state, so the `0x57380`
  forbidden guard does not apply to it.
- `lua.state` userdata carries a magic-tagged `StateBox`; metatable holds
  `execute`/`compile`/`stack` closures, `__index` = capi table, `__tostring`
  = `"lua.state: <name>"` (measured `0x5AAD0`).
- Transfer rules: nil/bool/number/string push; tables recurse (depth 8);
  functions dump/load as LuaJIT bytecode. No thread/proto transfer, matching
  the shipped warning the measured body implements by omission.
- `reflection.execute/compile/stack` and `lua.state:execute/compile/stack`
  replay the measured flow: shadow `secret`, load+pcall, run `finalize` on
  success, restore `secret` through the registry ref.
- `reflection.open` creates `luaL_newstate` + `openlibs`, installs the named
  print override, registers by name, rejects duplicate names by returning the
  existing state (measured find-then-create order).
- `reflection.close` refuses internal/not-owned states with the measured
  `"cannot close internal lua_State"` shape; owned states close and stay
  addressable-but-inert.
- capi methods map 1:1 to the C API entry each measured closure calls; return
  counts follow the measured bodies (`get*` readers return a value, mutators
  return nothing, `call` surfaces a pcall error string).

## Deviations (marked in source)

- The payload has no loader-side state registry object; the port keeps its own
  mutex-guarded vector.
- Function transfer uses `lua_dump`/`luaL_loadbuffer` bytecode; the measured
  cross-state bridge uses its own serializer that the decompiled bodies do not
  expose. Semantics are equivalent for LuaJIT chunks.
- `0x5EE20`'s console writer routes through the ported ec console
  (`EcConsoleWrite`) instead of the loader's console handle global.
- New-state print override takes the state name as an upvalue rather than
  reading the measured registry each call; output text matches.
