# Original cheat

Read-only reference material. Nothing here is edited or rebuilt in place.

| Path | What it is |
|------|------------|
| `payload/` | Frozen binaries extracted from the original cheat package: `active-image-b1.bin` (the mapped GMod payload image, base `0x1E5DCC00000`), `bootstrap-b1.dll`, `bootstrap-b2.dll`, `reconstructed-bss.bin` (+ mask), `mbcinfo-template.bin`, icon/image resources. Hash-pinned; the rebuild's `source/assets/` copies must match byte for byte. |
| `SSORIG/` | Original SecretService loader source (`source/core`, `source/ui`, assets, `BUILD.ps1`) and its prebuilt `SecretServiceOriginalOffline.exe`. |
| `kirkware-superior/` | Upstream Kirkware loader reference tree (`source/core`, `source/ui`, build script) kept for comparison against the rebuild loader. |

The rebuilt cheat is in `../rebuild/`. Decompilation evidence, analysis, parity
ledgers, tests and tools are in `../research/` and `../rebuild/`.
