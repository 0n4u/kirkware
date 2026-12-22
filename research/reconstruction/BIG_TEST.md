# Single big in-game test â€” checklist

One session, everything live. Code is closed (parity 167/79/0). This is the
first full behavioural pass of the reconstructed payload.

## Preconditions

- `GATE.ps1 -Rebuild` green on the final tree.
- `gmod_win64` dead before build (ourlaunch kills it anyway).
- Frozen assets untouched.

## Bring-up

1. `%TEMP%\kwdump\ourlaunch.ps1`
   Expected: "payload init_complete" and `.venv`-injected DLL in the game.
2. `python tools/kw_bridge.py --tail 40`
   Expected: init lines, interface resolution, hook installs, no `KW_ERROR`.

## Surface smoke (console bridge, no input synthesis)

Send each line via `python tools/kw_bridge.py "<line>" --wait 3`:

| Line | Expected |
|------|----------|
| `kw diag interfaces` | diag block (interfaces, hooks, config path, lua state) |
| `kw lua members` | `members 406/435 callable, 29 subtables` (435 measured module slots; 29 names are submodule tables in the 0x2516B0 tree) |
| `kw lua run menu print('bigtest', 42)` | `print: bigtest 42` in log (our Lua runtime + `secret` API live) |
| `kw get aimbot_enable` | `<unset>` or 0 (schema reachable) |
| `kw set aimbot_enable 1` then `kw get aimbot_enable` | 1 |
| `kw set aimbot_enable 0` | back to 0 |
| `kw esp` | preset applied (esp_player_enable/box/name rows flip to 1), `ESP has no projected frame` until a map |
| `kw path clear` | `kw path cleared`, nodes=0 |
| `kw path nodes=...` (from `kw path`) | stable count |
| `map gm_construct` | map loads (wait 20 s; bridge .done rename) |
| `kw diag interfaces` after map | same diag, local player present |
| `kw vis` | snapshot valid, local index resolved, player rows if any |
| `kw class 1` | class name or clean "no entity" answer |

## Overlay/menu

- Alt-tab into the game; press INSERT (default menu key): menu renders,
  cursor shows; close again. (GUI parity was verified offline/captured 187
  frames; this confirms the live overlay path after the console/in-menu ports.)
- Press HOME (default console key): in-menu console opens (`secretservice_console`),
  header 45 px, input row, history Up/Down, autocomplete popup on typed prefix,
  logger rows with flavour filters. Toggle closed.

## Lua hooks

- `kw lua run client print('client-state-ok')` â€” executes in the client state.
- In menu console: `lua_run print('engine-lua-ok')` routes through the Lua
  bridge to the same state; log shows `lua bridge:` + `print:`.
- Signal panel: open Lua tab â†’ Signals; `refresh` queues `RequestSignals`;
  registry table renders ("no rows match filter" when the filter misses).

## Gameplay kernels (only observable rows)

With a local server + bots (`gm_construct`, spawn a bot via `bot`/Spawnmenu):
- ESP skeleton/box on the bot; tracer; health bar.
- `kw vis` shows per-player trace + fraction.
- Movement rows: autostrafe style 2 (held-key rows are SendInput-blocked;
  style 2 is deterministic); bhop/faststop smoke (jump, strafe, stop).
- Pathfinder: `kw path rec`, walk a short line, `kw path stop`, `kw path play`
  â†’ bot follows; `kw path clear` resets. (Shadow-image path, not the old stub.)
- Rage/legit aimbot on the bot, fakeduck, fakelag counters visible in `kw diag counters`.

## Exit criteria

- No crash for the whole session; log free of ERROR bursts.
- Each row above answered exactly as expected, or a measured follow-up is
  written into PROGRESS.md with the observed log lines.
- Shut down cleanly: close game, `Get-Process gmod_win64` empty.

## What is NOT in this test

- Engine-blocked rows already ledgered as aliases (chams backdrop overrides,
  rage_tpt) â€” no consumer exists to observe them.
- Held-key camera rows (SendInput cannot hold keys through the bridge);
  style-2 rows cover the deterministic path.
