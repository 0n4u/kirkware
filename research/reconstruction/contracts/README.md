# Shipped-API contracts

Two families of contract files live here:

**Measured contracts** (hand-written from the frozen image): `memory.md`,
`lxz_verify.md`, `sodium.md`, `paint.md`, `net_family.md`, `debug.md`,
`linker_net_nvar.md`, `builders_unidentified.md`. These cite builder/closure
RVAs in `bootstrap-b1.dll` and the decompiled bodies under
`research/decompile/ida-decompilation-named/functions/`.

**Shipped-doc contracts** (extracted verbatim from the SecretService docs
corpus): `ui.md`, `playerlist.md`, `steam.md`, `automation.md`, `ec.md`,
`console.md`, `misc.md`, `listener.md`, `config_gmod.md`, `gmod_net.md`,
`linker_surface.md`, `autorun.md`, `reflection.md`, `router.md`, `base.md`,
`lua_stdlib.md`.

Regenerate the shipped-doc set with:

```
.venv\Scripts\python.exe tools\extract_doc_contracts.py
```

The extractor reads `%TEMP%\kwdump\ss-docs-repo\secretserviceclub.github.io-main`
(override with `--corpus`) and preserves every `### signature` section, its
parameter table, return notes and examples, with the inline HTML wrappers
stripped. Signature counts are asserted equal to the corpus pages at extraction
time.

Precedence rule: where a shipped doc and a measured body disagree, the
measured body wins; the doc supplies shapes the port must preserve (argument
order, defaults, error strings, return counts) only where the body is silent.
