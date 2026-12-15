# Independent organization review

## Verdict: APPROVE

No blocking changes requested for the bounded branding and source/build relocation change reviewed against `c29f4b2` (HEAD remained `c29f4b2`).

## Scope and findings

- Reviewed the complete tracked diff and the untracked `scripts/test_distribution_layout.py`.
- The only changed production source is `source/ui/kirkware_ui.cpp`: four added lines draw `.club` in the accent color, using the same font, size and baseline as `kirkware`, immediately after its measured width. No loader, injection, hook, bridge or gameplay implementation changes appear in this diff.
- `BUILD.ps1` now places executable output in `kirkware/build` and objects in `kirkware/build/obj`. The watcher follows that same build directory. `/build/` is ignored, and `BUILDING.txt` reflects the new output path.
- Offline census paths correctly resolve our source from the project root and the preserved upstream from `research/SSORIG`. Required source, asset, bundled FreeType library and upstream source paths exist.
- Independently parsed `research/organization-20261030.json`: all 21 recorded destinations exist, match the recorded `(st_dev, st_ino)` identities and directory/file types, and their old paths are absent. The actual workspace root contains exactly `kirkware` and `research`, matching the journal. This corroborates the recorded same-volume moves; it is not a separate recursive pre/post content-hash inventory.
- No new security concern was found in the small reviewed additions.

## Executed verification

- `git diff c29f4b2 --check`: exit 0.
- Focused offline unittest run: **6 tests passed** in 6.875 seconds, covering `test_distribution_layout`, `test_watcher_paths` and `test_ssorig_hook_offline`.
- The distribution test executed the actual extracted PowerShell build-path assignments against a scratch project path containing a space.
- The census tests successfully read the relocated trees and installed PE files, compiling/running only their offline matcher harnesses. All generated probe/census artifacts were confined to Hermes scratch temporary directories and cleaned by the tests. Python was invoked with `-B` to avoid repository bytecode writes.
- `git check-ignore build/kirkware.exe` confirms the new build location is ignored.

## Non-blocking documentation follow-up

At review time the root README still described the former layout; its rewrite is already assigned to the parent and is outside this code approval. Historical references also remain in `tests/README.carrier-veh.md` and `source/docs/CODEBASE_MAP.md`. These are documentation links/commands, not active build or loader paths; refresh or explicitly label them historical when maintaining those documents.

## Limits and side effects

No game or production executable was launched, no injection was attempted, no process was attached, and no production rebuild was performed by this reviewer. This approval is not live-injection verification, GUI screenshot parity verification, or validation of any newly built executable hash. Parent-owned full-suite/build results must be reported separately.

No repository files or Git state were changed by this reviewer. The sole persistent review artifact is this report.
