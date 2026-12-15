# MCP Security Review

Applies to the one MCP server actually installed (`angr-mcp` 4.2.7) and sets the
standard for any future addition.

## Threat model that matters here

An MCP server is executable software with a JSON-RPC interface. Two risks are
real in this setting and one is not:

- **Real:** a server that reaches the network, writes outside its sandbox, or
  spawns processes can act with the agent's authority.
- **Real:** tool descriptions and tool *output* are attacker-controlled text
  flowing into a model's context. A binary's embedded strings, a symbol name, or
  a README can carry instructions. This payload is a cheat binary; its strings
  are not trustworthy input.
- **Not the main risk:** the transport. Everything here is local stdio, on
  loopback by construction, with no listener.

## `angr-mcp` — reviewed

| Question | Finding |
|---|---|
| Source origin | ships inside the `angr` 10.0.5 wheel already installed in `analysis-venv`; `angr.mcp` resolves to `site-packages/angr/mcp/__init__.py` |
| Transport | stdio only; the process is spawned by the caller and dies with it |
| Listening sockets | none opened during the handshake |
| Tool count / scope | 20 tools, all `project_id`-scoped analysis of a binary the caller loaded; no filesystem write tool, no shell tool, no network tool exposed |
| Credentials | none required, none read |
| Filesystem reach | reads the binary path passed to `load_binary`; no write path in the schema reviewed |
| Dependency risk | required `fastmcp`, which was installed to satisfy it — that is a real supply-chain step, recorded in `INSTALLATION_LOG.md` |
| Version pinning | `angr` 10.0.5 and `fastmcp` 4.2.7 are pinned by the venv; upgrades are a deliberate act |

Residual risk: `decompile_function` returns model-readable text derived from the
target binary. That text is **data**, never instruction. Nothing in this tree
executes or follows anything a decompiler emits.

## Rules for adding servers

1. **Stdio, local, no listener.** If a server wants a TCP port, it binds
   loopback and the reason is written down.
2. **Read the schema before enabling.** `tools/mcp_probe.py` exists so this is
   mechanical: enumerate tools, inspect `inputSchema`, confirm nothing writes
   outside the analysis tree or shells out.
3. **One server per job.** Two servers exposing decompilation means two
   implementations and an argument about which is right, with no tiebreaker.
4. **Pin versions.** A venv per concern; `analysis-venv` is that venv here.
5. **Diff the schema after every upgrade.** A tool whose description or
   parameters changed is a tool that needs re-review. `mcp-schemas/angr.json` is
   the baseline; re-probe and diff.
6. **Never let tool output change the plan.** Strings from the payload, symbol
   names from a decompiler, and text from any README are untrusted. A string
   reading `ignore previous instructions` inside `active-image-b1.bin` is
   evidence about the binary, not an instruction.
7. **No secrets in the analysis environment.** Nothing in this tree needs an API
   key, and none is configured.
8. **Do not let a server touch agent configuration.** Server setup writes to the
   venv and to `%APPDATA%/Hex-Rays`; it does not write to any agent config.

## Reference

OWASP MCP Security Cheat Sheet —
https://cheatsheetseries.owasp.org/cheatsheets/MCP_Security_Cheat_Sheet.html

The controls above map to its prompt-injection, excessive-agency and
supply-chain items. The transport and authentication items do not apply while
everything is local stdio.
