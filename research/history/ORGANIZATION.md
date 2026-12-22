# Workspace organization

## Current layout

```text

  kirkware/
    source/
    scripts/
    tests/
    build/
      kirkware.exe
      kirkware.exe.build.json
    BUILD.ps1
    BUILDING.txt
    README.md
    .git/
  research/
    [all other original top-level entries, older builds and research]
```

The active source repository was renamed from `patched-build` to `kirkware`, retaining its Git history. Every other original top-level entry was moved under `research` with its relative contents intact. The move journal `organization-20261030.json` accounts for all 21 original entries and checks filesystem identity after each same-volume rename. No permanent deletion or symlink compatibility layer was used.

## Source and build

The `.club` suffix was restored beside `kirkware` in the accent color without changing the working GUI layout. `BUILD.ps1` now writes to the source project's own `build/` directory. The passive watcher and installed-module census tests use the new paths. Generated build output is Git-ignored.

- Current EXE: `../kirkware/build/kirkware.exe`
- SHA-256: `4cd439f86a79ba485522c7e8bb8f1a950110c7341ef70a24e29743294385c76c`
- Build ID: `5538531C87D096A567BBF15839B782C885172A23975FFE99B28FE061805200D5`
- Build: successful from the new source location.
- Full loader suite: 144 tests passed in 67.301s (`organization-tests.log`).
- Ruff: clean; carrier static audit: 0 failures.
- Artifact manifest: all 96 source/build inputs and executable digest match (`organization-artifact.json`).
- Native GUI smoke: `.club`, name, password and submit visible (`organization-gui.png`); normal close exit 0, process session `proc_9cdeb1a121e5`.
- No game launch or injection performed during this organization/branding change. Earlier live evidence belongs to the preserved historical binary, not the new hash.

## Historical paths

Old absolute paths inside archived reports are historical citations. The broad path mapping is:

- `new/patched-build/...` -> `new/kirkware/...` for the active repository.
- `new/build/...` -> `new/research/build/...` for historical executables.
- `new/docs/...` -> `new/research/docs/...`.
- All other old top-level directories -> `new/research/<same-name>/...`.

Archived research programs may still contain old absolute paths; they were preserved, not globally rewritten or claimed universally relocatable. The active build and its complete loader test suite were exercised from the new location. The old source README is preserved separately as `README-before-organization.md`; active instructions are in `../kirkware/README.md` and `BUILDING.txt`.

Existing baseline/reliability commits, tags, source bundle, logs, captures, original sources and config backups remain available. No remote publication occurred. Final organization review/commit identity is recorded in `organization-completion.json` when closure finishes.
