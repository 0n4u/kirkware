# Marker-only read-only live preflight

This dedicated binary implements **dry-run only**. It is not a loader and cannot perform the optional live injection. `--inject` is unsupported and rejected before process access. Do not use the older injectors/loader as an alternative.

## Safe entrypoint

```bash
build/marker_live_probe.exe --dry-run --pid 14584 --expect-created 134376148027516666
```

Omitting `--dry-run` is identical. PID and process creation FILETIME are mandatory; nothing selects the first `gmod.exe`. These values are specific to the currently reviewed process, not future sessions. A restart requires independently discovering/reviewing its new identity, then supplying the new values. Do not retry automatically.

## Build (static C++ runtime)

```bash
C:/tools/llvm-mingw/bin/clang++.exe -std=c++17 -O2 -Wall -Wextra -Werror -municode -static tools/marker_live_probe.cpp -o build/marker_live_probe.exe -lbcrypt -lshell32
python tools/tests/test_marker_live_probe.py
C:/tools/llvm-mingw/bin/llvm-readobj.exe --coff-imports build/marker_live_probe.exe
```

## Fail-closed checks

- Explicit exact PID + expected process creation FILETIME, native x64 image, pinned full executable path.
- Exact argument sequence: pinned `gmod.exe`, `-steam -game garrysmod`. Additional flags, including CEF `--type`, fail.
- Exactly one loaded `client.dll` and `engine.dll` at the pinned GarrysMod `bin/win64` paths. Marker must not already be loaded.
- Only `build/kirkware_test.dll` is accepted. Canonical handle path, bounded PE headers, AMD64/PE32+/IMAGE_FILE_DLL and SHA-256 must match the reviewed marker. An EXE is never accepted as a DLL.
- Marker SHA-256: `34c523ab3e72c04c628f7a4c2627e75202ed7dd56822f2ab5d0fc9f4c1513cdb`.
- Process handle has only `PROCESS_QUERY_LIMITED_INFORMATION`. Module snapshot is read-only; command line is queried through `NtQueryInformationProcess(60)`. No target memory read/write, allocation, remote thread, load/unload, marker read/write, privileges, process launch/termination or retries.
- Actual Win32 failures print API plus exact decimal/hex error; native/crypto failures print the actual NTSTATUS; policy failures print `VALIDATION_FAILED`, not a made-up Win32 error. All failures exit 2.

## Boundaries / remaining assumptions

Dry-run is a point-in-time observation, not injection permission, proof of gameplay readiness, or a durable guarantee that target state remains unchanged. Snapshot races fail without retry. The private command-line information class and Windows 10+ APIs are required and fail closed if unavailable. Paths/arguments are intentionally pinned to this installation. The reviewed DLL hash must be deliberately re-reviewed/rebuilt into this binary if the marker is rebuilt. Normal local OS/path/file integrity is assumed; this is not protection against a privileged adversary or mutable parent junctions.

No live injection path has been implemented, executed or verified. Correct remote module+offset resolution, byte-for-byte WPM verification, remote-thread wait/exit checks, same-PID exact-module/fresh-marker proof, unload/absence verification and safe remote-memory cleanup would all be prerequisites for a separately reviewed future live mode. A timeout cannot safely justify freeing memory still used by a remote thread. Existing marker DllMain uses CRT/file I/O under the loader lock, so even this small marker would carry nonzero deadlock/crash risk in any future live test.
