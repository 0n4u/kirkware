# secret.router - measured absence

Date: 2026-12-14
Contract: `research/reconstruction/contracts/router.md` (shipped docs corpus)

## Finding

The measured payload image (`research/decompile/payload/bootstrap-b1.dll`,
base `0x1E5DCC00000`) does not implement `secret.router`. There is no builder,
no registry slot, no closure, and no string constant for it.

Verification:

| Source | Result |
| --- | --- |
| `research/reconstruction/evidence/interstellar_registry.json` | The `secret` module list (unnamed_v113) has 27 entries: reflection, signal, listener, base, coroutine, string, debug, table, math, bit, os, fs, memory, lxz, iot, paint, sodium, linker, ui, config, playerlist, steam, net, automation, ec, console, misc. No `router`. |
| `source/payload/lua/interstellar_registry.hpp` (generated from the same body) | `kModules` contains no `router` row. |
| Function strings scan (`research/decompile/ida-decompilation-named/functions/*.c`) | No `"router"`, `"spawn"`, `"broadcast"`, `"datastore"`, `"uniquename"` or `"socket.io"` literals anywhere in the decompiled bodies. `"broadcast"` appears once at `0x24B460:1389` as UI text, not an API key. |
| `research/reconstruction/contracts/builders_unidentified.md` | Lists every builder mapped from the registry. `router` is absent; `reflection` (0x5F5D0) is the last library entry before the console/misc tail. |
| `research/reconstruction/contracts/router.md` | Shipped page itself marks the library "Dev-Locked" and says the system "is not using backend infrastructure" - it is a developer-access surface, not part of the public module tree. |

## Decision

`router` stays docs-only. No Lua table or members are installed; a script that
indexes `secret.router` gets the same nil the measured image produces. The
contract file is kept for API reference in case a later build ships the
library; if that happens, the builder will appear as a new registry slot and
the extraction pipeline will pick it up.

This matches the reconstruction rule: measured bodies win over shipped docs,
and absence in the measured tree is itself measured behavior.
