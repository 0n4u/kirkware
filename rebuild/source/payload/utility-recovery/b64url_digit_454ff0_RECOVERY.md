# Base64url digit contract — RVA 0x454ff0

Editable, source-built behavioral reconstruction of one payload leaf. This is
not the original source text, a whole decoder, or whole-payload parity. All files
added by this task use the distinct `b64url_digit_454ff0` prefix. Existing
`b64_digit_454f50` source, tests and documentation were not edited.

## Contract

```cpp
std::uint8_t recovered::utility::base64url_digit_454ff0(std::uint32_t input) noexcept;
```

For a zero-extended byte: `A..Z -> 0..25`, `a..z -> 26..51`, `0..9 -> 52..61`,
`- -> 62`, `_ -> 63`; every other byte returns `255`. The 256-byte partition is
64 alphabet bytes and 192 invalid bytes. Standard-alphabet `+` and `/`, padding
`=`, whitespace, NUL, and zero-extended bytes 128..255 are rejected.

**Caller promotion matters:** the real caller uses `movsx`, so input bytes
128..255 arrive as `0xffffff80..0xffffffff`. The leaf returns **63 for all of
those sign-extended arguments**, despite rejecting the same bytes when
zero-extended. This is preserved intentionally with full-width unsigned
arithmetic and logical shifts. Do not replace the implementation with a lookup
on a narrowed byte or conventional range predicates. A caller can construct the
argument portably as `b < 128 ? b : (std::uint32_t(b) | 0xffffff00U)`.

No global state, allocations, external calls, runtime oracle reads, embedded
machine-code arrays, image bases or binary application inputs are used by the
production C++ files. They do not depend on the standard-digit reconstruction.

## Oracle identity and raw-byte proof

- Read-only oracle: `ORIGINAL/Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`
- AMD64, preferred image base `0x1e5dcc00000`, size 18,227,712 bytes.
- Oracle SHA-256: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`
- Leaf VA `0x1e5dd054ff0`; RVA/file offset `0x454ff0`; 155 bytes, 52 instructions.
- Last instruction: `45508a c3 ret`.
- Leaf SHA-256: `d7f82f63a5050bc6f3f9f01b1a9bc8ab44f60daba53a2d25878a20a8613e3a79`

`b64url_digit_454ff0_evidence.json` records the complete raw body hex, every
instruction with bytes and RVA, caller assembly, Ghidra source snapshots/hashes,
and all 512 original-instruction results. It is evidence, not a production input.

Key original-byte/source correspondences:

| RVA | Raw bytes | Meaning |
|---|---|---|
| `454ffb` | `83f05f` | XOR underscore `0x5f` before NEG/SHR/NOT equality mask |
| `455003` | `4183f02d` | XOR dash `0x2d` before NEG/SHR/NOT equality mask |
| `455016` | `4183e0fe` | Clear bit zero of dash mask, distinguishing 62 from 63 |
| `455025` | `4183e03f` | Limit punctuation contribution to sextet |
| `455029..455034` | see evidence | Lowercase interval and `input - 0x47` contribution |
| `455041..455050` | see evidence | Digit interval and `input + 4` contribution |
| `455052..45506f` | see evidence | Uppercase interval and `input - 0x41` contribution |
| `455074` | `410fb6c8` | Truncate combined contribution to byte |
| `45505f`, `455066`, `45506b` | `4183f141`, `41f7d9`, `41c1e908` | Preserve `A -> 0` versus zero contribution from invalid inputs |
| `455078..455088` | see evidence | Final invalid-byte correction and OR result |

The decompiler's `00454FF0_FUN_1e5dd054ff0.c`, lines 14–18, corroborates the
branchless expressions; raw instruction widths establish wrapping 32-bit math
and logical shifts. The decompiler omits the URL function's argument in its
caller text; the machine code explicitly places the argument in ECX.

## Caller semantics, not guessed names

The caller is `00455090_FUN_1e5dd055090.c`, especially lines 46–61. Raw caller
instructions independently establish dispatch, promotion, sentinel and sextet use:

```text
4550df  83e104          and ecx, 4             ; mode flag 0x04
4550f4  460fbe1428      movsx r10d, byte ptr [rax + r13]
4550f9  85c9            test ecx, ecx
4550fb  418bca          mov ecx, r10d          ; sign-extended argument
4550fe  7407            je 0x455107           ; zero mode -> standard alphabet
455100  e8ebfeffff      call 0x454ff0         ; nonzero mode -> URL alphabet
455107  e844feffff      call 0x454f50         ; alternate standard leaf
45510c  3dff000000      cmp eax, 0xff         ; invalid sentinel
455111  7517            jne 0x45512a
45512a  c1e506          shl ebp, 6            ; accumulator *= 64
455131  03e8            add ebp, eax          ; add digit value
```

The invalid branch can consult the caller's ignore-character parameter. Padding,
error codes, output-buffer handling and whole-string acceptance are outside this
leaf contract. Static caller pins are **not** decoder integration tests.

## Executed tests

1. **RED before implementation:** header plus test compiled; link failed on the
   missing `base64url_digit_454ff0` definition. `b64url_digit_454ff0_red.json`
   preserves the command, diagnostic and failing compiler return code.
2. **Original instruction oracle:** Unicorn 2.1.4 executes only the 155-byte,
   relocation-free leaf at a synthetic address with synthetic stack/return.
   All 256 zero-extended and 256 sign-extended bytes reach that return within a
   128-instruction budget. The hash-pinned DLL is read as data, never loaded.
3. **C++ GREEN:** clang 23.1.0, `-std=c++20 -Wall -Wextra -Werror -static -O2`:
   **1,356 checks pass**. Tests include independent URL alphabet/invalid-byte
   expectations, frozen oracle arrays, reversed repetition, and signed aliases.
   Native C++ dump matches **512/512** freshly emulated original results.
4. **Mutations:** **9/9 compiling mutants killed**: uppercase endpoint, lowercase
   start, numeric endpoint, dash replaced by plus, underscore replaced by slash,
   deleted invalid sentinel, changed `A` exception, removed interval logical
   shift, and byte-normalized input. A noncompiling mutant is not counted as a
   kill. Individual compiler commands and failing test inputs are recorded.
5. **Clean source-only mirror:** just production `.hpp/.cpp`, C++ test and frozen
   header fixture are copied into a fresh scratch mirror; rebuild and execution
   pass all 1,356 checks without DLL/Ghidra/Python inputs in that mirror.
6. **Reassembly audit:** all 52 original mnemonic/operand pairs are assembled
   into a relocation-free COFF `.text`; all pairs are identical after decoding,
   and **512/512** reassembled-instruction results match the original oracle.
   Emitted bytes are **not identical** because assembler encoding choices differ;
   no emitted-byte parity is claimed. Ten exact caller instruction pins pass.
7. **Existing utility regression:** its unchanged verifier also passes 1,356
   checks, 512 comparisons and 9 compiling mutation kills. Five neighboring
   source/test inputs still match the hashes in their pre-existing report.

The full new-leaf results are in `b64url_digit_454ff0_validation.json`; independent
reassembly/caller/hash results in `b64url_digit_454ff0_audit.json`; the neighboring
regression result in `b64url_digit_454ff0_sibling_validation.json` (all under
`decompile/tests/utility-recovery`). Compiler products and mutation/reassembly
copies are in Hermes scratch, not application source directories.

## Reproduce

From Git Bash, source-only test:

```sh
C:/tools/llvm-mingw/bin/clang++.exe -std=c++20 -Wall -Wextra -Werror -static -O2 \
  ORIGINAL/decompile/tests/utility-recovery/b64url_digit_454ff0_test.cpp \
  ORIGINAL/decompile/recovered-cpp/utility-recovery/b64url_digit_454ff0.cpp \
  -o %TEMP%/hermes/cache/scratch/b64url_digit_454ff0_manual.exe
%TEMP%/hermes/cache/scratch/b64url_digit_454ff0_manual.exe
```

Full isolated oracle and mutation replay, without overwriting frozen reports:

```sh
python ORIGINAL/decompile/tests/utility-recovery/b64url_digit_454ff0_verify.py \
  --deps %TEMP%/hermes/cache/scratch/utility-recovery-unicorn-deps
```

`--expect-red` intentionally omits the implementation to replay the missing-symbol
check. Do not use `--capture` again: existing evidence/fixtures are protected from
overwrite. `--report` accepts a **new** filename in the owned source/test roots.
Python replay uses `pefile` 2024.8.26, Capstone 5.0.7 and Unicorn 2.1.4; these are
not dependencies of the production source or native C++ test.

Independent audit (select a report filename that does not already exist):

```sh
python ORIGINAL/decompile/tests/utility-recovery/b64url_digit_454ff0_audit.py \
  --deps %TEMP%/hermes/cache/scratch/utility-recovery-unicorn-deps \
  --report ORIGINAL/decompile/tests/utility-recovery/b64url_digit_454ff0_audit_replay.json
```

## Limits

Coverage exhausts the two byte-promotion contexts, not all 2^32 arguments. There
is no native execution of original DLL code, DLL loading, entry-point invocation,
full-DLL/game execution, hook installation, injection or GUI interaction. No
whole-decoder, ABI unwind, CPU timing, constant-time, compiler-byte or full-payload
parity is asserted. The source-only test imports normal Windows OS/UCRT DLLs;
`-static` removes compiler-runtime DLL dependencies, not Windows dependencies.
The new leaf is independently tested but not integrated into any payload build.
