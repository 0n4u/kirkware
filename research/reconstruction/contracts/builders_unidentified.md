# unidentified builders

Scope: the four registrar entries left open by the module pass — 0x63EB0, 0x12E050, 0x1621A0, 0x1622B0. All four bodies read at the named-decompile RVAs; every helper resolved through the API slot assignments at 0x53E80 / 0x53230 / 0x568D0. "Direct member" = a literal passed to `qword_1E5DD3EA158` (lua_setfield, 0x53E80:342). None of the four has one: they delegate the whole member surface to the LuaJIT `luaopen_*` entry points resolved from the host module. Registrar 0x599F0 only appends a `{name, builder}` spec to `unk_1E5DD76B308` (0x599F0:12-16, 0x60000:14-24); it does not receive or build a parent table, so these four are flat top-level specs, not subtables.

| builder RVA | registration wrapper | key | direct members | verdict |
|---|---|---|---|---|
| 0x63EB0 | 0x63EE0 | `bit` | 0 | `secret.bit` = sandboxed `luaopen_bit` table |
| 0x12E050 | 0x12E080 | `os` | 0 | `secret.os` = sandboxed `luaopen_os` table |
| 0x1621A0 | 0x162260 | `string` | 0 | `secret.string` = sandboxed `luaopen_string`, shared string metatable saved/restored |
| 0x1622B0 | 0x1622E0 | `table` | 0 | `secret.table` = sandboxed `luaopen_table` table |

All four are registered back-to-back by the bootstrapper at 0x5A720 (string :101, table :103, bit :105, os :106), after `luaopen_*` resolution at boot (0x5A720:42 → 0x56B30:18 → 0x568D0:25/41/49/53). Module attachment to the root `secret` table happens in the spec consumer (registry `root_rva` 0x2516B0 per `interstellar_registry.json`), not in these bodies.

## 0x63EB0

- Registration: wrapper 0x63EE0 builds SSO string len 3, `"bit"` (0x63EE0:12-15), then `sub_1E5DCC599F0(&name, sub_1E5DCC63EB0)` (0x63EE0:17).
- Body (0x63EB0:8-10): `sub_1E5DCC56770(L)` → `qword_1E5DD3EA300(L)` → `sub_1E5DCC56810(L)`.
- `qword_1E5DD3EA300` = `GetProcAddress(hm, "luaopen_bit")` (0x568D0:22-25). Call pushes the stock bit library table.
- 0x56770 is a sandbox prologue: `lua_pushvalue(GLOBALSINDEX)`, `lua_createtable`, `lua_replace(GLOBALSINDEX)`, reset `registry._LOADED` (0x56770:8-13; slot names 0x53E80:154/298/330/342). 0x56810 restores `_G` and `_LOADED` and leaves the module table on the stack (0x56810:8-13).
- Members: none direct. Surface is whatever `luaopen_bit` registers; not present as literals in this image.
- Sub-builders / registrar calls: none. Parent builder: none (top-level spec; bootstrapper 0x5A720:105).

| registry candidate | occurrence | name score | member score | verdict |
|---|---|---|---|---|
| `bit` | `unnamed_v113` (order 1710), root member 10 | EXACT | n/a — registry does not expand this subtable | 0x63EB0 = `bit` |

Verdict: `bit`. Confirmed by registration literal (0x63EE0:14) and delegation target (0x568D0:25).

## 0x12E050

- Registration: wrapper 0x12E080, SSO string len 2, `"os"` (0x12E080:12-14), registrar call (0x12E080:16).
- Body (0x12E050:8-10): 0x56770 → `qword_1E5DD3EA308(L)` → 0x56810.
- `qword_1E5DD3EA308` = `GetProcAddress(hm, "luaopen_os")` (0x568D0:38-41). Same sandbox prologue/epilogue as above.
- Members: none direct; entire surface comes from `luaopen_os`.
- Sub-builders / registrar calls: none. Parent builder: none (bootstrapper 0x5A720:106).

| registry candidate | occurrence | name score | member score | verdict |
|---|---|---|---|---|
| `os` | `unnamed_v113` (order 1710), root member 11 | EXACT | n/a — not expanded in registry | 0x12E050 = `os` |

Verdict: `os`. Confirmed by registration literal (0x12E080:14) and delegation target (0x568D0:41).

## 0x1621A0

- Registration: wrapper 0x162260, SSO string len 6, `"string"` (0x162260:12-14), registrar call (0x162260:16).
- Body (0x1621A0:10-22), measured sequence:

| line | call | resolved meaning |
|---|---|---|
| 10 | `qword_3C8(L, byte_1E5DD243C45)` | `lua_pushstring(L, "")` — literal byte at RVA 0x643C45 is 0x00 |
| 11 | `qword_338(L, -1)` | `lua_getmetatable(L, -1)` on the empty string |
| 13 | `sub_53060(L, -1)` | push value, drop copy, `luaL_ref(REGISTRY)` → save shared string metatable in a ref |
| 14 | `sub_55E50(L)` | `lua_createtable` scratch metatable |
| 15 | `qword_530(L, -2)` | `lua_setmetatable` — replaces the string metatable with the scratch table |
| 16 | `sub_56770(L)` | sandbox `_G` / `_LOADED` swap |
| 17 | `qword_2F8(L)` | `luaopen_string` (`GetProcAddress`, 0x568D0:46-49) |
| 18 | `sub_56810(L)` | restore `_G` / `_LOADED`, leave string table |
| 19 | `sub_55970(L, REG, ref)` | `lua_rawgeti` — recover saved metatable (0x55970:8; slot 0x150, 0x53E80:314) |
| 20 | `sub_530D0(L, REG, ref)` | `luaL_unref` (0x530D0:8; slot 0x1F8, 0x53230:224) |
| 21 | `qword_530(L, -3)` | `lua_setmetatable` — restore the original shared string metatable |
| 22 | `qword_138(L, -2)` | `lua_remove` — drop the temporary empty string, return the string table |

- Else branch (0x1621A0:26-27): pops one value (0x55E80:11-17) and returns a fresh empty table (0x55E50 = `lua_createtable`, 0x53E80:126). Reachable only if the empty string has no metatable.
- Members: none direct. The save/restore at lines 13 and 21 brackets the `luaopen_string` call; on Lua 5.1 semantics (one shared metatable for all strings) this keeps the stock open from leaving the live string metatable rebound. The bracketing is measured; the library side effect is API semantics, not a literal in this body.
- Sub-builders / registrar calls: none. Parent builder: none (bootstrapper 0x5A720:101).

| registry candidate | occurrence | name score | member score | verdict |
|---|---|---|---|---|
| `string` | `unnamed_v113` (order 1710), root member 6 | EXACT | n/a — not expanded in registry | 0x1621A0 = `string` |

Verdict: `string`. Confirmed by registration literal (0x162260:14) and `luaopen_string` target (0x568D0:49). Unique among the four: metatable-guarded build.

## 0x1622B0

- Registration: wrapper 0x1622E0, SSO string len 5, `"table"` (0x1622E0:12-14), registrar call (0x1622E0:16).
- Body (0x1622B0:8-10): 0x56770 → `qword_1E5DD3EA318(L)` → 0x56810.
- `qword_1E5DD3EA318` = `GetProcAddress(hm, "luaopen_table")` (0x568D0:50-53). Same sandbox prologue/epilogue.
- Members: none direct; entire surface comes from `luaopen_table`.
- Sub-builders / registrar calls: none. Parent builder: none (bootstrapper 0x5A720:103).

| registry candidate | occurrence | name score | member score | verdict |
|---|---|---|---|---|
| `table` | `unnamed_v113` (order 1710), root member 8 | EXACT | n/a — not expanded in registry | 0x1622B0 = `table` |

Verdict: `table`. Confirmed by registration literal (0x1622E0:14) and delegation target (0x568D0:53).

## Remaining module gaps

Measured registrar call-site count is **16**, not 17 (grep of `sub_1E5DCC599F0` across the named decompile: 16 call sites + the definition at 0x599F0). All 16 are now mapped. None of the four builders is a leftover: every one matched a registry key exactly at the name level. Registry subtables for these four are not expanded (they appear only as members of `unnamed_v113`), so member-level scoring is not possible from the registry evidence.

Covered by the 16 measured builders:

| registry key(s) | builder RVA | registration wrapper |
|---|---|---|
| `fs` | 0x84660 | 0x848C0 |
| `lxz`, `encode`, `decode` | 0x6A8C0 | 0x6AA80 |
| `paint`, `stack`, `point`, `color`, `circle`, `tri`, `rect`, `qrot`, `quad`, `text`, `image`, `poly` | 0x148350 | 0x149110 |
| `linker`, `meta`, `listener`, `net` (v801), `nvar` (also fields `global`/`isolate`/`getpool`/`blocker`/`override`/`hook`) | 0x9C940 | 0x9CD90 |
| `iot`, `method` | 0xFCDA0 | 0xFDF90 |
| `reflection` | 0x5F5D0 | 0x5F830 |
| `sodium` = `unnamed_v76`; `hex`, `base64`, `signature`, `hash`, `hmac`, `chachapoly`, `gcm`, `aegis`, `aead` | 0x161AF0 | 0x162150 |
| `base` (root member) | 0x63BD0 | 0x63E60 |
| `coroutine` (root member) | 0x6B910 | 0x6BB70 |
| `debug`, `hook` subtable | 0x77B80 | 0x78C20 |
| `signal`; `unnamed_v6` (partial: 0x14E120 sets `call`/`fire`; registry also shows `connec`) | 0x14E120 | 0x14E1E0 |
| `math` (root member) | 0x12DCA0 | 0x12DDE0 |
| `bit` | 0x63EB0 | 0x63EE0 |
| `os` | 0x12E050 | 0x12E080 |
| `string` | 0x1621A0 | 0x162260 |
| `table` | 0x1622B0 | 0x1622E0 |

Registry modules with **no builder among the 16**:

| registry key | order | container | note |
|---|---|---|---|
| `aob` | 986 | v760 | likely submodule of `memory` (HYPOTHESIS: no registrar entry measured) |
| `read` | 1004 | v761 | same |
| `write` | 1022 | v762 | same |
| `memory` | 1043 | v775 | no registrar entry in this image |
| `ui` | 1467 | v781 | no registrar entry in this image |
| `config` | 1479 | v782 | no registrar entry in this image |
| `playerlist` | 1492 | v783 | no registrar entry in this image |
| `steam` | 1505 | v784 | no registrar entry in this image |
| `net` (packet API) | 1522 | v785 | distinct from linker's `net` (order 1348/v801, covered by 0x9C940) |
| `automation` | 1565 | v786 | no registrar entry in this image |
| `ec` | 1582 | v787 | no registrar entry in this image |
| `console` | 1592 | v788 | no registrar entry in this image |
| `misc` | 1616 | v789 | no registrar entry in this image |

HYPOTHESIS for the gap rows: these 13 keys are not in the 0x599F0 spec vector; they may be supplied through the alternate registration paths measured in this image — 0x5D060 (vector `unk_1E5DD76B2D8`; only `linker` seen, 0x9CD90:125) or 0x57550 (map `unk_1E5DD769480`; `api` 0x5A720:96, `debug` 0x77B80:12, `iot` 0xFDF90:19, `signal` 0x14E120:16) — or from payload-side code. None of these paths was measured to carry the gap keys, so the assignment is unproven.

Fingerprint corrections from this pass (affect the gap list, not the four):

- 0x12DCA0 is **math**, not random: wrapper 0x12DDE0 registers `"math"` (0x12DDE0:12-16); body calls `luaopen_math` via `qword_1E5DD3EA310` (0x12DCA0:14; slot 0x568D0:37) then adds `random` and `randomseed` closures with a 32-byte upvalue (0x12DCA0:16-26). "random" in the old fingerprint is a field of this module.
- 0xFCDA0 is **iot**, not http: wrapper 0xFDF90 registers `"iot"` (0xFDF90:18-21); `http` is a member literal (0xFCDA0 field set).
- 0x9C940 is **linker**: wrapper 0x9CD90 registers `"linker"` (0x9CD90:124-127); `meta`/`net`/`nvar` are its member/family names.

Anonymous captures: `unnamed_v113` (order 1710) is the root table containing the four keys; `unnamed_v76` is the sodium table (0x161AF0 fields `version`/`random`/…/`aead`); `unnamed_v80` has no dedicated registrar and duplicates the nvar getter set (HYPOTHESIS: alias/metatable capture of `nvar`).

## Evidence

| claim | cite |
|---|---|
| registrar appends `{name, builder}` spec, no parent table | 0x599F0:12-16; 0x60000:14-24 |
| four registration wrappers / name literals | 0x63EE0:12-17; 0x12E080:12-16; 0x162260:12-16; 0x1622E0:12-16 |
| bootstrapper call order (string, debug, table, math, bit, os) | 0x5A720:101-106 |
| `luaopen_*` resolution from host module | 0x568D0:18-53; chain 0x5A720:42 → 0x56B30:12-18 |
| slot map: 158 setfield, 120 getfield, 168 pushvalue, 138 remove, 488 replace, 3C8 pushstring, 338 getmetatable, 530 setmetatable, 388 pushcclosure, 3B8 createtable, 150 rawgeti | 0x53E80:126/154/178/262/290/298/314/326/330/342/354 |
| slot map: 1D8 luaL_ref, 1F8 luaL_unref | 0x53230:196/224 |
| sandbox prologue / epilogue | 0x56770:8-13; 0x56810:8-13 |
| `byte_1E5DD243C45` = 0x00 at RVA 0x643C45 (bootstrap-b1.dll .rdata) | file byte check; used as `lua_pushstring` arg at 0x1621A0:10 |
| string metatable save / restore | 0x53060:8-11 (ref helper); 0x1621A0:13/19/20/21 |
| math wrapper / body / random+randomseed | 0x12DDE0:12-16; 0x12DCA0:14/23/26 |
| iot wrapper name | 0xFDF90:18-21 |
| linker wrapper name | 0x9CD90:124-127 |
| registry keys/orders/containers | `kirkware/research/reconstruction/evidence/interstellar_registry.json` |
| root/member list for stock libs | same, `unnamed_v113`, order 1710, members 799-804 |
