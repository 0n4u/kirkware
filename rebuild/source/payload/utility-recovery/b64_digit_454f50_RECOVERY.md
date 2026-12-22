# Recovered Base64 digit contract — RVA 0x454f50

This is one implemented, self-contained payload utility, not a full Base64 decoder
and not a claim that the whole payload has been reconstructed. The C++ is an
editable behavioral reconstruction of the inspected instructions, not recovered
original source text. No existing source, document, test, or build file was changed.

## Contract and the signed-byte trap

```cpp
std::uint8_t recovered::utility::base64_digit_454f50(std::uint32_t input) noexcept;
```

For **zero-extended byte** inputs:

| Input | Result |
|---|---|
| `A`–`Z` | 0–25 |
| `a`–`z` | 26–51 |
| `0`–`9` | 52–61 |
| `+`, `/` | 62, 63 |
| All other bytes | 255 (`0xff`) |

Padding `=`, whitespace, NUL, URL-alphabet `-` and `_`, and zero-extended high
bytes are not digits. This is 64 alphabet bytes and 192 rejected bytes.

**The actual observed caller sign-extends its source byte.** Consequently, byte
values 128–255 are passed as `0xffffff80`–`0xffffffff`, and the original utility
returns **63 for every one of them**. The C++ intentionally preserves that
surprising result rather than narrowing the argument or substituting a generic
Base64 library. This observation does not establish the full decoder's behavior
for malformed strings; that decoder has other state, padding and error paths.

For an unsigned byte `b`, the observed caller's argument can be constructed
portably as `b < 128 ? b : (std::uint32_t(b) | 0xffffff00U)`. Do not silently cast
it to `std::uint8_t` at this API boundary if reproducing that caller.

The implementation takes a 32-bit input so input promotion remains explicit. It
uses wrapping unsigned arithmetic and logical shifts throughout. The return is
a byte because the original final expression is always limited to the low byte.
There are no allocations, external calls, global state, file reads, tables of
executable bytes, image-base calculations, or fixed-address runtime dependencies.

## Identity, raw bytes, and source proof

Read-only analysis oracle:

- `ORIGINAL/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`
- AMD64 PE, 18,227,712 bytes
- SHA-256: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`
- Preferred image base: `0x1e5dcc00000`
- Function VA: `0x1e5dd054f50`; RVA and file offset: `0x454f50`
- Body: 155 bytes, 52 instructions, ending with `ret` at RVA `0x454fea`
- Body SHA-256: `e1646fed1766183bbceac0dbb5a71cbee136fc03829062e88df779d8114084f5`

`b64_digit_454f50_evidence.json` freezes the entire body as hex, every decoded
instruction with its original bytes/RVA, the relevant caller instruction prefix,
the complete Ghidra function and caller text with source-file hashes, and both
256-result oracle arrays. Evidence is data only, never a build/runtime input to
the production C++.

Source proof from the supplied Ghidra export:

- `ghidra-decompilation/functions/00454F50_FUN_1e5dd054f50.c`, lines 14–18:
  branchless punctuation/range mapping followed by the exceptional zero-value
  handling for `A` versus invalid input. SHA-256:
  `28342e56699310cf90dc92a219b7484b363fed76d9f8f2935511403ab252656d`.
- `ghidra-decompilation/functions/00455090_FUN_1e5dd055090.c`, lines 46–60:
  signed `char` promotion, standard-versus-URL dispatch, `0xff` sentinel check,
  and multiplication of the accumulator by 64. SHA-256:
  `2aea11da979a1045a211e37f9549d4eb2ebf284694a9e39111b2067d07cdf54f`.

The raw caller bytes independently establish the signedness and dispatch:

```text
RVA       Bytes       Instruction
4550f4    460fbe1428  movsx r10d, byte ptr [rax + r13]
4550fb    418bca      mov ecx, r10d
455107    e844feffff  call 0x454f50
45510c    3dff000000  cmp eax, 0xff
```

Instruction-to-source correspondence:

| Original instruction region | Editable source |
|---|---|
| `454f5b`–`454f85`: XOR `0x2f` / `0x2b`, NEG, logical SHR 8, NOT, AND | `punctuation`, `nonzero_mask` |
| `454f7d`–`454f94`: bounds `0x61..0x7a`, subtract `0x47` | `lower`, `interval_mask` |
| `454f96`–`454fb0`: bounds `0x30..0x39`, add 4 | `digit`, `interval_mask` |
| `454fb2`–`454fd1`: bounds `0x41..0x5a`, subtract `0x41` | `upper`, `interval_mask` |
| `454fd4`–`454fea`: truncate, preserve `A -> 0`, invalid-value correction, return | `value`, `invalid`, final cast |

These masks are NOT conventional Boolean predicates for arbitrary 32-bit inputs.
In particular, replacing them with range checks would erase the sign-extension
quirk. Constants and logical shifts were re-reviewed against the raw instruction
listing after the first successful build.

## Verification actually performed

- **RED:** compiled header plus tests, before creating the implementation; linking
  failed specifically on the missing `base64_digit_454f50` symbol. The command,
  compiler version, exit status, and diagnostic are in
  `../../tests/utility-recovery/b64_digit_454f50_red.json`.
- **Oracle:** Capstone decoded the frozen leaf and Unicorn 2.1.4 emulated those
  original instructions at a different address. Only the inspected leaf, a
  synthetic return address and stack were mapped. The DLL was never loaded or
  executed natively, and its entry point/imports were never called. All 256 bytes
  were run both zero-extended and sign-extended: **512 evaluations**. The replay
  must reach the synthetic return within an instruction budget.
- **GREEN:** clang++ `-std=c++20 -Wall -Wextra -Werror -static -O2`, then native
  execution of the source-built test: **1,356 checks passed**. Tests compare the
  complete frozen oracle, the independent standard alphabet/invalid partition,
  reverse-order repetition, explicit rejection cases, and signed high-byte aliases.
- **Differential:** the native C++ test's `--dump` output matched all **512**
  freshly emulated original results, in order.
- **Mutation checks:** **9/9 compiling mutants were killed**: upper endpoint,
  lower start, digit endpoint, plus-to-URL conversion, slash-to-URL conversion,
  removed invalid sentinel, changed `A` exception, removed logical range shift,
  and forced unsigned-byte normalization. Noncompiling mutants are rejected as
  inconclusive. The last mutant is killed specifically by the signed-promotion
  oracle test, demonstrating that the unusual high-byte behavior is pinned.
- **Isolation/clean build:** mutation copies and compiler products live only in
  Hermes scratch. The verifier checks the live implementation's hash is unchanged
  and reruns the pristine executable. It additionally copies only the two C++
  production files, C++ test and frozen header fixture to a new source-only mirror,
  compiles them from scratch and runs all 1,356 checks without any DLL, Ghidra
  export, or Python dependency in that mirror.
- **Static-link qualifier:** the built test imports `KERNEL32.dll` and Windows
  `api-ms-win-crt-*` DLLs. It has no libstdc++, libc++, libgcc or winpthread DLL
  dependency. `-static` does not mean no Windows/OS runtime imports.

The exact commands, tool versions, output, return codes, input/source hashes,
executable hash, imports and individual mutation failures are recorded in
`../../tests/utility-recovery/b64_digit_454f50_validation.json`.

## Reproduce

Run from Git Bash. A source-only compile/run requires no oracle or Python package:

```sh
C:/tools/llvm-mingw/bin/clang++.exe -std=c++20 -Wall -Wextra -Werror -static -O2 \
  ORIGINAL/decompile/tests/utility-recovery/b64_digit_454f50_test.cpp \
  ORIGINAL/decompile/recovered-cpp/utility-recovery/b64_digit_454f50.cpp \
  -o %TEMP%/hermes/cache/scratch/b64_digit_454f50_manual.exe
%TEMP%/hermes/cache/scratch/b64_digit_454f50_manual.exe
```

For full evidence replay, Python needs `pefile`, `capstone`, and `unicorn`. The
first two were already installed. Unicorn was installed into the explicitly
selected scratch dependency directory (not the project or a global environment).
Use explicit paths rather than this host's inconsistent shell/native `TMPDIR`:

```sh
python -m pip install --target %TEMP%/hermes/cache/scratch/utility-recovery-unicorn-deps unicorn==2.1.4
python ORIGINAL/decompile/tests/utility-recovery/b64_digit_454f50_verify.py \
  --deps %TEMP%/hermes/cache/scratch/utility-recovery-unicorn-deps \
  --report ORIGINAL/decompile/tests/utility-recovery/b64_digit_454f50_validation.json
```

The verifier defaults to the oracle and compiler paths above; `--oracle` and
`--compiler` override them. It verifies the pinned oracle hash before extracting
anything. `--capture` was used only for the initial evidence/fixture creation and
refuses to overwrite either frozen file. Do not pass it for verification.
`--expect-red` reproduces the header-only missing-definition link check even
when the implementation now exists, because it deliberately omits that .cpp.

## Exact validation limits

1. Dynamic instruction-oracle coverage is exhaustive for both byte-promotion
   contexts (512 evaluations, 384 distinct 32-bit arguments), **not all 2^32
   possible arguments**. The source follows the original 32-bit expressions for
   other values, but those values have no exhaustive dynamic parity claim.
2. Oracle execution was Unicorn emulation, not a native call into the DLL. CPU
   flags, unused registers, timing, constant-time properties, ABI stack layout,
   exception/unwind behavior and emitted-byte identity are not parity claims.
3. Only the standard-alphabet digit function at `0x454f50` is reconstructed.
   The URL variant at `0x454ff0`, whole decoder at `0x455090`, padding handling,
   output buffering, error codes and ignore-character policy are not implemented
   or claimed validated. Caller instructions are evidence, not integration tests.
4. No game was launched, attached to or injected. No hook, loader, menu, config,
   or other payload feature was changed. No whole-repository regression claim is
   made; this new utility has no existing callers/build-target integration.
5. The production module builds without binary inputs. The Python parity replay
   still intentionally requires the external, hash-pinned read-only oracle and
   original Ghidra exports; it is an analyst test, not a runtime dependency.
6. The tested compiler is llvm-mingw clang 23.1.0 targeting
   `x86_64-w64-windows-gnu`. Other compilers/platforms were not exercised.
