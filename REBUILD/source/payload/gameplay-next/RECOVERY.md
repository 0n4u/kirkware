# Auto-pistol cadence tail: bounded source reconstruction

## Result and selection

`auto_pistol_cadence.cpp/.hpp` reconstruct the state/button tail at
**RVA [0x2F9B53, 0x2F9C7B)** of movement helper `0x2F8F20`.
This is a next small, high-impact candidate because it recovers a complete
persistent attack-button cadence transition (including timing wrap and floating
conversion), beyond the prior stateless mode-zero bunnyhop decision.

Selection was based on the priority index plus direct examination of the
movement helper and fake-duck body: `misc_use_spam` is smaller but is only a
parity-bit button toggle; fake-duck adds engine state and a second config read;
the larger aim/backtrack/strafe entries have substantially larger dependency
surfaces. This is an isolation/impact judgment, NOT a measured global ranking.

**Not recovered:** whole auto-pistol eligibility, the whole movement helper,
hooks, native DLL execution, or live gameplay parity. Nothing is integrated into
the existing gameplay implementation. No GMod, GUI, injection or LoadLibrary.

## Oracle identity and exact bytes

Read-only oracle:
`ORIGINAL/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`

- AMD64 PE, image base `0x1E5DCC00000`, size 18,227,712 bytes.
- SHA-256: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
- Tail: **296 bytes**, SHA-256
  `ea95e45b64fef72028e9b2c1f70574e4561189717095affe0e25247478e130b2`.
- `evidence.json` stores the exact full hex, fresh disassembly, caller,
  prologue, eligibility prefix, all observed edges and instruction addresses.
- Tail/caller/prologue/eligibility bytes also agree with read-only
  `payload/active-image-b1.bin`, SHA-256
  `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`.
- Exact full tail bytes (concatenate lines; no bytes omitted):

```text
4584f60f8418010000803d0d1e4c0000740a830b01c605011e4c00000f57c00f11442430
0f57c9f30f7f4c2440b920000000e8566dd1ff488bd04889442430660f6f05569e3800
f30f7f4424400f1005b1f637000f11008b0db8f637008948100fb705b2f6370066894214
c64216004c8d442430488d542470488d0d1d2f8700e8b860d1ff488b00f30f107030
488b5424484883fa0f763248ffc2488b4c2430488bc14881fa0010000072194883c227
488b49f8482bc14883e8084883f81f0f8730010000e873261a00ff15055a29004c8bc0
8b13803d1d2c8700007515448905182c8700c6050d2c87000183ca018913eb35418bc8
2b0d012c8700f30f59358d9a3800f30f2cc63bc87ce0448905ea2b8700c605df2b870000
83e2fe8913eb07c605f51c4c0001
```

Originals are retained. The runner hashes the oracle before and after replay.
Generated source has no binary implementation input; only the separate replay
harness reads the oracle and active image as evidence.

## Caller ABI and entry boundary

Original enclosing function uses **Win64 x64 calling convention**:

- `0x2FC979`: RDX = R12 (entity); `0x2FC97C`: RCX = RSI (command).
- `0x2FC97F`: direct call to `0x2F8F20`, gated by a nonzero AL result from
  entity virtual slot `+0x418`; that virtual method's semantic name is unproven.
- Prologue saves RCX in RDI and RDX in R15.
- Command button field is a dword at command `+0x20`.
- At this fragment boundary RBX = command `+0x20`, R14B = computed eligibility,
  and RSP is the enclosing function's aligned local frame. This fragment is NOT
  a standalone callable ABI and its bytes must not be called directly.
- Persistent bytes: rearm RVA `0x7BB970`, phase RVA `0xB6C84C`;
  last-tick dword RVA `0xB6C850`. No initial runtime values are inferred from PE data.

The prefix at `0x2F9A42..0x2F9B53` obtains entity virtual slot `+0x8B8`,
reads `misc_auto_pistol`, requires existing button bit 1 and a nonnull returned
object, then accepts positive signed `m_iClip1`, or falls back to a virtual
slot `+0xB10` string equal to `gmod_camera`. Those literal keys and branches
were checked against the oracle, but their dependencies are not executed here.
The source API accepts the resulting eligibility rather than inventing engine
objects, config trees, or weapon interfaces.

Source contract is a pure C++ value API, not ABI/layout-compatible command or
entity replacement: `(buttons, eligible, {rearm, phase, last_tick}, low32_tick,
raw_binary32_delay_bits) -> {buttons, state}`. Struct padding is not compared.

## Recovered semantics and adversarial assembly review

- Ineligible: rearm becomes 1; buttons, phase and last tick are unchanged.
- Eligible with nonzero rearm: set bit 1 and clear rearm, then continue timing.
- Zero phase: set phase to 1, save current low tick, set attack bit 1.
- Nonzero phase: elapsed is wrapping dword subtraction interpreted as signed
  int32, not an unsigned elapsed-time comparison.
- Threshold executes binary32 `delay * 1000.0F`, then truncates toward zero.
  `MULSS` at `0x2F9C4F` disproves a double-precision interpretation of the
  decompiler. Multiplier RVA `0x6836E4` has bytes `00007a44`.
- Masked-invalid `CVTTSS2SI` (NaN, infinity, out of int32 range) produces
  `INT32_MIN`; the source handles this explicitly rather than invoking undefined
  out-of-range float-to-int conversion.
- Signed elapsed **strictly less** than threshold: set attack bit 1, preserving
  noncanonical nonzero phase and last tick. Equality releases.
- Otherwise: clear only bit 1, clear phase, save tick.
- Inactivity does not reset the timer phase: re-entry may immediately release
  attack if the old phase is still active and enough time elapsed.

Only semantic outputs/state are compared. Floating exception flags, arbitrary
rounding modes, DAZ/FTZ, threads and data races are not reconstructed. Replay uses
MXCSR `0x1F80`; source requires the corresponding default floating environment.

## Independent oracle and coverage

Unicorn runs the **original unpatched 296 bytes** with a 128-instruction budget.
Every executed instruction must be in the fragment allowlist; writes are
restricted to local stack, allocated temporary, button dword, and the three
state fields. Command canaries must survive. All Win64 volatile GPRs and
XMM0..5 are poisoned at substituted calls; nonvolatile XMM6 carries the delay.

Four calls are explicitly substituted, not claimed as native observations:

1. `0x2F9B85 -> 0x108E0`: 32-byte scratch allocation.
2. `0x2F9BD3 -> 0xFC90`: supplied raw float at config-node `+0x30`;
   checks root `0xB6CAF0` and exact `misc_auto_pistol_delay\0` argument.
3. `0x2F9C18 -> 0x49C290`: free verifies pointer and 32-byte size, no-op.
4. `0x2F9C1D`: IAT slot `0x58F628` is independently resolved as
   `KERNEL32!GetTickCount64`; supplies a synthetic 64-bit value with nonzero
   upper dword `0xA5A55A5A`. Only its low dword affects observed outputs.

**24,336 unique vectors:** 22,288 isolated cases plus 2,048 consecutive state
transitions where oracle outputs feed the next oracle input. All low-byte
button masks, equality +/-1, tick wrapping and signed boundary cases, canonical
and noncanonical state bytes, binary32 rounding boundaries, subnormals,
negative delays, signed zeros, infinities/NaNs, and 4,096 fixed-seed random
input tuples are included. These are supplied boundary inputs, not observed
reachable gameplay states; 5,548 eligible cases have absent attack bit and are
explicitly synthetic stress cases outside the prefix's eligibility predicate.
No exhaustive uint32/float/state-space claim.

**60/66 instruction addresses** visited, including all 21 instructions from
`0x2F9C23` onward. Six unvisited addresses
(`0x2F9BFF, 0x2F9C03, 0x2F9C07, 0x2F9C0A, 0x2F9C0E, 0x2F9C12`)
are the large-allocation metadata-validation branch. The constructed string has
capacity 31 and allocation size 32, so that branch is unreachable under these
substitutions. Corrupt allocator metadata/fatal paths are excluded, not counted
as validated. Observed edges are recorded, not claimed exhaustive branch coverage.

Frozen-vector SHA-256:
`43753f6b6b60e6ad82f3e511ffee8c932bd1b9b2aa6ebcdb4dc3fd33faa3cfd1`.

## RED / GREEN and source-only verification

- Declaration-only RED: missing implementation fails linking; `red.json` records
  exact command, linker diagnostic and nonzero status. `--red` deliberately omits
  the implementation and remains reproducible after GREEN.
- GREEN: clang 23.1.0 (`x86_64-w64-windows-gnu`), C++20, `-O2 -Wall -Wextra
  -Werror -static`; all 24,336 original-byte vectors match compiled C++.
- Eight compiling semantic mutants killed: inclusive threshold, unsigned elapsed,
  wrong button mask, resetting phase on inactivity, skipped timestamp, inverted
  phase gate, wrong NaN/overflow sentinel, wrong delay multiplier.
- Fresh pristine rebuild passes after mutations; repeated compiled replay agrees.
- A fresh source-only scratch mirror contains only `.cpp`, `.hpp`, C++ test and
  frozen text vectors. `-O0` clean build and all frozen vectors pass without
  DLL/active-image/emulator build inputs. Compiler/OS SDK inputs remain allowed.
- Existing unmodified bhop source/test rebuilt in scratch: 91,210 frozen vectors
  pass. This is a regression check, NOT a fresh bhop oracle replay.

Reproduce from any directory (existing isolated interpreter):

```text
ORIGINAL/tools/analysis-venv/Scripts/python.exe ORIGINAL/decompile/tests/gameplay-next/verify.py --red
ORIGINAL/tools/analysis-venv/Scripts/python.exe ORIGINAL/decompile/tests/gameplay-next/verify.py
```

Dependencies: `pefile==2024.8.26`, `capstone==5.0.7`, `unicorn==2.1.4`.
Compiler: `C:/tools/llvm-mingw/bin/clang++.exe`.
`--capture` explicitly regenerates owned fixture/evidence; ordinary execution
requires their exact agreement. The runner exits nonzero on any mismatch,
noncompiling mutant, surviving mutant, zero vectors or missing dependency.

Observed final normal output:

```text
PASS 24336 independent original-byte cadence vectors
Source-only -O0 mirror: PASS 24336 independent original-byte cadence vectors
Unmodified related bhop: 91210 frozen emulated-fragment vectors PASS
Coverage 60/66 instruction addresses; 8/8 compiling mutants killed; pristine rerun PASS
Oracle SHA256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e
Fixture SHA256 43753f6b6b60e6ad82f3e511ffee8c932bd1b9b2aa6ebcdb4dc3fd33faa3cfd1
```

## Scope / remaining work

No current bhop/shared runner/docs/config/loader/binary was edited. Permanent
artifacts are confined to `recovered-cpp/gameplay-next/` and
`tests/gameplay-next/`; builds/mutants/mirror are removed from Hermes scratch.
The first harness comparison exposed a tuple-versus-JSON-list mismatch; normal
replay now normalizes JSON before comparing, without weakening bytes or vectors.

The remaining full-function boundary requires initialized entity vtables,
property lookup, string-return lifetime, config/allocator behavior, the original
64-bit clock and surrounding movement ordering. Nothing here validates those
native dependencies, full feature activation, or actual game behavior. The new
source is reconstructed behavior under stated inputs, not recovered original
source text and not a claim that gameplay parity is complete.
