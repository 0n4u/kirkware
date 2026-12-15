# Bounded config persistence evidence — bootstrap-b1

**Not full config parity.** This directory implements only the repeating-byte XOR
transform and the exact `.ss` suffix helper. It does not serialize/deserialize the
native settings store, expose the oracle ABI, or read/write config files.

## Pinned subject and method

- **CP01 — verified bytes:** `../Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`
  relative to the decompile directory; SHA256
  `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
  PE AMD64, preferred image base `0x1e5dcc00000`. Addresses below are **RVAs**.
- Existing pseudocode is under `ghidra-decompilation/functions/`, indexed by
  `ghidra-decompilation/functions.csv`. Each file starts with its RVA. The checker
  reads those sources, records their hashes, verifies decisive native call bytes,
  resolves RIP-relative literals, and cross-checks PE raw file offsets.
- `ghidra-export/string-xrefs.csv` is a different, incomplete string inventory for
  these tiny literals (no entries found for the suffix/filter delimiters queried).
  Absence there is not treated as absence of consumers. Native RIP-relative
  operand decoding supplies decisive references instead.
- Full writer/reader execution is intentionally absent. No LoadLibrary, DLL entry
  point, live game, injection, GUI, or loader operation is required or performed.

## Caller/callee wiring

**CP02 — verified direct edges** (call-site RVA -> callee RVA):

| Role | Function RVA | Direct edge evidence |
|---|---:|---|
| Script config.save wrapper | `0xB7D90` | `0xB7FED -> 0x8FAF0` |
| Script config.load wrapper | `0xB7990` | `0xB7C49 -> 0x90F90` |
| Save callback | `0x2C3990` | `0x2C39BF -> 0x8FAF0` |
| Config menu/load caller | `0x2C1490` | `0x2C2115 -> 0x90F90` |
| Save/load suffix helper | `0x93520` | `0xB7E83`, `0xB7A86` call it |
| Save/load rejection helper | `0x934C0` | `0xB7E0E`, `0xB7A11` call it |
| Reader boolean/int processing | `0x92420`, `0x92650` | `0x914B3`, `0x914C0` |

The save/load wrappers log success after calling void-looking routines; the
success log is **not** evidence of successful disk I/O. The call chain is bounded
at the shown app-facing callers; initialization/registration reachability was not
proved here. The exported `void(void)` prototypes for `0x8FAF0`/`0x90F90` are not
reliable native signatures: callers pass filename arguments.

## File container and serialization boundary

**CP03 — high-confidence native API-boundary evidence:** the config writer is
`0x8FAF0`, reader is `0x90F90`. The inner container is Win32 ANSI profile/INI data,
not JSON. Import IAT RVAs: `WritePrivateProfileStringA = 0x58F598`,
`GetPrivateProfileSectionA = 0x58F5B0`. Native RCX section literals are checked:

| Section | Writer call site | Reader call site | Bounded interpretation |
|---|---:|---:|---|
| `b` | `0x8FE2D` | `0x913D4` | byte/bool map; decimal on write, nonzero int on read |
| `i` | `0x9004D` | `0x913F2` | integer map, decimal conversion |
| `f` | `0x9028D` | `0x91415` | float map |
| `c` | `0x90471` | `0x91440` | color formatting helper |
| `s` | `0x90623` | `0x9149C` | string values passed to profile API |
| `excluded_entities` | `0x90679` | `0x91F00` | writer uses key with value `1`; reader uses keys |
| `m` | `0x90D7C` | `0x9146E` | multiselect formatting/parsing |

Source locators: writer pseudocode lines 136–216, 217–298, 299–384, 385–452,
453–488, 583–718, 736–802; reader lines 230–240, 570–626.
This is a record/API contract, **not** a newly invented textual INI grammar.
Windows controls quoting, code pages, line endings, key matching, cache/registry
mapping and update behavior; those details were not recovered or reimplemented.

**CP04 — high-confidence outer wrapper:** the byte string is **`51287373`**,
from little-endian immediate `0x3337333738323135`, not a guessed decimal key.
All four native immediate sites are checked: `0x8FBCD`, `0x90E25`, `0x910A6`,
`0x91FEF`. Both the writer and reader invoke file transform `0x8ECC0` before
and after their profile API calls:

- writer: `0x8FC3D -> 0x8ECC0`, profile writes, `0x90E90 -> 0x8ECC0`;
- reader: `0x91107 -> 0x8ECC0`, profile reads, `0x9204A -> 0x8ECC0`.

This supports XOR-obfuscated INI on the normal completed path, with temporary
in-place transformation around profile operations. It is not authenticated
encryption, a JSON container, or evidence of atomic/crash-safe storage. Failure
and exception paths can skip later operations; no recovery guarantee is claimed.

**CP05 — verified pure byte-loop contract:** in `0x8ECC0`, the half-open machine
range `[0x8EEE2, 0x8EF37)` selects an MSVC string's inline/heap key, skips a
zero-length byte buffer, XORs each byte, and wraps the key pointer at key length.
The config callers provide the fixed eight-byte key above. For these callers:

```
out[n] = in[n] XOR ASCII("51287373")[n % 8]
```

The byte count is explicitly forwarded in R8 at `0x8F06F` before the stream-write
call at `0x8F079 -> 0x867E0`; embedded NUL bytes are not an end-of-buffer marker
for this loop. The standalone model accepts arbitrary byte buffers, including
empty ones. Tests execute only this original loop in Unicorn with a synthetic
valid inline-key object, then compare the source-built C++ result. This tests the
fixed-key loop, **not** the file opening, stream implementation, heap-key ABI,
profile API, or entire config reader/writer.

## Names, filters, and partial value evidence

**CP06 — exact bounded suffix helper:** `0x93520` checks length >= 3 and compares
the last three bytes with `.ss` at literal RVA/file offset `0x663A08`; compare
`0x9356B -> 0xCF750` eventually uses `memcmp`. It appends `.ss` through
`0x935AB -> 0x2A020` on mismatch. Case-sensitive: `a.SS` becomes `a.SS.ss`;
`a.ss.bak` becomes `a.ss.bak.ss`. The standalone helper intentionally does not
reject empty names, path components, or embedded NULs: validation is a different
layer, and the native helper receives a sized string, not merely a C string.
These suffix tests are static-contract tests, not native full-function parity.

**CP07 — observed but not implemented policy:** base directory helper `0x8E6F0`
constructs `C:/secretservice/configs` (pseudocode lines 18–22). Rejection helper
`0x934C0` references `/\\:` at `0x663BA4` and `..` at `0x663B94`. Wrappers also
call `0x7E8B0` and reject an empty result before I/O. This is not proof of robust
canonical path containment. Writer map loops search `_` at `0x66308C` and skip
matches at index zero; empty/unmatched names take different branches. Do not
assume every recovered setting is persisted. No new path-safety policy was
substituted into the C++ suffix function.

**CP08 — partial value contract only:** checked literal `%f` at `0x643B2C`,
comma at `0x663A9C`, colon at `0x663B60`, pipe at `0x663B5C`. Color helper
`0x8F1E0` multiplies channels by 255.0 and converts to integers before decimal
concatenation. Reader bool helper `0x92420` performs decimal integer conversion
then `!= 0`; int helper `0x92650` uses the corresponding decimal conversion.
The `m` writer emits signed index/value pairs with colon and pipe separators.
These observations are deliberately not implementations: malformed-input rules,
CRT locale/rounding/overflow, ordering, duplicate keys, byte/code-page encoding,
unknown-key handling and mutation of native maps need independent validation.
The existing recovered config/defaults store is a bounded model, not proof of
those native container layouts.

**CP09 — false-positive exclusion:** `.json` functions `0x19C6C0` and `0x19D190`
operate on `C:/secretservice/automations`, with `events`/`linkToNext` data. They
are automation persistence, not the config writer/reader traced above.

## Implemented artifact and missing prerequisites

`storage_contract.hpp` is header-only C++20 with two independent, source-built
operations: `xor_bytes(span<const uint8_t>)` and `with_storage_suffix(string_view)`.
It performs no disk I/O and does not claim a payload serializer or native ABI.

Needed before widening the claim:

1. Recover and validate native map/MSVC object layouts and filename ABI at entry;
   Ghidra's void prototypes and bounded defaults are insufficient.
2. Obtain authorized representative `.ss` files with known inputs/outputs, or an
   isolated harness with correct native initialization and stubbed external
   effects. No actual saved config fixture was obtained in this task.
3. Compare full profile API behavior, ANSI code pages, ordering, filtered keys,
   float/color/multiselect formatting and malformed input against oracle output.
4. Exercise stream failures, exceptions and interruption between the two XOR
   calls before making durability/atomicity or error-reporting promises.
5. Trace registration/init callers if claiming the shown callbacks are actually
   invoked in a specific runtime. No live game is needed for the present subset.

## Reproduce (from Hermes scratch)

Use the analysis venv Python, which has pefile, Capstone and Unicorn. Set all
three temp variables explicitly: the inherited TMPDIR was observed to point to
Windows Temp, not Hermes scratch. The focused test now hard-codes Hermes scratch
for its temporary binary and cleans that directory after each run. The
Unicorn loop runs via `tests/config-persistence/oracle_xor_vectors.py` in an
isolated child process, because repeated Unicorn memory mappings under pytest
on this Windows host emitted handled-access-violation diagnostics even though
the assertions passed. The test rejects nonzero child status or stderr.

```
TMPDIR='%TEMP%/hermes/cache/scratch' TEMP='%TEMP%/hermes/cache/scratch' TMP='%TEMP%/hermes/cache/scratch' "ORIGINAL/tools/analysis-venv/Scripts/python.exe" -B "ORIGINAL/decompile/tests/config-persistence/test_contract.py"
"ORIGINAL/tools/analysis-venv/Scripts/python.exe" -B "ORIGINAL/decompile/tests/config-persistence/evidence_queries.py" --check --report "ORIGINAL/decompile/tests/config-persistence/evidence.json"
```

`evidence.json` contains the live claim details, raw instruction bytes, call-site
RVAs, literal raw offsets, source-export hashes and oracle pin confirmation.
