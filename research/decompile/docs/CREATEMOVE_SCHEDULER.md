# The CreateMove scheduler at `0x2FC560`

`sub_1E5DCEFC560` â€” **5,808 bytes**, 740 lines of Hex-Rays pseudocode, one
argument. It is the largest single whole-body target in the queue and the
function every hook in the payload eventually funnels into: the SDK's
`CreateMove` hook calls it once per command, and it decides what the tick will
contain.

Read from `ida-decompilation-named/functions/002fc560.c` (image
`bootstrap-b1.dll`, sha256 `0c24f93â€¦7b6d1e`). Every address below is an RVA;
`EA = 0x1E5DCC00000 + RVA`. Line numbers refer to that file.

This is a structural reconstruction, not a recovered unit. No oracle exists for
it yet; the validation plan is at the end.

## Signature

```c
void CreateMove(CUserCmd *cmd);        // a1
```

`cmd` is the only parameter and it is written to: view angles are read at
`+8..+16`, movement scalars at `+20`/`+24`, and mouse deltas at `+48`/`+50`.

| `CUserCmd` offset | width | evidence |
|---|---|---|
| `+8`, `+12`, `+16` | 3 Ã— float | copied as one 12-byte block into the last-angle global and compared field by field |
| `+20` | float | overwritten with `QuantizePathfinderCoordinate(cmd[+20])` |
| `+24` | float | same, second component |
| `+48`, `+50` | 2 Ã— int16 | written by the mouse-spoof helper, clamped to `[-32768, 32767]` |

`+20`/`+24` being the pair quantised together is what fixes the field order:
this is `forwardmove`/`sidemove`, not pitch/yaw.

## Preamble â€” lines 110â€“141

```c
v2 = (*(engine->vtbl[0x60]))(engine);          // 0x7EA8A8+0x60
v4 = (*(entitylist->vtbl[0x18]))(entitylist, v2);   // 0x7EA8A0+0x18
if (!cmd || !v4) return;
```

`0x7EA8A8` is the engine interface and `0x7EA8A0` the entity list; the pair
"index then entity" at `0x60`/`0x18` is the local-player resolution. Everything
below is skipped for a null player.

Two lazily-cached convars follow, each behind its own TLS generation counter
(`0x7EA7E8`-style pattern: compare a dword against
`TLS->ThreadLocalStoragePointer[TlsIndex][16]`, and if the caller's generation
is newer, take a lock, resolve, unlock):

| global | convar | resolved through |
|---|---|---|
| `0x7F300` | `m_pitch` | `0x7EA888->vtbl[0x88]` |
| `0x7F2F8` | `m_yaw` | `0x7EA888->vtbl[0x88]` |

`0x7EA888` is therefore the cvar interface and `+0x88` its `FindVar`. The
`m_pitch`/`m_yaw` pair is the sensitivity basis the payload needs for its own
angleâ†’mouse-count conversion later.

Line 141 then does something odd:

```c
v103 = *(uint32_t *)(m_yaw + 84) ^ (uint32_t)m_yaw;
```

Offset `+84` (`0x54`) inside a `ConVar` is its float value; the expression XORs
it with the object's own address. `v103` is **never read again** in the body.
That is either an obfuscation artefact or the residue of a removed check â€”
recorded as dead, not as meaningful.

## The two paths

Line 142 is the dispatch:

```c
if (*(uint32_t *)cmd) {   /* command_number != 0 */   ... 740 lines ... }
else                     { /* command_number == 0 */  ... 44 lines ... }
```

Everything interesting is in the first branch. The second handles the
"command 0" case, which the engine emits when no real command is being sent.

## Path A â€” a real command, lines 142â€“695

| # | lines | what happens |
|---|---|---|
| A1 | 148â€“149 | sets byte `0x7EA7E8 = 1` â€” a per-tick flag read 7 times, behaves as "will send packet" |
| A2 | 151â€“172 | reads `misc_engine_pred`, then `misc_engine_pred_fix`; if both are on, calls `0x349A30` (65 B) |
| A3 | 174â€“178 | two `engine->vtbl[0x98]` calls, one per layer object (`0x7CE980`, `0x7CE9B0`) |
| A4 | 179 | `0x138B0(&0x7D4AC0, cmd)` â€” 3,132 B, takes a table and the command |
| A5 | 180 | `0x189780()` â€” 1,162 B, no arguments |
| A6 | 181â€“227 | opens event layer **4**, pushes a `float` payload and a `CUserCmd*` payload into it, dispatches, closes the layer |
| A7 | 228â€“230 | if `player->vtbl[0x418]()` then `0x2F8F20(cmd, player)` â€” 3,646 B, the alive-gated aim routine |
| A8 | 231â€“243 | `misc_engine_pred` again â†’ `0x3496C0(cfg, cmd)` â€” 537 B, the post-prediction fix |
| A9 | 244â€“265 | walks a string list from `0x57020`; for each entry keyed **`presend`** calls `0xCCA30(entry, cmd)` and marks it handled in the map at `0xB6B160` |
| A10 | 266â€“268 | copies `cmd->viewangles` to `0x6FA550`; `0x1BD0C0(&0x6FA9B0, cmd)` (8,867 B); `0x2F7110(cmd, player)` (4,254 B) |
| A11 | 269â€“277 | stores `cmd->viewangles` to `0x7CE98Câ€¦` if the send flag is set, else to `0x7CE998â€¦` |
| A12 | 278â€“303 | `misc_engine_pred` â†’ `0x3498E0()` (326 B), the end of the prediction window |
| A13 | 304-316 | reads `player[508]`; values `8`, `9`, `10` force `v31 = 0` (they jump to `LABEL_63`), so A15's gated block is skipped; A16 fakelag still runs |
| A14 | 305â€“370 | feature gate chain â€” see below â€” collapses to one bool `v31` |
| A15 | 374â€“527 | if `v31`: `0x2F4550(cfg, cmd, &0x7CE980)` (1,740 B); then `misc_auto_strafe` + `misc_auto_strafe_key`; then `rage_quantize_movement` â†’ quantises `cmd+20`/`cmd+24` |
| A16 | 528â€“627 | fakelag â€” see below |
| A17 | 629â€“630 | `0x2F6D40(cmd, player)` (967 B) â€” the per-tick feature dispatcher |
| A18 | 631 | mirrors the send flag into byte `0x7CE9C3` |
| A19 | 632â€“690 | mouse spoofing, server side â€” see below |
| A20 | 692â€“694 | `0x7D4A68/0x7D4A70 = cmd->viewangles`; destroys the A9 list |

### A6 â€” the event layer, and what layer 4 is

The three calls at 181â€“227 spell out a small typed publish/subscribe bus:

```c
node = lookup_layer(&stage, /*id*/ 4);      // 0x1C1A00, 1 call â†’ node
begin(node + 24);                            // 0x525A0
push(node + 24, &(float){0});                // 0x2F3560 + float RTTI
push(node + 24, &(CUserCmd *){cmd});         // 0x2F3560 + CUserCmd RTTI
(*dispatcher)(payload);                      // indirect, through the pushed vtable
end(node + 24);                              // 0x510A0, called with id 4
```

Each push carries an RTTI type descriptor (`float` and `CUserCmd *`
respectively), which is the payload's own way of tagging a message. Layer 4 is
therefore a per-tick broadcast that hands subscribers the current command. This
is the same bus the `presend` label in A9 belongs to: features are addressed by
name and dispatched per stage, not called directly.

### A14 â€” the feature gate chain

Five config reads, short-circuiting, producing one boolean:

```
misc_auto_strafe                                    â†’ on: v31 = 1
  else rage_antiaim_enable                          â†’ on: (continues)
       rage_antiaim_enable_key  (key held?)         â†’ held: v31 = 1
  else rage_enable                                  â†’ must be on, else v31 = 0
       rage_enable_key (key held?)                  â†’ must be held, else v31 = 0
       rage_visualization  == 1                     â†’ must be 1, else v31 = 0
       rage_fix_movement                            â†’ on: v31 = 1
```

Note the asymmetry: `misc_auto_strafe` and `rage_fix_movement` are sufficient
on their own, while the antiaim branch requires the enable key to be held and
`rage_visualization` to be exactly `1`.

Strings are built inline as 16-byte SSO literals: `"rage_ena"` + `"ble"` at
lines 335â€“337 and the `0x646E6573657270` qword at line 258, which decodes to
`"presend"`.

### A16 â€” fakelag

```
if (engine->vtbl[0x240]() == 0 || dword_0x80A9E0 != 0 || !alive) skip to A17
if (misc_fakelag on && misc_fakelag_key held):
    v = GetNetvarVector(player, "m_vecVelocity[0]");    // 0x2F990 â†’ LookupNetvarOffset
    0x5DE0(&v);                                         // 58 B
    if (misc_fakelag_value > 0.1):
        variance = cfg_int("misc_fakelag_variance")
        ticks    = cfg_int("misc_fakelag_ticks")
        extra    = (int)((float)(variance * 0.01f) * (float)ticks)
        send_flag = (engine->tick > 0x2FDC10(ticks_cfg, extra, ticks_value))
```

Then the choke timer, which is the actual fakelag state machine:

```c
v49 = |g_timer_0x7EA910 - engine[+0x20]|;             // ticks elapsed
v50 = cfg_int("misc_fakelag_ticks");
if (engine[+0x580] <= 0 || v49 <= v50) {
    if (!send_flag) skip;                              // keep choking
} else {
    send_flag = 1;                                     // release the choke
}
g_choked_0x7EA8EC = engine[+0x580];
g_timer_0x7EA910  = engine[+0x20];
```

`engine[+0x20]` is read in exactly this one expression and is compared against a
stored value each tick â€” it behaves as the tick counter. `engine[+0x580]`
(`1408`) is a second counter compared against `0`, incremented elsewhere.

### A19 and Path B â€” mouse spoofing

Both paths call the same 256-byte helper:

```c
SpoofMouseDelta(&last_angles_0x7CE9A4, cmd + 8, &dx, &dy);   // 0x2F4450
cmd[+48] = dx;  cmd[+50] = dy;
```

`0x2F4450` calls `0x567440(last_angles, current_angles)`, then twice calls
`0x4D32C0()` and clamps each result into `int16` range before returning it.
Two identical no-argument calls producing the two components is a generator â€”
the payload replaces the player's real mouse movement with its own synthetic
counts so the server sees movement consistent with the angles it was sent.

The gate differs per path, which is the whole point of having two:

* **A19** (real command): `misc_mouse_spoofing` **and**
  `misc_mouse_spoofing_server`.
* **B1** (command 0, lines 697â€“739): only fires if `cmd->viewangles` differs
  from `0x7CE9A4`, and requires `misc_mouse_spoofing` **and**
  `misc_mouse_spoofing_client`.

So "server" spoofing rewrites the deltas attached to a real command, and
"client" spoofing rewrites them on the dummy command the cheat injects when
angles changed but no real command exists.

## Call table â€” 32 distinct callees

Sizes from `ida-decompilation-named/manifest.csv`. "Confidence" is what the body
itself proves, not what the name suggests.

| RVA | size | calls | role | evidence |
|---|---|---|---|---|
| `0x10600` | 618 B | 15 | get-or-insert into the **bool** config map (`0xB6E200`), FNV-1a keyed | body read: 56-byte node, `+48` initialised to 0, iterator returned |
| `0x10150` | 618 B | 5 | same map, **int** value at `+48` | same shape, callers read a dword |
| `0x65E0` | 1,629 B | 4 | keybind resolver for `<name>` / `<name>_style` | body read: appends `"_style"`, `GetKeyState`, 150 ms toggle debounce, `GetForegroundWindow()==FindWindowA("Valve001")` gate |
| `0x1C1A00` | 726 B | 3 | layer lookup by id | returns node, `+24` is the payload queue |
| `0x2F3560` | 281 B | 2 | push a typed payload (RTTI-tagged) | two call sites pass `float` and `CUserCmd *` descriptors |
| `0x2F4450` | 256 B | 2 | spoofed mouse deltas | body read: angle delta + two generator calls, int16 clamp |
| `0x2F990` | 83 B | 1 | netvar vector read | body read: `LookupNetvarOffset(entity, "m_vecVelocity[0]")` |
| `0x2F4550` | 1,740 B | 1 | apply movement fix / antiaim with the rage object | A15 |
| `0x2F6D40` | 967 B | 1 | per-tick feature dispatch | A17 |
| `0x2F7110` | 4,254 B | 1 | large angle routine | A10 |
| `0x2F8F20` | 3,646 B | 1 | aim routine, alive-gated | A7 |
| `0x2FDC10` | 563 B | 1 | fakelag release threshold | A16 |
| `0x138B0` | 3,132 B | 1 | command snapshot into `0x7D4AC0` | A4 |
| `0x1BD0C0` | 8,867 B | 1 | command history/backup | A10 |
| `0x3496C0` | 537 B | 1 | post-prediction fix | A8 |
| `0x3498E0` | 326 B | 1 | end prediction window | A12 |
| `0x349A30` | 65 B | 1 | prediction fix | A2 |
| `0xCCA30` | 445 B | 1 | dispatch one `presend` feature | A9 |
| `0x14CB00` | 428 B | 1 | map membership test by hashed key | A9 |
| `0x14CE20` | 1,509 B | 1 | map insert/mark | A9 |
| `0x189780` | 1,162 B | 1 | unnamed, no arguments | A5 |
| `0x57020` | 262 B | 1 | builds the `presend` string list | A9 |
| `0x525A0` / `0x510A0` | 270 B / 236 B | 1 / 1 | layer begin / end | A6 |
| `0x5DE0` | 58 B | 1 | velocity hook | A16 |
| `0xD100` | 5,172 B | 1 | vector store into `0x6FA550` | A10 |
| `0xEAC0` | 178 B | 1 | destroys the `presend` list | A20 |
| `0xF400` | 191 B | 1 | string entry copy | A9 |
| `0x11830` | 81 B | 9 | `std::string` deallocate when capacity > 15 | SSO convention |
| `0x49BE68` / `0x49BDFC` | 123 B / 105 B | 2 / 2 | TLS generation lock / unlock | preamble |
| `0x2FC560` | 5,808 B | 2 | itself | name collision with `0x2F3560`, not recursion â€” see closed question 3 |

`0x2FC560` referencing its own address twice is not recursion through a normal
call edge in the printed body â€” the references sit in the branch structure and
need a disassembly pass to classify (tail call, or a self-referencing data
label). Recorded as an open question, not resolved by assumption.

## Globals touched

| RVA | width | refs | read as |
|---|---|---|---|
| `0x7EA7E8` | byte | 7 | send-packet flag |
| `0x7EA7E0` | struct | 3 | `+0x580` a tick counter |
| `0x7EA8B8` | struct | 3 | `+0x20` a tick counter |
| `0x7EA8EC` | dword | 1 | choke release timestamp |
| `0x7EA910` | dword | 3 | choke window start |
| `0x7EA888` | ptr | 4 | cvar interface |
| `0x7EA8A0` | ptr | 2 | entity list |
| `0x7EA8A8` | ptr | 8 | engine interface |
| `0x80A9E0` | dword | 1 | fakelag veto |
| `0xB6E200` | map | 15 | bool config |
| `0xB6CA70` | map | 5 | int config |
| `0xB6CB30` | map | â€” | key state / toggle state |
| `0xB6B160` | map | 2 | `presend` feature registry |
| `0x7CE980`, `0x7CE9B0` | layer | 2 / 1 | event layers |
| `0x7CE9A4` | 12 B | 4 | last view angles (spoof source) |
| `0x7CE9C3` | byte | 1 | mirrored send flag |
| `0x7D4A68`, `0x7D4A70` | 12 B | 1 | last command angles |
| `0x7D4AC0` | table | 1 | snapshot table |
| `0x6FA550`, `0x6FA9B0` | 12 B | 1 each | angle + command copies |
| `0x7F280`, `0x7F2F8`, `0x7F300`, `0x7F308` | â€” | 4 / 3 / 1 / 4 | TLS-guarded caches (`m_yaw`, `m_pitch`) |

## Config keys the body names

`misc_engine_pred`, `misc_engine_pred_fix`, `misc_auto_strafe`,
`misc_auto_strafe_key`, `rage_antiaim_enable`, `rage_antiaim_enable_key`,
`rage_enable`, `rage_enable_key`, `rage_visualization`, `rage_fix_movement`,
`rage_quantize_movement`, `misc_fakelag`, `misc_fakelag_key`,
`misc_fakelag_variance`, `misc_fakelag_ticks`, `misc_mouse_spoofing`,
`misc_mouse_spoofing_server`, `misc_mouse_spoofing_client`, plus the dispatch
label `presend`.

Every one is reachable through `analysis/config-keys.csv` already. Note that the
body writes `misc_fakelag` as a literal qword at line 536 *and* dereferences
`*(float *)"misc_fakelag"` at line 535 â€” the same 12 bytes reused as both a
`std::string` source and a float read. That is compiler residue from the SSO
constant pool, not two different keys.

## What this establishes, and what it does not

Established, from the body: the two-path structure, the phase order, the event
bus with RTTI-tagged payloads on layer 4, the feature gate chain, the fakelag
choke state machine, the mouse-spoof rewrite and the exact bytes it writes, the
`CUserCmd` field map, and the role of 12 of its 32 callees by reading them.

Not established: the semantics of `0x1C1A00`'s layers beyond "queue per id", the
meaning of the config maps' insertion (whether the 15 calls at `0x10600` are
lookups of a *persisted* config or a per-tick cache â€” the node is created with
`+48 = 0` on miss, which reads like a cache), the self-reference above, and the
player-state byte at `+508`. Those need either a body read of the callee or a
replayed tick, and they are the next three units' worth of work.

## Validation plan for a unit

The obstacle is that this body does not compute â€” it orchestrates. A fixture
that re-derives its output from the image has to drive ~30 hooked calls and read
back the writes. The shape that fits the existing harness:

1. Hook every callee in the table with a stub that records `(rva, args)` and
   returns a controlled value, so the 15 config lookups and the 4 key checks are
   data, not behaviour.
2. Seed four scenarios: feature set off; `misc_auto_strafe` on with
   `rage_quantize_movement` on; `misc_fakelag` on across a choke window of N
   ticks; `misc_mouse_spoofing_{server,client}` on with a fixed angle delta.
3. Assert on the observed call order and on `cmd`'s four written fields, not on
   a return value â€” there is none.
4. Mutants: drop the `+508` gate, invert the fakelag release comparison, move
   the spoof write to the wrong offset, skip the layer-4 close. Each must be
   caught by a scenario above.

That is four scenarios and four mutants per checkpoint â€” the "structural
reconstruction validated at checkpoints" route the plan calls for, rather than
136 bytes per unit.

## Closed questions (2026-12-10)

Four items above are now measured, not assumed.

1. **`0x1C1A00` layers.** Body read: FNV-1a over the 4-byte layer id, then a
   get-or-insert into the unordered_map at `0x76B298` (mask at `0x76B2B0`).
   On miss it allocates the node with an empty list head and returns the
   `(node, inserted)` pair. A layer is an id-keyed bucket carrying a
   `std::list` payload queue, nothing more.
2. **`0x10600` / `0x10150` config maps.** Both are get-or-insert caches: on
   miss the node is built with `+48 = 0` (`std::string` SSO fields zeroed,
   capacity 15) and inserted; on hit the existing node returns. The first read
   of `"misc_auto_strafe"` initialises false, not a persisted value, so these
   are per-tick caches. Persisted defaults enter the maps at init, elsewhere.
3. **The "self-reference" is a name collision.** `manifest.csv` reports two
   `0x2FC560 -> 0x2FC560` edges; the printed body calls
   `sub_1E5DCEF3560` exactly twice (lines 199 and 206), and a scanner that
   drops the `C` reads `EF3560` as `EFC560`. They are pushes into the
   layer bus (`0x2F3560`), not recursion. No self-edge exists.
4. **`player[508]` is `m_MoveType`, proven live.** Driving the game's own
   Lua surface, `Entity(1):SetMoveType(8)` moved exactly one dword in the
   first `0x6000` bytes of the player entity -- `+0x1FC` -- from 2 to 8,
   and `SetMoveType(2)` moved it back; `GetMoveType()` confirmed each
   value. The gate constants are `MOVETYPE_NOCLIP = 8`,
   `MOVETYPE_LADDER = 9`, `MOVETYPE_OBSERVER = 10`: the three modes where
   movement input is not free-walk. The engine re-replicates the byte from
   the server between frames, so the live probe writes it in `RefreshWorld`
   immediately before the capture (`kw movetype <v|off>`); a one-shot poke is
   undone before the read. With that, the four-phase differential holds:
   2 -> sidemove 400, 8 -> 0, 10 -> 0, 2 -> 400.

Consequence for the reconstruction: the tick gates auto-strafe and the
quantizer on `m_MoveType` 8/9/10, and bhop on 8/9 only, matching `0x2FC560`
A13 and `0x2F8F20`'s narrower check. `kMoveTypeOffset` in
`payload/gameplay-next/player_snapshot.hpp` records the proof.

