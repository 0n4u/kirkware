# Status Tokens

Every completion claim in `RECOVERY-REPORT.md` and derived docs uses exactly one
of these five bare tokens. The Evidence cell defines the scope of each claim;
`CONFIRMED` never expands a narrow build or source-independence result into a
live behavioral-parity claim.

| Token | Meaning | Evidence required |
|---|---|---|
| `CONFIRMED` | Current cited evidence proves the narrowly stated claim. | A tracked artifact or fresh measurement supporting exactly the row wording. |
| `PARTIAL` | Implemented or evidenced work covers less than the stated scope. | A measured covered/pending split or an explicit unvalidated boundary. |
| `MODEL_ONLY` | A retained model exists but is not part of the active source-built implementation. | The model files and tests exist, with no claim that they are the payload. |
| `MISSING` | The named artifact does not exist in the tracked tree. | A tracked-tree or filesystem check confirming absence. |
| `BLOCKED` | A prerequisite for the claim is unmet, such as user-driven live validation. | The unmet prerequisite and the evidence needed to clear it. |

## Retired vocabulary

CONFIRMED_SOURCE_BUILT and HISTORICAL_ONLY are descriptions from earlier audit
phases, not status tokens. Binary-contract test results are evidence history,
not source-independence or parity proof.

## Current interpretation

- The source-owned payload build and source-independence gate may be
  `CONFIRMED` because clean-build and scanner evidence now exist.
- Full behavioral parity remains `BLOCKED` until the passive, user-driven live
  matrix is complete.
- The callback census is `PARTIAL` where whole-body evidence is consistent but
  insufficient for an exact ABI; those rows do not authorize typed wrappers.
- "Complete" is not a status token and must not appear in goals tables.
