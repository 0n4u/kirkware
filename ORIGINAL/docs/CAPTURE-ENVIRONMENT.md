# Kirkware — Capture Environment Setup

**Phase:** Phase 4 — Safe Capture Environment Build  
**Status:** Documentation ready for implementation  
**Constraints:** Read-only reconnaissance only; no load or injection without explicit user authorization

---

## 1. Existing Baseline Data

From `gui-recovery/reference-preflight/build-game-baseline.json`:

| Field | Value |
|---|---|
| Captured at | 2026-10-28T17:14:08.545906-05:00 |
| Mode | READ-ONLY; no loader/payload executed |
| Build count | 14 EXEs/DLLs inventoried |
| Game PID | 9312 (at time of capture) |
| Window class | Valve001 |
| Window title | Garry's Mod (64-bit) |
| Client size | 1920x1080 |
| DPI | 96 |
| cfg backup files | 4 (all hash-verified) |
| cfg backup match | true |
| Tahoma font SHA-256 | `9af03d4ad44a3b413d92f7de48b94aa7cc8a1471a75d498406eae837f62ee1d1` |
| Tahoma Bold font SHA-256 | `b16ed1a15e0cabea8d41d9f8899c253cd61ac466af5e3980d02bd0cf311c2267` |

Existing capture: `game-before-original-load.png`

---

## 2. Capture Environment Requirements

### 2.1 VM Setup (Recommended)
- Windows 10/11 VM (VirtualBox or VMware)
- Match host Windows build for DPI/font consistency
- Disable Windows Update
- Disable antivirus/defender
- Offline/private network mode (no public servers)

### 2.2 GMod Installation
- Install Steam + Garry's Mod in VM
- Record exact game build version
- Match resolution: 1920x1080 (or consistent with original captures)
- DPI: 96 (or match original)
- Windowed or borderless mode for consistent capture

### 2.3 Fonts
- Tahoma: `C:\Windows\Fonts\tahoma.ttf` (SHA-256: `9af03d4a...`)
- Tahoma Bold: `C:\Windows\Fonts\tahomabd.ttf` (SHA-256: `b16ed1a1...`)
- Record font hashes — historical bytes may differ from payload's original

### 2.4 Backup (Mandatory Before Any Load)
- Hash-verify `garrysmod/cfg` (4 files: autoexec.cfg, config.cfg, mountdepots.txt, server_blacklist.txt)
- Hash-verify `%LOCALAPPDATA%\kirkware` (3 files previously)
- No `%TEMP%/KWP*.tmp` directories
- Save backups to `gui-recovery/reference-preflight/cfg-backup/`

### 2.5 Capture Tools
- OBS Studio: Video capture of menu animations
- ShareX/Greenshot: Screenshot capture
- PIL/Pillow: Programmatic image comparison
- ImageMagick: Batch image conversion
- `compare_captures.py`: Exact RGB diff with explicit crops/masks

---

## 3. Capture Plan (Phase 5)

When user authorizes a load:

### 3.1 Pre-Load Checklist
- [ ] VM created and GMod installed
- [ ] Game build version recorded
- [ ] Font hashes recorded
- [ ] cfg backup hash-verified
- [ ] `%LOCALAPPDATA%\kirkware` backup hash-verified
- [ ] Private/local session confirmed (no public server)
- [ ] Target executable/PID/creation time identified

### 3.2 During Load (UI-Only, No Gameplay)
- [ ] Do NOT enable cleanup, gameplay, lagger/crasher, service, network, or Lua execution
- [ ] Traverse all 9 tabs: legit, rage, players, entities, exploits, misc, lua, logger, playerlist
- [ ] Capture theme icon
- [ ] Capture every subtab and collapsible group
- [ ] Exercise UI-only states: checkboxes (hover/pressed/disabled), sliders, combos, multiselect, tooltips, gear popups, keybind editing, color picker
- [ ] Capture independent surfaces: console, executor, automation, keybind, spectator, exploit, watermark
- [ ] Record timed sequences: opening/closing, tab changes, group collapse/expand, hover/checkbox transitions (OBS video)
- [ ] Record unavailable surfaces rather than synthesizing results

### 3.3 Capture Attribution
Every capture attributed to:
- Executable SHA-256
- Payload SHA-256
- Runtime target (PID, creation time)
- Game resolution/DPI/window dimensions
- Font files/rasterizer

### 3.4 Output Location
`gui-recovery/reference-preflight/captures/original/` with SHA-256 manifest

---

## 4. Safety Rules (Non-Negotiable)

| Rule | Source |
|---|---|
| No auto-click Load — user must explicitly authorize each load | LIVE-PARITY-ACCEPTANCE.md |
| Hash-verified backups before each load | VALIDATION_STATUS.md |
| Private/local session only — no public servers | LIVE-PARITY-ACCEPTANCE.md |
| No gameplay/cleanup/network/Lua during GUI traversal | LIVE-PARITY-ACCEPTANCE.md |
| Do not run VEH owner-filter / VEH classify EXEs | VALIDATION_STATUS.md |
| Do not remote-LoadLibrary an EXE | LIVE-PARITY-ACCEPTANCE.md |
| Record unavailable surfaces, don't synthesize | LIVE-PARITY-ACCEPTANCE.md |

---

## 5. Next Steps (Phase 6)

1. Build recovered GUI at identical resolution/DPI/window size as original captures
2. Use `compare_captures.py` for exact RGB comparison (no automatic scaling/alignment)
3. Compare static regions (pixel differences, bounding boxes, per-region errors)
4. Compare dynamic sequences (matched elapsed time, state trajectory)
5. Establish tolerances from repeated original captures
6. Iterate on recovered GUI source to close gaps:
   - Font rasterization (FreeType version)
   - Colors (57-slot vs 54-slot palette)
   - Geometry (group heights, widget pitch)
   - Animations (easing curves)
7. Re-capture recovered GUI; re-compare
8. Track mismatches; report branding-only differences explicitly
