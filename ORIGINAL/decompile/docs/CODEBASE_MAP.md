# kirkware — codebase map

Durable memory for later sessions. Citations are `path:line` or payload RVA (file offset = RVA in `assets/active-image-b1.bin`, mapped at `0x1E5DCC00000`, size `0x1162000`). In this recovery tree the same hash-pinned bytes are checked in at `payload/active-image-b1.bin` (18,227,200 bytes, SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`).

Capstone listings: session `scratch/disasm/` and `scratch/internals.md`. Reconstructed PE: `scratch/payload_reconstructed.exe`.

**Do not rediscover** the loader vs payload split, CreateMove orchestrator, or config map `0xB6E200` unless you can disprove a claim below.

---

## 1. Architecture

| Layer | Where | Role |
|---|---|---|
| Loader UI | `source/ui/` | D3D9 + Dear ImGui 1.90 WIP (`IMGUI_VERSION` patched `"1337"`). Connecting → Login → Home. Load starts the native chain. |
| Native chain | `source/core/` | In-process injector. Maps payload, resolves Source interfaces, installs hooks, sets payload-ready. |
| Gameplay | `assets/active-image-b1.bin` (RCDATA 401) | Aim, ESP, chams, AA, tickbase, desync, in-game INSERT menu, Lua `Interstellar` APIs. First-party C++ never calls CreateMove. |
| Bootstrap | RCDATA 402/403 | `bootstrap-b1` preferred `0x1E5DCC00000`, `bootstrap-b2` `0x1E5DF940000` (cached under `%LOCALAPPDATA%\kirkware\carriers\<hash>\`). |
| Vendored | `source/third_party/` | ImGui + FreeType 2.13.0 headers/`libfreetype.a` only. MinHook C sources are not in this tree; payload hosts MH_* at `0x300360` / `0x3003F0` / `0x300870`. |

Config schema (451 keys) is `core/kirkware_config_schema.hpp` `kNativeConfigSchema`. Bool map in the payload is `0xB6E200`; map-find `0x10600`; value byte at node `+0x30`. Accessors: bool `0xF340`, int `0xF280`, float `0xF120`, ctor `0xCA20`, dtor `0x10CE0`.

---

## 2. Runtime sequence

`ui/main.cpp` `wWinMain` → `KirkwareUi`. Load: `SubmitLoad` → `NativeChainBridge::Start` (`clean_traces_`, `run_garrys_mod_`) → `RunKirkwareNativeChain`.

`kirkware_native_main.cpp` `Run()` (abbrev.): optional `clean_traces::Run()` → wait/validate main-menu `gmod.exe` → write resources to `%TEMP%\KWP*.tmp` (B2 to LocalAppData cache) → `Invoke` renamed entries: handoff, envelope, LoadLibrary B1 then B2, manual-map swap, context, lua-resolver, worker-idle, VEH (parked thread), steam-offline-guard, locale, interfaces, **game_hooks**, carrier → `SetPayloadReady` at `kImageBase+0x7D4A64` → `WaitForRenderer`.

`g_run_garrys_mod_requested` is **store-only** in native_main (`:1492`). BUILD.ps1 forbids `CreateProcess`/`ShellExecute`. UI `Poll()` reads a **different** SharedState flag. This tree does not launch `gmod.exe`.

MinHook index 50 (`CL_Move`) is skipped in the main install loop and applied last (`install_kirkware_game_hooks.cpp`).

Installed x64 GMod `client.dll` SHA-256 `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c`: the old hard-coded mouse target RVA `0x2751C0` does **not** contain the expected 22-byte prologue. A read-only sample of main PID 14584 found the unique prologue at RVA `0x275ED0`, matching the installed file; the installer source now binds that candidate RVA to payload detour `0x2F1BD0` and saves the trampoline at `0x7EA900`. The rebuilt **loader** candidate `../../build/kirkware-mouse-retarget-RVA275ED0-CANDIDATE.exe` (SHA-256 `3ba6730f37e2ed6f6c82a984288f9eb3ad2b29042ad90aa748a2ad28876f2d3b`) still embeds the binary gameplay payload; it has not been run in the game, and a unique prologue does not prove hook ABI or gameplay safety. The preserved experimental loader `../../build/kirkware-mouse-retarget-EXPERIMENTAL.exe` (SHA-256 `1526d69bcae398ff410bc78c134193764f866002c70f30371efb57917bb1f6df`) is still the old-RVA build, **not** a validated working build. The compiled clean-traces stage is an inert no-op; its GUI checkbox remains for layout parity. See root `README.md` and `DIAGNOSTIC_RESET_AND_GATES.md` for other limitations.

---

## 3. Hook map

Source names in the “likely” column are from vtable index + RTTI/strings + GMod-SDK convention, not from first-party identifiers (the installer mostly stores RVAs).

### Direct (`kDirectHooks`)

| Object slot | vt | Detour | Saved | Module | Likely |
|---|---|---|---|---|---|
| `0x7EA810` | 35 | `0x31F8C0` | `0x80AA70` | Client | CHLClient mid (stage-like) |
| `0x7EA8A8` | 95 | `0x336B80` | `0x80AA28` | Engine | float-heavy engine helper |
| `0x7EA830` | 20 | `0x31FC20` | `0x823850` | Engine | DrawModelExecute |
| `0x7EA8C0` | 4 | `0x31E4B0` | `0x80AA88` | LuaShared | Lua interface |
| `0x7EA8C0` | 5 | `0x31E460` | `0x80A9F8` | LuaShared | Lua close/reset |
| `0x7EA858` | 41 | `0x31E550` | `0x823878` | Vgui2 | Paint Traverse |

### Clone (`kCloneHooks`)

`kSkippedCreateMoveCloneIndex == kCloneHooks.size()` (8), so the skip never matches 0–7. **Index 6 is still installed.**

| Idx | Object | vt | Detour | Likely |
|---|---|---|---|---|
| 0 | `0x7EA7D8` pred | 17 | `0x31AC30` | SetupMove |
| 1 | pred | 18 | `0x31B1A0` | FinishMove |
| 2 | pred | 19 | `0x31B280` | RunCommand |
| 3 | `0x7EA800` ViewRender | 6 | `0x300D80` | RenderView |
| 4 | `0x7EA810` Client | 21 | `0x2F3EC0` | CHLClient::CreateMove |
| 5 | Client | 26 | `0x31BD50` | FrameStageNotify-class (chams `0x1A4B0`) |
| 6 | `0x7EA878` ClientMode | 21 | `0x2FDE50` | IClientMode::CreateMove + `payload_createmove_cold_guard` at `0x2FDEC2` |
| 7 | ClientMode | 23 | `0x349AA0` | OverrideView-class |

Event clone: engine `0x7EA840` vt8 → `0x333390`.

### Named MinHooks (`kMinHooks` 0–68)

Indices 0–49 are unnamed in C++ (fingerprints only). Named:

| Idx | Name | Module | Baseline | Detour |
|---|---|---|---|---|
| 50 | CL_Move | Engine | `0x96970` | `0x322530` |
| 51 | ProcessPacket | Engine | | `0x333290` |
| 52 | SendNetMsg | Engine | | `0x2FB950` |
| 53 | SendDatagram | Engine | | `0x332DC0` |
| 54 | BreakLC | Client | `0x1B5230` | `0x32DF20` |
| 55 | Lua RunString | LuaShared | | `0x323F90` |
| 56–58 | Lua filter / VM guard | LuaShared | | `0x325060` / `0x325160` / `0x32D400` |
| 59 | Bone BuildTransformations | Client | | `0x335860` |
| 60–66 | shutdown, motion blur, Host_FilterTime, CamThink, lua teardown, ShouldInterpolate, client event | | | see installer |
| 67–68 | lua_debug / lua_close | LuaShared | | `0x58230` / `0x56E70` (applied **first**) |

MH API in payload: init `0x300360`, create `0x3003F0`, enable `0x300870`, remove `0x3006D0`.

---

## 4. Feature sheets

### Rage

| | |
|---|---|
| Tick entry | `0x2FC560` → **`0x1BD0C0`** (8867). Also Lua `override_aimbot_angle` / `should_aimbot_autofire`. |
| Accuracy | Nospread+seed **`0x1B4120`** (`GetCurrentSpread`, `m_nTickBase`, `m_vecPunchAngle`). Norecoil **`0x1B6360`**. |
| Keys on tick path | `rage_enable` + key, `rage_nospread*`, `rage_norecoil*`, `rage_autofire*`, `rage_can_fire`, `rage_visualization`, `rage_seed_manipulation`, `rage_custom_seed`. Weapon prefixes `arccw_` / `fas2_` / `swb_` / `weapon_crossbow`. |
| Menu-only strings | `rage_fov`, `rage_hitscan`, `rage_visible_check` only in ImGui `0x340590`. Tick path uses cached map nodes. |
| Silent | After original CreateMove: `exploits_cusercmd_override` writes stored angles to `cmd+8` and `SetViewAngles` (engine vt `+0xA0`). |
| Lua | `override_aimbot_angle(target, original, target_angle)`; `override_vischeck` (rage-only). |
| Vector normaliser | `0x5E70` normalises the 12-byte triple produced by `0x5F00` at `0x1BEA9E`; scale `1.0f / (length + FLT_TRUE_MIN)`, result copied to `0x6FA9B0`. Recovered as unit twenty-four (`docs/ONE_TO_ONE_PLAN.md`); `0x5F00` and the consumer remain open. |
| Divided normaliser | `0x1B1800` normalises the spread-basis triple built at `rsp+0xC0` in `0x1B4120` and hands it to the angle converter `0x6330` at `0x1B61C4`; three per-component `divss` by `length + FLT_TRUE_MIN`, so it rounds differently from `0x5E70` and returns three zeros for a zero vector. Recovered as unit twenty-six. |
| Ray record | `0x1BF6E0` fills the 0x50-byte `Ray_t` (start, delta, start offset, extents, `is_ray`, `is_swept`) from start/end and box mins/maxs; `0x2F4ED0` reads the entity's `m_vecMins`/`m_vecMaxs` at `0x643848`/`0x643858` and traces at `0x2F5287`, `0x1BF8E0` traces at `0x1C0565`. Recovered as unit twenty-eight. |
| **Unknown** | Candidate loop, FOV/bbox math, TraceRay, hitscan order, config-node pointer RVAs for fov/hitscan. Next: decompile `0x1BD0C0` callees that do not LEA those names. |

### Legit

| | |
|---|---|
| Tick entry | **`0xD100`** (5172) from `0x2FC560`. Numeric loop **`0x568060`** → `0x56ABA0` ×23. |
| Scaled-delta builder | `0xCB90` is called twice from `0xD100`: `(b.y - a.y) + 180.0f` goes through `fmodf(..., 360.0f)`, wraps negatives by `+360.0f`, then stores `-(angle - 180.0f) / scale_b`, `(b.x - a.x) / scale_a` and a `+0.0f` z lane, with each scale zero-guarded (NaN divides, signed zero skips). Recovered as unit twenty-nine. |
| Keys | `legit_enable` + key, smoothing delta/randomization/normalization/distance/multiply/overshoot, `legit_recoil`, `legit_aimingat_check`, `legit_aim_skip_chance`, `legit_max_angle_step`, `legit_aim_noise`. Bezier `legit_bezier_0..3` via float accessor, not re-LEA’d here. |
| Triggerbot | Schema + `should_triggerbot_target(entIndex)` (docs: return true to **block**). |
| **Unknown** | Exact bezier vs smoothing control flow; hitchance math. |

### Anti-aim

**`0x2F7110`** from `0x2FC560`. Keys: enable + key, fake, pitch/yaw type, direction/custom, random/spin speed, jitter range, micromove. Decodes `m_pitch`/`m_yaw` ConVars (XOR dword at `cvar+0x54`).

### Backtrack

| | |
|---|---|
| Consume | **`0x138B0`**, called from `0x2FC560` **before** AA. Also installer post-move stub: original CreateMove then `consumer(owner=0x7D4AC0)`. Pre-move `call 0x138B0` at `0x2FC824` NOP’d (`E8 87 70 D1 FF`). Post-move site `0x2FECDE`. |
| Interp | `0x163B0` reads `cl_interpolate`, `cl_interp`, `cl_interp_ratio`. |
| Keys | `backtrack`, `backtrack_onshot`, `backtrack_ticks`; consumers `rage_aim_backtrack`, `esp_player_backtrack*`, `chams_backtrack_*`. |
| **Unknown** | Record struct offsets (simtime, origin, bones, on-shot, punch). |

### ESP

| | |
|---|---|
| Hook | Paint Traverse `0x31E550` (VGUI_Panel009 vt41). |
| Per-frame draw | **`0x31CD70`**. Helpers `0x7AA90` / `0x7ACA0` / `0x877E0` / `0x7CFB0` (no `WorldToScreen` symbol in PE; screen-space `draw_player_esp` bounds). |
| Feature body | **`0x30E10`** (16839) RIP-hits almost every `esp_player_*` key. **No `call 0x30E10` found** (RIP-relative or pointer). Priority/friend colors `0x19DE0`. |
| Menu | `0x2AF2E0`. |

### Chams

**`0x1A4B0`** from clone `0x31BD50`. DME `0x31FC20` binds materials via `0x200C0` ×17.

### Fakelag / silent net

`0x2FC560` writes bSendPacket shadow `*[0x7EA7E8]` (loader cave). Keys `misc_fakelag*`. Lua `bsendpacket` at `0xBC220`. CreateMove also calls `0x12CC0`/`0x12DD0` with stored angle triples when the shadow is set and `command_number` changes.

### Tickbase / rapidfire / slowmo

`CL_Move 0x322530`; sibling `0x322440`. Keys: `exploits_tickbase_shift[_ticks|_key|_key2|_fakecommands]`, uncharge rate/attack, `exploits_rapidfire*`, `exploits_slowmotion*`. PE strings `current_charge`; Lua `misc.current_charge()`. **Unknown:** extra-command count math vs `m_nTickBase`.

### Pathfinder movement quantisation

`0x1A5520` (137 B, leaf) maps one coordinate to the nearest of 0/2500/5000/7500/10000, preserving sign; ties keep the lower level, NaN returns −0, infinities return signed zero, and magnitudes above 11250 saturate at 10000. The config-gated wrapper `0x1A55B0` checks `misc_pathfinder_quantize_movement` (key at `0x66C938`, config map `0xB6E200`) and applies it to `[object+0x14]`/`[object+0x18]`; CreateMove `0x2FC560` calls it directly at `0x2FD2D2`/`0x2FD2E1`. Recovered as unit twenty-five (`docs/ONE_TO_ONE_PLAN.md`); the caller flags and object type remain open.

### Desynculator / seq freeze / Break LC

Distinct schema bools. Seq freeze + crasher + reduce-latency: **`0x2F9D60`** (first CreateMove call). BreakLC hook `0x32DF20`. Desynculator **`0x2FAC50`**: `m_flSimulationTime`; HUD strings Frozen / Synced / Off (schema `exploits_desynculator_state` is a bool, not a documented tri-state). Lua `misc.desync_time()`. **Unknown:** freeze implementation.

Serialisation leaf **`0x15570`** (149 B, no calls) appends `count` low bits of a value at an object's bit position (`+0x0C` capacity bits, `+0x10` size bits) into a 32-bit word buffer, touching at most two words, preserving every bit outside the run and refusing when the run does not fit; `0x2F9D60` uses it at `0x2FA2B5` for a 6-bit type value 5 followed by 8-bit fields. Recovered as unit twenty-seven (`docs/ONE_TO_ONE_PLAN.md`).

### Lua executor

`EnsureLuaLinkerRegistrars` re-registers modules: `reflection`, `signal`, `base`, `coroutine`, `string`, `debug`, `table`, `math`, `bit`, `os`, `fs`, `lxz`, `iot`, `paint`, `sodium`, `linker`, then named:

| Name | RVA |
|---|---|
| ui | `0xB5750` |
| config | `0xB86C0` |
| playerlist | `0xB8E30` |
| steam | `0xB9860` |
| net | `0xBC220` |
| automation | `0xC2520` |
| ec | `0xC8770` (api `0xC7C00`) |
| console | `0xCA490` |
| misc | `0xC5160` |
| listener | `0x336D60` |

Plus `api` `0x59DF0`, console `lua_openscript` / `_cl` / `lua_run` / `_cl`. First-party C++ never says “Interstellar”; that name is payload RTTI/Lua.

---

## 5. CUserCmd and globals

GMod x64 cmd size `0x13C`. `CInput+0xD0` cmds, `+0xD8` verified; index `sequence % 90` (magic `0xB60B60B7`).

| Off | Field |
|---|---|
| `+0x00` | command_number |
| `+0x08` | viewangles x/y |
| `+0x10` | viewangles z |
| `+0x14/18/1C` | forward/side/up |
| `+0x20` | buttons |

| RVA | Role |
|---|---|
| `0x7EA918` | saved IClientMode::CreateMove |
| `0x7EA8B0` | current `CUserCmd*` |
| `0x7EA8A8` | VEngineClient015 |
| `0x7EA8A0` | entity list |
| `0x7EA898` | EngineTraceClient003 |
| `0x7EA888` | ICvar |
| `0x7EA878` | IClientMode |
| `0x7EA858` | VGUI_Panel009 |
| `0x7EA7E8` | bSendPacket shadow pointer |
| `0x7EA7D8` | prediction |
| `0x7EA565` | lua/CreateMove guard (must be 1) |
| `0x7D4A64` | payload-ready |
| `0x7D4A74` / `0x7D4A68` | stored viewangles |
| `0x7D4A84` | saved buttons |
| `0x7D4AC0` | backtrack records owner |
| `0xB6E200` | bool config map |
| `0xB6CA28` | saved CL_Move |

Engine GetLocalPlayer vt `+0x60`; GetClientEntity `+0x18`; SetViewAngles `+0xA0`.

CreateMove hub `0x2FDE50`: null cmd → original; store cmd; if guard 0, cold `jmp 0xE9C6AC` (patched); else **`0x2FE988`**: `0x2F9D60` → optional silent snapshot → `0x2FC560` → memcpy cmd → restoration lookup → local pawn check `0x125B0` → original → override/SetViewAngles → `0x1BF370`.

`0x2FC560` order: backtrack `0x138B0` → `0x189780` → bhop/strafe `0x2F8F20` → legit `0xD100` → rage `0x1BD0C0` → AA `0x2F7110` → fakeduck `0x2F6D40` → fakelag/mouse. Keybind helper `0x65E0`.

---

## 6. First-party extras

### `BUILD.ps1` `Compile-Entry` (TU → symbol)

| File | Old | New |
|---|---|---|
| `build_kirkware_offline_handoff.cpp` | main | `kirkware_handoff_entry` |
| `build_kirkware_entry_envelope.cpp` | main | `kirkware_envelope_entry` |
| `inject_library.cpp` | wmain | `kirkware_bootstrap_entry` |
| `manual_map_kirkware_active.cpp` | main | `kirkware_swap_entry` |
| `install_kirkware_network_worker_idle.cpp` | main | `kirkware_worker_idle_entry` |
| `install_kirkware_steam_offline_guard.cpp` | main | `kirkware_steam_offline_guard_entry` |
| `install_kirkware_context.cpp` | main | `kirkware_context_entry` |
| `resolve_kirkware_lua_exports.cpp` | main | `kirkware_lua_resolver_entry` |
| `invoke_kirkware_veh.cpp` | main | `kirkware_veh_entry` (`-Wno-unused-variable`) |
| `install_kirkware_locale.cpp` | main | `kirkware_locale_entry` |
| `resolve_kirkware_interfaces.cpp` | main | `kirkware_interfaces_entry` |
| `install_kirkware_game_hooks.cpp` | main | `kirkware_game_hooks_entry` |

Carrier is a separate entry (`kirkware_carrier_entry`); not in that Compile-Entry list.

### `clean_traces::Run()` in the working source

The GUI still exposes the original checkbox and state transition, but the working implementation is a no-op (`return true`). The unused destructive helpers were removed from this build's source after an earlier live trial deleted GMod config files. The preserved pre-cleanup source is in `new/evidence/source-backups/kirkware_clean_traces_destructive_original.cpp`; never link that backup into a release. The original upstream implementation deleted config/data/dumps and backdated timestamps, so this change is intentional and should not be reverted casually.

### Network guard (16 IAT slots)

Page `0x58F000`. Classified: `ws2_32` ordinals 1,2,4,13,16,17,19,20,23 and `WSASocketW`, `WSARecv`, `WSASend`, `WSAIoctl`, `getaddrinfo`; `mswsock` ordinals 1,54,55 and `AcceptEx`, `TransmitFile`. Slot RVAs `0x58F760` … `0x58FA28` (see `kirkware_network_guard.hpp`).

---

## 7. Original vs pasted

- Loader first-party: `core/`, `ui/`, `BUILD.ps1`.
- Vendored: ImGui 1.90 WIP 18995, FreeType 2.13.0.
- Injector / mapper / MinHook-style install: original files, public API sequences, not vendor copies.
- Payload: original cheat (RTTI `CreateMoveHook`, `ESP`, `Backtrack`; Lua Interstellar). Also contains restinio/asio/llhttp-style strings.

---

## 8. Open questions (resume here)

1. Rage FOV/hitscan/vis math — `0x1BD0C0` unnamed callees; node pointer RVAs.
2. Legit bezier vs smoothing / hitchance — `0xD100` / `0x568060`.
3. Backtrack record layout — `0x138B0` / owner `0x7D4AC0`.
4. Tickbase extra `CL_Move` count — `0x322530` / `0x322440`.
5. Desynculator Frozen vs Synced vs `m_flSimulationTime` — `0x2FAC50`.
6. How `0x30E10` is reached (no `call` site); W2S in `0x31CD70` helpers.
7. MinHook indices 0–49 target names.

Ghidra 12 needs JDK 21 (machine has 17). Prefer Capstone on `scratch/payload_reconstructed.exe` or Ghidra 11.4.2.

---

## 9. Session artifacts

| Path | What |
|---|---|
| `scratch/internals.md` | Payload Capstone pass (aim/ESP/desync) |
| `scratch/disasm/*.asm` | Function listings |
| `scratch/disasm/string_xrefs.json` | Config-string RIP xrefs |
| `scratch/payload_reconstructed.exe` | Loadable PE copy of RCDATA 401 + BSS overlay |
