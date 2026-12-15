# Memory Module Contract

Source: `interstellar_memory.cpp` (namespace `INTERSTELLAR_NAMESPACE::Memory`).

Note on platform: the file computes everything for both `_WIN32` and `__linux`, but the observable Windows behaviour is what the contract records. Where a branch matters it is called out.

## Registration

`push(lua_State* L, UMODULE hndle)` creates a fresh table and sets fields in this exact order (lines 1412–1541):

| # | key pushed | C++ handler | notes |
|---|-----------|-------------|-------|
| 1 | `address` | `address` | function |
| 2 | `modules` | `modules` | function |
| 3 | `module` | `module` | function |
| 4 | `base` | `base` | function |
| 5 | `fetch` | `fetch` | function |
| 6 | `vtable` | `vtable` | function |
| 7 | `index` | `index` | function |
| 8 | `interface` | `_interface` | function (C name has leading underscore, Lua key does not) |
| 9 | `aob` | — | nested table: `ida` → `scanner_ida`, `hex` → `scanner_hex` |
| 10 | `offset` | `offset` | function |
| 11 | `relative` | `relative` | function |
| 12 | `read` | — | nested table (see Members) |
| 13 | `write` | — | nested table (see Members) |

`aob` inner order: `ida`, `hex`.
`read` inner order: `bool`, `char`, `uchar`, `short`, `ushort`, `int`, `uint`, `long`, `ulong`, `float`, `double`, `sequence`, `address`.
`write` inner order: `bool`, `char`, `uchar`, `short`, `ushort`, `int`, `uint`, `long`, `ulong`, `float`, `double`, `sequence`, `address`.

`api()` (1543–1552) registers the module only when `OS::ARGV::exists("memory")`; it wires `Tracker::on_close("memory", cleanup)`, `Reflection::add("memory", push)`, and prints `[WARNING] Interstellar has memory.* enabled, you have been warned.`

## Members

All index arguments are 1-based Lua stack indices.

| member | handler | args (index + C++ conversion) | returns | error strings |
|---|---|---|---|---|
| `address` | `address` | 1: string→`strtoull(...,16)`; else cfunction→`func->c.f`; else lfunction→`funcproto(funcV(value))`; else userdata→`lua::touserdata`; else number→`luaL::checknumber` | new `address` userdata | — (non-numeric string returns 0 values, no error) |
| `modules` | `modules` | none | table of `module` userdata at integer keys, 1-based | — |
| `module` | `module` | 1: string (optional)→`lua::tocstring`; absent = first module | `module` userdata or nothing | — |
| `base` | `base` | 1: `Class::check(L,1,"address")` | `module` userdata or nothing | class-check error from `Class::check` |
| `fetch` | `fetch` | 1: `check_module` (module userdata→`memory_module->address`); 2: string→`luaL::checkcstring` | `address` userdata or nothing | — |
| `vtable` | `vtable` | 1: `Class::check(L,1,"address")` | `address` userdata | `"invalid read access at address %p"`, `"invalid vtable pointer at address %p"` |
| `index` | `index` | 1: `Class::check(L,1,"address")`; 2: `luaL::checknumber`→`uintptr_t` | `address` userdata | `"invalid read access at address %p"` |
| `interface` | `_interface` | 1: `check_module`; 2: `luaL::checkcstring` | `address` userdata or nothing (no `CreateInterface` → 0) | — |
| `aob.ida` | `scanner_ida` | 1: `check_module`; 2: `luaL::checkcstring` pattern | `address` userdata or nothing on no-match | — |
| `aob.hex` | `scanner_hex` | 1: `check_module`; 2: `luaL::checkcstring` | `address` userdata or nothing on no-match | — |
| `offset` | `offset` | 1: `Class::check(L,1,"address")`→`char*`; 2: `luaL::checknumber`→`int` | `address` userdata (`handle + offset`) | class-check error |
| `relative` | `relative` | 1: `Class::check`→`char*`; 2: `checknumber`→`int` offset; 3: `checknumber`→`int` instruction_size | `address` userdata (`address + instruction_size + *(int*)(address+offset)`) | class-check error |
| `read.bool` | `read_bool` | 1: `Class::check` | boolean | `"invalid read access at address %p"` |
| `read.char` | `read_char` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.uchar` | `read_uchar` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.short` | `read_short` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.ushort` | `read_ushort` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.int` | `read_int` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.uint` | `read_uint` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.long` | `read_long` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.ulong` | `read_ulong` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.float` | `read_float` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.double` | `read_double` | 1: `Class::check` | number | `"invalid read access at address %p"` |
| `read.sequence` | `read_sequence` | 1: `Class::check`; 2: `luaL::checknumber`→`unsigned int size` | hex string, space-separated 2-digit bytes | `"invalid read access at address %p"` |
| `read.address` | `read_address` | 1: `Class::check` | `address` userdata | `"invalid read access at address %p"` |
| `write.bool` | `write_bool` | 1: `Class::check`; 2: `luaL::checkboolean` | 0 | `"invalid write access at address %p"` |
| `write.char` | `write_char` | 1: `Class::check`; 2: `luaL::checknumber`→`char` | 0 | `"invalid write access at address %p"`, `"failed to change page protection rules on %p"`, `"failed to restore page protection rules on %p"` |
| `write.uchar` | `write_uchar` | 1: `Class::check`; 2: `checknumber`→`unsigned char` | 0 | same three as `write.char` |
| `write.short` | `write_short` | 1: `Class::check`; 2: `checknumber`→`short` | 0 | same three |
| `write.ushort` | `write_ushort` | 1: `Class::check`; 2: `checknumber`→`unsigned short` | 0 | same three |
| `write.int` | `write_int` | 1: `Class::check`; 2: `checknumber`→`int` | 0 | same three |
| `write.uint` | `write_uint` | 1: `Class::check`; 2: `checknumber`→`unsigned int` | 0 | same three |
| `write.long` | `write_long` | 1: `Class::check`; 2: `checknumber`→`long` | 0 | same three |
| `write.ulong` | `write_ulong` | 1: `Class::check`; 2: `checknumber`→`unsigned long` | 0 | same three |
| `write.float` | `write_float` | 1: `Class::check`; 2: `checknumber`→`float` | 0 | same three |
| `write.double` | `write_double` | 1: `Class::check`; 2: `checknumber`→`double` | 0 | same three |
| `write.sequence` | `write_sequence` | 1: `Class::check`; 2: `checkcstring` hex; 3: `checknumber`→`unsigned int size` | 0 | `"invalid write access at address %p"`, `"expected %u characters, got %zu"`, `"invalid hex string: '%s'"`, `"failed to change page protection rules on %p"`, `"failed to restore page protection rules on %p"` |
| `write.address` | `write_address` | 1: `Class::check`; 2: `Class::check(L,2,"address")` | 0 | `"invalid read access at address %p"` (note: read, not write — verbatim from source), `"failed to change page protection rules on %p"`, `"failed to restore page protection rules on %p"` |

`write_bool` is the only write that never toggles page protection — it derefs directly after `is_valid_write`.

## Typed values

`is_valid_read` is `address != nullptr && !IsBadReadPtr(address, size)` on Windows; `is_valid_write` is `address != nullptr && !IsBadWritePtr(address, size)`. Linux only checks `address != nullptr`. No SEH is used anywhere in the file.

| logical type | C++ type | size | read primitive | write primitive |
|---|---|---|---|---|
| `bool` | `bool` | `sizeof(bool)` (1) | direct deref `*(bool*)address` | direct deref `*(bool*)address = checkboolean` — **no** protection change |
| `char` | `char` | `sizeof(char)` (1) | deref `*(char*)address` | `is_writable` → `make_writeable(addr,true)` → deref → restore |
| `uchar` | `unsigned char` | 1 | deref | same protect/deref/restore flow |
| `short` | `short` | `sizeof(short)` (2) | deref | same |
| `ushort` | `unsigned short` | 2 | deref | same |
| `int` | `int` | `sizeof(int)` (4) | deref | same |
| `uint` | `unsigned int` | 4 | deref | same |
| `long` | `long` | `sizeof(long)` (4 on Win64, 8 on Linux LP64) | deref | same |
| `ulong` | `unsigned long` | 4 Win64 / 8 Linux | deref | same |
| `float` | `float` | `sizeof(float)` (4) | deref | same |
| `double` | `double` | `sizeof(double)` (8) | deref | same |
| `sequence` | `char[]` buffer | caller-supplied `size` | `memcpy(buffer, address, size)` then hex-formats each byte; buffer is `new char[size]` / `delete[]` | byte loop `address[i] = std::stoul(byte_str, nullptr, 16)` after protection toggle |
| `address` | `void*` / `char*` | `sizeof(void*)` (8 Win64) | deref `*(void**)address` → `push_address` | `*(char**)address = data` after protection toggle |

`make_writeable` on Windows: `VirtualQuery` → map `PAGE_EXECUTE_READ`/`PAGE_EXECUTE` → `PAGE_EXECUTE_READWRITE`, `PAGE_READONLY` → `PAGE_READWRITE`, fallback `PAGE_READWRITE`; restore path reverses those; `VirtualProtect(addr, 1, newProtect, &oldProtect)`. Note the argument is always length `1`, and `make_writeable` returns `false` if `VirtualProtect` fails.

`is_writable` requires one of `PAGE_READWRITE`, `PAGE_EXECUTE_READWRITE`, `PAGE_WRITECOPY`, `PAGE_EXECUTE_WRITECOPY`, and rejects `PAGE_GUARD` / `PAGE_NOACCESS`.

## Address class

`push_address(lua_State*, void*)` lazily creates class `"address"` the first time, registering:
- `__tostring` → `address__tostring`
- `__add` → `address__add`
- `__sub` → `address__sub`

then `Class::spawn(L, addr, "address")`.

`address(L)` conversion order (lines 499–531):
1. string → `luaL::checkcstring` + `strtoull(addr.c_str(), &end, 16)`; if `*end != '\0'` returns 0 values (silent failure). Otherwise the parsed integer becomes the pointer.
2. cfunction → `lua::toraw` → `GCfunc*` → `func->c.f` (the raw C function pointer).
3. lfunction → `GCfunc*` → `funcproto(funcV(value))` → the `GCproto*` pointer (the prototype, not the closure).
4. userdata → `lua::touserdata` raw pointer.
5. fallback → `luaL::checknumber` as `uintptr_t`.
No explicit `cdata` branch exists in the source; anything that is not string/cfunction/lfunction/userdata falls through to `luaL::checknumber`. There are no size or validity checks in `address()` itself.

Metamethods:
- `address__tostring`: `"address: 0x"` + `std::hex` + `reinterpret_cast<uintptr_t>(address)`.
- `address__add`: **both** operands are `Class::check(L, n, "address")`, so `addr + 5` would fail unless the number is coerced by the VM into an address. Result is `(uintptr_t)a + (uintptr_t)b`.
- `address__sub`: same shape, `(uintptr_t)a - (uintptr_t)b`.

No `__eq`, `__lt`, `__le`, `__len`, `__gc` or `__index` metamethod is registered for `address`.

## Address helpers

- `address(v)` — constructs an `address` userdata from hex string, cfunction, lfunction, userdata, or number. See above.
- `modules()` — enumerates every loaded module and returns a 1-based array of `module` userdata. Windows path walks the PEB (`__readgsqword(0x60)` on `_M_X64`, `__readfsdword(0x30)` otherwise), `InMemoryOrderModuleList`, converting `FullDllName` and re-resolving via `GetModuleHandleA`.
- `module(name?)` — with a string: `GetModuleHandleA(name)`, then `GetModuleInformation`; returns `module` or nothing if not found/info fails. Without a string: returns the **first** module in the PEB list.
- `base(address)` — returns the `module` userdata whose `[lpBaseOfDll, lpBaseOfDll + SizeOfImage)` contains the given address; nothing if none.
- `fetch(module, name)` — `GetProcAddress` on the module's address; returns `address` or nothing if the symbol is missing. **No static name→RVA table exists** — the source contains no such map; resolution is entirely through the OS loader (`dlsym` on Linux, with `dlclose` after use).
- `vtable(address)` — reads the first pointer at `address` (`*reinterpret_cast<void***>(address)`) and returns it as an `address`. Errors if either the source address or the resulting vtable pointer fails `is_valid_read(..., sizeof(void*))`.
- `index(address, n)` — returns `reinterpret_cast<void**>(address)[n]` as an `address`; only checks that `address` is readable, not the indexed slot.
- `interface(module, name)` — `GetProcAddress(handle, "CreateInterface")`, calls it as `void*(*)(const char*, int*)` with `(name, 0)`, returns the resulting object as `address`; nothing if the export is absent.
- `offset(address, n)` — `(char*)address + (int)n`, returns `address`. Note the `int` truncation of the offset.
- `relative(address, offset, instruction_size)` — computes `address + instruction_size + *(int*)(address + offset)`; a classic RIP-relative resolution. No bounds or validity check.
- `aob.ida(module, pattern)` — strips whitespace, converts IDA-style hex (`48 8B ?? E8`) into an internal byte/`?` string, then calls `scan_hex`.
- `aob.hex(module, pattern)` — Boyer-Moore-Horspool search (`_wc` builds a 256-entry skip table, last wildcard shift) over the module range `[base, base + size - pattern.length()]`; returns the first match as `address` or nothing. `?` in the pattern is a single-byte wildcard.

Scanner support: `scanner_locate` resolves module base and size via `GetModuleInformation` on Windows, `/proc/self/maps` + `dlopen` identity comparison on Linux. A module with zero base or size yields `nullptr`, and both scanners then return 0 values.

## Evidence

`%TEMP%\kwdump\isrc\interstellar-263902bad4d272e496bbd49a50da0992863ee023\interstellar_memory.cpp`

- 30–42 namespace open, `address_meta`, `cleanup`
- 44–59 `_wc` wildcard table
- 61–134 `scanner_locate`, `scan_hex`
- 136–159 `scan_ida`
- 200–243 `address__tostring`, `address__add`, `address__sub`, `push_address` class creation
- 245–333 `memory_module`, `module__tostring`, `module__index`, `module__gc`, `push_module` (both platforms)
- 335–354 `check_module`, `is_valid_read`, `is_valid_write`
- 356–497 `get_page_permissions`, `is_writable`, `is_readable`, `make_writeable`, `make_readable`
- 499–531 `address()` conversion ladder
- 533–594 `modules()`
- 596–705 `ends_with`, `module()`
- 707–770 `base()`
- 772–796 `fetch()`
- 798–825 `vtable()`, `index()`
- 827–858 `_interface()`
- 860–900 `offset()`, `relative()`, `scanner_hex`, `scanner_ida`
- 902–1057 all `read_*` handlers
- 1059–1405 all `write_*` handlers
- 1412–1541 `push()` registration order
- 1543–1552 `api()` gating and warning
