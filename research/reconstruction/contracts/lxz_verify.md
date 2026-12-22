# lxz: upstream source contract vs our runtime

Scope: `INTERSTELLAR_NAMESPACE::LXZ` in the pinned source, compared against the
lxz block of `source/payload/lua/lua_runtime.cpp`. Binary RVAs quoted below are
for orientation only; every claim in `## Source contract` is backed by a line in
the pinned tree, and every claim in `## Our implementation` by a line in ours.

Pinned source: `interstellar-263902bad4d272e496bbd49a50da0992863ee023`.
Public HEAD checked for the glzma question: `interstellar-2.1.0-beta3`.

## Source contract

### 1. Argument handling (length-aware)

```cpp
// interstellar.cpp:542-547
std::string tocstring(lua_State* L, int index)
{
    size_t size = 0;
    const char* str = tolstring(L, index, &size);
    return std::string(str, size);
}
```

`tolstring` is `lua_tolstring` (interstellar.hpp:1374 declares `tocstring`;
the `luaL` namespace block at 1078-1189 mirrors the LuaJIT C API). The
`(ptr, size)` pair is used, so embedded NULs survive. There is **no** null check
and **no** type check: a non-stringifiable argument (`nil`, `table`, `boolean`)
makes `lua_tolstring` return `NULL`, and `std::string(str, 0)` is constructed
from a null pointer. In practice this yields an empty string (the measured
behaviour our own comment at `lua_runtime.cpp:460-462` also records), but the
source does not guarantee it.

Every lxz entry point reads argument 1 this way before anything else:

- `lua_z_compress` — `interstellar_lxz.cpp:118`
- `lua_zstd_compress` — `:167`
- `lua_bz2_compress` — `:216`
- `lua_lzma_compress` — `:265`
- `lua_decompress` — `:314`

The callback probe is argument 2 and is an exact type test, not a truthiness
test: `if (lua::isfunction(L, 2))` (`:120`, `:169`, `:218`, `:267`, `:316`),
where `isfunction` is `gettype(L, index) == datatype::function`
(`interstellar.cpp:669-672`). A C function passes as well as a Lua closure.
Arguments after 2 are never read.

### 2. Sync path, exact strings, and the code path that produces each

Sync encode (all four encoders share the shape; z shown):

```cpp
// interstellar_lxz.cpp:148-163
try {
    std::ostringstream compressed_stream;
    {
        bxz::ostream z_out(compressed_stream, bxz::z);
        z_out << input;
    }

    lua::pushcstring(L, compressed_stream.str());
    return 1;
}
catch (const std::exception& e) {
    return luaL::error(L, "Z compression failed: %s", e.what());
}
catch (...) {
    return luaL::error(L, "Z compression failed: Unknown error");
}
```

`luaL::error` is the imported `luaL_error` (`interstellar.hpp:1096`, `1142`).
LuaJIT's `luaL_error` prepends `luaL_where(L,1)`, so the script-visible text is
`<chunk>:<line>: <format>` whenever level 1 has source information.

Every exact sync string and its producer:

| string | line | produced when |
|---|---|---|
| `Z compression failed: %s` | `interstellar_lxz.cpp:159` | `bxz::ostream(..., bxz::z)` or the flush in its destructor throws `std::exception` |
| `Z compression failed: Unknown error` | `:162` | the same scope throws a non-`std::exception` |
| `ZSTD compression failed: %s` | `:208` | `bxz::zstd` codec throws (the measured case: `Unrecognized compression type.`) |
| `ZSTD compression failed: Unknown error` | `:211` | non-`std::exception` |
| `BZ2 compression failed: %s` | `:257` | `bxz::bz2` codec throws |
| `BZ2 compression failed: Unknown error` | `:260` | non-`std::exception` |
| `LZMA compression failed: %s` | `:306` | `bxz::lzma` codec throws |
| `LZMA compression failed: Unknown error` | `:309` | non-`std::exception` |
| `Decompression failed: %s` | `:357` | `bxz::istream(compressed_input)` or `decompressed_stream << data_in.rdbuf()` throws |
| `Decompression failed: Unknown error` | `:360` | non-`std::exception` |

The `%s` payload is `bxzstr`'s `e.what()`. bxzstr is an external include
(`#include <bxzstr/bxzstr.hpp>`, `interstellar_lxz.cpp:7`) and **is not
vendored** anywhere under `%TEMP%\kwdump\isrc`, so the library-internal
exception literals (for example the exact text of `Unrecognized compression
type.`) cannot be quoted from source here; only the wrapper format strings can.
That is the one part of the string contract that is not verifiable offline.

Decode is one body for all four names (`:385-395` register `lua_decompress` four
times), i.e. the *member name does not select the codec*; `bxz::istream` sniffs
the stream. Success pushes one string and returns 1 (`:353-354`). `encode` and
`decode` are plain tables built in `push()` (`:364-398`).

### 3. Async contract

Queue and lock (`interstellar_lxz.cpp:22-23`):

```cpp
std::vector<std::tuple<uintptr_t, int, std::string>> queue;
std::mutex dethread_lock;
```

(Note: a `std::vector`, not a `std::queue`.)

A function in argument 2 selects the worker path; the call returns 0 immediately
(`:145`), returning **no** values. The worker is a detached `std::thread`
(`:123`, `:143`) that captures the raw `lua_State*`, the registry ref and the
input string by value, and **holds `dethread_lock` for the whole compression**
(`:124`):

```cpp
// interstellar_lxz.cpp:123-143 (z shown; identical in all five entry points)
std::thread([L, reference, input]() {
    std::lock_guard<std::mutex> lock(dethread_lock);
    try {
        std::ostringstream compressed_stream;
        {
            bxz::ostream z_out(compressed_stream, bxz::z);
            z_out << input;
        }
        queue.push_back(std::tuple((uintptr_t)L, reference, compressed_stream.str()));
    }
    catch (const std::exception& e) {
        if (Tracker::is_state(L) != nullptr) {
            queue.push_back(std::tuple((uintptr_t)L, reference, ""));
        }
    }
    catch (...) {
        if (Tracker::is_state(L) != nullptr) {
            queue.push_back(std::tuple((uintptr_t)L, reference, ""));
        }
    }
    }).detach();
```

Consequences of that ordering, all visible in the source:

- A worker failure of any kind (unsupported codec, allocation, library error)
  queues an **empty string**, so the callback always fires exactly once with one
  string argument (`:135`, `:140`, `:332`, `:337`).
- If the state is already gone, the job is dropped and the registry reference is
  never released.
- Because the lock is held across the compression, the pump cannot run while a
  worker compresses; compression is effectively serialised.
- `std::thread` construction happens inside a Lua C function; a
  `std::system_error` from it is not caught.

Pump, non-threaded state (`:80-115`, registered as `runtime` at `:402`):

```cpp
if (L == nullptr || Tracker::is_threaded(L)) { ++it; continue; }
int reference = std::get<1>(result);
std::string data = std::get<2>(result);

lua::pushref(L, reference);
lua::pushcstring(L, data);

if (lua::tcall(L, 1, 0)) {
    std::string err = lua::tocstring(L, -1);
    lua::pop(L);
    auto& on_error = get_on_error();
    for (auto const& handle : on_error) handle.second(L, err);
}

luaL::rmref(L, reference);

it = queue.erase(it);
```

Key semantics: jobs for other states (and for threaded states, and for closed
states) are **skipped with `++it`**, not removed; each job is delivered only on
a pump whose `lua_State*` matches, then the ref is released with `luaL::rmref`
and the entry erased. The callback receives the result as its single argument.
`lua::tcall` (`interstellar.cpp:532-540`) inserts the `trace` function
(`:525-530`, which calls `luaL::traceback`) as the pcall message handler, so
`err` is a full traceback string.

Pump, threaded state (`:43-78`, registered as `runtime_threaded` at `:401`):
same body, but filtered to `L == T`, and `T` is the state's own pump thread.

**Yes, an error callback exists.** It is a C++-only registry, not a Lua one:

```cpp
// interstellar_lxz.hpp:5-7
typedef void (*lua_LXZ_Error) (API::lua_State* L, std::string error);
extern void add_error(std::string name, lua_LXZ_Error callback);
extern void remove_error(std::string name);
```

```cpp
// interstellar_lxz.cpp:25-41
std::unordered_map<std::string, lua_LXZ_Error>& get_on_error()
{
    static std::unordered_map<std::string, lua_LXZ_Error> m;
    return m;
}

void add_error(std::string name, lua_LXZ_Error callback)
{
    auto& on_error = get_on_error();
    on_error.emplace(name, callback);
}
```

Registration is by embedding C++ calling `LXZ::add_error(name, fn)`; the key is
a discardable label (`emplace`, so a duplicate key is ignored) and
`remove_error` erases it. It fires for **callback invocation errors only** — the
traceback string from a failing user callback — and for every entry in the map,
in unspecified order (`:67-68`, `:104-105`). It never fires for a compression
failure: those reach the callback as `""`. There is no Lua binding for
`add_error`/`remove_error` in `push()` (`:364-398`), and no caller anywhere in
the pinned tree.

### 4. Pump trigger

The top-level `INTERSTELLAR_NAMESPACE::runtime()` (`interstellar.cpp:2494-2498`)
calls `Tracker::runtime()` then `Reflection::runtime()`
(`:2372-2379`), which dispatches every `on_runtime` callback — including
`LXZ::runtime` — and then `Task::runtime()`.

That top-level function is driven once per frame by the GMod entry point, through
the game's own timer:

```cpp
// interstellar_gmod-2.1.0-beta3/entry_point.cpp:201-204
int runtime_async(API::lua_State* L) {
    Interstellar::runtime();
    return 0;
}
```

```cpp
// interstellar_gmod-2.1.0-beta3/entry_point.cpp:467-470
lua::pushstring(L, "__interstellar");
lua::pushnumber(L, 0);
lua::pushnumber(L, 0);
lua::pushcfunction(L, runtime_async);
```

i.e. `timer.Create("__interstellar", 0, 0, runtime_async)` — interval 0,
repetitions 0 (infinite), so once per game frame in the client state. For
*threaded* states the pump is instead a detached busy loop per state:

```cpp
// interstellar.cpp:2399-2403
std::thread([L]() {
    while (Tracker::is_state(L) != nullptr) {
        Task::runtime_threaded(L);
    }
}).detach();
```

with no sleep, dispatching `get_threaded()` (which includes
`LXZ::runtime_threaded`, `interstellar_lxz.cpp:401`) from
`Task::runtime_threaded` (`interstellar.cpp:2188-2257`).

### 5. glzma

Neither pinned source nor public HEAD 2.1.0-beta3 registers a `glzma` member.
Both files build the same two tables (`interstellar_lxz.cpp:364-398`): encode
`z, zstd, bz2, lzma`, decode `z, zstd, bz2, lzma`. The only delta between the two
source revisions in this file is two lock-release lines in the pumps
(`lock_guard.unlock();` vs `lock_guard.unlock(); lock_guard.release();`), no
member or string changes. `glzma` therefore exists **only in the shipped
binary** (our measured builders 0x69F00 / 0x6A3E0) and is not derivable from
either public tree.

## Our implementation

Argument 1 (`lua_runtime.cpp:189-195`):

```cpp
std::string ArgString(LuaState* L, int index) {
    // lua_tolstring returns a length; binary payloads (compressed data, file
    // bodies) contain NULs, so the measured (ptr,len) pair is the contract.
    std::size_t length = 0;
    const char* text = p_tolstring ? p_tolstring(L, index, &length) : nullptr;
    return text ? std::string(text, length) : std::string();
}
```

Same length-aware conversion; ours adds the null guard the source lacks. Read at
`lua_runtime.cpp:1099`, before the callback probe at `:1100`
(`p_type(L, 2) == kLuaTypeFunction`, `kLuaTypeFunction = 6`, `:481`), matching
the source's ordering.

Sync path (`:1116-1128`):

```cpp
const bool ok = encode ? LzEncode(codec, data, &produced, &error)
                       : (codec == LzCodec::kGlzma
                              ? LzmaStreamDecode(data, true, &produced, &error)
                              : LzDecodeAuto(data, &produced, &error));
if (!ok) {
    // 0x6A3E0/0x69F00: the glzma bodies fail silently (zero results).
    if (codec == LzCodec::kGlzma) return 0;
    return LxzError(L, LxzMessage(encode, error));
}
PushStdString(L, produced);
return 1;
```

Every failure carries a `"lxz.encode, "` or `"lxz.decode, "` prefix
(`:1049-1055`) in front of a reason produced by our codec helpers
(`"zlib init failed"`, `"zlib compress failed"`, `"zlib data error"`,
`"zlib truncated stream"`, `"zlib output too large"`, `"bzip2 compress failed"`,
`"bzip2 data error"`, `"lzma compress failed"`, `"lzma data error"`,
`"LZMA data error"`, `"Unrecognized compression type."`, `"zlib unavailable"`,
`...`). The raise goes through `p_luaerror`, bound to `luaL_error`
(`:1898`), with `"%s"`(`:1045`) — same prefixing rule as `luaL::error`.

zstd is rejected before the async branch (`:1103-1105`), so both directions and
both modes raise:

```cpp
if (codec == LzCodec::kZstd) {
    return LxzError(L, LxzMessage(encode, "Unrecognized compression type."));
}
```

Async (`:1107-1113`) creates a detached Win32 thread
(`CreateThread`, `:1065`) with an owned `LxzJob` (`:976-983`); the worker
(`:995-1013`) computes `job->result = ok ? produced : std::string();` — empty on
failure, matching the source — then locks a queue mutex and appends the job.
The pump (`:1015-1042`) swaps the whole queue out, and for each job:

```cpp
if (job.state != L) {
    // Queue is process-wide but callbacks belong to the state that
    // queued them; a job from another (possibly closed) state is
    // dropped. Its registry ref dies with that state.
    continue;
}
p_rawgeti(L, kLuaRegistryIndex, job.ref);
const bool is_function = p_type && p_type(L, -1) == kLuaTypeFunction;
if (is_function) {
    p_pushlstring(L, job.result.data(), job.result.size());
    if (p_pcall(L, 1, 0, 0) != 0 && p_gettop) {
        p_settop(L, p_gettop(L) - 1);  // drop the callback error object
    }
} else {
    p_settop(L, p_gettop(L) - 1);
}
if (p_lunref) p_lunref(L, kLuaRegistryIndex, job.ref);
```

No traceback handler, no error fan-out. There is no `on_error` registry
anywhere in our tree.

Pump trigger: **the brief's premise is out of date — this tree does have a
per-frame pump.** `Core::OnFrame` (`source/payload/core.cpp:371`) calls
`kirkware::lua::Runtime().PumpAsync()` (`:384-386`), and `OnFrame` is called
from the D3D9 present hook (`source/payload/render/d3d9_hook.cpp:499-505`,
`RenderFrame` -> `kirkware::GetCore().OnFrame()`). `PumpAsync` forwards to
`PumpLxzCallbacks` (`lua_runtime.cpp:1983-1986`). Second trigger: the entry of
every Interstellar member call (`lua_runtime.cpp:1686-1688`). So delivery
happens once per presented frame plus at every `secret.*` call.

## Differences

| item | upstream | ours | verdict |
|---|---|---|---|
| arg 1 conversion | `lua::tocstring(L,1)` = `lua_tolstring` + `(ptr,size)`; no null check (`interstellar.cpp:542-547`, `interstellar_lxz.cpp:118`) | `ArgString` = `p_tolstring` + `(ptr,size)`, null-guarded (`lua_runtime.cpp:189-195`) | match (ours safer) |
| callback detection | `lua::isfunction(L,2)`, exact type test, index 2 (`:120`) | `p_type(L,2) == 6`, index 2, after arg1 read (`:1099-1100`) | match |
| args after the callback | never read (`:120`) | never read, but see next row | match |
| async ref capture | `luaL::newref(L, 2)` pushes a copy of index 2 then refs it (`interstellar_lxz.cpp:121`; `interstellar.cpp:182-186`) | `p_lref(L, kLuaRegistryIndex)` refs **stack top** (`:1108`), which is the callback only when `argc == 2`; with `lxz.encode.z(s, cb, extra)` it refs `extra` | **differs (bug)** |
| sync success | push 1 string, `return 1` (`:155-156`) | `PushStdString`, `return 1` (`:1127-1128`) | match |
| sync encode error text | `Z compression failed: %s` / `... Unknown error` (`:159`, `:162`); `BZ2...` `:257/:260`; `LZMA...` `:306/:309` | `lxz.encode, zlib compress failed` / `bzip2 compress failed` / `lzma compress failed` (+ init/output variants) | differs |
| sync decode error text | `Decompression failed: %s` / `... Unknown error` (`:357`, `:360`) | `lxz.decode, zlib data error` / `bz2 data error` / `lzma data error` / `Unrecognized compression type.` | differs |
| sync zstd | encoder exists; `bxz::zstd` throws, caught -> `ZSTD compression failed: Unrecognized compression type.` (`:197-212`) | raises before dispatch (`:1103-1105`) with `lxz.encode/ decode, Unrecognized compression type.` | differs (text), same dead slot |
| async zstd | starts a worker; constructor throws; queues `""`; callback fires (`:172-192`) | raises at the call site, callback never fires (`:1103-1105` runs before `:1107`) | **differs (behaviour)** |
| async failure result | `""` on any exception (`:135`, `:140`) | `job->result = ok ? produced : std::string()` (`:1006`) | match |
| queue type | `std::vector<std::tuple<uintptr_t,int,std::string>>` + `dethread_lock` (`:22-23`) | `std::vector<LxzJob>` + dedicated mutex (`:976-993`) | equivalent |
| worker lifetime | `std::thread(...).detach()` (`:143`) | `CreateThread`, `CloseHandle`, job transferred (`:1065-1075`) | equivalent |
| lock scope | worker holds `dethread_lock` across the whole compression (`:124`), blocking all pumps | compression runs unlocked; mutex held only for push (`:1008-1011`) | differs (ours concurrent; source serialises and stalls pumps) |
| pump on other states | skips (`++it`) and keeps the job for that state's pump (`:53-56`, `:90-93`) | `continue` — job is dropped and never delivered (`:1024-1028`) | **differs (job loss across states)** |
| closed state | job skipped forever, ref leaked (`:53-56`) | job dropped, ref left in the dead registry (`:1024-1028`, comment) | differs (ours leaks less) |
| callback call | `tcall(1,0)` with `trace` message handler -> traceback string (`interstellar.cpp:532-540`) | `pcall(1,0,0)` with no handler (`:1033-1034`) | differs |
| callback error | every `on_error` handler gets `(L, err)` (`:64-69`) | error object silently popped (`:1034-1036`); no registry exists | **differs (missing contract)** |
| ref release | `luaL::rmref` after the call, success or failure (`:71`) | `p_lunref` after handling (`:1040`) | match |
| thread-start failure | `std::thread` throws out of the C function (uncaught) | unrefs, returns 0 (`:1068-1073`) | differs (ours safe) |
| pump trigger | `timer.Create("__interstellar", 0, 0, runtime_async)` once per frame in the client state (`entry_point.cpp:467-470`), plus a per-threaded-state busy loop (`interstellar.cpp:2399-2403`) | D3D9 present -> `Core::OnFrame` -> `PumpAsync` (`core.cpp:384-386`, `d3d9_hook.cpp:505`), plus member entry (`:1688`) | equivalent cadence (present frame vs game frame); extra member-entry pump has no upstream counterpart |
| member set | `z, zstd, bz2, lzma` only (`:364-398`), both revisions | `z, zstd, bz2, lzma, glzma` (`interstellar_registry.hpp:35-36`) | shipped-only extra |
| glzma sync failure | no source body | silent `return 0` (`:1124`) | matches measured binary, unverifiable from source |
| empty input | `bxz::ostream` still emits a header | deflate/flush path emits a stream; live: works | match (measured) |

Note on the two message rows: the "ours" strings were measured on **our** build,
so they are not evidence about the original binary. The source's format strings
are the contract; no live measurement of the frozen image contradicts them.

## Fixes required

1. **Align every sync failure string with the source.** Replace the
   `LxzMessage` prefix and the internal reasons with the source formats and pass
   the library reason through `%s`: `"Z compression failed: %s"`,
   `"ZSTD compression failed: %s"`, `"BZ2 compression failed: %s"`,
   `"LZMA compression failed: %s"`, `"Decompression failed: %s"`, plus the five
   `" ... Unknown error"` fallbacks (`interstellar_lxz.cpp:159-162`, `208-211`,
   `257-260`, `306-309`, `357-360`). Keep `luaL_error` as the raise point.
2. **Async zstd must not raise.** Move the zstd rejection after the async
   branch (or queue `""` from the worker) so `lxz.encode.zstd(data, cb)` calls
   `cb("")` exactly once, as the source does (`:172-192`).
3. **Ref the callback by index, not by stack top.** Mirror
   `luaL::newref(L, 2)`: `p_pushvalue(L, 2); ref = p_lref(L, kLuaRegistryIndex);`
   (`interstellar.cpp:182-186`) so extra arguments cannot capture the ref.
4. **Keep jobs for other states.** In `PumpLxzCallbacks`, do not erase a job
   whose `state != L`; leave it queued for its own state's pump, matching
   `runtime_threaded`/`runtime` (`:53-56`, `:90-93`).
5. **Add the `on_error` contract.** Restore a name-keyed
   `unordered_map<std::string, lua_LXZ_Error>` with `add_error`/`remove_error`
   (`interstellar_lxz.hpp:5-7`, `interstellar_lxz.cpp:25-41`), invoke every
   handler with the callback's error string, and use a traceback message handler
   around the pcall (`interstellar.cpp:532-540`) so the string carries the
   traceback the source delivers.
6. **Keep the per-frame pump; do not remove it.** The comment at
   `lua_runtime.cpp:1979-1982` and `core.cpp:384-385` already claim the
   reference drains from the per-frame runtime path; `PumpAsync` in `OnFrame`
   satisfies it. The extra pump at member entry (`:1688`) is additive and can
   stay, but it should not be the only drain, and the comment in the file header
   at `:466` ("driven from the script tick at 0x31F8C0") should be read as the
   frame tick, not as script entry.

No fix is possible for the glzma member itself from source: it has no upstream
body in either revision, so the current binary-measured behaviour (silent `0` on
sync failure, real size patched into header bytes 5..12) stays the only
specification.

## Evidence

Files and hashes:

```
23EF492682BB7114044EE068B6C0D0F2439B4EB9C2D4EE1A94A43BB061385586
  %TEMP%\kwdump\isrc\interstellar-263902bad4d272e496bbd49a50da0992863ee023\interstellar_lxz.cpp
5D4FF40942EE57A219EB6D0BDAAB22C213705484E481026E3D3AC1132E1ACADD
  %TEMP%\kwdump\isrc\interstellar-2.1.0-beta3\interstellar_lxz.cpp
093FBAF0F9126DEAEE1C601637812DC93DD636BE8D9A10FADD4E31FB2AF661BB
  %TEMP%\kwdump\isrc\interstellar_gmod-2.1.0-beta3\entry_point.cpp
1F7AFA83AB1E36424693D358B4DEF3CC857BC008B64A04E0B979B49EE193EFA2
  source\payload\lua\lua_runtime.cpp
```

Source region read: `interstellar_lxz.cpp` lines 1-405 (whole file). Helpers
read: `interstellar.hpp` lines 1075-1234 (`luaL` namespace), `interstellar.cpp`
lines 182-190 (`newref`/`rmref`), 525-547 (`trace`, `tcall`, `tocstring`),
2075-2085 (`on_threaded`), 2188-2259 (`Task::runtime_threaded`),
2259-2327 (`Task::runtime`), 2360-2379 (`on_runtime`, `Reflection::runtime`),
2394-2404 (threaded state loop), 2494-2498 (top-level `runtime`).

Our region read: `lua_runtime.cpp` lines 434-1131 (the lxz block and its
helpers), 1679-1690 (member entry pump), 1983-1986 (`PumpAsync`), 1897-1900
(`luaL_error` binding); `core.cpp:371-394`; `d3d9_hook.cpp:499-505`;
`interstellar_registry.hpp:35-36`.

Cross-checks run:

- `interstellar_lxz.cpp` (pinned) vs (2.1.0-beta3): only two lines differ,
  `lock_guard.unlock();` instead of `lock_guard.unlock(); lock_guard.release();`
  in the two pumps. No member, string or queue change.
- `bxzstr` is not present under `%TEMP%\kwdump\isrc` (`Get-ChildItem -Recurse
  -Filter "bxzstr*"` returns nothing); the library-internal `e.what()` literals
  are therefore not quotable offline.
- No call sites for `LXZ::add_error` / `LXZ::remove_error` anywhere in the pinned
  tree; the map is populated only by embedding code.
- `PumpAsync` call sites: `lua_runtime.cpp:1983` (definition), `core.cpp:386`
  (per-frame); `PumpLxzCallbacks` call sites: `:1015` (definition), `:1688`
  (member entry), `:1985` (via `PumpAsync`).
- Live facts retained as the regression baseline: encode.z -> gzip `1f 8b`
  (34 bytes for `"hello kirkware"`); encode.bz2 -> `BZh` (50 bytes);
  encode.lzma -> `fd 37 7a 58 5a`; encode.glzma -> `.lzma` alone with the real
  size in header bytes 5..12; decode.z auto-detects; zstd raises in the shipped
  slot; decode.glzma on a gzip stream returns 0 results; NUL payloads and empty
  input round-trip.
