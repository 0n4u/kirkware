# secret.linker surface (GMod) — shipped contract

Extracted from the SecretService public docs corpus (shipped semantics).
Extracted: 2026-12-14. Source pages:
- `ss-docs-repo/gmod/linker/index.md`
- `ss-docs-repo/gmod/linker/detour.md`
- `ss-docs-repo/gmod/linker/extern.md`
- `ss-docs-repo/gmod/linker/hook.md`

Signatures, parameter tables, return values and examples below are the
published behaviour, verbatim apart from stripped HTML wrappers. The
measured builder/closure bodies under
`research/decompile/ida-decompilation-named/functions/` are authoritative
where they disagree with this page; ports must replay the measured body
and only fall back to this contract for shapes the docs pin.

---

# linker
Responsible for finding and retrieving lua functions that could be detoured and overwritten.\
Uses reflection to access functions across Lua states.

!!!warning Meta-Table Transfer
Metatables are not transferred.\
However you can repair them using `debug.setmetatable`.
!!!

---
## Example
You can call some functions cross-state if you feel the client-side is too unsafe.
```lua
-- do note safety of isolate function still applies here
local print = print
local tostring = tostring
local setmetatable = debug.setmetatable
local FindMetaTable = FindMetaTable
local PrintTable = PrintTable

print("menu-state or anystate can now call client-side functions")
linker.isolate(true)

local lp = GLOBAL.LocalPlayer()
print("HP: " .. Entity.Health(lp))
print("Alive: " .. tostring(Player.Alive(lp)))

local pos = Entity.EyePos(lp)
setmetatable(pos, FindMetaTable("Vector"))
print("Position: " .. tostring(pos))

local color = Entity.GetColor(lp)
PrintTable(color)

linker.isolate(false)
```

---
## Functions

### linker.meta(library: string, name?: string): function | table

- Fetches a metatable class function, like `"Player.GetEyeAngles"`
- Not providing a name will return the entire table

```lua
local GetEyeAngles = linker.meta("Player", "GetEyeAngles") -- Get's Player's metatable GetEyeAngles
local Entity = linker.meta("Entity") -- Get's Entity.*, basically all functions under Entity
--> ex: Entity.GetClass
```

### linker.global(library: string, name?: string): function | table

- Fetches a global class function, like `"surface.CreateFont"`
- To fetch raw globals do `"GLOBAL"`, like `"GLOBAL.SysTime"`
- Not providing a name will return the entire table

```lua
local SysTime = linker.global("GLOBAL", "SysTime") -- Get's SysTime global
local util = linker.global("util") -- Get's util.*, basically all functions under util
--> ex: util.TraceLine
```

### linker.isolate(state?: boolean): boolean

- Creates an abolute isolated states, where _G and the ENV will only access linker libraries
- This is for absolute safety, if any access happens thats not available in linker, it will throw an error for protection reasons
```lua
linker.isolate(true)

-- creates detour resistance, these will always be original functions
net.Start("example")
net.SendToServer()

local a = some_random_global_variable -- error, linker does not recognize this global

linker.isolate(false)

local a = some_random_global_variable -- doesn't error as env is restored
```

```ts

```

# detour
Listeners, Blockers & Overrides for the Garry's Mod functions.\
These are C++ made detours using `linker`, providing you with a unique way of changing the behaviors of functions.\
This is not limited to the client-state, we have provided interstate capabilities.

---

## Example
These are special in a sense they directly hook and change features of Lua from C++, making them untraceable and highly capable of mimicing behaviors.

```lua
linker.listener.add("Player.ConCommand", "log", function(trace, command)
    if trace:find("cl_bad.lua") then
        print("cl_bad, ran " .. command)
    end
end)

linker.blocker.add("Player.ConCommand", "blockdis", function(trace, command)
    if trace:find("cl_bad.lua") then
        print("cl_bad tried to run", command)
        return true -- block command
    end
end)

linker.override.add("file.Exists", "overridedis", function(trace, filename, pathname)
    if trace:find("cl_bad.lua") then
        return false -- make file.Exists return false
    end
end)

linker.override.add("lua", "overridedis", function(trace, source_code, source_path)
   if source_path == "@anticheat.lua" then
        return 'print("disabled anticheat!")', source_path
   end
end)
```

---

## Lua

### lua(source_code: string, source_path: string)

lua(trace: string, source_code: string, source_path: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `lua` not run.
- Override changes the returns of `lua`, you can use this to override the source code or source path.

---

## File

### file.Open(trace: string, file_name: string, file_mode: string, file_path: string): file_class

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Open` return a default value as specified on the Garry's Mod Wiki.
- Override changes the parameters passed into `file.Open`, not the returning values.

!!!warning Common Server Tracker
This function is commonly used by servers to track you.
!!!

### file.AsyncRead(trace: string, file_name: string, file_path: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.AsyncRead` return a default value as specified on the Garry's Mod Wiki.
- Override changes the parameters passed into `file.AsyncRead`, not the returning values.

### file.CreateDir(trace: string, file_name: string, file_path: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.CreateDir` not do anything.
- Override changes the parameters passed into `file.CreateDir`, not the returning values.

### file.Delete(trace: string, file_name: string, file_path: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Delete` not do anything.
- Override changes the parameters passed into `file.Delete`, not the returning values.

### file.Exists(trace: string, file_name: string, file_path: string): boolean

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Exists` return a default value as specified on the Garry's Mod Wiki.
- Override changes the returns of `file.Exists`.

### file.IsDir(trace: string, file_name: string, file_path: string): boolean

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.IsDir` return a default value as specified on the Garry's Mod Wiki.
- Override changes the returns of `file.IsDir`.

### file.Rename(trace: string, file_target: string, file_new: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Rename` not do anything.
- Override changes the parameters passed into `file.Rename`, not the returning values.

### file.Size(trace: string, file_name: string, file_path: string): number

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Size` return a default value as specified on the Garry's Mod Wiki.
- Override changes the returns of `file.Size`.

### file.Time(trace: string, file_name: string, file_path: string): number

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Time` return a default value as specified on the Garry's Mod Wiki.
- Override changes the returns of `file.Time`.

!!!warning Common Server Tracker
This function is commonly used by servers to track you.
!!!

### file.Find(trace: string, file_name: string, file_path: string): string[]?, string[]?

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Find` return a default value as specified on the Garry's Mod Wiki.
- Override changes the parameters passed into `file.Find`, not the returning values.

### file.Scan(trace: string, file_name: string, file_path: string, is_folder: boolean)

- A special event tied to `file.Find`, used to change the individual values returned from the array collection.
- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `file.Scan` not pass the value into the table for `file.Find`.
- Override changes the value being pushed into `file.Find` array collections.

---
## Net

### net.Start(trace: string, net_name: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.Start`, not the returning values.

### net.SendToServer(trace: string, net_name: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
- Blocker forces the network message to be dropped if you return true.

### net.Abort(trace: string, net_name: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
- Blocker prevents network messages from being dropped, unaffected by blocker from<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
net.SendToServer(trace: string, net_name: string)

### net.ReadHeader(trace: string, net_name: string, bytes: number, bits: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
- This is called when a net-message is incoming and about to be read.

### net.Receive(channel: string)

- Blocker event name only, Garry's Mod implements `net.Receive` in Lua, so this is not a direct C detour target.
- The events usable by this blocker event is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*

### net.Received(trace: string, net_name: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
- This is called after a network message has been fully processed.

### net.WriteBit(trace: string, net_name: string, value: boolean)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteBit`, not the returning values.

### net.WriteUInt(trace: string, net_name: string, value: number, size: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteUInt`, not the returning values.

### net.WriteInt(trace: string, net_name: string, value: number, size: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteInt`, not the returning values.

### net.WriteString(trace: string, net_name: string, value: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteString`, not the returning values.

### net.WriteFloat(trace: string, net_name: string, value: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteFloat`, not the returning values.

### net.WriteDouble(trace: string, net_name: string, value: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteDouble`, not the returning values.

### net.WriteVector(trace: string, net_name: string, value: Vector)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteVector`, not the returning values.

### net.WriteAngle(trace: string, net_name: string, value: Angle)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteAngle`, not the returning values.

### net.WriteMatrix(trace: string, net_name: string, value: Matrix)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteMatrix`, not the returning values.

### net.WriteData(trace: string, net_name: string, value: string, size: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the parameters passed into `net.WriteData`, not the returning values.
- For overriding make sure you provide the correct size in the return, it could corrupt your message in transport.

### net.ReadBit(trace: string, net_name: string, value: boolean)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadBit`.

### net.ReadUInt(trace: string, net_name: string, value: number, size: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadUInt`.

### net.ReadInt(trace: string, net_name: string, value: number, size: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadInt`.

### net.ReadString(trace: string, net_name: string, value: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadString`.

### net.ReadFloat(trace: string, net_name: string, value: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadFloat`.

### net.ReadDouble(trace: string, net_name: string, value: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadDouble`.

### net.ReadVector(trace: string, net_name: string, value: Vector)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
- Due to methods of data transfer, override is disabled for this function.

### net.ReadAngle(trace: string, net_name: string, value: Angle)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
- Due to methods of data transfer, override is disabled for this function.

### net.ReadMatrix(trace: string, net_name: string, value: Matrix)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
- Due to methods of data transfer, override is disabled for this function.

### net.ReadData(trace: string, net_name: string, value: string, size: number)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Override changes the returns of `net.ReadData`.

---
## Command

### RunConsoleCommand(trace: string, ...: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `RunConsoleCommand` not do anything.
- Override changes the parameters passed into `RunConsoleCommand`, not the returning values.

### Player.ConCommand(trace: string, command: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `Player.ConCommand` not do anything.
- Override changes the parameters passed into `Player.ConCommand`, not the returning values.

### AddConsoleCommand(trace: string, command: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `AddConsoleCommand` not do anything.
- Override changes the parameters passed into `AddConsoleCommand`, not the returning values.

---
## Engine

### engine.WriteDupe(trace: string, name: string, data: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `engine.WriteDupe` not do anything.
- Override changes the parameters passed into `engine.WriteDupe`, not the returning values.

!!!warning Common Server Tracker
This function is commonly used by servers to track you.
!!!

### engine.OpenDupe(trace: string, path: string, data: string): string

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `engine.OpenDupe` not do anything.
- Override changes the returns of `engine.OpenDupe`, specifically the JSON'ed dupe data.

!!!warning Common Server Tracker
This function is commonly used by servers to track you.
!!!

---
## SQL

### sql.Query(trace: string, query: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*
- Blocker will make `sql.Query` return a default value as specified on the Garry's Mod Wiki.
- Override changes the parameters passed into `sql.Query`, not the returning values.

!!!warning Common Server Tracker
This function is commonly used by servers to track you.
!!!

---
## CVAR

### CreateConVar(trace: string, name: string, default?: string)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*

!!!warning Common Server Tracker
This function is commonly used by servers to track you.
!!!

---
## HTTP

### HTTP(trace: string, payload: http_data)

- The events usable by this function is<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.listener.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.blocker.*
</code>&<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.override.*

```ts
http_data {
    url: string,
    method: string,
    body?: string,
    type?: string,
    headers: {[index: string]: string},
    parameters: {[index: string]: string}
}
```

- Blocker will make `HTTP` not do anything.
- Override changes the parameters passed into `HTTP`, not the returning values.

---
## Presets
!!!danger Dev-Locked
We are deciding the best approach for implementations.
!!!

```ts

```

# extern
These are functions that are ported to allow for easy access.\
This makes it easier to use instead of just relying on<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.meta(library: string, name?: string): function | table
</code>and<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.global(library: string, name?: string): function | table

---

## Example
This is an example of how you can use ported functions.\
With this you can run it interstate.

```lua
-- lua_run util.AddNetworkString("test") net.Receive("test", function() print(net.ReadString()) end)
linker.net.Start("test")
linker.net.WriteString("hello world")
linker.net.SendToServer() -- prints "hello world" on the server
```

---
## NET
You can access this by doing<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.net.*

### net.GetList(): string[]

- Retrieves a list of all network names

### net.IDToString(id: number): string?

- Converts a network ID to its string counterpart

### net.StringToID(name: string): number?

- Converts a network name to its ID counterpart

### net.Start(messageName: string, unreliable?: boolean = false)

- Begins a new net message.
- If another net message is already started and hasn't been sent yet, it will be discarded.
- After calling this function, you will want to call `net.Write*` functions to write your data, if any, and then finish with<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
net.SendToServer()

### net.SendToServer()

- Sends the current net message to the server.

### net.WriteBit(boolean: boolean)

- Appends a boolean (as 1 or 0) to the current net message.

### net.WriteUInt(value: number, size: number)

- Appends an unsigned integer with the specified number of bits to the current net message.
- For size reference: `1 = bit, 4 = nibble, 8 = byte, 16 = short, 32 = long`

### net.WriteInt(value: number, size: number)

- Appends an integer with the specified number of bits to the current net message.
- For size reference: `1 = bit, 4 = nibble, 8 = byte, 16 = short, 32 = long`

### net.WriteString(value: string)

- Appends a string to the current net message.
- The size of the written data is 8 bits for every ASCII character in the string + 8 bits for the null terminator.

### net.WriteFloat(value: number)

- Appends a float (number with decimals) to the current net message.

### net.WriteDouble(value: number)

- Appends a double (number with decimals) to the current net message.

### net.WriteVector(value: Vector)

- Appends a vector to the current net message.
- Vectors sent by this function are compressed, which may result in precision loss.
- XYZ components greater than 16384 or less than -16384 are irrecoverably altered (most significant bits are trimmed) and precision after the decimal point is low.

### net.WriteAngle(value: Angle)

- Similar to<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
net.WriteVector(value: Vector)
</code>however uses a different lua class to inherit Angle metatables

### net.WriteMatrix(value: Matrix)

- Writes a VMatrix to the current net message.

### net.WriteData(value: string, size: number)

- Writes a chunk of binary data to the message.
- The size determines the length of the message, having a different size than the message size would cut-off or corrupt data.

## NW
You can access this by doing<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.nw.*

### nw.GetList(target: Entity): {[index: string]: any}

- Retrieves a list of all keys and their data

### nw.GetBool(target: Entity, key: string, fallback?: any): boolean | any

- Retrieves a networked boolean value at specified index on the entity.

### nw.GetInt(target: Entity, key: string, fallback?: any): number | any

- Retrieves a networked integer (whole number) value at specified index on the entity.

### nw.GetFloat(target: Entity, key: string, fallback?: any): number | any

- Retrieves a networked float value at specified index on the entity.

### nw.GetString(target: Entity, key: string, fallback?: any): string | any

- Retrieves a networked string value at specified index on the entity.

### nw.GetVector(target: Entity, key: string, fallback?: any): Vector | any

- Retrieves a networked vector value at specified index on the entity.

### nw.GetAngle(target: Entity, key: string, fallback?: any): Angle | any

- Retrieves a networked angle value at specified index on the entity.

### nw.GetEntity(target: Entity, key: string, fallback?: any): Entity | any

- Retrieves a networked entity value at specified index on the entity.

## NVAR
You can access this by doing<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.nvar.*

### nvar.GetBool(target: Entity, key: number): boolean | nil

- Retrieves a networked boolean value at specified index on the entity.

### nvar.GetInt(target: Entity, key: number): number | nil

- Retrieves a networked integer (whole number) value at specified index on the entity.

### nvar.GetFloat(target: Entity, key: number): number | nil

- Retrieves a networked float value at specified index on the entity.

### nvar.GetString(target: Entity, key: number): string | nil

- Retrieves a networked string value at specified index on the entity.

### nvar.GetVector(target: Entity, key: number): Vector | nil

- Retrieves a networked vector value at specified index on the entity.

### nvar.GetAngle(target: Entity, key: number): Angle | nil

- Retrieves a networked angle value at specified index on the entity.

### nvar.GetEntity(target: Entity, key: number): Entity | nil

- Retrieves a networked entity value at specified index on the entity.

```ts

```

# hook
This is a first-order hook library replacement using C++.\
Acting as the full replacement, this is by all mean **untraceable** with the ability to use it interstate.\
We recommend you look at the Garry's Mod Wiki for hooks you can attach to.

!!!Pure-Lua Hooks
Do note some hooks on Garry's Mod are **PURE-LUA**, therefore cannot be hooked reliably.\
This means in order to use those hooks will require a breach of security on the user-end.
!!!

!!!warning Meta-Table Transfer
Metatables are not transferred.\
However you can repair them using `debug.setmetatable`.
!!!

---
## Example
This is a simple implementation of removing swaying & bobing on weapons.\
Using the meta-tables already existing in menu-state, we can perform math operations quite easily.

```lua
local V = debug.getmetatable(Vector())
local A = debug.getmetatable(Angle())

linker.hook.add("CalcViewModelView", "No-Sway", function(wep, vm, ovec, oang, vec, ang)
    -- fix up metatables
    debug.setmetatable(ovec, V)
    debug.setmetatable(oang, A)
    debug.setmetatable(vec, V)
    debug.setmetatable(ang, A)

    -- do ur math here!
    return ovec, oang
end)
```

With linker's<code class="language-typescript" style="text-align:center; font-size:16px; white-space:pre-wrap; word-break:break-word;">
linker.meta(library: string, name?: string): function | table
</code>we can grab entire meta-table stacks of userdata values.

```lua
local Entity_Meta = linker.meta("Entity")
Entity_Meta.__index = Entity_Meta
local V = debug.getmetatable(Vector())
local A = debug.getmetatable(Angle())

linker.hook.add("CalcViewModelView", "No-Sway", function(wep, vm, ovec, oang, vec, ang)
    -- wep has the meta-table type of "Entity", same with "VM"
    debug.setmetatable(wep, Entity_Meta)
    debug.setmetatable(vm, Entity_Meta)

    -- Now you can get information about them, ex:
    local class = wep:GetClass()
    if class ~= "weapon_physgun" then
        debug.setmetatable(ovec, V)
        debug.setmetatable(oang, A)
        debug.setmetatable(vec, V)
        debug.setmetatable(ang, A)

        -- do ur math here!

        return ovec, oang
    end
end)
```

```ts

```
