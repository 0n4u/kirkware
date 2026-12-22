# playerlist / steam GMod module port

Source image: `bootstrap-b1.dll` sha256 `0c24f933...47b6d1e`. Bodies under
`research/decompile/ida-decompilation-named/functions/`. New files:
`source/payload/lua/lua_playerlist.cpp` (+ surviving `.hpp`),
`source/payload/lua/lua_gmod_steam.cpp/.hpp`. Not wired into runtime/CMake.

## playerlist (builder 0xB8E30)

Every handler reads arg 1 with `luaL_checklstring` (0x52D50 -> 0x1E5DD3EA2D8),
parses `stoull(text, nullptr, 10)` (0x28F30), keeps the low 32-bit account id,
and rebuilds `CSteamID(account, universe=1, type=1)` (0x93400):
`0x0110000100000000 | account`. Membership keys are that full id64.

| Member | RVA | Body / return |
|---|---|---|
| add_friend | 0xB8890 | insert into friends unless present in friends or priority (0x2A6940); 0 |
| remove_friend | 0xB8920 | erase from friends only; 0 |
| is_friend | 0xB89B0 | friends members set (0x2A68E0); 1 boolean |
| add_priority | 0xB8A60 | insert into priority unless present in either set (0x2A6A40); 0 |
| remove_priority | 0xB8AF0 | erase from priority only; 0 |
| is_priority | 0xB8B80 | priority members set (0x2A6910); 1 boolean |
| get_secret_username | 0xB8C30 | map 0x76CBD0 hit -> 1 string; miss -> 1 nil |
| is_secret_user | 0xB8D70 | map 0x76CBD0 contains; 1 boolean |

Native state is process-global (`0x76B810/818` friends, `0x76B828/830`
priority, `0x76CBD0` secret map), mirrored as mutex-guarded file-scope sets/map.
`PlayerListIsFriend/IsPriority` read the same sets. The secret map has no
payload feeder yet, so it stays empty (nil/false, the measured unfed behaviour)
until the runtime seeds it from the server feed.

Unreproduced branch: non-decimal arg raises `std::invalid_argument` inside
native `stoull` (undefined across Lua). Port no-ops, keeps the return count,
and logs one warning per member.

## steam (builder 0xB9860)

| Member | RVA | Body / return |
|---|---|---|
| invite_friend | 0xB9030 | local `GetSteamID` -> `GetFriendRichPresence(local,"connect")` -> `InviteUserToGame(target,connect)`; 0 |
| set_presence | 0xB9190 | `lua_isstring(1)` ? `SetRichPresence(arg1, checklstring(2))` : `ClearRichPresence()`; 0 |
| award_achievement | 0xB9280 | `(int)luaL_checknumber(1)`; range/name errors; `SetAchievement(name)`, `StoreStats()`; 0 |
| set_name | 0xB9440 | `checklstring(1)` -> `SetPersonaName`; 0 |
| get_name | 0xB94E0 | `GetPersonaName`; 1 string |
| get_id64 | 0xB9540 | local CSteamID decimal; 1 string |
| get_id3 | 0xB95C0 | `"[U:1:" + (uint32)id + "]"`; 1 string |
| get_id | 0xB96B0 | `"STEAM_0:" + (id&1) + ":" + (id>>1)`; 1 string |

Exact errors (luaL_error 0x1E5DD3EA218):
- `steam.award_achievement: invalid achievement ID`
- `steam.award_achievement: failed to retrieve achievement`

Steam bridge: `GetModuleHandleA("steam_api64.dll")` only, never LoadLibrary.
Interfaces `SteamAPI_SteamFriends_v017` (fallback v018),
`SteamAPI_SteamUser_v021` (v022/v023), `SteamAPI_SteamUserStats_v012`
(v013); flat `SteamAPI_ISteamFriends_*`, `SteamAPI_ISteamUser_GetSteamID`,
`SteamAPI_ISteamUserStats_*` resolved together, once. Missing piece: one
`KW_WARN` per member, neutral measured shape (string getters push `""`, void
bodies return 0) instead of the native null dereference.

Unreproduced branches, with reason:
- Native `stoull` throw on a non-decimal invite id; port no-ops + warns.
- Null `GetFriendRichPresence` string feeds native `std::string(const char*)`
  (UB); port passes `""`.
- Award reads the game achievement manager (`0x76BD00`, index -> object name,
  then marks its entry). No game manager exists in the payload, so the port
  uses `GetNumAchievements` / `GetAchievementName` for the same bound check and
  name, and `SetAchievement` replaces the manager-side mark. A null manager in
  the native body returned 0 silently; a missing stats interface does the same.
- `get_id64/3/id` call Steam only for the local CSteamID; all formatting is
  local, matching the bodies.
