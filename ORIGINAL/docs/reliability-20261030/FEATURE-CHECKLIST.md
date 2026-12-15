# Feature verification checklist

This is an evidence ledger, not a feature-completeness claim. The baseline is the restored GUI build a5397d7f524b1701f7478065ebd5c8590be83ea6440e049d76e460dc2d2eabde. Final candidate checks will be recorded in RESULTS.md with that candidate's own hash.

| Area | Required observation | Current evidence / status |
|---|---|---|
| Baseline recovery | Local source commit/tag and pinned EXE copy | VERIFIED: baseline d786401, tag gui-restored-baseline-20261030; baseline-090815/ |
| Baseline suite | Fresh loader regression run | VERIFIED: 117 tests passed, baseline-tests.log |
| Login | Name/password/submit visible; local username accepted | VERIFIED for final candidate: trial-093257/final-login.png and final-home-run-game.png |
| Home | Tile, options and Load visible without clipping | VERIFIED for final candidate: trial-093257/final-login.png and final-home-run-game.png |
| Close | Normal exit 0; no abandonment of active worker | VERIFIED: compiled close guards, earlier native close smoke, final successful loader exit 0 |
| Run-game unchecked | Never dispatch Steam | OFFLINE-VERIFIED: production-header/native-prefix tests; no dispatch when unchecked |
| Run-game checked | Fixed Steam URI; safe private/local flags | VERIFIED: actual checked Steam launch, confirmed x64 process flags and successful main-menu load |
| Already-running game | No duplicate dispatch; identity gate retained | OFFLINE-VERIFIED: existing/non-ready/ambiguous/unknown suppress dispatch; no extra live injection |
| Dispatch failure | Distinct error; never continue to mapping | OFFLINE-VERIFIED: failure, COM and handle-lifetime cases; named dispatch error |
| Readiness timeout | Bounded wait and no false success | OFFLINE-VERIFIED: bounded gate + real detection error cases; successful live readiness |
| Clean traces | Disabled and explained; no deletion | VERIFIED: final source regression; remains disabled and explained |
| Duplicate load refusal | Prevent re-entry/occupied mapping reuse | Existing offline guards; no repeated live injection authorized |
| Clone rollback storage | No reclaim while an old reader could reference it | OFFLINE-VERIFIED mitigation: retain touched clone/owner storage until target exit; universal unload NOT established |
| Config restore | Original files hash-match after game stops | VERIFIED: trial-093257/restoration.json, all seven pre-existing cfg/cache files matched; no new snapshot-tree files |
| Menu display | Menu opens after successful load | VERIFIED: final-byte Insert menu capture in trial-093257/injected-menu.png |
| Setting persistence | Explicit save/reload round-trip | NOT TESTED; do not imply generic config tests prove UI persistence |
| Aim/ESP/chams/AA | Behavior under controlled gameplay | NOT TESTED; no inference from menu visibility |
| Lua/exploit features | Safe separate feature-specific fixtures | NOT TESTED; outside this reliability trial |
| Online servers | Multiplayer interaction | NOT TESTED; outside private/local scope |
| Forced unload/repeated injection | All readers quiesced; resources reclaimed safely | NOT VERIFIED; do not exercise on live game |

## Rollback

The preserved baseline executable and manifest are under `baseline-090815/`. The local repository is `../../patched-build` with no remote. Recover source in a separate worktree or archive from `gui-restored-baseline-20261030`; do not reset a dirty working directory. Do not extrapolate the historical injected build's results to a rebuilt executable.
