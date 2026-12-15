# secret.steam (GMod) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/gmod/steam/index.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# steam
Modifications & tools to the Steam client.

---
## Invites

### steam.invite_friend(steamid64: string)

- Sends a game invite to the specified SteamID64.

---
## Name

### steam.set_name(name: string)

- Sets your Steam display name.

### steam.get_name(): string

- Gets the current steam name of your account

---
## IDs

### steam.get_id64(): string

- Gets the SteamID64 of your account

### steam.get_id3(): string

- Gets the SteamID3 of your account

### steam.get_id(): string

- Gets the SteamID of your account

---
## Achievements

### steam.award_achievement(achievement_id: number)

- Awards the specified achievement id.

```lua
secret.steam.award_achievement(10) -- unlock the garry achievement, you can also spam this.
```

---
## Presence

### steam.set_presence(type: string, value?: string)

steam.set_presence(type?: string, value?: string)

- Changes the game activity on your profile.
- Not providing anything for `type` clears all presence.

```lua
-- Generic allows you to modify things freely without localizations
-- use https://steamcommunity.com/dev/testrichpresence to test it out!
steam.set_presence("steam_display", "#Status_Generic")
steam.set_presence("status", "daz is cool")
steam.set_presence("generic", "daz is cool")
steam.set_presence("connect", "+connect 0.0.0.0:10000")
```

```ts

```
