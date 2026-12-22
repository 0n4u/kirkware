# Remaining work — plan and execution order

State at plan time: build 08:29 `libkirkware_payload.dll`, injected into `gmod_win64.exe`,
in-map, 175/175 gui_parity tests green, 343-key dead-key audit clean (11 `<key>_style`
companions, widget-owned).

Each item below is "make the real thing work", not "make the control look alive".

## 1. Net-message logger rows (closes the logger tab)

Current `incoming` source carries engine **game events** (`player_connect`,
`entity_killed`) via `IGameEventManager2::FireEvent/FireEventClientSide` hooks.
Missing: the packet-level `svc_*` feed.

Approach: hook tier0 spew.

- `GetProcAddress(tier0.dll, "SpewOutputFunc")` and install a spew hook. Every engine
  console line the client can print passes through it.
- Enable `net_showmsg 1` (and `net_showmsg` variants) only while the logger tab is
  subscribed, so the flood is bounded.
- Classify each line:
  - `svc_*`, `UserMessage`, `net message`, `PacketEntities`, `svc_UserMessage` -> `Incoming`
    (`net <text>`), tagged so it is distinguishable from game events.
  - `[FileSystem]`, `FileSystem::`, `filesystem` -> `File` source.
  - `HTTP`, `http://`, `Failed to download`, `ISteamHTTP` -> `Http` source.
  - `SQL`, `sqlite`, `query failed` -> `Sql` source.
- Guard against recursion: the sink must not call anything that spews.

This simultaneously fills the three "empty by design" sources (file/http/sql), which were
the last soft gaps in the logger.

## 2. Dormant culling (real `m_bDormant`)

The client receive tables on this build carry **no** `m_bDormant` (exact and substring
probe both empty). Source does not network dormancy as a prop: it is
`IClientNetworkable::IsDormant()`.

Approach: resolve it structurally, then read it as data.

1. `client_entity` vtable slot 3 is the networkable getter (already proven live).
2. On the returned `IClientNetworkable`, find the slot that returns `ClientClass*`:
   require `network_name` to be a printable `C_`-prefixed string and `recv_table` to
   validate as `DT_*`. That identifies the networkable vtable without guessing indices.
3. For `IsDormant`, reject calling arbitrary slots. Disassemble slots in `[4..16]` and
   accept only the stub shape `movzx eax, byte ptr [rcx+X]; ret` (optionally with a
   `mov`/`cmp` prefix). The accepted `X` is the dormant byte; read it directly, no call.
4. `PlayerSnapshot::dormant = netvar_dormant || networkable_dormant_byte`. Availability
   flag `have_dormant` so a failed resolve still reads as "unknown", never "not dormant".

Then wire the existing widgets:
- `esp_player_dormant` — draw dormant players (currently they are skipped because
  `alive` requires `!dormant`).
- `esp_player_dormant_render_distance` — distance gate for the dormant subset.
- `esp_player_dormant_show_friends/priority/secret` — already-loaded list filters.
- `entities_dormant` — same rule for the entity ESP path.

## 3. Weapon identity (per-weapon display)

`m_iItemDefinitionIndex` is absent from the receive tables on this build.

Approach: derive identity from the active weapon entity's `ClientClass::network_name`
(`C_WeaponSMG1`, `C_WeaponPistol`, ...), which is exact, cheap and cannot fabricate a
value. Map to a curated HL2/GMod weapon table (display name + item-def id) so
`player_weapon` prints a real name and `player_weapon_class_name` keeps the raw class.
Unknown classes fall back to the class string with the `C_Weapon` prefix stripped.

Reuse the ClientClass resolution from item 2 — same validated slot.

## 4. Armor bar

Probe first: if `m_ArmorValue` (or `m_iArmor`) exists anywhere in the live receive tables,
resolve and draw it. If it is genuinely absent, keep the bar honest (hidden) and add a
diagnostic line to `kw-netvars.log` recording the probe so the gap is documented rather
than silently blank.

## 5. `rage_nospread` (seed manipulation, not a weapon table)

The live usercmd dump shows a nonzero `random_seed` at `CUserCmd + 0x30`, i.e. the client
owns the seed the server uses for `RandomSeed`/`RandomFloat`. That is the real primitive.

Implement Valve RNG replication:

```
seed = seed * 214013 + 2531011
RandomFloat() = ((seed >> 16) & 0x7FFF) / 32767.0
```

For each tick, brute-force a bounded set of candidate seeds (start from
`cmd->tick_count ^ cmd->command_number`, scan `k` candidates) and pick the one whose first
`n` draws land closest to `0.5` — the neutral direction means zero spread. Write the
winner to `cmd->random_seed`. `n` follows `rage_nospread_type`
(automatic/engine/cw/fas2/swb/... = different draw counts); tolerance follows
`rage_nospread_strength`.

`rage_nospread_standalone` runs it outside the ragebot (any weapon, any shot);
otherwise it only applies on ragebot-controlled shots. Safe mode does not strip it (it is
not a command-stream/network exploit).

## 6. Soft gaps

- Thirdperson height: currently `cam_idealpitch` because there is no view-setup hook.
  Keep, but document. Do not fake a camera offset.
- Freecam: `lua_run_cl` CalcView. Keep; document the Lua dependency.
- Chams VMT housekeeping: add `kw chams clean` to delete `garrysmod/materials/kw/*.vmt`
  so a template edit cannot load stale.

## Verification per item

- `scripts/test_payload_data_plane.sh` (resolver + combat tick + config + lua surface).
- `pytest tests/gui_parity` (must stay 175+).
- Live: build, inject at main menu, enter map, exercise the feature, read
  `%TEMP%\kw-debug.log` for the proof line, confirm no `kw-hook-crash.log`.

---

## Status - 2026-12-07 17:2x (post-plan close-out)

1-5: **done and verified live** (details in PROGRESS.md): svc_* logger rows via console.log
tail, dormant culling with the guarded slot-8 read at networkable+0x1F2, armor from a
calibrated DT_PlayerResource slot, weapon identity from the active weapon class, and
rage_nospread as a CUserCmd::random_seed search (cost 0.0026 vs 0.25).

6 (soft gaps):
- thirdperson height: kept on cam_idealpitch; no view-setup hook exists on this build and
  a fabricated offset was rejected. Documented, not faked.
- freecam: kept on lua_run_cl CalcView; dependency documented.
- chams housekeeping: **implemented** - "kw chams clean" deletes every generated
  garrysmod/materials/kw/*.vmt and reports the count. Files are rewritten on demand, so
  run it while chams is off (or before a restart) after editing a template.
- armor probe: %TEMP%\kw-netvars.log now records the resource source
  (resource_health/resource_armor/resource_stride) alongside the absent m_ArmorValue.

Gates: data plane + gui_parity must stay green; chams clean verified in-game.