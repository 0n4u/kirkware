# Phase 1 — menu parity, live reconstruction vs the original oracle

Working ledger for Phase 1. Phase 0 (original payload install, main menu, map load,
in-map panel) is closed and recorded in `PROGRESS.md`.

## Method

Two live paths, same window, same 1920x1080 layout:

- **Oracle** — the frozen original payload injected through the loader
  (`%TEMP%\kwdump\cycle.ps1` equivalent), INSERT opens the original panel,
  `crawl_all.ps1` captures the nine tabs.
- **Reconstructed** — `scripts/build_payload.sh menu` + `scripts/relaunch_and_inject.sh`
  inject `libkirkware_payload.dll`, same crawl aimed at `%TEMP%\kwdump\rec`.

Crops are the same 640x420 region (700,330)-(1340,750). Diff metric: strong-diff
pixels after a 1.2px Gaussian on both sides, so font AA and 1px drift do not count.

## Oracle archive caveat (resolved)

The first archive clicked the strip at hardcoded x positions that did not match
the original label positions (its label row starts at x=829, not at the nominal
x used by the old crawler). Clicking a label selects exactly that label — the hit
rect is the **label text box, nothing else** (verified on the live original:
clicks inside the text row switch tabs; clicks in the inter-label gaps and
above/below the text row are dead). The old archive therefore captured tab *N-1*
for most rows. It has been replaced by a clean archive where every tab was
selected through its measured label centre.

Clean oracle archive: `%TEMP%\kwdump\oracle2\*` (captured 2026-12-10, verified
by `oracle2-strips.png`: each capture highlights the tab it is named after).

Label geometry (abs px, 1920x1080, font row y≈348..364):

| tab | label x span | click centre |
|---|---|---|
| legit | 829..850 | 840 |
| rage | 860..882 | 871 |
| players | 892..927 | 910 |
| entities | 937..975 | 956 |
| exploits | 985..1024 | 1004 |
| misc | 1034..1055 | 1045 |
| lua | 1065..1078 | 1071 |
| logger | 1088..1120 | 1104 |
| playerlist | 1130..1174 | 1152 |

## Reconstructed input path (why the first rec crawl showed one tab)

The reconstructed menu drives a **virtual pointer** (`g_vmouse_x/g_vmouse_y`,
`hooks.cpp`) fed by raw `WM_INPUT` deltas; `SetCursorPos` is ignored while the
menu owns the cursor. The first rec crawler used absolute `SetCursorPos` +
clicks, so every click landed on the panel centre. Relative `mouse_event(MOVE)`
deltas do move the pointer 1:1.

The pointer **clamps at panel edges without back-correction**: once it sits on
y=0 or y=1079, only deltas that move it inward are counted (outward deltas are
clipped and lost). A cascade of synthetic moves must therefore not overshoot;
`%TEMP%\kwdump\rec_crawl4.ps1` closes the loop on the payload's own published
position (`vp=(x,y)` debug line, 1 Hz), one small step per publish.

## Capture methodology (second fix)

`crawl_live.ps1` (first clean oracle pass, `%TEMP%\kwdump\oracle2`) scrolled
top/bottom with wheel **up** then **down**, i.e. the "bottom" view was still at
the top and the "top" view of the next tab inherited the previous bottom offset
(after the down-scroll, the per-column pointer had to move, so the next top
scroll only reached `850,600`).

Second-generation captures pin the columns instead:

1. select tab by its measured label centre,
2. wheel +40 at (850,600) and +40 at (1080,600) — guaranteed scroll bound,
3. snap `-top`,
4. wheel -80, move to (850,600), wheel -80 — guaranteed bound; snap `-bottom`,
5. wheel +80, move to (1080,600), wheel +80 — reset for the next tab.

Oracle: `%TEMP%\kwdump\crawl_live3.ps1` → `oracle3` (pending).
Rec: `%TEMP%\kwdump\rec_crawl4.ps1` → `rec4` (pending).



## Attribution vs our data (contract cross-check)

`parity/contract.json` tab attribution agrees with the oracle highlight, not with
the nominal file names:

- `players`: `esp`, `team filter ##esp`, `other`, `chams`, `viewmodel`.
- `entities`: `entities` (search list + click manager), `esp` (render distance,
  keybind, index/distance rows).
- `rage`: `global ##rage` (auto fire, movement fix, no spread, no recoil, aim at
  backtrack, FOV circle, target lock, hitscan), `antiaim`, `settings ##rage`,
  `team filter ##rage`.

Our `recovered_menu_data.h` kGroups follows the same assignment (tab 2 = players
with esp/other/chams; tab 3 = entities with the search list), so the plan client
and the live original agree.

## Verified live pairs so far

Panel-only metric: strong-diff pixels (RGB max channel > 64) inside
(16,44)-(486,410) of the 640x420 crop — excludes the right background band,
which animates behind the panel and is not part of the UI.

| pair | evidence | strong-diff px (panel) |
|---|---|---|
| legit: rec vs oracle | `%TEMP%\kwdump\diff2\legit-top-diff.png` | 52 of ~155k (cursor + footer name) |
| playlist: rec vs oracle | `%TEMP%\kwdump\diff2\playlist-top-diff.png` | 52 of ~155k |
| lua: rec vs oracle | `%TEMP%\kwdump\diff2\lua-top-diff.png` | 557, all sub-40px clusters |

`legit`/`playlist` are pixel-identical inside the panel. lua differs only in
scattered glyph/value pixels.

Rows for rage/players/logger in the `oracle2` pass are **not** comparable: the
oracle carries residual scroll from the first-generation capture sequence (row
profiles shift by 21/79/33 px). Recaptured by `oracle3`/`rec4`.

## Session identity binding (footer, watermark, intro)

The original resolves the footer name from the payload's account slot:
`0x30F80F` loads `qword ptr [0xB6BC88]` and indexes `+4`;
`0x0B6BC80` is written once by the handoff reader at `0x21D70` from the loader
envelope. The watermark (`0x30F781`) and the intro line (`0x31854D`) read the
same pointer.

The reconstruction has no loader envelope yet, so `SessionUsername()` reads
`KIRKWARE_USERNAME`, falling back to the previous `zzz` placeholder. For pixel
work the *oracle is driven with the same account name*: the harness types `zzz`
into the loader login field, so both builds render the identical string from
their respective session source. The env hook remains for hosts that can pass
it (the loader handoff will replace both once integration lands).

## Watermark extras (first-run state)

`menu_watermark_extras` is an opt-in gear multi-select. The reconstruction used
to seed `fps + tps` on first run, but every oracle capture shows only
`kirkware | <user>` — no readouts. The seed is now empty (all options off);
a stored config value still wins over the seed.


## Tab strip discrepancy (closed)

The reconstructed strip matches the original: hit rect = label text box, clicked
label selects that tab, gaps are dead. Evidence: the probe series
`%TEMP%\kwdump\tabprobe{,2,3}` on the live original (highlight map) and
`rec_move_click` on the reconstruction (players/entities select correctly at the
same label centres). No geometry change needed.


## Other observed deltas

- Footer username: original renders the account name (`oracle`); ours renders the
  live local player name (`zzz`). Decide which is the intended binding before
  changing anything.
- Watermark (top-right): original shows `kirkware | oracle`; ours appends
  `120 fps 67 pps`. Rest of the widget is identical.

## Final capture rounds (oracle4/oracle5 vs rec7/rec8)

Method changes that closed the remaining false positives:

- **Wheel target.** The original group boxes are child windows; the wheel is
  swallowed inside them. Every earlier "bottom" capture on a page whose groups
  fill the columns (misc) was actually the top view. Scrolling over the
  inter-column body gap `(950,630)` scrolls the parent list on both builds.
  `crawl_live4.ps1` and `rec_crawl5.ps1` now wheel there.
- **Pointer parking.** Both crawlers move the pointer to `(1300,900)` before
  each snap. The persistent 77px cursor cluster at `(151,272)`/`(381,272)` is
  gone, so the panel diff is exact rather than cursor-tolerant.
- **Oracle config folder.** `0x2C1490` scans `C:/secretservice/configs/` before
  drawing the config group; when the folder is missing the original renders the
  group frame and pin/watermark but no content. With the folder present
  (empty is enough) oracle5 shows `configs`, `select config`, and the
  load/save/cloud/create/open config folder buttons — matching the reference
  `041-misc-tab.png` and the reconstruction. This was capture-environment
  state, not a rendering difference.

Source fixes in the same rounds:

- Keyless text rows render as plain labels again (charge/uncharge with its
  SameLine gear, menu key, console key, click manager, material/overlay color,
  no teams found.); `excluded entities` stays popup-managed.
- `0x2b742e` (model), `0x2c171e` (configs), `0x2c7ea1` (luas) are text-kind rows
  that draw as combos; `IsSpecialTextRow()` falls through to the combo branch.
- Extension groups behind `menu_extensions` (default 0), logger subtab strip
  behind `menu_logger_subtabs` (default 0), playerlist draws no placeholder for
  an empty feed, server-history first run seeds only `My Garry's Mod Server`
  (`loopback`).
- Lua `create` buttons: `0x2c9d54` was wrongly gated as a create-panel site;
  only `0x2c9d1c`/`0x2ca035` open the editor.
- Logger grid: the tab-7 `-4px` cursor shift is removed. Title, header labels,
  and table rows now sit on the shared 4px grid like every other tab.

Result, `diff_pairs2.py` panel `(16,44)-(486,410)`, threshold columns `>16 >32
>64`, oracle4 vs rec8 unless noted (misc pair uses oracle5):

| tab | view | >16 | >32 | >64 |
|---|---|---|---|---|
| legit | top/bottom | 0 | 0 | 0 |
| rage | top/bottom | 0 | 0 | 0 |
| players | top/bottom | 0 | 0 | 0 |
| entities | top/bottom | 0 | 0 | 0 |
| exploits | top/bottom | 0 | 0 | 0 |
| misc | top/bottom (oracle5) | 0 | 0 | 0 |
| lua | top/bottom | 0 | 0 | 0 |
| logger | top/bottom | 0 | 0 | 0 |
| playlist | top/bottom | 0 | 0 | 0 |

All nine tabs are pixel-identical at both scroll bounds. Gate on the same
source: `data-plane PASS (86 checks)`, `gui_parity 187 passed`.

Open item, loader-side not payload-side: the `welcome back, <user>` intro frame
has not been captured. oracle5 sampled the seconds around injection at 1s
intervals and the 2s after INSERT at 0.5s intervals; only the loader
`kirkware.club / injecting...` frame appears before the game resumes. The
username binding itself is proven (watermark and footer read the same slot in
both builds with `zzz`).
