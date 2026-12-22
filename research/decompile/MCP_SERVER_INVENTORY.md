# MCP Server Inventory

Only servers that were actually started and spoken to are listed as verified.
Nothing here is a recommendation from a README.

## Verified running: `angr-mcp` 4.2.7

```json
{
  "server": {"name": "angr-mcp", "version": "4.2.7"},
  "protocol": "2024-11-05",
  "capabilities": ["logging", "prompts", "resources", "tools"],
  "transport": "stdio",
  "command": "tools/analysis-venv/Scripts/python.exe -m angr.mcp"
}
```

Verified by full JSON-RPC handshake (`initialize` → `notifications/initialized`
→ `tools/list`). **20 tools**, real schemas captured to
`../mcp-schemas/angr.json` (29,294 bytes).

| Tool | Purpose | Required params |
|---|---|---|
| `load_binary` | create an angr Project | `binary_path` |
| `get_cfg` | build/retrieve the CFG | `project_id` |
| `recover_calling_conventions` | recover prototypes for every function | `project_id` |
| `list_functions` | list discovered functions | `project_id` |
| `get_function_info` | address/name detail, optional block dump | `project_id` |
| `get_decompilation_flavor` | report flavour + detected language | `project_id` |
| `set_decompilation_flavor` | set flavour (`p`/Rust/Go rendering) | `project_id`, `flavor` |
| `decompile_function` | C-like pseudocode per function | `project_id` |
| `get_xrefs` | cross-references to/from an address | `project_id`, `address` |
| `get_strings` | strings (needs `data_references=True` CFG) | `project_id` |
| `get_imports` | imported symbols | `project_id` |
| `get_exports` | exported symbols | `project_id` |

The remaining 8 of the 20 follow the same shape (`project_id`-scoped analysis
queries); the full list is in the schema dump rather than transcribed here.

### What it is good for here

`decompile_function` gives a **fourth independent decompiler** on this codebase
(Hex-Rays, Ghidra, angr, miasm). `get_xrefs` and `get_cfg` feed the indirect-call
resolver. It does **not** change the claripy limitation: solving is still dead,
so `load_binary` → `get_cfg` → `list_functions` → `get_xrefs` is the useful
subset.

### How it was probed

```
python tools/mcp_probe.py --write ../mcp-schemas/angr.json \
  -- ../tools/analysis-venv/Scripts/python.exe -m angr.mcp
```

`tools/mcp_probe.py` speaks MCP/stdin-stdout directly: newline-delimited
JSON-RPC 2.0, replies matched by id, timeouts reported with the partial
transcript so a server that hangs is visible rather than silent. It never
assumes a tool name.

## Evaluated and not installed

### `HexRaysSA/ida-mcp` (official)

Requires **IDA 9.4 or newer** and `uv`/`uvx`. This machine has IDA **9.3** and
no `uv`. Installation route `uvx ida-hcli mcp install` therefore cannot run.
Not installed. It would also be redundant: `idalib` is already driven directly
from Python in this tree, which exposes more than the MCP surface does and needs
no transport.

### `rizinorg/rizin-mcp`

Rizin is not present on this machine (no `rizin`, `rz-bin`, `r2`, `radare2`,
and no `r2pipe`). Installing rizin first would be a prerequisite, and the value
of a third disassembler on a single 18 MB payload is low while Hex-Rays is
working.

### `GhidraPluginProject/ghidra-mcp`

Not installed. The alternative used is strictly better for this workflow: a
Ghidra *script* (`ghidra-scripts/DumpFunctionStrings.java`) run through
`analyzeHeadless`, which needs no bridge, no port, no authentication and no
long-running JVM. The bulk dumps it produces (12,446 functions) are already in
`analysis/`.

### WinDbg MCP

Microsoft's native WinDbg MCP supports VS Code with Copilot and Copilot CLI.
This agent runtime has no MCP client, so the transport has nowhere to connect.
Not attempted. Recorded as a client limitation, not a server problem.

### Frida MCP

No maintained implementation was audited, and there is no live process to attach
to — workstream E is blocked on a live rig. Installing a runtime instrumentation
bridge that cannot be used would be motion without progress.

## The real limitation, stated plainly

**This runtime has no MCP client.** No MCP configuration file is exposed to the
agent, and there is no surface to register a server against. So the verified
handshake above proves the *server* works and its schema is known — it does not
mean the agent is now calling it.

The working integration path for this investigation is direct library calls
(`idapro`, `pypcode`, `capstone`, `unicorn`, `miasm`), which is why every tool in
`tools/` is a script rather than an MCP client. That is a deliberate choice, not
an oversight: a script that runs and prints numbers beats a transport that
cannot be attached.
