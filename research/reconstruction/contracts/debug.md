# debug — Lua contract reconstruction

Pinned source: `interstellar_debug.cpp` (namespace `INTERSTELLAR_NAMESPACE::Debug`). `L` cites are that file; `hpp` = `interstellar.hpp`, `core` = `interstellar.cpp`.

## Registration

`push(lua_State* L, UMODULE)` L2324-2464:

- L2326 `Tracker::on_close("debug", cleanup)`; `cleanup` L2283-2287 erases `closure_link[id]` and calls `Hook::clear`.
- L2328-2330 fetches `_G.debug`: the module **patches the existing global debug table**, it does not create one.
- L2332-2379 top-level, registration order: `getregistry`, `registry`, `global`, `env`, `dump`, `newcclosure`, `hook`.
- `hook` is a fresh subtable (L2350-2379): `sync`, `async`, `restore`, `original`, `is`, `inside`, `active`, `enable`, `disable`.
- L2381-2463: `clone`, `replace`, `topointer`, `frompointer`, `getconstant`, `getconstants`, `setconstant`, `toproto`, `fromproto`, `getprotos`, `tosignature`, `fromsignature`, `tscan`, `tresolve`, `iscfunction`, `islfunction`, `setbuiltin`, `getbuiltin`, `getlocal`, `setlocal`, `getupvalue`, `setupvalue`, `getupvalues`, `validlevel`, `getcallstack`, `typestack`, `getgc`, `getbase`.
- `api()` L2552-2563 does `Reflection::add("debug", push)` and separately registers nine reflection-CAPI methods in class `debug` — `capi_registry`, `capi_global`, `capi_env`, `capi_newcclosure`, `capi_clone`, `capi_replace`, `capi_topointer`, `capi_frompointer`, `capi_getgc` (L2468-2550). Those are not members of the debug table.
- Every member is stored with `setfield`/`setcfield` (hash part); the order above is registration order, not Lua iteration order.

## Members

| member | handler (line) | args | returns |
|---|---|---|---|
| getregistry | `_registry` 2289 | — | registry table (`-10000`) |
| registry | `_registry` 2289 | — | same registry table |
| global | `global` 2294 | — | globals table (`-10002`) |
| env | `env` 2299 | — | environment table (`-10001`) |
| dump | `dump` 2304 | 1 function/proto | 1 LuaJIT bytecode string |
| newcclosure | `newcclosure` 112 | 1 function | 1 C closure |
| hook | table 2350 | — | subtable, see below |
| clone | `clone` 135 | 1 userdata/function | 1 copy |
| replace | `replace` 199 | 1,2: non-nil same-type userdata/function | 0 or error |
| topointer | `topointer` 1151 | 1 any; 2 optional bool (hex) | 1 number/string |
| frompointer | `frompointer` 2211 | 1 number | 1 object or nil |
| getconstant | 1259 | 1 proto/lfunction; 2 index | 1 constant or nil |
| getconstants | 1304 | 1 proto/lfunction | 1 array table |
| setconstant | 1347 | 1 proto/lfunction; 2 index; 3 value | 1 boolean |
| toproto | 1401 | 1 lfunction | 1 raw proto |
| fromproto | 1412 | 1 proto | 1 lfunction |
| getprotos | 1422 | 1 proto/lfunction | 1 array table |
| tosignature | 1457 | 1 function/proto; 2 flags?; 3 max? | 1 string |
| fromsignature | 1550 | 1 string | 1 function/proto or nil |
| tscan | 1953 | 1 table; 2 predicate; 3 max? | 2 (object, paths) or nil |
| tresolve | 2073 | 1 object; 2 path table | 1 object or nil |
| iscfunction | `iscfunct` 1710 | 1 any | 1 boolean |
| islfunction | `islfunct` 1716 | 1 any | 1 boolean |
| setbuiltin | 1722 | 1 C function; 2 ffid | 0 |
| getbuiltin | 1742 | 1 C function | 1 number |
| getlocal | 1210 | (1 level, 2 index) or (1 thread, 2 level, 3 index) | 2 name, value |
| setlocal | 1195 | (1 level, 2 index, 3 value) or (1 thread, 2 level, 3 index, 4 value) | 1 name |
| getupvalue | 1248 | 1 function; 2 index | 2 name, value |
| setupvalue | 1236 | 1 function; 2 index; 3 value | 1 name or nil |
| getupvalues | 1756 | 1 function | 1 table name→value |
| getstack | — | — | **not in this source** |
| setstack | — | — | **not in this source** |
| getcallstack | 1795 | — | 1 array of functions |
| validlevel | 1831 | 1 level | 1 boolean |
| typestack | 1786 | 1 count | 1 string |
| getgc | 1889 | 1 optional bool | 1 iterator or table |
| getbase | 1815 | 1 optional level | 1 function or nil |

`hook` subtable, exact mapping built in `push` L2350-2379:

```text
hook.sync    -> Hook::lsync     L2352
hook.async   -> Hook::lasync    L2355
hook.restore -> Hook::lrestore  L2358
hook.original-> Hook::loriginal L2361
hook.is      -> Hook::lis       L2364
hook.inside  -> Hook::linside   L2367
hook.active  -> Hook::lactive   L2370
hook.enable  -> Hook::lenable   L2373
hook.disable -> Hook::ldisable  L2376
```

### Plain `lua_*` wrappers (one line each)

- `_registry` / `registry` / `global` / `env` L2289-2302 — four `lua_pushvalue` calls on pseudo-indices `-10000`, `-10002`, `-10001`; all stock Lua 5.1 indices.
- `getlocal` L1210-1234 — `lua_getstack` + `lua_getlocal` + `lua_insert`; thread form is broken (value is pushed on the target thread, name on the caller) and errors `"level out of range"` L1219.
- `setlocal` L1195-1208 — `lua_getstack` + `lua_settop` + `lua_xmove` + `lua_setlocal`; same error L1201.
- `getupvalue` L1248-1257 — `lua_getupvalue`; returns name then value.
- `setupvalue` L1236-1246 — `lua_setupvalue`; returns the name.
- `iscfunct` / `islfunct` L1710-1720 — `lua_iscfunction`, and `function && !iscfunction`.
- `typestack` L1786-1793 — bounds check then `lua::typestack` (`core` L833-843) = `lua_typename` on the top `count` slots, one `"<negindex>: <type>"` per line; errors `"Number must be smaller than 100"`, `"Number cannot be negative"`.
- `getupvalues` L1756-1783 — `lua_getinfo(">flnSu")` plus a `lua_getupvalue` loop into a name→value table.
- `dump`'s function branch and `newcclosure`'s `lj_obj_ptr` key are the only other near-portable pieces; `getcallstack`/`getbase`/`validlevel` look portable but are built on `lj_debug_frame` (L13-37).

### Lua-visible strings (verbatim)

```text
"expected function or proto"                 1461, 2306  (also "expected lfunction or proto" 1264, 1310, 1352)
"missing value in 3rd argument"              1367
"level out of range"                         1201, 1219
"unsupported datatype: "                     193, 292
"expected a non-nil value"                   204, 209
"expected same value datatype"               214
"userdata size exceeds target size"          232
"expected same function datatype"            244, 268
"expected same function upvalue count (" / " != " / ")"   254, 278, 566, 840, 979, 1058
"this function is already hooked"            504, 677
"this function is not hooked"                749, 818, 953, 1032
"async hooking is missing required libraries"  738
"Cannot set this to this builtin id."        1726
"Must be a C function."                      1732, 1746
"Number must be smaller than 100"            1789
"Number cannot be negative"                  1790
```

Also `"NULL"` for a null pointer and lowercase `"0x..."` hex from `lj_strfmt_wptr` L1123-1149; path tags `"M"`, `"U."`, `"C."` L2014/2040/2063; section tags `"F" "P" "OP" "CT" "UT"` L1483-1540; `luaL::check*` adds its own messages (`core` L160-176, `luaL_argerror`).

## Deep members

### hook (L298-1104)

- State: six global maps plus `std::atomic<int> inside_semaphore` (L299-306), each map keyed by `Tracker::id(L)` then function pointer. `id` is just the `lua_State*` address (`core` L946-948), so lifetime/pointer reuse is the state key.
- `sync` L497-613: checks both args are functions; rejects if `is()` (L503). C target: `luaL::newref` hook (L516), save `c.f` (L526), clone original C closure with same upvalues/env/ffid (L534-549), set target `c.f = wrapper` (L552), return clone (L554). Lua target: requires equal `l.nupvalues` (L565-568; error text mistakenly prints `c.nupvalues`), clone original lfunction (L584-591), store original ref (L594-599), then overwrite target `l.pc` with hook proto bytecode, `l.env`, `l.nupvalues`, `l.uvptr[]` (L602-607), return clone (L609).
- `wrapper` L447-494: identifies the running target with `getstack(0)`/`getinfo("f")`, looks up `hooking_c_linkages`, `pushref` hook, re-pushes args, increments/decrements `inside_semaphore`, `pcall(top, -1, 0)`. Note L484: the re-raise condition is `result && result != 1`, so only `LUA_YIELD` (1) is excluded; every other nonzero pcall status is re-raised.
- `async` L670-733: guarded by `MH_ALL_HOOKS`; without it the stub L735-740 raises `"async hooking is missing required libraries"`. MH path: `MH_Initialize` L681, `MH_CreateHook(c.f, wrapperc, &trampoline)` L695, `MH_EnableHook` L700, returns a clone whose `c.f` is the trampoline (L717-732) or `false` on init/create failure.
- `restore` L812-889: Lua target re-applies the saved original proto/upvalues (L833-852); C target restores saved `c.f` (L866); MH target `MH_RemoveHook` (L879); drops refs and state. Always pushes `true` (L886, TODO admits status is not real).
- `original` L743-810: broken guard — L748 errors `"this function is not hooked"` when `is()` is **true**, so hooked functions cannot reach the retrieval paths; unhooked functions fail every lookup and return 0. Treat as non-functional in this build. Detail paths: Lua pushref saved original (L757); C rebuild closure around saved function pointer (L761-781); MH rebuild around trampoline (L788-805).
- `is` L891-897: true if the pointer exists in lua, c, or mh linkage maps (`is()` L308-341; MH key is `c.f`, L330-338).
- `inside` L899-928: walks levels 1..199 via `getstack`+`getinfo("f")` and searches only `hooking_lua_linkages`; falls back to `inside_semaphore > 0` (L926) for C/MH hooks. Global semaphore, not per-state/thread.
- `active` L930-945: `is()` then the per-target `hooking_state` bool.
- `enable` L947-1024: already-on → `false` (L964/997/1012). Lua re-pushes stored hook ref and rewires proto/env/upvalues (L972-990); C sets `c.f = wrapper` (L1002); MH `MH_EnableHook` (L1016); otherwise `true` L1021.
- `disable` L1026-1103: already-off → `false` (L1043/1076/1091). Lua installs the original proto (L1051-1069); C restores saved function pointer (L1081); MH `MH_DisableHook` (L1095); `true` L1100.
- `clear` L401-444: removes refs and MH hooks, but iterates **every** state map before erasing only the current id — cross-state `rmref` on close.

### dump (L2304-2322)

Accepts proto or lfunction, else `argerror(1, "expected function or proto")` L2305-2307. For a proto it builds a throwaway closure with `pushlfunction` (L2313) and dumps that; for a function it dumps directly (L2318). `luaL::dump` (`core` L199-209) requires `lua_islfunction`, calls `lua_dump` with a string writer, and returns `""` for C functions. So this is LuaJIT **BCDUMP bytecode serialization**, not source, not a table/object serializer, with no strip flag and output locked to the LuaJIT bytecode version. The proto path depends on `pushlfunction` (`core` L749-774), which compiles a `"return function() "` stub with `luaL_loadbufferx`, calls it, then overwrites `l.pc` with `proto_bc(proto)` — a compiler round-trip per call, and upvalues are unbound when `upvptr == nullptr`.

### tosignature / fromsignature

`tosignature` L1457-1548. Args: 1 function/proto; 2 optional flags string, default `"ocu"` (L1465); 3 optional max, default 20 (L1470). Output grammar (no separators, 2 lowercase hex digits per tag):

```text
[ "F" | "P" ] [ "OP" <opcode-byte>* ] [ "CT" <const-tag>* ] [ "UT" <upval-tag>* ]
```

`"F"` for lfunction (L1488), `"P"` for proto (L1483). `"OP"`: up to `max_size` bytecode opcodes (L1492-1502); `op >= BC__MAX` is skipped but still consumes an iteration. Bytecode index 0 is the `FUNCF`/`IFUNCF`/`JFUNCF` header, so it appears in the string. `"CT"`: GC constants contribute `gch.gct` bytes (L1516-1517), numbers contribute `~LJ_TNUMX` (L1523-1524); one shared counter caps the combined list. `"UT"`: for functions, `~itype(uv->v)` per upvalue (L1530-1535); for protos, a single `sizeuv` byte (L1539-1542). Output is `pushcstring` (L1545).

`fromsignature` L1550-1708 is the inverse by heap scan: strip whitespace (L1555-1559), require first char `F`/`P` (L1561-1566), walk `gs->gc.root` (L1568-1573), skip `isdead` (L1576), accept `~LJ_TFUNC` with `ffid==FF_LUA` or `~LJ_TPROTO` (L1579-1591), parse 2-hex pairs with `OP`/`CT`/`UT` mode switches (L1602-1609), and return the first matching object via `pushraw` (L1697). No match → 0 values. It is O(heap), not state-scoped, and collision-prone. L1612 checks `index > sizebc` then reads `bc_target[index]` (off by one). Empty input makes `signature.at(0)` throw at L1561.

### tscan / tresolve

`tscan` L1953-2071. Args 1 table (root), 2 predicate, 3 optional max default 50 (L1957). Root is `gcV(toraw(1))` (L1963); queue + `unordered_map` of resolution paths (L1964-1967). Visits only tables and Lua functions: tables run the predicate via `tcall` (L1978-1984; `core` L532-540, pcall+traceback), and on truthy return yield `(object, path_table)` (L1986-1998); predicate error is swallowed and the traceback string is returned instead (L1981-1984). Table traversal follows `getmetatable(...).__index` only (L2004-2021); functions traverse upvalues and GC constants (L2023-2067). Path labels are `"M"` for the metatable hop, `"U.<n>"` for upvalue n, `"C.<n>"` for constant n (1-based) (L2014, 2040, 2063). Only tables/Lua functions are enqueued, so strings, protos, userdata, threads are invisible; `max` counts dequeued nodes, not unique objects.

`tresolve` L2073-2209 applies a path array in order: `M` requires a table and a metatable whose `__index` is table/function (L2095-2117); `U.n` requires an lfunction and valid upvalue n (L2119-2151); `C.n` reads GC constant n from the function proto (L2153-2197). Returns the resolved object (L2206) or nothing on any failure. L2173 checks `ct - 1 > sizekgc` (off by one). `type.front()` on an empty path string and `std::stoul` on malformed `U.`/`C.` suffixes are uncaught C++ failure paths.

### toproto / fromproto

`toproto` L1401-1410: `checklfunction`, `funcproto`, `pushraw` of the raw `GCproto`. C functions are rejected by `luaL::checklfunction` (`core` L167-172). `fromproto` L1412-1420: `checkproto`, then `pushlfunction` (`core` L749-774) — a fresh closure whose `l.pc` points at the proto's bytecode. Its upvalue slots come from the throwaway stub compile, not from the original closure, so the result executes with nil/unbound upvalues unless they are nil-safe. Raw protos are visible values only because `pushraw` fabricates a TValue (`core` L554-565); stock Lua has no such type.

### getgc (L1849-1951)

Walks `global_State::gc.root` through `gch.nextgc` (L1911/1947), skips `isdead` (L1914), and collects only `~LJ_TUDATA`, `~LJ_TPROTO`, `~LJ_TFUNC`, `~LJ_TTAB` (L1917-1944). Default returns a 1-based snapshot table. `getgc(true)` returns a C-closure iterator (L1893-1900, iterator L1849-1887) with two upvalues — a counter and a raw `GCobj*` in a lightuserdata; each call yields `(index, object)` and advances both upvalues (L1869-1878), ending with 0 results. The raw pointer is unanchored and unbarriered: a GC step between calls can free a non-current object. The walk covers every thread of the universe; there is no per-state filter.

### getbuiltin / setbuiltin

`setbuiltin` L1722-1740: requires arg1 C function (L1731-1734), arg2 `ffid > 0` (L1724-1728), then writes `func->c.ffid = ffid` (L1738) and returns 0. No upper-bound check: values above 1 are interpreted by the LuaJIT VM as builtin fast-function ids. `getbuiltin` L1742-1754 returns `c.ffid`. Encoding from `hpp` L382-385 / L412-416: `0` = `FF_LUA`, `1` = `FF_C`, `>1` = LuaJIT builtin dispatch; stock 5.1 has no equivalent field or dispatch.

## LuaJIT dependencies

| surface | members | requires |
|---|---|---|
| pointer extraction | topointer, frompointer, newcclosure, all hook keys | `lj_obj_ptr` L40-54 (TValue tag tests, udata payload, cdata, GC header) and `toraw` (`core` L567-577) |
| closure surgery | clone, replace, hook.sync/enable/disable/restore/original | `GCfuncC`/`GCfuncL` layout `hpp` L382-403, `funcproto` `hpp` L417-418, `GCproto` `hpp` L517-541, `GCupval` `hpp` L543-556; writes to `c.f/env/ffid/nupvalues/upvalue[]`, `l.pc/env/uvptr[]` |
| frame walk | getcallstack, getbase, validlevel, hook.inside | `lj_debug_frame` L13-37 on `L->base`; frame macros `hpp` L644-722 |
| GC heap | getgc, frompointer, fromsignature, tscan | `global_State::gc.root` `hpp` L586-604/988-1018, `gch.nextgc`, `gch.gct`, `isdead` white bits `hpp` L317-323 |
| proto/constant tables | getconstant(s), setconstant, getprotos, tscan, tresolve, signatures, toproto/fromproto | `GCproto::k/sizekn/sizekgc/sizeuv`, `proto_bc` `hpp` L439, `BCIns`/`bc_op` `hpp` L724-775 |
| tag bytes | tosignature/fromsignature | `~LJ_TFUNC`, `~LJ_TPROTO`, `~LJ_TNUMX`, `~itype`; LuaJIT tag encoding only |
| builtin dispatch | getbuiltin, setbuiltin | `GCfuncC.ffid` |
| bytecode output | dump | proto path via `pushlfunction` compiler stub (`core` L749-774) plus LuaJIT BCDUMP `lua_dump` |

`hpp` L28-31 hard-codes `LJ_64`, `LJ_GC64`, `LJ_FR2` on x64 and L35 targets LuaJIT 2.1.0-beta3; the mirrored structs L67-1020 encode exact offsets. Switching GC64/FR2 changes all raw walks. Stock Lua 5.1 can host only the wrapper list above; closure surgery, proto-as-value, heap walks, tag signatures and builtin ids are not expressible through the public 5.1 API (`lua_getstack`/`getinfo` can replace the frame walk; `lua_getupvalue`/`lua_setupvalue`/`lua_getlocal`/`lua_setlocal` cover the locals, but 5.1 cannot rewrite a closure's code pointer or read `Proto` constants).

## Differences vs measured registry

- Measured set: 37 names. Source top-level: 35 names + the 9-key `hook` subtable.
- In measured, not in source: `getstack`, `setstack`. Neither name exists here, and neither exists in the sibling `interstellar-2.1.0-beta3` or `interstellar-rolling-raphael` debug sources (no `"getstack"`/`"setstack"` member string anywhere in those trees). They come from a different build/shim; this source cannot define their contract.
- In source, not in measured: none at top level. If `hook` children are counted as members, `sync`, `async`, `restore`, `original`, `is`, `inside`, `active`, `enable`, `disable` are nine additional keys (44 total expanded).
- Not members: `closure_wrapper` L58, `runtime_topointer` L106, `blank` L133, `Hook::wrapper` L447, `Hook::wrapperc` L617, `getgc_iterator` L1849, `cleanup` L2283, `_registry` is shared by two names.
- Separate surface: the reflection-CAPI `debug` class (9 `capi_*` methods, L2468-2563) is registered outside the table.
- `push` mutates `_G.debug` in place. If a stock LuaJIT debug library was open, standard members (`getinfo`, `sethook`, `traceback`, `getmetatable`, `setmetatable`, `getfenv`, `setfenv`, `debug`, `upvalueid`, `upvaluejoin`) would also be present. Their absence from the measured 37 means the measurement covered only injected names or ran against a stripped debug table — worth remembering when diffing future dumps.

## Evidence

- Member→handler mapping and all field names: `push` L2324-2464; handler definitions at the line numbers in the table.
- Hook topology: maps L299-306, predicates L308-399, wrapper L447-494, sync L497-613, async L670-740, original L743-810, restore L812-889, is/inside/active L891-945, enable L947-1024, disable L1026-1103, clear L401-444.
- Serialization: `dump` L2304-2322; `luaL::dump` `core` L199-209; `pushlfunction` `core` L749-774; `pushraw` `core` L554-565; `toraw` `core` L567-577.
- Signatures: `tosignature` L1457-1548; `fromsignature` L1550-1708; tag literals `"F" 1488`, `"P" 1483`, `"OP" 1492`, `"CT" 1509`, `"UT" 1530/1540`; defaults `"ocu" 1465`, `20` 1470.
- Graph: `tscan` L1953-2071, `tresolve` L2073-2209, path tags L2014/2040/2063; `getgc` L1849-1951; builtins L1722-1754.
- Layout/build constraints: `hpp` L28-35, L67-1020, L382-418, L517-556, L586-604, L988-1018; `Funcproto`/`FF_LUA`/`FF_C` `hpp` L412-418.
- Sibling absence check: `interstellar-2.1.0-beta3/interstellar_debug.cpp` and `interstellar-rolling-raphael/interstellar_debug.cpp` register exactly the same 35 + `hook`; grep for `"getstack"`/`"setstack"` returns zero across all three trees.
