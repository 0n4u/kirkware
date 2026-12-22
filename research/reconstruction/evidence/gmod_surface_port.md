# gmod-side surface port - coverage matrix

Scope: the measured Interstellar modules that live on the GMod side of the
Lua surface. Truth sources, in order:

1. `research/reconstruction/evidence/interstellar_registry.json` (measured member
   sets; authoritative).
2. `research/reconstruction/contracts/linker_net_nvar.md` (linker/net/nvar builder
   and closure shapes).
3. `research/decompile/ida-decompilation-named/functions/` (decompiled bodies;
   read-only).
4. `ss-docs-repo/.../gmod/*` and `libraries/*` (shipped semantics for the docs
   corpus; used for type/return/value contracts, not member discovery).

Builder RVAs below are from the frozen image `bootstrap-b1.dll`
(sha256 `0c24f933a1ff...47b6d1e`). Handler RVAs are closure bodies pushed by
the named builder. `lua_runtime.cpp` is not edited by this port.

Status key: **implemented** = a recovered body is present and dispatchable in
the current tree; **open** = bodies/builder measured, no port yet; **blocked** =
measured body depends on a runtime facility this payload does not have.

---

## 1. Module matrix

| Module | Registry members | Builder RVA | Decompiled evidence | Existing `lua_runtime.cpp` handler | Port status |
|---|---|---|---|---|---|
| `linker/meta` | 1 | 0x9C940 | `00098450.c` | none (LinkerDispatch returns -1) | blocked |
| `linker/global` | 1 | 0x9C940 | `000988c0.c` | none | blocked |
| `linker/isolate` | 1 | 0x9C940 | `00099be0.c` | none | open |
| `linker/getpool` | 1 | 0x9C940 | `00099fe0.c` | none | blocked |
| `linker/hook` | signal shape (not captured) | 0x14CCB0 | `0014ccb0.c`, `0014cce0.c` | none | open |
| `linker/listener` | signal shape (not captured) | 0x14CCB0 | `0014ccb0.c`, `0014cce0.c` | none | open |
| `linker/blocker` | signal shape (not captured) | 0x14CCB0 | `0014ccb0.c`, `0014cce0.c` | none | open |
| `linker/override` | signal shape (not captured) | 0x14CCB0 | `0014ccb0.c`, `0014cce0.c` | none | open |
| `linker/net` | 14 | 0x94EC0 | `00094ec0.c` (+ `00094a70.c` GetList) | `LinkerDispatch`, 14/14 | implemented |
| `linker/nvar` | 7 | 0x97790 | `00097790.c` (+ `000968f0.c` NW getters) | `LinkerDispatch` nvar, 7/7 | implemented |
| `net` (top-level) | 12 | 0xBC220 | `000bc220.c` + handler files below | none | open |
| `config` | 7 | 0xB86C0 | `000b86c0.c` + 7 handler files | none | implemented (new, this pass) |
| `console` | 5 | 0xCA490 | `000ca490.c` | inline in `LuaInterstellarMember` | implemented (note) |
| `ui` | 70 | 0xB5750 | `000b5750.c` | `ui/create_button`, `ui/create_playerlist_button` | 2/70 implemented, 68 open |
| `playerlist` | 8 | 0xB8E30 | `000b8e30.c` + 8 handler files | none | open |
| `steam` | 8 | 0xB9860 | `000b9860.c` + 8 handler files | none | open |
| `automation` | 34 | 0xC2520 | `000c2520.c` | none | open |
| `ec` | 8 | 0xC8770 | `000c8770.c` + handlers | none | open |
| `misc` | 19 | 0xC5160 | `000c5160.c` + 19 handler files | none | open |
| `debug/hook` | 9 | 0x77B80 | `00077b80.c` | body in `lua_debug.cpp` (`DebugDispatch`), not chained | implemented body, wiring open |
| `net/msg` children | not in registry (enum table) | 0xBB4C0 | `000bb4c0.c` | none | open |

Registry root/builder: `002516b0.c` (`secret` global; modules installed at
lines 1348-1634). The module key `hook` in the registry is **debug.hook**
(container v583): `002516b0.c:1621-1637` creates the 9-name table, stores it as
`v583["hook"]`, then wraps the whole table as `debug`. It is not
`linker/hook`. The four `linker` signal keys are independent signal tables
built by 0x14CCB0; their member names were not captured by the registry scan.

`config` members: `get,set,load,save,list,directory,type` (7/7).
`console` members: `log,add_command,execute_command,get_command_list,remove_command`
(5/5 present; `execute_command` currently forwards only the command name and
drops the native argument string from `000ca060.c`).

---

## 2. linker detail (priority 1)

Builder `0x9C940` (`0009c940.c`) emits 11 push/name slots for 10 keys, so one
name collides; registry dedupes by key (contract `linker_net_nvar.md:24-29`).
`0x948D0` is the cross-state trampoline: it enters the client `lua_State`, calls
the resolved function and errors when the client state is absent.

| Member | Closure RVA | Measured shape | Status | Reason |
|---|---|---|---|---|
| `meta` | 0x98450 | `closure(L, 2) -> 0/1`; resolves a client function and (re)installs a metatable through the client state | blocked | Returns/looks up client-state objects. `LuaRuntime` is a separate state with a bridge, not a shared `lua_State`; no cross-state object channel exists. |
| `global` | 0x988C0 | same shape as `meta` against client `_G` | blocked | Same cross-state object problem. |
| `isolate` | 0x99BE0 | `closure(L, 1 table) -> 0`; swaps the function environment to a linker-only env, restores on false | open | Implementable with `getfenv`/`setfenv` + the linker tables; needs an env construction policy. |
| `getpool` | 0x99FE0 | `closure(L, 1 number) -> 1`; calls `state+120` vtable `+984` and pushes the returned pointer | blocked | Interpreter-internal object pool of the native client state; no equivalent object in the payload runtime. |
| `hook` | 0x14CCB0 | signal table (`add/connect/get/remove/disconnect`) | open | Reuse `signal` semantics from `lua_net.cpp`; needs one registry instance per key. |
| `listener` | 0x14CCB0 | signal table | open | Same. |
| `blocker` | 0x14CCB0 | signal table | open | Same. |
| `override` | 0x14CCB0 | signal table | open | Same. |
| `net` | 0x94EC0 | 14 channel slots over `util.NetworkIDToString` / client net lib | implemented | `LinkerDispatch` in `lua_runtime.cpp:2442`. |
| `nvar` | 0x97790 | 7 NW/DT getter slots | implemented | `LinkerDispatch` nvar branch. |

Cross-state asymmetry: existing `linker/net` and `linker/nvar` are already a
bridge port (they resolve client names on demand), so they do not violate the
blocked classification for `meta`/`global`: those two return Lua objects
(functions/metatables), not serializable values.

---

## 3. net detail (priority 2)

Top-level builder `0xBC220` (`000bc220.c`) is distinct from `linker/net`
(0x94EC0). `lua_runtime.cpp` installs no top-level `net/*` handler; the
`net/*` names only exist in the registry tree. Members and closure RVAs:

| Member | Closure RVA | Notes | Status |
|---|---|---|---|
| `choked` | 0xBA240 | live choked-command count | open |
| `bsendpacket` | 0xBA1B0 | get/set movement packet flag; returns previous | open |
| `setcvar` | 0xB9A60 | cvar name/value through engine | open |
| `stringcmd` | 0xB9BA0 | engine `ClientCmd` string | open |
| `disconnect` | 0xB9C90 | engine disconnect | open |
| `block` | 0xB9DA0 | packet block list add | open |
| `unblock` | 0xB9FE0 | packet block list remove | open |
| `get_latency` | 0xBA280 | netchannel latency | open |
| `server_time` | 0xBA340 | tickbase-predicted server time + offset | open |
| `packet` | 0xBB360 | packet builder userdata | open |
| `header_bits` | inline | integer constant 6 pushed by the builder | open |
| `msg` | 0xBB4C0 | enum table of `net_*`/`svc_*`/`clc_*` opcodes | open |

`net/msg` has no captured member list because its values are numbers, not
closures; `000bb4c0.c` is the authoritative name -> opcode map.

---

## 4. config port (implemented this pass)

New file `source/payload/lua/lua_gmod_config.cpp/.hpp` exports
`GmodConfigDispatch(L, path)`, covering exactly
`config/{get,set,load,save,list,directory,type}` and returning `-1` for every
other path.

| Member | Closure RVA | Behavior ported |
|---|---|---|
| `get` | 0xB6880 | bool -> 1 bool; int -> 1 int; float -> 1 number; color -> 4 numbers in 0..255; string -> 1 string; multi -> table of string-index -> bool |
| `set` | 0xB6E90 | type-checked writes; native errors reproduced for wrong value type |
| `load` | 0xB7990 | empty check, escape check, profile existence check, load + apply menu state |
| `save` | 0xB7D90 | empty check, escape check, fold menu state, write profile |
| `list` | 0xB8090 | array of profile basenames (1-based) |
| `directory` | 0xB81A0 | absolute config directory |
| `type` | 0xB8220 | `bool,int,float,color,multi,string` |

Backing store: `menu::GetConfigPersistence().Manager()` (the same manager the
recovered renderer and gameplay kernels read), not a duplicate map. Type
binding comes from `ConfigManager::ResolveType`, the recovered 451-key schema.

Deviations, deliberate and contained:
- Profile directory is `ConfigManager::ConfigDirectory()`
  (`%LOCALAPPDATA%\kirkware`, `KIRKWARE_CONFIG_DIR` override) instead of the
  native `C:/secretservice/configs`.
- Profile names are stricter: native only rejects empty/`..`/path separators;
  this port also applies `ConfigManager::IsValidProfileName` (ASCII, 1..32
  chars) before touching the filesystem.
- `multi` storage collapses to a 32-bit selection (`vector<int>` or int mask);
  the native multi map is unbounded. The recovered schema's multi keys are
  under 32 options. `get` emits one entry per schema option; options above bit
  31 read back `false`.
- `get` color multiplies the normalized store by 255, matching the docs and
  the handler's 0..255 boundary. `set` divides input by 255.
- `load` applies menu state via `ConfigPersistence::LoadProfile` (native also
  restored script-dump settings; those are menu-managed here). The 451-key
  defaults are seeded lazily if a script is the first consumer, so a profile
  that omits keys merges over defaults exactly like the native typed maps.

Evidence files: `000b86c0.c` (builder), `000b6880.c` (get), `000b6e90.c` (set),
`000b7990.c` (load), `000b7d90.c` (save), `000b8090.c` (list), `000b81a0.c`
(directory), `000b8220.c` (type). Docs: `gmod/config/index.md`.

---

## 5. Other measured builders (not ported)

| Module | Builder | Handler bodies | Notes |
|---|---|---|---|
| `ui` | 0xB5750 | 0x9D740... (create_*, clear_elements, update, remove, groups, menu/console open, notify, keybind, window_*, and the ImGui wrapper set) | 70 members; runtime currently handles only `create_button` / `create_playerlist_button` as label-recording stubs. |
| `playerlist` | 0xB8E30 | 0xB8890 add_friend, 0xB8920 remove_friend, 0xB89B0 is_friend, 0xB8A60 add_priority, 0xB8AF0 remove_priority, 0xB8B80 is_priority, 0xB8C30 get_secret_username, 0xB8D70 is_secret_user | Steam friends/priority/secret-user queries; 8/8 measured. |
| `steam` | 0xB9860 | 0xB9030 invite_friend, 0xB9190 set_presence, 0xB9280 award_achievement, 0xB9440 set_name, 0xB94E0 get_name, 0xB9540 get_id64, 0xB95C0 get_id3, 0xB96B0 get_id | Calls the game's Steam interfaces (`qword_1E5DD76BCF0/F8`); ids are derived locally from the account id. |
| `automation` | 0xC2520 | 0xBC650... (waypoints/nodes/routine/pathfinder/routine files/event list + `event_type`, `buttons`, `listener`, STUCK_* constants) | 34 members; largest remaining module. |
| `ec` | 0xC8770 | 0xC8170 open, 0xC81D0 close, 0xC8220 active, 0xC7C30 title, 0xC7DA0 message, 0xC56B0 add, 0xC5800 remove; listener add/connect/get/remove = 0xC8280/0xC83C0/0xC8500/0xC8660 | External console window + own command signal. |
| `console` | 0xCA490 | 0xC9B40 log, 0xC9C40 add_command, 0xCA060 execute_command, 0xCA2E0 get_command_list, 0xCA420 remove_command | Inline handlers exist in `lua_runtime.cpp`; `execute_command` drops the args string. |
| `misc` | 0xC5160 | 0xC3E80 get_username, 0xC4970 in_screenshot, 0xC4090 get_freecam_angles, 0xC3EC0 get_freecam_pos, 0xC4260 get_spectating, 0xC42D0 start_spectating, 0xC44A0 sendmouse, 0xC4800 sendkey, 0xC48E0 get_aimbot_target, 0xC49E0 setcvar, 0xC4B30 get_address, 0xC4BF0 is_connected, 0xC4C80 command, 0xC4D20 set_commandnumber, 0xC4D80 add_to_entity_list, 0xC4FD0 get_entity_list, 0xC50A0 desync_time, 0xC50E0 get_random_source, 0xC5120 current_charge | 19/19 measured; ties into gameplay/core state. |

---

## 6. New files

| File | Contents |
|---|---|
| `source/payload/lua/lua_gmod_config.hpp` | `GmodConfigDispatch` declaration, provenance and RVA list |
| `source/payload/lua/lua_gmod_config.cpp` | 7 handlers over the live `ConfigManager`; `-1` for foreign paths |

No CMakeLists, `lua_runtime.cpp`, `research/**`, or other agents' files were
edited.

---

## 7. What remains before wiring config

1. Add `lua/lua_gmod_config.cpp` to `source/payload/CMakeLists.txt` (owned by
   another pass; not touched here).
2. Chain the dispatcher in `LuaInterstellarMember` before the generic
   not-ported fallback, e.g.
   `if (const int config = GmodConfigDispatch(L, path); config >= 0) return config;`.
   It only claims `config/*`.
3. Confirm `config/config_manager.cpp` stays in the target (it is; CMake line
   70) and that `ConfigPersistence` is the single live instance (inline
   function-local static in `menu/config_persistence.hpp`, currently used by
   `menu_render.cpp`).
4. Live probe: `secret.config.type("menu_open") == "bool"`,
   `get`/`set` roundtrip for bool/int/float/string/color/multi,
   `directory()` matches the folder `list()` names are written into,
   `save("probe")` -> `list()` contains `probe` -> `load("probe")`.
5. Threading: the Lua executor and the menu renderer both touch the manager;
   the native store had the same shape but its locking was not measured.
   Serialize access at the wiring point if the script pump runs off the render
   thread.

Blocked work needs an owner:
- `linker/meta`, `linker/global`, `linker/getpool` await a cross-state object
  channel (client `lua_State` function/metatable/pointer transport). Until
  then they must return `-1` from any future `LinkerExtDispatch`, never 0.
- `linker/isolate` is open and implementable with `getfenv`/`setfenv` once the
  linker env table set is fixed.
- Top-level `net/*` is the next complete port candidate: 12 measured closures,
  no cross-state objects, and the existing engine/SDK surface already exposes
  cvar/command/latency plumbing.
