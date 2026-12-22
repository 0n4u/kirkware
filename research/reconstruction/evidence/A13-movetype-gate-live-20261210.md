# A13 move-type gate — live proof (2026-12-10 23:03)

**Gate**: combat_tick.hpp:764-772 (reconstruction of orchestrator A13 at
payload 0x2FC560). When `local_move_type` is 8 (NOCLIP), 9 (LADDER) or 10
(OBSERVER), `movement_gate` is false — auto-strafe and quantizer suppressed.
When 8 or 9, bhop is also suppressed.

**Previous attempt (interrupted)**: `kw poke 1 0x1FC <val>` successfully wrote
the byte (readback matched) but the subsequent snapshot's `local_move_type`
reverted to 2. Source engine runs client prediction every tick; it writes
m_MoveType from predicted state and overwrites our poked byte within
milliseconds. The poke approach cannot drive a stable gate test.

**Driver that works**: `sv_cheats 1` then `noclip` through the console bridge.
Goes through the engine's command path, replicates persistently, survives
every prediction tick until toggled back.

**Live log evidence** (`%TEMP%\kw-debug.log`):

```
=== WALK (default) ===
23:03:15 [entity] movetype=2 alive=1
23:03:15 [combat] strafe ... mt=2
23:03:16 [combat] strafe ... mt=2
23:03:17 [combat] strafe ... mt=2

=== NOCLIP via console ===
23:03:21 [entity] movetype=8 alive=1
23:03:21 [combat] strafe ... mt=8
23:03:22 [combat] strafe ... mt=8
23:03:23 [combat] strafe ... mt=8

=== back to WALK ===
23:03:25 [entity] movetype=2 alive=1
23:03:26 [combat] strafe ... mt=2
23:03:27 [combat] strafe ... mt=2
23:03:28 [combat] strafe ... mt=2
```

The m_MoveType byte at client_entity+0x1FC flows through the snapshot into
`world.local_move_type`, through the A13 gate's `movement_gate` flag, into
the combat tick's diagnostic. The reader is live and the offset is correct
on this build.

**Gate behavior is covered exhaustively offline** by
tests/payload/combat_tick_test.cpp::TestMoveTypeGateSuppressesMovement
(move_types 8, 9, 10 all suppress auto_strafe, 8/9 skip bhop, 10 still runs
bhop per the 0x2F8F20 routine).

**Reproducer**: `.venv/Scripts/python.exe
%TEMP%/claude/s/407805808477/scratchpad/movetype_noclip.py`
