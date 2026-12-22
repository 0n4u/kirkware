# secret.playerlist (GMod) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/gmod/playerlist/index.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# playerlist
Manages players in your current game session.

---
## Friends

### playerlist.add_friend(steamid64: string)

- Adds a specified SteamID64 to the friend list.

### playerlist.remove_friend(steamid64: string)

- Removes a specified SteamID64 from the friend list.

### playerlist.is_friend(steamid64: string): boolean

- Returns whether the SteamID64 is in the friend list.

---
## Priority

### playerlist.add_priority(steamid64: string)

- Adds a specified SteamID64 to the priority list.

### playerlist.remove_priority(steamid64: string)

- Removes a specified SteamID64 from the priority list.

### playerlist.is_priority(steamid64: string): boolean

- Returns whether the SteamID64 is in the priority list.

---
## Secret user

### playerlist.is_secret_user(steamid64: string): boolean

- Returns `true` if the specified SteamID64 is a secret user (anon mode off), otherwise `false`.

### playerlist.get_secret_username(steamid64: string): string | nil

- Returns the secret username for the specified SteamID64. Returns `nil` if the user is not connected or is anonymous.

```ts

```
