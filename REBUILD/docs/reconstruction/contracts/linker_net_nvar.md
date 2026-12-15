# linker / net / nvar / unnamed_v6 — builder + closure contract

Source: `research/decompile/ida-decompilation-named/functions/`, image
`bootstrap-b1.dll` sha256 `0c24f933a1ff...47b6d1e`. All offsets are RVAs.

Toolkit semantics used below (HYPOTHESIS, inferred from call shape only):

| RVA / global | inferred meaning |
|---|---|
| `0x55E50` / `0x55ED0` | `lua_newtable` / `lua_pushcclosure(fn,0)` |
| `qword_1E5DD3EA158(L,idx,name)` | `lua_setfield`; `-2` = table under value, `-3` = alias 2nd name |
| `qword_1E5DD3EA470` / `EA388(L,fn,n)` | push opaque value / pushcclosure taking it as upvalue 1 |
| `EA420` / `EA218` | `lua_pushinteger` / `luaL_error` (noreturn) |
| `0x29960` / `0x572C0` | compare / read current instance scope name |
| `0x52D50` / `0x52DC0` / `0x55C00` / `EA118` | `tostring` / is-table / is-present / type check |

The `-2` / `-3` pair is an alias idiom: one value, two names
(`0x14CCE0` names `get` at `-3` and `connection` at `-2`, etc.).

---

## linker

Builder `0x9C940` (size 673). The registry shows 10 keys; the builder emits
**11** push/name slots. Registry deduplicates by key (proven elsewhere: the
`v801` net table has 15 slots but 14 keys because `WriteBit` is pushed twice,
`0x94EC0:200,352`), so one linker name collides. The only non-literal name is
`&unk_1E5DD263F58` at `0x9C940:30`, i.e. slot 10 is the collision candidate.

| # | key | member RVA / source | shape |
|---|---|---|---|
| 1 | `meta` | `0x98450` | closure, 2 args, returns 0/1 |
| 2 | `global` | `0x988C0` | closure, 2 args, returns 0/1 |
| 3 | `isolate` | `0x99BE0` | closure, 1 arg (table), returns 0 |
| 4 | `getpool` | `0x99FE0` | closure, 1 int arg, returns 1 string |
| 5 | `hook` | `0x14CCB0(qword_1E5DD7696C0, L)` | signal table, 6 keys |
| 6 | `listener` | `0x14CCB0(qword_1E5DD769608, L)` | signal table, 6 keys |
| 7 | `blocker` | `0x14CCB0(qword_1E5DD769600, L)` | signal table, 6 keys |
| 8 | `override` | `0x14CCB0(qword_1E5DD7696C8, L)` | signal table, 6 keys |
| 9 | `net` | `0x94EC0` | table, 14 keys (see `## net` A) |
| 10 | `&unk_1E5DD263F58` | `0x968F0` | table, 8 keys (NW vars) |
| 11 | `nvar` | `0x97790` | table, 7 keys (DT vars) |

`0x9C940:25-33` shows the nesting rule: `newtable` → fill → `setfield(-2)`.
`hook/listener/blocker/override` are **not functions** — `0x14CCB0` does
`newtable` then `0x14CCE0(registry,L)`, and `0x14CCE0` is the generic signal
binder: `add` → `0x14B210`, `connect` → `0x14B4A0`, `get`/`connection` →
`0x14B730`, `remove`/`disconnect` → `0x14B9D0` (`0x14CCE0:8-23`). Same binder,
four different registry objects.

**meta `0x98450`** — `arg1` = namespace, `arg2` = name.
`qword_1E5DD3EA118(L,2)` is a type check (is string). String branch:
`0x93D30(ns,name)` lookup → if hit, push (bridge, below) and `return 1`.
Non-string branch: `sub_1E5DCC94240` (is table) then iterate
`0x94010`/`0xEAB0` pairs, pushing each; `return 1`. Miss → `return 0`
(no error string).

**global `0x988C0`** — identical structure but resolves via `0x93C00`
(the table behind `&unk_1E5DD7695F0`) instead of `0x93D30`
(`&unk_1E5DD7695E0`). Both are sorted-map lookups `[namespace][name] -> fn`.

**isolate `0x99BE0`** — `arg1` table, `sub_1E5DCC52DC0(L,1)` (is table).
Creates an env: `setfield "__index"` → `_G`, `"__newindex"` → `0x98D20`,
`"__isolate"` → marker; wraps `0x99820`; `0x98D50`; sets metatable;
`return 0` (`0x99BE0:40-58`).

**getpool `0x99FE0`** — the only direct engine read in linker:
`v3 = *(QWORD *)(a1 + 120)` (host interface on the closure's owning object),
`vtable + 984` = `0x3D8`, `v2 = (int)lua_tointeger(L,1)`,
`v5 = vtable[3D8](v3, v2)`, `lua_pushstring(L,v5)`, `return 1`
(`0x99FE0:13-18`).

---

## net

**Two different `net` tables exist.** The registry's 12-name list
(`choked … msg`) is the *top-level* module `v785`; `linker.net` is a separate
14-name table. Both documented.

### A. `linker.net` — builder `0x94EC0` (size 6697)

Nothing is hard-coded to a static closure. Every member is resolved **at build
time from the game's own Lua namespaces** and then wrapped:

| slot | key | source namespace | source name |
|---|---|---|---|
| 1 | `GetList` | — | special: `0x94A70` |
| 2 | `IDToString` | `util` | `NetworkIDToString` |
| 3 | `StringToID` | `util` | `NetworkStringToID` |
| 4-13 | `Start`, `SendToServer`, `WriteBit`, `WriteUInt`, `WriteInt`, `WriteFloat`, `WriteDouble`, `WriteVector`, `WriteAngle`, `WriteString` | `net` | identity |
| 14 | `WriteBit` (dup) | `net` | `WriteBit` (`0x94EC0:352`) |
| 15 | `WriteData` | `net` | `WriteData` |

Per-slot body (`0x94EC0:122-160` is the template, repeated 14×):
`v = 0x93C00(namespace_table, name_table)`; if `v` is null the key is simply
never set, no error. If set: read scope via `0x572C0`; **if scope != "client"**
→ `EA470(L,v)` + `EA388(L, 0x948D0, 1)`; **if scope == "client"** →
`55ED0(L,v)` (raw function, no trampoline). Then name it.

`GetList` (`0x94A70`) differs: it resolves `util.NetworkIDToString` once into
`qword_1E5DD76E678` under a spinlock (`0x9BE68`/`0x9BDFC`), then enumerates up
to **8096** entries of whatever table it was called with, calling
`NetworkIDToString` per element; returns `1`. If no `client` state:
`"linker: couldn't find client-state, make sure you are in-game"`
(`0x94A70:84`).

### Cross-state bridge (linker.net and linker.nvar)

The object handed to the game's Lua state is **a C closure `0x948D0` whose
single upvalue is the resolved host function pointer**; the state itself is
never passed. Dispatch, `0x948D0`:

1. `0x58280(1)`, `v1 = 0x526D0(1)` (materialise upvalue 1),
   `EA168(L, v1)` push it, `0x52E60(L,-1)` pull it back as `v6`.
2. Cache caller state + target: `qword_1E5DD3EA5C8 = L`,
   `qword_1E5DD3EA5E8 = v6` (`0x948D0:24-25`).
3. `LookupStringKeyedValue("client")`. Missing →
   `luaL_error("linker: couldn't find client-state, make sure you are in-game")`
   (`0x948D0:50`), `return 0`.
4. Present → push `0x94720`, `0x4B0(client, 0, 0, 0)` = `lua_pcall` with 0
   args. On error: `tostring(result)` then `EA218` (forward the error),
   `return 0`. On success: `return dword_1E5DD3EA608` = the result count left
   on the caller stack (`0x948D0:45`).

Worker `0x94720` (runs *inside* the client state):
`gettop(EA5C8)` → `v8`, `gettop(a1)` → `v9`,
`pushcclosure(EA5E8)` then `0x58410(EA5C8, a1, i, 0)` (`lua_xmove` of each
argument 1..v8), `0x4B0(a1, v8, -1, 0)` call. Error → `tostring` + `EA218`.
Success → `dword_1E5DD3EA608 = v5 - v9` and `0x58410(a1, EA5C8, -j, 0)` moves
each result back, `return 0`. So: **args xmove out, fn called in the game
state, results xmove back, C closure reports the result count** — callers see
normal Lua returns.

### B. top-level `net` — builder `0xBC220` (size 719), 12 keys

| key | RVA | args & engine call |
|---|---|---|
| `choked` | `0xBA240` | no args read; push helper; `return 1` (HYPOTHESIS: choked-command count) |
| `bsendpacket` | `0xBA1B0` | optional `arg1` bool (`0x55C00`); writes `*(byte*)qword_1E5DD3EA7E8`, pushes **previous** value, `return 1` (get/set pair) |
| `setcvar` | `0xB9A60` | `arg1,arg2` → strings; `0x13060(qword_1E5DD3EA8A8)` = netchannel; `0x15AB0(buf,5,…,1024)`, `AppendBitField(5,6)`, `0x159B0(1)`, write both strings, `0x15A20` send |
| `stringcmd` | `0xB9BA0` | `arg1` string; msg type `4`; `AppendBitField(4,6)`; send |
| `disconnect` | `0xB9C90` | `arg1` string; msg type `1`; send; then `vtable+368` (`0x170`) `(chan,0)` |
| `block` | `0xB9DA0` | `arg1` string; optional `arg3` bool, optional `arg2` number; inserts into one of `0x7698B0`/`0x7698F0`/`0x769940` |
| `unblock` | `0xB9FE0` | same three sets, erase path; `return 0` |
| `get_latency` | `0xBA280` | `arg1` int, clamped to `<2`; `vtable+72` (`0x48`)(chan, idx) → float; `return 1` |
| `server_time` | `0xBA340` | `0x6C80(EA8A8)` tick, `0x7790(EA8A0,tick)` entity; optional `arg1` int consumed; `m_nTickBase(entity)`; pushes; `return 1` |
| `packet` | `0xBB360` | `arg1` cap, `arg2` optional len; userdata via `0xBA480(buf,cap)`, `*(dword*)(ud[3]+64)=len`; metatable `"net.packet"`; `return 1` |
| `header_bits` | — | **constant**, `EA420(L,6)` at `0xBC220:29` → value `6` |
| `msg` | `0xBB4C0` | subtable of 40 opcode constants (see evidence) |

Error string, verbatim: `"packet capacity must be between 4 and 65536"`
(`0xBB360:17`); `0xBC220` has **no xref** inside the set — reached through a
loader table, not a direct call.
## nvar

Two sibling tables, both fully dynamic (no static closures), both using the
bridge above with `qword_1E5DD3EA470`/`EA388`.

**`0x97790` — key `nvar`, 7 members.** Per member: `0x93D30(table_at
dword_1E5DD24781C, "<name>")` → wrap → `setfield`. Names requested from the
game: `GetDTBool, GetDTInt, GetDTFloat, GetDTString, GetDTVector, GetDTAngle,
GetDTEntity`; exposed as `GetBool, GetInt, GetFloat, GetString, GetVector,
GetAngle, GetEntity` (`0x97790:66-197`). No args are read at build time; the
wrapper passes the caller's args through the bridge unchanged. Null lookup →
key absent, silently.

**`0x968F0` — 8 members** (the `&unk_1E5DD263F58` linker slot). Same code
shape, same `dword_1E5DD24781C` table, names `GetNWVarTable, GetNWBool,
GetNWInt, GetNWFloat, GetNWString, GetNWVector, GetNWAngle, GetNWEntity` →
`GetList, GetBool, GetInt, GetFloat, GetString, GetVector, GetAngle,
GetEntity` (`0x968F0:74-209`). `GetString` at `0x968F0:150` is the only member
whose lookup key is a data string (`&qword_1E5DD25FAF0`), not a literal.

Registry agrees with both shapes: `v803` = `nvar` (7), `v802` = unnamed
(8, includes `GetList`).

---

## unnamed_v6

Registry `v6` = `{connec, call, fire}` is the **`signal` module**, registration
`0x14E1E0`: `strcpy(buf,"signal")`, `sub_1E5DCC599F0(buf, 0x14E120)`. The
`"connec"` in the registry is a truncated read of `qmemcpy(v131,"connec",…)`
+ `aConnect[6]` at `0x2516B0:922-923` — i.e. the literal is just stored split.

Builder `0x14E120` (size 179): builds the shared registry object
(`0x14D4BDD0`), `0x14CCE0(qword_1E5DD769898, L)` → the 6-name signal table,
then pushes `0x14DEC0` once and names it twice: `call` at `-3`, `fire` at `-2`
(`0x14E120:21-22`). So `call` and `fire` are the **same closure**.

| key | RVA | args |
|---|---|---|
| `add` | `0x14B210` | `arg1` string (event), `arg2` string, `arg3` any; upvalue 1 = registry; `0x14C440(reg, L, arg2, arg1, 3)` |
| `connect` | `0x14B4A0` | `arg1` string, `arg2` any, `arg3` string; `0x14C440(reg, L, arg3, arg1, 2)` |
| `get` = `connection` | `0x14B730` | (not read) |
| `remove` = `disconnect` | `0x14B9D0` | `arg1`,`arg2` strings; `0x14C900(reg, L, arg2, arg1)` |
| `call` = `fire` | `0x14DEC0` | `arg1` = key `"lua.state"` (looked up by `0x580A0`, `0x571E0`), `arg2` = event string, `arg3..n` payload |

`0x14DEC0` dispatches into an explicit instance: if the resolved state equals
the caller state, it pushes args 3..n (`EA140` = gettop loop) and calls
`0x14D410(qword_1E5DD769898, state, name, nargs, -1)`; otherwise it stashes
`qword_1E5DD3EA658 = L`, copies the name into `qword_1E5DD2FA690`, and
`lua_pcall`s `0x14DDF0` inside that state. Returns the callee's result count
(`dword_1E5DD3EA660`). Error string, verbatim:
`"invalid lua instance"` (`0x14DEC0:113`).

## Unknowns

1. `&unk_1E5DD263F58` — data pointer, the 10th linker key and the NW table's
   name. Not resolvable from the decompile set (no string dump shipped).
   **HYPOTHESIS:** it spells `"nvar"`, so slot 11 overwrites slot 10 and
   `linker.nvar` = the DT table `0x97790` — the only reading that reconciles
   the registry's 10 keys with 11 builder slots; the NW table would then be
   unreachable through `linker`.
2. `dword_1E5DD24781C` — the game-side lookup table name used by both nvar
   tables. Same limitation.
3. Exact identity of `EA470` / `EA388` / `EA158` (assumed
   pushlightuserdata / pushcclosure / setfield). Behaviour is consistent
   across ~200 call sites; the API names remain inferred.
4. `0x14B730` (`get`/`connection`) not read — body assumed symmetric to
   `0x14B9D0`.
5. No xref to `0xBC220`; the top-level `net` module is instantiated from a
   loader/registrar table outside the set. `0xBA240` (`choked`) reads no
   argument yet pushes a value and returns 1 — source is an uninspected
   global.

## Evidence

- `0009c940.c` linker (11 slots), `00094ec0.c` linker.net (14 keys),
  `00094a70.c` GetList, `000948d0.c` + `00094720.c` bridge.
- `00098450.c` meta, `000988c0.c` global, `00099be0.c` isolate,
  `00099fe0.c` getpool, `00093c00.c` + `00093d30.c` namespace lookups
  (`0x7695F0`, `0x7695E0`).
- `00097790.c` (7 DT), `000968f0.c` (8 NW).
- `000bc220.c` + `000ba240.c`, `000ba1b0.c`, `000b9a60.c`, `000b9ba0.c`,
  `000b9c90.c`, `000b9da0.c`, `000b9fe0.c`, `000ba280.c`, `000ba340.c`,
  `000bb360.c`, `000bb4c0.c` — top-level net, 12 members.
- `0014e1e0.c` registers `"signal"`; `0014e120.c`, `0014cce0.c`,
  `0014b210.c`, `0014b4a0.c`, `0014b9d0.c`, `0014dec0.c` — unnamed_v6.
- `002516b0.c` root: `1334-1352` net 14, `1353-1365` NW 8,
  `1366-1377` nvar 7, `1381-1396` linker 11 names.
- `evidence/interstellar_registry.json`: orders 940 `unnamed_v6`,
  1348 `net` v801, 1361 `unnamed_v80`, 1373 `nvar` v803,
  1392 `linker` v780, 1522 `net` v785.
- Strings searched and **found**: `"choked"`, `"bsendpacket"`,
  `"header_bits"`, `"server_time"`, `"connec"`, `"fire"`, `"nvar"`,
  `"isolate"`, `"getpool"`.
- Strings searched and **absent** (data, not code literals): the value behind
  `&unk_1E5DD263F58`, and `dword_1E5DD24781C`.
