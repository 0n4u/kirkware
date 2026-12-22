# Offline carrier VEH regression

Run from any directory on Windows x64:

```text
python REBUILD/tests/run_carrier_veh_behavior.py --label green-fixed
python REBUILD/tests/check_carrier_veh_mutations.py
python -m unittest discover -s REBUILD/scripts -p 'test_carrier*.py' -v
```

Additional Windows-dispatch test (also disposable/offline):

```text
C:/Tools/llvm-mingw/bin/clang++.exe -std=c++20 -Wall -Wextra -Werror -static -O0 REBUILD/tests/carrier_veh_dispatch.cpp -o ORIGINAL/build/carrier_veh_dispatch_offline.exe
ORIGINAL/build/carrier_veh_dispatch_offline.exe
```

`carrier_veh_dispatch.cpp` registers the generated handler as a **real local VEH**
before a fallback and has another local thread raise `EXCEPTION_BREAKPOINT`.
The fallback handles it after the generated handler declines it; the owner
context stays byte-identical, the worker resumes and exits zero, and both VEH
registrations are removed. This green test ran **5/5** separate processes,
each with `wait=0 exit=0 fallback=1 after_raise=1 owner_unchanged=1
removed=1,1`. It still does **not** exercise an owner-thread fault, the full
carrier stub, the protected worker, or GMod, and does not prove the fatal AV is
fixed. The original-header RED is the direct synthetic harness below, not this
Windows-dispatch test.

The runner defaults to `C:/Tools/llvm-mingw/bin/clang++.exe`; override with
`--compiler`. It compiles only `carrier_veh_behavior.cpp` using
`-std=c++20 -Wall -Wextra -Werror -static -O0 -g`. Every run preserves an exact
header snapshot, executable, compiler argv/output, and runtime output in
`~/AppData/Local/hermes/cache/scratch/carrier-veh-*/evidence.json`.
No loader executable is rebuilt. No `BUILD.ps1` invocation is involved.

## What actually executes

The generated `BuildFaultHandler()` bytes are relocated to a local `Context`,
allocated read/write, changed to executable/read, and called directly using
synthetic `EXCEPTION_POINTERS`. A small Win64 machine-code wrapper seeds RBX,
records its value after the call, and restores its own caller's RBX, so the
original buggy handler cannot corrupt the C++ harness itself.

Cases cover breakpoint, access violation, and synthetic stack-overflow records
on the owner and a real distinct `CreateThread` thread; already-faulted records;
and an unpublished owner ID. Assertions compare the entire carrier `Context`,
Windows `CONTEXT`, exception record, and exception pointers against the expected
state. The staged-result slot at +0x90 is deliberately nonzero and must survive.
A generated `gs:[0x48]` probe is checked against `GetCurrentThreadId()` on both
threads.

The actual `BuildStub()` prefix also executes locally through a fake registration
callback, proving +0xD4 holds the owner before registration. Execution stops
before the first static-TLS read using a test-only epilogue. The callback never
registers a VEH. The separate `carrier_veh_dispatch.cpp` test above uses a real
local VEH; neither test loads a payload/game/injector/GUI or performs a
remote-process write.

## Observed RED / GREEN

The harness was written and run before the production header was changed.
The first harness compile needed a missing `<exception>` include; that harness
error was corrected before the behavioral RED below.

Original-source command:

```text
python REBUILD/tests/run_carrier_veh_behavior.py --label red-original
```

Output excerpts (the full output is in the evidence file):

```text
COMPILE_EXIT 0
FAIL stub publishes owner before VEH install
FAIL owner 2147483651 RBX preserved
FAIL other-thread 2147483651 disposition
FAIL other-thread 2147483651 exact carrier state (staged result preserved)
FAIL other-thread 2147483651 exact synthetic CONTEXT
RESULT failures=23 (generated handler and stub prefix executed locally)
RUN_EXIT 1
```

Original backup and evidence:

```text
%TEMP%/hermes/cache/scratch/carrier-veh-bgl1c3qg/header.snapshot.hpp
%TEMP%/hermes/cache/scratch/carrier-veh-bgl1c3qg/evidence.json
```

Original header SHA-256:
`141df540f45e9e4da7d68c3c349e3a548338de368a2f65922538aa95c8466ac5`

Fixed-source command is the first command above. Observed output excerpts:

```text
COMPILE_EXIT 0
PASS stub publishes owner before VEH install
PASS owner 2147483651 RBX preserved
PASS other-thread 2147483651 disposition
PASS other-thread 2147483651 exact carrier state (staged result preserved)
PASS other-thread 2147483651 exact synthetic CONTEXT
RESULT failures=0 (generated handler and stub prefix executed locally)
RUN_EXIT 0
```

All 54 assertions passed, versus 31 passing / 23 failing on the original.
Fixed-source evidence:
`%TEMP%/hermes/cache/scratch/carrier-veh-m04q_tda/evidence.json`

Fixed header SHA-256:
`e6294201f3c03b750eb5f9ce3b4202e4a37ef471b3a9dea5e91e5523890e1347`

The existing carrier contract suite returned:

```text
Ran 22 tests in 4.361s

OK
```

Scratch-only mutation verification returned:

```text
MUTATION_ARTIFACTS %TEMP%\hermes\cache\scratch\carrier-veh-mutants-1fuxou72
KILLED no-owner-filter
KILLED no-rbx-preservation
KILLED no-owner-publication
PRODUCTION_UNCHANGED_SHA256 e6294201f3c03b750eb5f9ce3b4202e4a37ef471b3a9dea5e91e5523890e1347
```

Each mutant compiled successfully and exited 1 for its specific expected
behavioral assertion. Mutants never overwrite the production header.

## Scope and limitations

Only `source/core/kirkware_carrier_stub.hpp` is production-modified. The existing
`reserved` member name and +0xD4 offset are retained; `sizeof(Context) == 0xD8`.
The stub publishes its owner before VEH installation. The handler rejects a
non-owner before reading exception pointers or mutating either context. Both
return paths restore RBX. Owner capture and the existing single-shot / synthetic
stack-overflow redirection behavior remain unchanged.

The direct behavioral harness uses synthetic calls; the additional OS-dispatched
test exercises only a foreign-thread breakpoint in an isolated local process.
Neither covers owner-thread OS-dispatched recovery, true exhausted-stack recovery,
unwind testing, or a full carrier TLS/payload run. The owner thread retains the
previous broad capture policy.
This does not prove the observed GMod 0xC0000005 crash is fixed; no exact crash
dump was available. No game or loader launch, live test, remote write, or retry
was performed. Scratch evidence is subject to the normal scratch retention
policy; copy it elsewhere if long-term retention is required.
