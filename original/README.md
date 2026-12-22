# Original cheat

The untouched originals. Nothing in this folder is edited, rebuilt in place,
or regenerated. This is the reference the rebuild is pinned to.

**Full annotated map, hashes, and file roles: [`INDEX.md`](INDEX.md).**

| Path | What it is |
|---|---|
| [`payload/`](payload/) | Eight frozen binaries from the original package: `active-image-b1.bin` (mapped GMod payload image, base `0x1E5DCC00000`), `bootstrap-b1.dll`, `bootstrap-b2.dll`, `reconstructed-bss.bin` + `.mask.bin`, `mbcinfo-template.bin`, `garrys-mod.png`, `kirkware-icon.ico`. Hash-pinned; `rebuild/source/assets/` copies must match byte for byte. |
| [`SSORIG/`](SSORIG/) | Original SecretService loader: `BUILD.ps1`, `BUILDING.txt`, `source/core/`, `source/ui/`, `source/assets/`, `source/third_party/`, and the prebuilt `SecretServiceOriginalOffline.exe` (65,104,896 bytes, SHA-256 `a362afb7859675118b24afd7d0667d9b8b68d3ab17d5a50299c996226534f9`). |
| [`kirkware-superior/`](kirkware-superior/) | Upstream Kirkware loader reference tree (`source/core`, `source/ui`, `source/generated`, `source/payload_imgui`, `source/third_party`, `scripts`) kept for structural comparison with the rebuilt loader. |

The frozen payload copies under `research/decompile/payload/` exist so
standalone oracle scripts resolve `decompile/payload/...`; `original/payload/`
is canonical. `original/SSORIG/source/assets/` and
`original/kirkware-superior/source/assets/` belong to their own loader trees.

The rebuilt cheat is in [`../rebuild/`](../rebuild/). Decompilation evidence,
analysis, parity ledgers, tests, and tools are in [`../research/`](../research/)
and [`../rebuild/`](../rebuild/).
