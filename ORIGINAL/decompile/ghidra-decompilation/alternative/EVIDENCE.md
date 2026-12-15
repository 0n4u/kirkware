# Remaining-RVA Ghidra recovery: evidence log

## Outcome

Both exact functions now emit genuine Ghidra C pseudocode using the installed Ghidra 12.1.3 decompiler. No instruction bytes, function bounds, or CFG edges were patched. All explicit task outputs, copied projects, scripts, temporary compiler outputs, JVM settings/cache/tmp paths and logs are under this `alternative/` directory. The DLL was never executed, loaded into a game, or behaviorally tested.

Preferred files:

| RVA | File | Successful change | Lines / bytes |
|---|---|---|---|
| `0x12EC00` | `recovered/0012EC00.c` | disable only native rule `earlyremoval` | 208 / 11290 |
| `0x232C60` | `recovered/00232C60_minimal_storevarnode.c` | disable only native rule `storevarnode` | 1091 / 47390 |

Additional independently generated views:

- `recovered/0012EC00_alternate_doublesub.c`: disable only `doublesub`; 260 lines / 13044 bytes.
- `recovered/00232C60.c`: disable the `stackvars` action subgroup; 1120 lines / 51217 bytes. This first verified view is retained unchanged. The later single-rule `minimal_storevarnode` view changes less of the pipeline.
- `recovered/00232C60_alternate_protorecovery_a.c`: disable `protorecovery_a`; 721 lines / 30243 bytes. This loses some argument/prototype recovery and contains `BADSPACEBASE`; treat it as a supplementary view, not the preferred interpretation.

These are editable decompiler pseudocode, **not recovered original C/C++ source, not standalone buildable translation units, and not proof of runtime equivalence**. Ghidra types, helper names, prototypes, SIMD field syntax, inferred stack variables and register artifacts remain hypotheses. The `__chkstk`/`alloca_probe` warning in the large function is Ghidra's own standard injection warning and was retained. No handwritten implementation, invented function body, renamed semantic model, or fabricated decompiler result was substituted.

## Specimen and project identity

- Requested specimen: `Kirkware_Executable_Audit/bootstrap-b1-oracle.dll`.
- Oracle SHA-256: `0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e`.
- Existing project: `%USERPROFILE%/Desktop/Secret Service FRESH/analysis/ghidra-project/FreshKirkware`.
- Program / language / compiler: `bootstrap-b1-oracle.dll`, `x86:LE:64:default`, `windows`.
- Oracle PE image base and Ghidra image base both: `0x1e5dcc00000`.
- Exact VAs: `0x1e5dcd2ec00` and `0x1e5dce32c60`.

**Important provenance discrepancy, checked rather than ignored:** the saved project's executable SHA-256 metadata is `45f1d09bea088ecf75bb2ab8df0ef56180086f96ba534dcdd51b0e5e0299790b`, not the oracle's hash. We therefore dumped and compared every initialized program memory block against the mapped oracle PE. Every section matches exactly, including `.text`, `.rdata`, `.data` (with zero-filled virtual tail), `.pdata`, `.fptable`, `.rsrc`, `.reloc`, `.vmp`, and `.boot`. The headers differ at exactly one byte, offset/RVA `0xDE`, the low byte of Optional Header `DllCharacteristics`: project `0x4160`, oracle `0x4100`. No claim is made that the entire source files are hash-identical. The code/data bytes used for these recoveries are verified identical to the requested oracle.

Exact target listing comparisons:

| RVA | Ghidra body | Instructions | Bytes | Oracle mismatch count | SHA-256 |
|---|---|---:|---:|---:|---|
| `0x12EC00` | `[1e5dcd2ec00,1e5dcd2ed9f]` | 112 | 416 | 0 | `6a4f5a40f65850ad007f91395db4e34ae4dc582cc27e9bdaf80e83fff9d052bf` |
| `0x232C60` | `[1e5dce32c60,1e5dce340da]` | 1187 | 5243 | 0 | `be64abedd8b60f1693be436caac23e0601bbb5abee3460f8fe88b3c5ba6e9dfb` |

The final verification also compares all memory bytechunks in all 15 decompiler debug XML dumps: 66 chunks, all oracle-identical, including every read-only constant used for constant folding.

## Reproducible scripts

- `run_alternatives.py`: hash original DLL and every original project file; make a full fresh project copy; statically compile the Java exporter; invoke `analyzeHeadless.bat -process bootstrap-b1-oracle.dll -noanalysis -readOnly`; hash originals again; require script completion rather than trusting Ghidra's exit code. Explicit JVM settings/cache/tmp/home paths are isolated under the new run directory. Temporary `javac.args` and static class outputs are removed after compilation. The final runner snapshots its Java and Python source under each run's `scripts/` directory.
- `AlternativeDecompile.java`: exports exact-entry metadata, listing and CFG; obtains unmodified Ghidra pseudocode and high P-code; records every attempt immediately; uses a fresh `DecompInterface` per attempt. Ordinary options call public Java APIs. Native action/rule choices are sent through the installed documented `currentaction` / `togglerule` option encoder, preserving all ordinary `DecompileOptions` encoding through a forwarding proxy. No custom decompiler binary or source patch is used.
- `verify_artifacts.py`: independently parses the oracle PE, checks listings, section memory, queried constants, stable repeats, current original hashes, and output hashes; assembles `all-attempts.csv`, selects byte-for-byte copies into `recovered/`, and writes `verification.json`.

From git-bash, with the existing matching JDK on `JAVA_HOME`:

```bash
python 'decompile/ghidra-decompilation/alternative/run_alternatives.py' reproduce-unique-name verify
python 'decompile/ghidra-decompilation/alternative/verify_artifacts.py' reproduce-unique-name
```

Use a previously unused run name. The verification mode runs each of the five successful settings three times (15 total), with fresh native interfaces and individual C/P-code/debug dumps. The verifier refuses to overwrite a differing existing selected recovery.

Other runner modes reproduce exploration: `options`, `groups`, `extended`, `rules`, `refine`. The `rules` mode extracts 160 rule names from the installed source headers; its exact candidate list is recorded in `individual-rules/results/rule-candidates.txt`. It is not a claim that every possible Ghidra configuration was tried.

## Actual attempt ledger

The full authoritative per-call evidence is `all-attempts.csv` (276 rows); each run retains its own `results/attempts.csv`, `console.log`, `headless.log`, `script.log`, invocation/environment JSON and original-before/after manifests. There were 45 completed calls with C output, 4 completed lower-style calls with no C output, and the rest failed. Do not count `decompileCompleted=true` alone as pseudocode recovery.

| Run | Decompiler calls | Actual result |
|---|---:|---|
| `option-matrix` | 0 | Launcher rejected nested quoted JVM options: `The syntax of the command is incorrect.` No recovery claimed. |
| `option-matrix-v2` | 24 | Baseline, individual public options, conservative combination, and `normalize`/`paramid`/`register`/`firstpass`. No C recovery. Some lower-level styles completed only P-code. |
| `action-groups` | 30 | 14 subgroup settings per function plus removing inferred locals temporarily. Large function produced C with `stackvars` off or `protorecovery_a` off. Removing local metadata did not fix either failure; the copy-only transaction was rolled back. |
| `extended-groups` | 17 | Additional subgroup combinations for the small function. No C recovery. |
| `individual-rules` | 164 | Four subgroup combinations plus 160 individual rule toggles for the small function. C produced with `earlyremoval`, `doublesub`, or `propagatecopy` off. |
| `verified-recovery` | 0 | Ghidra source lookup picked the launch directory's Java file instead of the explicit copied script bundle. `REPORT SCRIPT ERROR` despite process exit 0; no recovery claimed. Runner corrected to launch from the isolated run directory. |
| `verified-recovery-v2` | 12 | All four then-known successful settings repeated three times, all emitted C; stable per-setting hashes. |
| `final-recovery` | 12 | Fresh-copy independent rerun with fail-closed runner gates; all emitted C, byte-identical to previous run. |
| `refine-stackvars` | 2 | `loadvarnode` off still failed with forced intersection; `storevarnode` off alone emitted C. |
| `minimal-rule-verification` | 15 | Final definitive run: both small-function settings and all three large-function settings repeated three times; all emitted C with empty error strings and identical per-setting C hashes. |

Failure categories retained verbatim in the CSV include:

- `Low-level Error: Free varnode has multiple descendants`
- `Low-level Error: Forced merge caused intersection`
- `Exception while decompiling 1e5dcd2ec00: Decompiler process died`
- `Recoverable Error: Unable to find unique hash for varnode`
- `Low-level Error: Requesting non-existent high-level`

Attempts used a 90-second per-function budget; these were immediate errors/crashes, not evidence that 300 seconds was an insufficient timeout. No CFG rewriting was necessary after finding valid option-level workarounds. Disabling a rule is an observed workaround, **not a proven root-cause diagnosis**.

## Native option evidence

The installed `Ghidra/Features/Decompiler/src/decompile/cpp/options.cc` documents `OptionCurrentAction` and `OptionToggleRule`. `coreaction.cc` associates the `stackvars` subgroup specifically with `RuleLoadVarnode` and `RuleStoreVarnode`; the later refinement shows disabling only `storevarnode` suffices. `protorecovery_a` controls the relevant `ActionDirectWrite` passes. These meanings came from the installed source, not guessed option names.

For example, the successful small-function debug dump contains:

```xml
<togglerule><param1>earlyremoval</param1><param2>off</param2></togglerule>
```

The successful large-function minimal dump analogously records `storevarnode` off; the broader view records `currentaction` parameters `decompile`, `stackvars`, `off`.

## Preservation and remaining limits

- Original DLL plus ten original Ghidra project files were checked before/after every launched run; the definitive verifier also rehashed current originals against its before-snapshot. All 11 files remain unchanged.
- Existing batch, retry and linear-assembly outputs were only read. No existing summary/function tables were edited to hide the earlier failures.
- Program copies were opened read-only. Only the exploratory inferred-local test used a temporary metadata transaction, which was explicitly rolled back; no instruction or CFG changes were made.
- Static compilation and actual Ghidra runtime exports both ran successfully. The final 15 attempts all reported `decompileCompleted=true`, returned C, and had empty error messages. Each setting produced identical C across three fresh interfaces; established settings also matched independent copied-project runs.
- `minimal-rule-verification/results/` contains the definitive C, high P-code, debug XML, instruction listing, CFG and full memory-block evidence. `verification.json` contains hashes and assertions. `recovered/` contains exact copies, not edited rewrites.
- The deliverable closes these two *Ghidra pseudocode-emission failures*. Original source, original symbol/type fidelity, compilability, and behavioral equivalence remain unproven. In particular, the large function's raw stack/register artifacts still require manual reconstruction if a buildable source replacement is desired.
