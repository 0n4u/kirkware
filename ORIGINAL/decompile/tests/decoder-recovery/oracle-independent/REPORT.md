# Independent decoder oracle: RVA 0x455090

**Original audit (pre-fix):** the then-current C++ decoder differed on **903 of 1,780 returning vectors** (**783 excluding errno**). **After focused correction**, a fresh `verify_oracle.py --require-parity` replay compared **1,780/1,780 returning executions with zero differing observable fields**. The deterministic suite has **1,795 vectors** total; 15 invalid modes stop at fatal-path entry and are not executed to completion. This validates the bounded, tested input domain, **not** all possible inputs or full gameplay parity.

## Identity and ABI verified before comparison

- Oracle: `bootstrap-b1-oracle.dll`, 18,227,712 bytes, SHA-256 `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
- Active image: `active-image-b1.bin`, 18,227,200 bytes, SHA-256 `22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac`.
- AMD64 PE; image base `0x1e5dcc00000`. Every captured function and the caller byte window match the active-image bytes at the same RVA. Extraction uses PE RVA-to-file-offset mapping, **not** raw-file indexing by RVA.
- Windows x64 ABI: RCX = output, RDX = capacity, R8 = input, R9 = input length; entry RSP + `0x28/0x30/0x38/0x40` = ignored string / output-length pointer / end pointer / mode. Signed EAX is returned. Caller at `0x1501e5`, callee prologue, and stack-argument reads independently confirm this layout.
- Every returning vector checked stack return and RBX/RBP/RSI/RDI/R12–R15 preservation. Every allowlisted function entry checked RSP modulo 16 = 8.
- Pre-fix decoder `.cpp` SHA-256: `d953d8bca5c35dcfb35f4386a0ea941c70bfef9e14de9d1abfe467490a82fc79`; parity-corrected decoder `.cpp` SHA-256: `96a221bd37755ec213239cca0218c19137276b899cba7f9af39f849c211731ed`.

## Behavior derived from original instructions

1. The validator at `0x455270` accepts exactly modes **1, 3, 5, 7**: `(mode & 0xfffffff9) == 1`. Bit 2 selects URL alphabet; bit 1 skips the padding-consumption helper. The C++ implementation and header now reflect this rule.
2. `MOVSX r10d, byte [...]` at `0x4550f4` passes sign-extended bytes into the digit helpers. Every high-bit byte `0x80..0xff` consequently maps to digit **63**, rather than invalid. Recognized digits take precedence over the ignored-character list.
3. A 32-bit accumulator shifts by six; residual-bit count increments by six. At eight bits, subtract eight, capacity-check, then write one byte. The input index increments **after** successful processing; a capacity-failing character is not consumed.
4. Residual bits greater than four, or nonzero low residual bits, fail with reported output length zero. Previously written bytes are not rolled back. This residual validation does not itself store an error code.
5. In padded modes, helper `0x454dc0` requires residual_bits / 2 literal `=` characters, accepting ignored bytes between them. Exhausting input early stores 34; encountering an unignored non-padding character stores 22. Failure reports output length zero. Extra trailing input is allowed only with an end pointer, unless it is consumed as ignored data.
6. The ignored-byte search is the **original SIMD routine at `0x4bdd7c`**, not a Python replacement. It behaves as `strchr`, including matching the terminating NUL when the sought byte is NUL. Thus even a non-null empty ignored string permits embedded input NUL bytes.
7. With no end pointer, any unconsumed input forces return -1 and stores 22, **without clearing an already valid decoded length**. With an end pointer, it reports the exact stopping address and can accept a valid prefix.
8. Capacity exhaustion stores 34 and reports output length zero. A subsequent no-end-pointer completeness check can overwrite the error slot with 22. Error writes are observed in an emulated slot returned by the isolated errno-accessor shim, not host-process errno.

## Original pre-fix discrepancies (historical baseline)

`E` below is the initial error-slot sentinel `0x1357`; tuples are `(return, reported length, consumed offset, error slot)`. Output hex lists actual writes, even when reported length is zero. All examples use mode 1 and capacity 16 unless specified.

| Input / option | Oracle tuple | Pre-fix C++ tuple | Actual bytes: oracle / pre-fix C++ |
|---|---|---|---|
| `Zm9v!`, **end pointer null** | `(-1,3,null,22)` | `(0,3,null,E)` | `666f6f` / same |
| `Zm8=`, capacity **1** | `(-1,0,2,34)` | `(-1,1,3,E)` | `66` / same |
| `Zg==`, capacity **0** | `(-1,0,1,34)` | `(-1,0,2,E)` | none / none |
| bytes `ff ff ff ff` | `(0,3,4,E)` | `(0,0,0,E)` | `ffffff` / none |
| `Zm9v` + NUL, ignored string **non-null empty** | `(0,3,5,E)` | `(0,3,4,E)` | `666f6f` / same |
| `Zg=` (missing second pad) | `(-1,0,3,34)` | `(-1,0,3,E)` | `66` / same |

Root causes in the pre-fix C++ were byte normalization to `uint8_t` before calling helpers; a missing null-end completeness check; advancing consumption on capacity failure and retaining partial reported length; no errno/error-slot stores; and `strlen` + `memchr` excluding the NUL terminator. The corrected source preserves signed promotion, error handling, and `strchr`-like ignored-byte behavior.

Pre-fix mismatch fields: return value **149**, reported length **615**, consumed offset **606**, error slot **333**, full 64-byte output image **577**. The corrected source has **zero** differing fields on the 1,780 returning vectors.

## Exactly what was executed

`vectors.json` is the complete, explicit per-vector manifest: IDs, input hex, ignored-string hex versus null, capacity, mode, and optional-pointer flags. `results.json` pairs every vector with oracle observations, original-instruction write events, and native C++ results/differing fields. No vector is inferred from a C++ expectation.

| Group | Vectors | Scope |
|---|---:|---|
| Named padding/invalid/alphabet/NUL cases | 256 | 32 inputs × modes 1/3/5/7 × end pointer present/null |
| Ignored-character cases | 112 | 14 inputs/lists × four modes × end pointer present/null; includes empty strings, embedded NUL, `=`, alphabet bytes, high-bit bytes, and 40-byte lists exercising the SIMD scan loop |
| Capacity | 240 | `Zg==`, `Zm8=`, `Zm9v`, `Zm9vYmFy`, `Zh==` × capacities 0/1/2/3/5/6 × four modes × end pointer present/null |
| Optional pointers | 16 | `Zm9v!` × four modes × all end/length pointer combinations |
| Byte sweep | 1,024 | Each byte 0..255 followed by `AAA`, independently in modes 1/3/5/7 |
| Mode validation | 19 | Empty input; modes 0..15, `0x101`, `0x80000001`, `0xffffffff` |
| Seeded cases | 128 | Seed `0x455090`; explicit expanded vectors frozen in manifest, not an unrecorded fuzz run |

The initial audit suite was run twice with byte-identical manifests, oracle results, and pre-fix native-model outputs (`replay-verification.json`). After the correction, `verify_oracle.py --require-parity` regenerated `results.json`/`summary.json` and returned zero mismatches. Thirteen independently captured oracle tuples/full-buffer images are asserted. All instructions in the decoder (136/136), padding helper (46/46), standard and URL digit helpers (52/52 each), validator (4/4), and SIMD search (37/37) executed. Instruction coverage is **not** complete path coverage or proof of universal equivalence.

## Reproduction and safety boundary

```text
python -m pip install -r decompile/tests/decoder-recovery/oracle-independent/requirements.txt
python decompile/tests/decoder-recovery/oracle-independent/verify_oracle.py --require-parity
python decompile/tests/decoder-recovery/oracle-independent/replay.py
```

Compiler defaults to `C:/tools/llvm-mingw/bin/clang++.exe`; override with `--compiler PATH` for the single verifier. Verified environment: Python 3.11.16, Unicorn 2.1.4, Capstone 5.0.7, pefile 2024.8.26, clang 23.1.0. The native bridge compiles with `-Wall -Wextra -Werror -O2 -static` and links only recovered C++.

Only allowlisted original functions execute inside Unicorn. Oracle code pages are RX; scratch stack/data pages are RW, not executable. A hook rejects any instruction outside the allowlist, limits instructions, and rejects writes outside stack/output/result slots. The **only stub** is `0x4c5c70`: return a deterministic writable error-slot address, matching its inspected pointer-return contract. Original TLS allocation/access is not executed. Invalid modes stop at `0x455d90`; their complete fatal/abort behavior is not claimed or executed natively.

No oracle DLL loading, DLL entry-point execution, import resolution, game launch, injection, GUI automation, process attachment, or network behavior. Protected oracle/active images were hash-checked before and after both replays; the only patched production file is the reconstructed decoder. Evidence manifests/results stay in this directory; the native bridge executable builds in Hermes scratch. `byte-evidence.json` preserves raw code hex, file offsets, disassembly, caller bytes and ABI; `summary.json` contains build output, coverage and protected-file hashes.

Not tested: null input/output pointers, overlapping buffers, arbitrary huge lengths/capacities, host TLS/errno integration, complete fatal implementation, or whole-payload/gameplay parity. This is behavioral evidence, not original-source recovery.
