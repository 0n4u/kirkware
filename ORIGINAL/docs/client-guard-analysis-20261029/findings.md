# client_command_list_guard: offline current-client findings

## Outcome

The intended wrapper exists uniquely at **client.dll RVA `0x2ADFA0`**. Its existing masked 96-byte wrapper fingerprint already matches. The zero result is caused by the *additional callee fingerprint*, not by a missing wrapper or stale patch-site offset. The shared callee is **RVA `0x2AC0E0`** and has a different prologue from the compiled-in expectation.

Analyzed only the installed x64 file:

- `C:/Program Files (x86)/Steam/steamapps/common/GarrysMod/bin/win64/client.dll`
- SHA256 `c994603b24197396d83315eb685ebdda0a5437aa30a3ea3c5091599b4fb66e9c`
- Machine `0x8664`, preferred ImageBase `0x180000000`, SizeOfImage `0xB7A000`.
- `.text`: RVA `0x1000`, virtual size `0x630DDC`, raw offset `0x400`.
- All addresses below are **client-module RVAs**, never payload RVAs.

No source edits, loader launches, DLL execution/loading, injection, or remote-memory operations were performed.

## Exact target and patch sites

| Role | RVA | Raw file offset |
|---|---:|---:|
| Wrapper entry | `0x2ADFA0` | `0x2AD3A0` |
| Guard target: wrapper + `0x30` | `0x2ADFD0` | `0x2AD3D0` |
| Resume: wrapper + `0x36` | `0x2ADFD6` | `0x2AD3D6` |
| Epilogue: wrapper + `0x50` | `0x2ADFF0` | `0x2AD3F0` |
| Shared callee | `0x2AC0E0` | `0x2AB4E0` |
| Callee security-cookie load target | `0x8C9EE8` | `0x8C8AE8` |

PE exception metadata independently delimits the wrapper as `[0x2ADFA0, 0x2AE000)`. It identifies the callee entry at `0x2AC0E0` (its first runtime-function fragment ends at `0x2AC147`; this is not the entire callee).

Actual wrapper bytes, 96 bytes:

```text
48 89 5C 24 08 48 89 74 24 10 57 48 83 EC 30 41
8B 40 08 49 8B D8 4D 8B 08 8B FA 89 44 24 20 48
8B F1 E8 19 E1 FF FF 48 8B 5B 18 48 85 DB 74 20
8B 43 08 4C 8B C3 4C 8B 0B 8B D7 48 8B CE 89 44
24 20 E8 F9 E0 FF FF 48 8B 5B 18 48 85 DB 75 E0
48 8B 5C 24 40 48 8B 74 24 48 48 83 C4 30 5F C3
```

- Call at `0x2ADFC2`: `E8 19 E1 FF FF`, rel32 `-0x1EE7`, target `0x2AC0E0`.
- Call at `0x2ADFE2`: `E8 F9 E0 FF FF`, rel32 `-0x1F07`, same target. Displacements differ by exactly `0x20`, as the existing matcher requires.
- Patch-site original bytes: `8B 43 08 4C 8B C3` (`mov eax,[rbx+8]; mov r8,rbx`).
- Epilogue: `48 8B 5C 24 40 48 8B 74 24 48 48 83 C4 30 5F C3`.

## Why the existing matcher fails

References are to `patched-build/source/core/install_kirkware_game_hooks.cpp` as read during this investigation:

- `:3548-3562`: 96-byte wrapper fingerprint.
- `:3657-3677`: wrapper matcher already masks both call rel32 operands and the six-byte patch site.
- `:3699-3729`: after a wrapper match, both calls must resolve to the same executable in-module callee, and that callee must match its separate fingerprint.
- `:3568-3597`: obsolete 36-byte callee fingerprint and cookie-RIP decoding.
- `:3736-3740`: `fingerprint_unique` reports the count *after* callee validation, explaining the logged zero despite the wrapper being present.

Old expected prologue:

```text
40 55 41 54 48 8D AC 24 C8 FC FF FF 48 81 EC 38
04 00 00 48 8B 05 CE BA 61 00 48 33 C4 48 89 85
90 02 00 00
```

Actual current prologue, **37 bytes**:

```text
40 55 57 41 54 48 8D AC 24 B0 FC FF FF 48 81 EC 50
04 00 00 48 8B 05 ED DD 61 00 48 33 C4 48 89 85
A0 02 00 00
```

First mismatch is offset `+2`: expected `41`, actual `57` (`push rdi`). Current code saves an additional nonvolatile register; frame LEA changes from `[rsp-0x338]` to `[rsp-0x350]`, allocation from `0x438` to `0x450`, and cookie spill from `[rbp+0x290]` to `[rbp+0x2A0]`. Therefore masking rel32 alone cannot fix this.

The RIP-relative cookie load moved from `+0x13` to `+0x14`:

```text
0x2AC0F4  48 8B 05 ED DD 61 00  mov rax,[rip+0x61DDED]
0x2AC0FB  48 33 C4              xor rax,rsp
0x2AC0FE  48 89 85 A0 02 00 00  mov [rbp+0x2A0],rax
```

The new operand occupies offsets `0x17..0x1A` inclusive; RIP after the load is `entry+0x1B`. Actual target is `0x8C9EE8`, labeled `__security_cookie` by the pinned ASM, in `.data`, with eight raw-file bytes available. Keeping the old decoder (`+0x16`, end `+0x1A`) would incorrectly compute RVA `0x6208ADFF` on these bytes.

## Semantic identification: prediction datamap traversal

Despite the installer name, the target is not visibly a console-command linked list. High-confidence source-equivalent identification is **`CPredictionCopy::TransferData_R(int chaincount, datamap_t *dmap)`**, with the callee **`CPredictionCopy::CopyFields(int chaincount, datamap_t *root, typedescription_t *fields, int count)`**. These names are semantic identifications, not recovered PDB symbols.

Machine evidence:

- Wrapper uses `RCX=this`, `EDX=chaincount`, `R8=map`; passes `[map]` in R9 and `[map+8]` as the fifth argument; follows `[map+0x18]` to the next base map. It processes each map once through the shared callee.
- Callee sets `[this+0x38]=root`, initializes a class-name pointer from `[root+0x10]`, iterates field entries of size `0x60`, updates override-chain markers at field `+0x48`, consults field flags at `+0x16`, and branches on flags bits 8/9 (networked/private). It recursively calls itself for embedded fields.
- Caller `0x2ADEA0` increments chain count at RVA `0x883CB8`, conditionally validates chains through `0x2AE000`, copies the initial map, then calls the wrapper for its base map at callsite `0x2ADF83`, and returns `[this+0x44]` (error-count behavior).
- `0x2AE000` marks map `+0x20`, walks fields in `0x60` strides, recursively validates embedded maps and override links, and follows map `+0x18`.

Pinned ASM cross-check (`.../bin/win64/client.dll.asm`): wrapper `:923316-923356`, caller `:923216-923310`, callee prologue/field loop `:920618-920709`, chain validator `:923362-923430`. Bytes were independently decoded from the current PE with Capstone; the ASM was not used as a substitute for reading the DLL.

Public source corroboration:

- https://raw.githubusercontent.com/ValveSoftware/source-sdk-2013/master/src/game/shared/predictioncopy.cpp — `TransferData_R` calls `CopyFields(chaincount,dmap,dmap->dataDesc,dmap->dataNumFields)` and recurses through `dmap->baseMap`; `CopyFields` records current map/class, handles override counts, and filters private/networked fields. Retrieved-text lines `1012-1056`, `1251-1259`.
- https://raw.githubusercontent.com/ValveSoftware/source-sdk-2013/master/src/public/datamap.h — datamap order is dataDesc, dataNumFields, dataClassName, baseMap, validation flags. Do not assume its entire typedescription layout equals this GMod build's layout.

The existing guard stub (`:3615-3621`) checks RBX against **zero-extended `0x00000000FFFFFFFF`**, preserves RAX/RFLAGS, and takes the unchanged epilogue when equal; otherwise it replays the six displaced bytes. This is a narrow sentinel bypass in the base-map traversal, not a generic pointer-validity guard. It does not validate the first R8 argument or other invalid pointers. No claim is made that this sentinel is a legitimate engine value or that bypassing it repairs its cause.

## Narrow fix proposal (not applied)

1. Keep the 96-byte wrapper matcher, its call-target equality requirement, all patch offsets (`+0x30`, `+0x36`, `+0x50`), original-site verification, epilogue verification, and existing-state checks unchanged.
2. Replace only the callee fingerprint with the 37 actual bytes above. Set the array length to **37**.
3. In `ClientCommandCalleeFingerprintMatches`, mask only offsets **`0x17..0x1A` inclusive**, read the signed rel32 from **`bytes+0x17`**, and compute the cookie target from **`address+0x1B`**. Preserve module/range/readability validation.
4. Do not mask the added push or altered frame operands; matching this proven current shape fail-closed is narrower than broad wildcarding. If legacy support is necessary, use a separate explicitly identified old-shape variant with its own operand offsets, not a shared decoder.
5. Before live use, parent-owned tests should cover old/new prologue selection, wrong callee rejection, unequal call-target rejection, site/epilogue corruption, non-executable callees, cookie targets outside the module, and ambiguous wrapper matches. Offline uniqueness is not runtime safety validation.

Verified executable-section scan (current installed file):

```text
wrapper     1 [0x2adfa0]
old_callee  0 []
new_callee  1 [0x2ac0e0]
old_full    0 []
new_full    1 [0x2adfa0]
security-cookie RVA: 0x8c9ee8
PASS: old guard has zero matches; proposed callee fingerprint restores one unique offline match.
```

Reproduce without loading/executing the DLL:

```text
tools/analysis-venv/Scripts/python.exe docs/client-guard-analysis-20261029/verify_matchers.py
```

Script execution returned exit code 0. It checks the pinned file hash, scans executable PE sections using proper RVA/raw mapping, independently retains the obsolete callee fixture, checks the proposed shape, validates shared call resolution and cookie range, asserts exact current target/epilogue bytes, and prints Capstone disassembly.

## Scope / uncertainties

- Disk bytes, uniqueness, code semantics, and the cause of this particular fingerprint rejection are demonstrated. The historic reason/date for the callee recompilation is not established; no previous x64 PE was supplied for comparison.
- No fresh live-memory comparison was performed. The error log establishes that the live installer reached this guard and counted zero; offline bytes reproduce that rejection, but do not prove live pages are unmodified.
- No claim that changing this matcher completes installation, validates later hook ABIs, or fixes gameplay crashes.
- The initial guessed upstream `/src/game/client/predictioncopy.cpp` returned 404; the correct fetched reference is `/src/game/shared/predictioncopy.cpp`.
