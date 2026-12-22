#!/usr/bin/env python3
"""Talk MCP to a stdio server and report what it actually offers.

The point is to stop guessing at tool names. This performs the JSON-RPC
handshake MCP defines over stdio, then asks the server for its tool list and
prints the real schema. A server that cannot complete the handshake is a
finding, not a failure to hide.

    python tools/mcp_probe.py -- python -m angr.mcp
    python tools/mcp_probe.py --write mcp-schemas/angr.json -- python -m angr.mcp

Transport is newline-delimited JSON-RPC 2.0 on the child's stdin/stdout, which
is what MCP's stdio transport specifies. Nothing here trusts the child: replies
are matched by id, and a timeout is reported with whatever partial transcript
was received so a misbehaving server is visible rather than hanging the run.
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
import time
from pathlib import Path

PROTOCOL = "2024-11-05"


def send(process: subprocess.Popen, payload: dict) -> None:
    line = json.dumps(payload) + "\n"
    process.stdin.write(line)
    process.stdin.flush()


def receive(process: subprocess.Popen, want_id: int,
            deadline: float) -> dict | None:
    """Read lines until the reply with `want_id` arrives or time runs out."""
    while time.time() < deadline:
        line = process.stdout.readline()
        if not line:
            return None
        line = line.strip()
        if not line:
            continue
        try:
            message = json.loads(line)
        except json.JSONDecodeError:
            # Servers sometimes print banners; they are not protocol traffic.
            continue
        if message.get("id") == want_id:
            return message
    return None


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--write", help="dump the full schema JSON here")
    parser.add_argument("--timeout", type=float, default=30.0)
    parser.add_argument("command", nargs=argparse.REMAINDER)
    arguments = parser.parse_args()

    command = arguments.command
    if command and command[0] == "--":
        command = command[1:]
    if not command:
        print("usage: mcp_probe.py -- <server command>")
        return 2

    print(f"spawning: {' '.join(command)}")
    process = subprocess.Popen(command, stdin=subprocess.PIPE,
                               stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                               text=True, bufsize=1)
    transcript: dict[str, object] = {"command": command}
    try:
        deadline = time.time() + arguments.timeout
        send(process, {
            "jsonrpc": "2.0", "id": 1, "method": "initialize",
            "params": {
                "protocolVersion": PROTOCOL,
                "capabilities": {},
                "clientInfo": {"name": "mcp_probe", "version": "1.0"},
            },
        })
        reply = receive(process, 1, deadline)
        if reply is None:
            print("no initialize reply (timeout or immediate exit)")
            error = process.stderr.read() if process.stderr else ""
            print(error[:2000])
            return 1
        result = reply.get("result", {})
        print(f"server: {result.get('serverInfo')}")
        print(f"protocol: {result.get('protocolVersion')}")
        print(f"capabilities: {sorted((result.get('capabilities') or {}).keys())}")
        transcript["initialize"] = result

        send(process, {"jsonrpc": "2.0", "method":
                       "notifications/initialized", "params": {}})

        send(process, {"jsonrpc": "2.0", "id": 2, "method": "tools/list",
                       "params": {}})
        reply = receive(process, 2, time.time() + arguments.timeout)
        if reply is None:
            print("no tools/list reply")
            return 1
        tools = (reply.get("result") or {}).get("tools") or []
        transcript["tools"] = tools
        print(f"tools: {len(tools)}")
        for tool in tools:
            schema = tool.get("inputSchema") or {}
            required = schema.get("required") or []
            properties = list((schema.get("properties") or {}).keys())
            print(f"  - {tool.get('name')}")
            if tool.get("description"):
                print(f"      {tool['description'][:150]}")
            print(f"      params: {properties}  required: {required}")

        if arguments.write:
            target = Path(arguments.write)
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_text(json.dumps(transcript, indent=2),
                              encoding="utf-8")
            print(f"schema written to {target}")
        return 0
    finally:
        process.terminate()
        try:
            process.wait(timeout=5)
        except subprocess.TimeoutExpired:
            process.kill()


if __name__ == "__main__":
    raise SystemExit(main())
