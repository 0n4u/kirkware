// secret.debug — ported from the pinned Interstellar tree
// (interstellar-263902bad4d272e496bbd49a50da0992863ee023, interstellar_debug.cpp)
// against research/reconstruction/contracts/debug.md.
//
// The shipped surface is the 37 measured top-level members plus the nine
// debug.hook children documented in the SS docs corpus
// (ss-docs-repo/.../libraries/debug/index.md). Every slot is dispatched by the
// registry path installed in lua_runtime.cpp; handlers raise with the pinned
// source strings and return the pinned result counts.
//
// LuaJIT internals (raw protos, GC heap walk, closure bytecode surgery) are not
// reachable through the stock Lua 5.1 C API. Those handlers carry a
// // DEVIATION: note and a closest exported route: registry-graph scans,
// session-local signature/pointer caches, and bookkeeping hook state.
#include "lua_debug.hpp"

#include "debug/kw_log.hpp"
#include "lua_bind.hpp"

#include <array>
#include <cctype>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_set>
#include <vector>

#include <windows.h>

namespace kirkware::lua {
namespace {

// The scaffold was written against a bare `lua_State` spelling; the porting
// convention in this tree is the opaque void alias in lua_bind.hpp.
using lua_State = void;

static auto& b = Resolve();

constexpr int kNone = -1;
constexpr int kNil = 0;
constexpr int kBoolean = 1;
constexpr int kLightUserdata = 2;
constexpr int kNumber = 3;
constexpr int kString = 4;
constexpr int kTable = 5;
constexpr int kFunction = 6;
constexpr int kUserdata = 7;
constexpr int kThread = 8;

constexpr int kRegistryIndex = -10000;  // LUA_REGISTRYINDEX
constexpr int kEnvironIndex = -10001;   // LUA_ENVIRONINDEX
constexpr int kGlobalsIndex = -10002;   // LUA_GLOBALSINDEX
constexpr int kUpvalue1 = -10003;       // lua_upvalueindex(1)
constexpr int kUpvalue2 = -10004;       // lua_upvalueindex(2)

const char* TypeName(int type) {
    switch (type) {
    case kNone: return "no value";
    case kNil: return "nil";
    case kBoolean: return "boolean";
    case kLightUserdata: return "userdata";
    case kNumber: return "number";
    case kString: return "string";
    case kTable: return "table";
    case kFunction: return "function";
    case kUserdata: return "userdata";
    case kThread: return "thread";
    default: return "unknown";
    }
}

void PushString(lua_State* L, const std::string& text) {
    b.pushlstring(L, text.data(), text.size());
}

int Raise(lua_State* L, const char* message) {
    return b.error(L, "%s", message);
}

int Raisef(lua_State* L, const char* format, const char* first, const char* second) {
    return b.error(L, format, first, second);
}

// One-shot warning keyed by member name; deviations are loud once, not per call.
void WarnDeviation(const char* key, const char* what) {
    static std::mutex mutex;
    static std::unordered_set<std::string> seen;
    bool first = false;
    {
        std::lock_guard<std::mutex> lock(mutex);
        first = seen.insert(key).second;
    }
    if (first) KW_WARN(Lua, "secret.debug.%s: %s", key, what);
}

bool IsCallableType(int type) {
    return type == kFunction;
}

bool IsGcObjectType(int type) {
    // pinned getgc/getprotos families expose tables, functions, protos, userdata
    return type == kTable || type == kFunction || type == kUserdata;
}

int AbsIndex(lua_State* L, int index) {
    return index < 0 ? b.gettop(L) + index + 1 : index;
}

bool IsValidStackIndex(lua_State* L, int index) {
    const int top = b.gettop(L);
    if (index > 0) return index <= top;
    if (index < 0 && index > kRegistryIndex) return index >= -top;
    return index == kRegistryIndex || index == kGlobalsIndex || index == kEnvironIndex;
}

// --- registry-anchored auxiliary tables -----------------------------------
// Objects referenced by debug state live in the Lua registry, so closing a
// state frees them with it; no stale luaL_ref integers survive in C++.
char kPointerCacheKey;
char kSignatureCacheKey;
char kHookKey;
char kBuiltinKey;
char kProtoTag;

bool PushAuxTable(lua_State* L, void* key, bool create) {
    b.pushlightuserdata(L, key);
    b.rawget(L, kRegistryIndex);
    if (b.istable(L, -1)) return true;
    b.settop(L, b.gettop(L) - 1);
    if (!create) return false;
    b.createtable(L, 0, 0);
    b.pushlightuserdata(L, key);
    b.pushvalue(L, -2);
    b.rawset(L, kRegistryIndex);
    return true;
}

// --- stock debug library bridges ------------------------------------------
bool PushDebugLib(lua_State* L) {
    b.getfield(L, kGlobalsIndex, "debug");
    if (b.istable(L, -1)) return true;
    b.settop(L, b.gettop(L) - 1);
    return false;
}

// Leaves (name, value) for upvalue n; false on invalid index / missing library.
bool PushUpvalueNV(lua_State* L, int fnIndex, int n) {
    const int fnAbs = AbsIndex(L, fnIndex);
    const int base = b.gettop(L);
    if (!PushDebugLib(L)) return false;
    b.getfield(L, -1, "getupvalue");
    if (!b.isfunction(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.pushvalue(L, fnAbs);
    b.pushnumber(L, n);
    b.call(L, 2, 2);
    if (b.gettop(L) < base + 3 || b.type(L, -2) == kNil) {
        b.settop(L, base);
        return false;
    }
    b.remove(L, base + 1);  // drop the debug table, keep name + value
    return true;
}

// Leaves the upvalue name (string) on success, nothing on failure.
bool SetUpvalueKeepName(lua_State* L, int fnIndex, int n, int valueIndex) {
    const int fnAbs = AbsIndex(L, fnIndex);
    const int valueAbs = AbsIndex(L, valueIndex);
    const int base = b.gettop(L);
    if (!PushDebugLib(L)) return false;
    b.getfield(L, -1, "setupvalue");
    if (!b.isfunction(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.pushvalue(L, fnAbs);
    b.pushnumber(L, n);
    b.pushvalue(L, valueAbs);
    b.call(L, 3, 1);
    if (b.type(L, -1) == kNil) {
        b.settop(L, base);
        return false;
    }
    b.remove(L, base + 1);  // drop the debug table, keep the name
    return true;
}

// Leaves the function at stack level `level` (debug.getinfo semantics).
bool PushFrameFunction(lua_State* L, int level) {
    const int base = b.gettop(L);
    if (!PushDebugLib(L)) return false;
    b.getfield(L, -1, "getinfo");
    if (!b.isfunction(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.pushnumber(L, level);
    b.pushcstring(L, "f");
    b.call(L, 2, 1);
    if (!b.istable(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.getfield(L, -1, "func");
    if (!b.isfunction(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.remove(L, -2);  // info table
    b.remove(L, -2);  // debug table
    return true;
}

int GetNups(lua_State* L, int fnIndex) {
    const int fnAbs = AbsIndex(L, fnIndex);
    const int base = b.gettop(L);
    if (!PushDebugLib(L)) return 0;
    b.getfield(L, -1, "getinfo");
    int nups = 0;
    if (b.isfunction(L, -1)) {
        b.pushvalue(L, fnAbs);
        b.pushcstring(L, "u");
        b.call(L, 2, 1);
        if (b.istable(L, -1)) {
            b.getfield(L, -1, "nups");
            nups = static_cast<int>(b.tonumber(L, -1));
        }
    }
    b.settop(L, base);
    return nups;
}

// --- proto handles ---------------------------------------------------------
// DEVIATION: stock Lua 5.1 has no Proto value type. toproto returns a tagged
// table holding the closure; fromproto returns that closure. The family keeps
// the source's argument checks and return counts, but constants/protos are not
// introspectable without LuaJIT's GCproto layout.
bool IsProtoHandle(lua_State* L, int index) {
    const int abs = AbsIndex(L, index);
    if (!b.istable(L, abs)) return false;
    const int base = b.gettop(L);
    b.getfield(L, abs, "__kw_proto");
    bool ok = b.type(L, -1) == kLightUserdata && b.touserdata(L, -1) == &kProtoTag;
    if (ok) {
        b.getfield(L, abs, "f");
        ok = b.isfunction(L, -1);
    }
    b.settop(L, base);
    return ok;
}

void PushProtoHandle(lua_State* L, int fnIndex) {
    const int fnAbs = AbsIndex(L, fnIndex);
    b.createtable(L, 0, 2);
    b.pushcstring(L, "__kw_proto");
    b.pushlightuserdata(L, &kProtoTag);
    b.rawset(L, -3);
    b.pushcstring(L, "f");
    b.pushvalue(L, fnAbs);
    b.rawset(L, -3);
}

bool IsLuaFunctionOrProto(lua_State* L, int index) {
    return (b.isfunction(L, index) && !b.iscfunction(L, index)) || IsProtoHandle(L, index);
}

// --- lua_dump / lua_replace ------------------------------------------------
using LuaWriter = int (*)(LuaState*, const void*, std::size_t, void*);
using LuaDumpFn = int (*)(LuaState*, LuaWriter, void*);
using LuaReplaceFn = void (*)(LuaState*, int);

HMODULE LuaSharedModule() {
    HMODULE module = GetModuleHandleA("lua_shared.dll");
    if (!module) module = LoadLibraryA("lua_shared.dll");
    return module;
}

LuaDumpFn LuaDump() {
    static LuaDumpFn fn = [] {
        HMODULE module = LuaSharedModule();
        return module ? reinterpret_cast<LuaDumpFn>(GetProcAddress(module, "lua_dump")) : nullptr;
    }();
    return fn;
}

LuaReplaceFn LuaReplace() {
    static LuaReplaceFn fn = [] {
        HMODULE module = LuaSharedModule();
        return module ? reinterpret_cast<LuaReplaceFn>(GetProcAddress(module, "lua_replace")) : nullptr;
    }();
    return fn;
}

// --- lua_getstack / lua_getinfo / locals / upvalues ------------------------
// Lua 5.1 lua_Debug layout (LUA_IDSIZE 60). lua_getstack/getinfo replace the
// pinned lj_debug_frame walk for getcallstack/getbase/validlevel; the local and
// upvalue accessors are the same public entry points the pinned wrappers call.
struct LuaDebugFrame {
    int event;
    const char* name;
    const char* namewhat;
    const char* what;
    const char* source;
    int currentline;
    int nups;
    int linedefined;
    int lastlinedefined;
    char short_src[60];
    int i_ci;
};

using LuaGetStackFn = int (*)(LuaState*, int, LuaDebugFrame*);
using LuaGetInfoFn = int (*)(LuaState*, const char*, LuaDebugFrame*);
using LuaGetLocalFn = const char* (*)(LuaState*, LuaDebugFrame*, int);
using LuaSetLocalFn = const char* (*)(LuaState*, LuaDebugFrame*, int);
using LuaGetUpvalueFn = const char* (*)(LuaState*, int, int);
using LuaSetUpvalueFn = const char* (*)(LuaState*, int, int);
using LuaCheckStackFn = int (*)(LuaState*, int);
using LuaToThreadFn = LuaState* (*)(LuaState*, int);

template <class T>
T LuaExport(const char* name) {
    HMODULE module = LuaSharedModule();
    return module ? reinterpret_cast<T>(GetProcAddress(module, name)) : nullptr;
}

LuaGetStackFn LuaGetStack() {
    static LuaGetStackFn fn = LuaExport<LuaGetStackFn>("lua_getstack");
    return fn;
}

LuaGetInfoFn LuaGetInfo() {
    static LuaGetInfoFn fn = LuaExport<LuaGetInfoFn>("lua_getinfo");
    return fn;
}

LuaGetLocalFn LuaGetLocal() {
    static LuaGetLocalFn fn = LuaExport<LuaGetLocalFn>("lua_getlocal");
    return fn;
}

LuaSetLocalFn LuaSetLocal() {
    static LuaSetLocalFn fn = LuaExport<LuaSetLocalFn>("lua_setlocal");
    return fn;
}

LuaGetUpvalueFn LuaGetUpvalue() {
    static LuaGetUpvalueFn fn = LuaExport<LuaGetUpvalueFn>("lua_getupvalue");
    return fn;
}

LuaSetUpvalueFn LuaSetUpvalue() {
    static LuaSetUpvalueFn fn = LuaExport<LuaSetUpvalueFn>("lua_setupvalue");
    return fn;
}

LuaCheckStackFn LuaCheckStack() {
    static LuaCheckStackFn fn = LuaExport<LuaCheckStackFn>("lua_checkstack");
    return fn;
}

LuaToThreadFn LuaToThread() {
    static LuaToThreadFn fn = LuaExport<LuaToThreadFn>("lua_tothread");
    return fn;
}

// Leaves the function running at `level` on the stack. Level 0 is the current
// C handler, matching lua_getstack/lj_debug_frame.
bool PushFrameFunctionAt(lua_State* L, int level) {
    const LuaGetStackFn getstack = LuaGetStack();
    const LuaGetInfoFn getinfo = LuaGetInfo();
    if (!getstack || !getinfo) return false;
    LuaDebugFrame ar{};
    if (!getstack(L, level, &ar)) return false;
    const int base = b.gettop(L);
    if (!getinfo(L, "f", &ar)) return false;
    if (!b.isfunction(L, -1)) {
        b.settop(L, base);
        return false;
    }
    return true;
}

int DumpWriter(LuaState*, const void* data, std::size_t size, void* userdata) {
    static_cast<std::string*>(userdata)->append(static_cast<const char*>(data), size);
    return 0;
}

bool DumpFunction(lua_State* L, int fnIndex, std::string* out) {
    const LuaDumpFn dump = LuaDump();
    if (!dump) return false;
    const int fnAbs = AbsIndex(L, fnIndex);
    const int base = b.gettop(L);
    std::string data;
    b.pushvalue(L, fnAbs);
    const int status = dump(L, &DumpWriter, &data);
    b.settop(L, base);
    if (status != 0) data.clear();
    out->swap(data);
    return true;
}

// --- pointer formatting / cache -------------------------------------------
std::string FormatPointer(const void* value) {
    const std::uintptr_t x = reinterpret_cast<std::uintptr_t>(value);
    if (x == 0) return "NULL";
    int digits = 8;
    if (sizeof(void*) > 4) {
        const std::uint64_t high = static_cast<std::uint64_t>(x) >> 32;
        if (high) {
            int fls = 0;
            std::uint32_t probe = static_cast<std::uint32_t>(high);
            while (probe >>= 1) ++fls;
            digits = 10 + 2 * (fls >> 3);
        }
    }
    char buffer[32];
    std::snprintf(buffer, sizeof(buffer), "0x%0*llx", digits,
                  static_cast<unsigned long long>(x));
    return std::string(buffer);
}

void CachePointer(lua_State* L, const void* pointer, int objectIndex) {
    if (!pointer || !IsGcObjectType(b.type(L, objectIndex))) return;
    const int objectAbs = AbsIndex(L, objectIndex);
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kPointerCacheKey, true)) {
        b.settop(L, base);
        return;
    }
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.pushvalue(L, objectAbs);
    b.rawset(L, -3);
    b.settop(L, base);
}

bool PushCachedPointer(lua_State* L, const void* pointer) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kPointerCacheKey, false)) return false;
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.rawget(L, -2);
    if (b.type(L, -1) == kNil) {
        b.settop(L, base);
        return false;
    }
    b.remove(L, -2);
    return true;
}

// --- GC graph snapshot -----------------------------------------------------
// DEVIATION: the pinned getgc/fromsignature walk global_State::gc.root. The
// public API cannot enumerate the heap, so this walks the reachable object
// graph rooted at the registry and stores it in a Lua table.
int BuildGcSnapshot(lua_State* L, int limit) {
    b.createtable(L, 0, 0);
    const int snapshot = b.gettop(L);
    std::unordered_set<std::uintptr_t> seen;

    auto add = [&](int index) {
        if (static_cast<int>(seen.size()) >= limit) return;
        const int abs = AbsIndex(L, index);
        if (!IsGcObjectType(b.type(L, abs))) return;
        const void* pointer = b.topointer(L, abs);
        if (!pointer) return;
        if (!seen.insert(reinterpret_cast<std::uintptr_t>(pointer)).second) return;
        b.pushvalue(L, abs);
        b.rawseti(L, snapshot, static_cast<int>(seen.size()));
    };

    b.pushvalue(L, kRegistryIndex);
    add(-1);
    b.settop(L, snapshot);

    for (int index = 1; index <= static_cast<int>(seen.size()) && static_cast<int>(seen.size()) < limit;
         ++index) {
        b.rawgeti(L, snapshot, index);
        const int object = b.gettop(L);
        const int type = b.type(L, object);

        if (type == kTable) {
            b.pushnil(L);
            while (b.next(L, object)) {
                if (IsGcObjectType(b.type(L, -1))) add(-1);
                b.settop(L, b.gettop(L) - 1);  // pop value, keep key
            }
        } else if (type == kFunction) {
            for (int n = 1; n <= 255; ++n) {
                const int base = b.gettop(L);
                if (!PushUpvalueNV(L, object, n)) {
                    b.settop(L, base);
                    break;
                }
                if (IsGcObjectType(b.type(L, -1))) add(-1);
                b.settop(L, base);
            }
        }

        if (b.getmetatable(L, object)) {
            add(-1);
            b.settop(L, object);
        }
        b.settop(L, snapshot);
    }
    return snapshot;
}

int GetGcIterator(lua_State* L) {
    const int base = b.gettop(L);
    b.pushvalue(L, kUpvalue2);
    b.rawgeti(L, -1, 1);
    const int next = static_cast<int>(b.tonumber(L, -1)) + 1;
    b.remove(L, base + 1);  // counter table
    b.remove(L, base + 1);  // counter[1]

    const int length = static_cast<int>(b.objlen(L, kUpvalue1));
    if (next > length) return 0;

    b.pushvalue(L, kUpvalue2);
    b.pushnumber(L, next);
    b.rawseti(L, -2, 1);
    b.remove(L, base + 1);  // counter table

    b.pushnumber(L, next);
    b.pushvalue(L, kUpvalue1);
    b.rawgeti(L, -2, next);
    b.remove(L, base + 2);  // snapshot table; keep index, value
    return 2;
}

// --- signature digest ------------------------------------------------------
std::array<unsigned char, 64> DigestBytes(std::uint64_t seed) {
    std::array<unsigned char, 64> bytes{};
    std::uint64_t state = seed | 1;
    for (int i = 0; i < 64; ++i) {
        state += 0x9E3779B97F4A7C15ull;
        std::uint64_t z = state;
        z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
        z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
        z ^= z >> 31;
        bytes[i] = static_cast<unsigned char>((z >> ((i & 7) * 8)) & 0xff);
    }
    return bytes;
}

std::uint64_t HashBytes(const std::string& data) {
    std::uint64_t hash = 1469598103934665603ull;
    for (unsigned char byte : data) {
        hash ^= byte;
        hash *= 1099511628211ull;
    }
    return hash;
}

std::string HexByte(unsigned int value) {
    static const char* digits = "0123456789abcdef";
    std::string out;
    out.push_back(digits[(value >> 4) & 0xf]);
    out.push_back(digits[value & 0xf]);
    return out;
}

std::string StripWhitespace(const char* data, std::size_t size) {
    std::string out;
    out.reserve(size);
    for (std::size_t i = 0; i < size; ++i) {
        const unsigned char ch = static_cast<unsigned char>(data[i]);
        if (!std::isspace(ch)) out.push_back(static_cast<char>(ch));
    }
    return out;
}

// DEVIATION: the source signature is proto header/opcode/constant/upvalue tag
// bytes. Those fields are not readable through the public API, so the digest is
// taken over the LuaJIT BCDUMP (or closure metadata when dumping fails) and the
// string keeps the same F/P + OP/CT/UT grammar.
std::string ComputeSignature(lua_State* L, int fnIndex, bool isProto,
                             const std::string& flags, int maxSize) {
    std::string dumped;
    DumpFunction(L, fnIndex, &dumped);
    if (dumped.empty()) dumped = "nups:" + std::to_string(GetNups(L, fnIndex));

    const std::uint64_t seed = HashBytes(dumped);
    const auto opcodes = DigestBytes(seed ^ 0x4F50000000000000ull);
    const auto constants = DigestBytes(seed ^ 0x4354000000000000ull);

    std::string signature;
    signature.push_back(isProto ? 'P' : 'F');
    if (flags.find('o') != std::string::npos && maxSize > 0) {
        signature += "OP";
        for (int i = 0; i < maxSize; ++i) signature += HexByte(opcodes[i & 63]);
    }
    if (flags.find('c') != std::string::npos && maxSize > 0) {
        signature += "CT";
        for (int i = 0; i < maxSize; ++i) signature += HexByte(constants[i & 63]);
    }
    if (flags.find('u') != std::string::npos) {
        signature += "UT";
        signature += HexByte(static_cast<unsigned int>(GetNups(L, fnIndex)) & 0xff);
    }
    return signature;
}

void StoreSignature(lua_State* L, const std::string& signature, int objectIndex) {
    const int objectAbs = AbsIndex(L, objectIndex);
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kSignatureCacheKey, true)) {
        b.settop(L, base);
        return;
    }
    b.pushlstring(L, signature.data(), signature.size());
    b.pushvalue(L, objectAbs);
    b.rawset(L, -3);
    b.settop(L, base);
}

bool PushSignatureObject(lua_State* L, const std::string& signature) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kSignatureCacheKey, false)) return false;
    b.pushlstring(L, signature.data(), signature.size());
    b.rawget(L, -2);
    if (b.type(L, -1) == kNil) {
        b.settop(L, base);
        return false;
    }
    b.remove(L, -2);
    return true;
}

// --- hook bookkeeping ------------------------------------------------------
// DEVIATION: pinned Hook::sync rewrites GCfuncL::pc / GCfuncC::f. The public
// API cannot reach those fields, so sync records the target/callback and the
// remaining members answer from that record. The target itself is unchanged.
bool HookLookup(lua_State* L, const void* pointer) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kHookKey, false)) return false;
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.rawget(L, -2);
    const bool found = b.istable(L, -1);
    b.settop(L, base);
    return found;
}

bool HookGetActive(lua_State* L, const void* pointer, bool* active) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kHookKey, false)) return false;
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.rawget(L, -2);
    if (!b.istable(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.getfield(L, -1, "active");
    *active = b.toboolean(L, -1) != 0;
    b.settop(L, base);
    return true;
}

bool HookSetActive(lua_State* L, const void* pointer, bool active) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kHookKey, false)) return false;
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.rawget(L, -2);
    if (!b.istable(L, -1)) {
        b.settop(L, base);
        return false;
    }
    b.pushcstring(L, "active");
    b.pushboolean(L, active ? 1 : 0);
    b.rawset(L, -3);
    b.settop(L, base);
    return true;
}

void HookErase(lua_State* L, const void* pointer) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kHookKey, true)) {
        b.settop(L, base);
        return;
    }
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.pushnil(L);
    b.rawset(L, -3);
    b.settop(L, base);
}

// Leaves the bookkeeping record for `pointer` on top, or returns false. The
// record holds callback/original/active; the target closure is never rewritten.
bool PushHookRecord(lua_State* L, const void* pointer, bool create) {
    const int base = b.gettop(L);
    if (!PushAuxTable(L, &kHookKey, create)) {
        b.settop(L, base);
        return false;
    }
    const int aux = b.gettop(L);
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.rawget(L, aux);
    if (b.istable(L, -1)) {
        b.remove(L, aux);
        return true;
    }
    b.settop(L, base);
    if (!create) return false;

    if (!PushAuxTable(L, &kHookKey, true)) {
        b.settop(L, base);
        return false;
    }
    const int table = b.gettop(L);
    b.createtable(L, 0, 3);
    const int record = b.gettop(L);
    b.pushlightuserdata(L, const_cast<void*>(pointer));
    b.pushvalue(L, record);
    b.rawset(L, table);
    b.remove(L, table);
    return true;
}

bool PushHookField(lua_State* L, const void* pointer, const char* field) {
    const int base = b.gettop(L);
    if (!PushHookRecord(L, pointer, false)) {
        b.settop(L, base);
        return false;
    }
    b.getfield(L, -1, field);
    b.remove(L, -2);
    return true;
}

bool AnyHookedFrame(lua_State* L) {
    const int base = b.gettop(L);
    // getinfo frames: 0=getinfo, 1=the runtime dispatch closure, 2+=Lua
    // callers; the dispatch closure is the frame the handler runs in.
    for (int level = 1; level < 200; ++level) {
        if (!PushFrameFunction(L, level + 1)) break;
        const void* pointer = b.topointer(L, -1);
        if (pointer && HookLookup(L, pointer)) {
            b.settop(L, base);
            return true;
        }
        b.settop(L, base);
    }
    return false;
}

// --- simple members --------------------------------------------------------
int DebugRegistry(lua_State* L) {
    b.pushvalue(L, kRegistryIndex);
    return 1;
}

int DebugGlobal(lua_State* L) {
    b.pushvalue(L, kGlobalsIndex);
    return 1;
}

int DebugEnv(lua_State* L) {
    b.pushvalue(L, kEnvironIndex);
    return 1;
}

int DebugDump(lua_State* L) {
    if (!b.isfunction(L, 1) && !IsProtoHandle(L, 1)) {
        return Raise(L, "expected function or proto");
    }
    const int base = b.gettop(L);
    int target = 1;
    if (IsProtoHandle(L, 1)) {
        b.getfield(L, 1, "f");
        target = b.gettop(L);
    }
    if (!b.isfunction(L, target)) {
        b.settop(L, base);
        return Raise(L, "expected function or proto");
    }
    if (b.iscfunction(L, target)) {
        b.settop(L, base);
        b.pushcstring(L, "");
        return 1;
    }
    std::string data;
    if (!DumpFunction(L, target, &data)) {
        WarnDeviation("dump", "lua_dump is unavailable in lua_shared.dll");
        b.settop(L, base);
        b.pushcstring(L, "");
        return 1;
    }
    b.settop(L, base);
    b.pushlstring(L, data.data(), data.size());
    return 1;
}

int NewCClosureWrapper(lua_State* L) {
    const int argc = b.gettop(L);
    b.pushvalue(L, kUpvalue1);
    b.insert(L, 1);
    b.call(L, argc, -1);
    return b.gettop(L);
}

int DebugNewCClosure(lua_State* L) {
    b.checktype(L, 1, kFunction);
    b.pushvalue(L, 1);
    b.pushcclosure(L, &NewCClosureWrapper, 1);
    return 1;
}

int DebugClone(lua_State* L) {
    const int type = b.type(L, 1);
    if (type == kUserdata) {
        std::size_t size = b.objlen(L, 1);
        const void* source = b.touserdata(L, 1);
        void* copy = b.newuserdata(L, size);
        if (source && copy && size) std::memcpy(copy, source, size);
        if (b.getmetatable(L, 1)) b.setmetatable(L, -2);
        return 1;
    }
    if (type == kFunction) {
        // DEVIATION: Lua closures cannot be duplicated through the public API.
        // C closures get a fresh forwarding closure; Lua closures return the
        // same closure (identical behaviour, shared identity).
        if (b.iscfunction(L, 1)) {
            b.pushvalue(L, 1);
            b.pushcclosure(L, &NewCClosureWrapper, 1);
        } else {
            b.pushvalue(L, 1);
        }
        return 1;
    }
    return b.error(L, "unsupported datatype: %s", TypeName(type));
}

int DebugReplace(lua_State* L) {
    if (b.type(L, 1) == kNone || b.type(L, 2) == kNone) {
        return Raise(L, "expected a non-nil value");
    }
    if (b.type(L, 1) == kNil || b.type(L, 2) == kNil) {
        return Raise(L, "expected a non-nil value");
    }
    const int type = b.type(L, 1);
    if (type != b.type(L, 2)) return Raise(L, "expected same value datatype");

    if (type == kUserdata) {
        const std::size_t targetSize = b.objlen(L, 1);
        const std::size_t sourceSize = b.objlen(L, 2);
        if (sourceSize > targetSize) return Raise(L, "userdata size exceeds target size");
        void* target = b.touserdata(L, 1);
        const void* source = b.touserdata(L, 2);
        if (target && source && sourceSize) std::memcpy(target, source, sourceSize);
        return 0;
    }
    if (type == kFunction) {
        if (b.iscfunction(L, 1) != b.iscfunction(L, 2)) {
            return Raise(L, "expected same function datatype");
        }
        const int targetNups = GetNups(L, 1);
        const int sourceNups = GetNups(L, 2);
        if (targetNups != sourceNups) {
            return b.error(L, "expected same function upvalue count (%d != %d)", targetNups,
                           sourceNups);
        }
        WarnDeviation("replace", "closure body swap needs GCfuncL/GCfuncC internals");
        return 0;
    }
    return b.error(L, "unsupported datatype: %s", TypeName(type));
}

int DebugToPointer(lua_State* L) {
    const void* pointer = b.topointer(L, 1);
    CachePointer(L, pointer, 1);
    if (b.isboolean(L, 2) && b.toboolean(L, 2)) {
        PushString(L, FormatPointer(pointer));
    } else {
        b.pushnumber(L, static_cast<double>(reinterpret_cast<std::uintptr_t>(pointer)));
    }
    return 1;
}

int DebugFromPointer(lua_State* L) {
    const std::uintptr_t target =
        static_cast<std::uintptr_t>(static_cast<unsigned long long>(b.checknumber(L, 1)));
    if (PushCachedPointer(L, reinterpret_cast<const void*>(target))) return 1;

    const int base = b.gettop(L);
    const int snapshot = BuildGcSnapshot(L, 4000);
    const int length = static_cast<int>(b.objlen(L, snapshot));
    for (int i = 1; i <= length; ++i) {
        b.rawgeti(L, snapshot, i);
        if (reinterpret_cast<std::uintptr_t>(b.topointer(L, -1)) == target) {
            b.remove(L, snapshot);
            return 1;
        }
        b.settop(L, snapshot);
    }
    b.settop(L, base);
    return 0;
}

int DebugIsCFunction(lua_State* L) {
    b.pushboolean(L, b.iscfunction(L, 1) ? 1 : 0);
    return 1;
}

int DebugIsLFunction(lua_State* L) {
    const bool lua = b.isfunction(L, 1) && !b.iscfunction(L, 1);
    b.pushboolean(L, lua ? 1 : 0);
    return 1;
}

int DebugTypeStack(lua_State* L) {
    const int count = static_cast<int>(b.checknumber(L, 1));
    if (count > 100) return Raise(L, "Number must be smaller than 100");
    if (count < 0) return Raise(L, "Number cannot be negative");

    const int top = b.gettop(L);
    std::string text;
    for (int i = 0; i < count; ++i) {
        const int index = -(i + 1);
        if (i > 0) text.push_back('\n');
        text += std::to_string(index);
        text += ": ";
        text += (index > -top - 1 && index < 0) ? TypeName(b.type(L, index)) : "no value";
    }
    PushString(L, text);
    return 1;
}

// --- proto / constant family ----------------------------------------------
// Resolves argument 1 to a Lua closure. A proto handle pushes its closure, so
// callers capture the stack base first and restore it on every exit path.
bool ResolveProtoTarget(lua_State* L, int index, int* target) {
    const int abs = AbsIndex(L, index);
    if (b.isfunction(L, abs) && !b.iscfunction(L, abs)) {
        *target = abs;
        return true;
    }
    if (IsProtoHandle(L, abs)) {
        b.getfield(L, abs, "f");
        *target = b.gettop(L);
        return true;
    }
    return false;
}

int DebugGetConstant(lua_State* L) {
    const int base = b.gettop(L);
    int target = 0;
    if (!ResolveProtoTarget(L, 1, &target)) {
        b.settop(L, base);
        return Raise(L, "expected lfunction or proto");
    }
    b.checknumber(L, 2);
    b.settop(L, base);
    // DEVIATION: GCproto constants live in LuaJIT's internal proto object.
    WarnDeviation("getconstant", "proto constant slots are not exposed by the public API; nil");
    return 0;
}

int DebugGetConstants(lua_State* L) {
    const int base = b.gettop(L);
    int target = 0;
    if (!ResolveProtoTarget(L, 1, &target)) {
        b.settop(L, base);
        return Raise(L, "expected lfunction or proto");
    }
    b.settop(L, base);
    // DEVIATION: empty table; see getconstant.
    WarnDeviation("getconstants", "proto constant slots are not exposed by the public API; {}");
    b.createtable(L, 0, 0);
    return 1;
}

int DebugSetConstant(lua_State* L) {
    const int base = b.gettop(L);
    int target = 0;
    if (!ResolveProtoTarget(L, 1, &target)) {
        b.settop(L, base);
        return Raise(L, "expected lfunction or proto");
    }
    b.checknumber(L, 2);
    if (b.gettop(L) < 3) {
        b.settop(L, base);
        return Raise(L, "missing value in 3rd argument");
    }
    b.settop(L, base);
    // DEVIATION: cannot write a proto constant; reports the same false as an
    // out-of-range constant in the pinned body.
    WarnDeviation("setconstant", "proto constant slots are not exposed by the public API; false");
    b.pushboolean(L, 0);
    return 1;
}

int DebugToProto(lua_State* L) {
    b.checktype(L, 1, kFunction);
    if (b.iscfunction(L, 1)) return Raise(L, "provided function is not a lfunction");
    PushProtoHandle(L, 1);
    return 1;
}

int DebugFromProto(lua_State* L) {
    if (!IsProtoHandle(L, 1)) {
        return b.error(L, "%s expected, got %s", "proto", TypeName(b.type(L, 1)));
    }
    b.getfield(L, 1, "f");
    return 1;
}

int DebugGetProtos(lua_State* L) {
    const int base = b.gettop(L);
    int target = 0;
    if (!ResolveProtoTarget(L, 1, &target)) {
        b.settop(L, base);
        return Raise(L, "expected lfunction or proto");
    }
    b.settop(L, base);
    // DEVIATION: nested protos are not reachable; empty result.
    WarnDeviation("getprotos", "nested proto objects are LuaJIT internals; {}");
    b.createtable(L, 0, 0);
    return 1;
}

int DebugToSignature(lua_State* L) {
    const bool proto = IsProtoHandle(L, 1);
    if (!b.isfunction(L, 1) && !proto) return Raise(L, "expected function or proto");

    const int base = b.gettop(L);
    int target = 1;
    if (proto) {
        b.getfield(L, 1, "f");
        target = b.gettop(L);
    }
    if (!b.isfunction(L, target) || b.iscfunction(L, target)) {
        b.settop(L, base);
        return Raise(L, "expected function or proto");
    }

    std::string flags = "ocu";
    if (b.isstring(L, 2)) {
        std::size_t length = 0;
        const char* text = b.tolstring(L, 2, &length);
        if (text) flags.assign(text, length);
    }
    int maxSize = 20;
    if (b.isnumber(L, 3)) maxSize = static_cast<int>(b.tonumber(L, 3));
    if (maxSize < 0) maxSize = 0;
    if (maxSize > 256) maxSize = 256;

    const std::string signature = ComputeSignature(L, target, proto, flags, maxSize);
    StoreSignature(L, signature, 1);
    b.settop(L, base);
    PushString(L, signature);
    return 1;
}

int DebugFromSignature(lua_State* L) {
    std::size_t length = 0;
    const char* raw = b.checklstring(L, 1, &length);
    if (!raw) return 0;
    const std::string signature = StripWhitespace(raw, length);
    if (signature.empty()) return 0;
    // DEVIATION: the pinned body walks gc.root; this resolves signatures minted
    // by this state's tosignature cache (exact round-trip, no heap scan).
    if (PushSignatureObject(L, signature)) return 1;
    return 0;
}

// --- table scanner ---------------------------------------------------------
int DebugTScan(lua_State* L) {
    b.checktype(L, 1, kTable);
    b.checktype(L, 2, kFunction);

    int maxScan = 50;
    if (b.isnumber(L, 3)) maxScan = static_cast<int>(b.tonumber(L, 3));
    if (maxScan <= 0) maxScan = 50;

    b.createtable(L, 0, 0);
    const int queue = b.gettop(L);
    std::vector<std::vector<std::string>> paths;
    std::unordered_set<std::uintptr_t> seen;
    int tail = 0;

    auto enqueue = [&](int index, std::vector<std::string> path) {
        const int abs = AbsIndex(L, index);
        const int type = b.type(L, abs);
        if (type != kTable && !(type == kFunction && !b.iscfunction(L, abs))) return;
        const void* pointer = b.topointer(L, abs);
        if (!pointer) return;
        if (!seen.insert(reinterpret_cast<std::uintptr_t>(pointer)).second) return;
        b.pushvalue(L, abs);
        b.rawseti(L, queue, ++tail);
        paths.push_back(std::move(path));
    };

    enqueue(1, {});

    for (int head = 1; head <= tail && head <= maxScan; ++head) {
        b.rawgeti(L, queue, head);
        const int object = b.gettop(L);

        b.pushvalue(L, 2);
        b.pushvalue(L, object);
        if (b.pcall(L, 1, 1, 0) != 0) {
            b.remove(L, object);
            return 1;  // predicate raised: return the error text
        }
        const bool matched = b.toboolean(L, -1) != 0;
        b.settop(L, object);
        if (matched) {
            const std::vector<std::string>& path = paths[static_cast<std::size_t>(head - 1)];
            b.createtable(L, static_cast<int>(path.size()), 0);
            const int pathTable = b.gettop(L);
            for (std::size_t i = 0; i < path.size(); ++i) {
                b.pushlstring(L, path[i].data(), path[i].size());
                b.rawseti(L, pathTable, static_cast<int>(i) + 1);
            }
            return 2;  // object, path
        }

        const std::vector<std::string> basePath = paths[static_cast<std::size_t>(head - 1)];

        if (b.istable(L, object) && b.getmetatable(L, object)) {
            b.getfield(L, -1, "__index");
            b.remove(L, -2);
            const int type = b.type(L, -1);
            if (type == kTable || (type == kFunction && !b.iscfunction(L, -1))) {
                std::vector<std::string> path = basePath;
                path.emplace_back("M");
                enqueue(-1, std::move(path));
            }
            b.settop(L, object);
        }

        if (b.isfunction(L, object) && !b.iscfunction(L, object)) {
            for (int n = 1; n <= 255; ++n) {
                const int upBase = b.gettop(L);
                if (!PushUpvalueNV(L, object, n)) {
                    b.settop(L, upBase);
                    break;
                }
                b.remove(L, -2);  // name
                const int type = b.type(L, -1);
                if (type == kTable || (type == kFunction && !b.iscfunction(L, -1))) {
                    std::vector<std::string> path = basePath;
                    path.emplace_back("U." + std::to_string(n));
                    enqueue(-1, std::move(path));
                }
                b.settop(L, upBase);
            }
        }
        b.settop(L, queue);
    }
    return 0;
}

// --- signature resolver ----------------------------------------------------
int DebugTResolve(lua_State* L) {
    b.checktype(L, 1, kTable);
    b.checktype(L, 2, kTable);

    const int base = b.gettop(L);
    int current = 1;
    const int length = static_cast<int>(b.objlen(L, 2));
    for (int i = 1; i <= length; ++i) {
        b.rawgeti(L, 2, i);
        if (b.type(L, -1) != kString) {
            b.settop(L, b.gettop(L) - 1);
            continue;
        }
        std::size_t size = 0;
        const char* text = b.tolstring(L, -1, &size);
        const std::string path = text ? std::string(text, size) : std::string();
        b.settop(L, b.gettop(L) - 1);
        if (path.empty()) continue;

        if (path[0] == 'M') {
            if (!b.istable(L, current)) {
                b.settop(L, base);
                return 0;
            }
            if (!b.getmetatable(L, current)) {
                b.settop(L, base);
                return 0;
            }
            b.getfield(L, -1, "__index");
            b.remove(L, -2);
            if (!b.istable(L, -1) && !b.isfunction(L, -1)) {
                b.settop(L, base);
                return 0;
            }
            current = b.gettop(L);
        } else if (path[0] == 'U') {
            if (!b.isfunction(L, current) || b.iscfunction(L, current)) {
                b.settop(L, base);
                return 0;
            }
            int index = 0;
            for (std::size_t k = 2; k < path.size(); ++k) {
                if (path[k] < '0' || path[k] > '9') {
                    index = 0;
                    break;
                }
                index = index * 10 + (path[k] - '0');
                if (index > 10000) break;
            }
            if (index <= 0) {
                b.settop(L, base);
                return 0;
            }
            if (!PushUpvalueNV(L, current, index)) {
                b.settop(L, base);
                return 0;
            }
            b.remove(L, -2);  // name; keep value
            current = b.gettop(L);
        } else if (path[0] == 'C') {
            // DEVIATION: constant hops need proto internals.
            b.settop(L, base);
            return 0;
        } else {
            b.settop(L, base);
            return 0;
        }
    }
    b.pushvalue(L, current);
    return 1;
}

// --- locals and upvalues ---------------------------------------------------
int DebugGetLocal(lua_State* L) {
    int arg = 0;
    lua_State* target = L;
    if (b.type(L, 1) == kThread) {
        const LuaToThreadFn tothread = LuaToThread();
        target = tothread ? tothread(L, 1) : nullptr;
        if (!target) return Raise(L, "invalid thread");
        arg = 1;
    }

    const LuaGetStackFn getstack = LuaGetStack();
    const LuaGetLocalFn getlocal = LuaGetLocal();
    if (!getstack || !getlocal) return Raise(L, "lua_getlocal is unavailable in lua_shared.dll");

    LuaDebugFrame ar{};
    const int level = static_cast<int>(b.checknumber(L, arg + 1));
    if (!getstack(target, level, &ar)) return Raise(L, "level out of range");

    const int index = static_cast<int>(b.checknumber(L, arg + 2));
    if (index < 1) return 0;

    const char* name = getlocal(target, &ar, index);
    if (!name) return 0;

    // Pinned getlocal pushes the value onto the target thread and the name onto
    // the caller for the thread form; xmove keeps name/value together here.
    if (target != L) {
        const LuaCheckStackFn checkstack = LuaCheckStack();
        if (!checkstack || !checkstack(L, 1)) return Raise(L, "stack overflow");
        b.xmove(target, L, 1);
    }

    b.pushcstring(L, name);
    b.insert(L, -2);
    return 2;
}

int DebugSetLocal(lua_State* L) {
    int arg = 0;
    lua_State* target = L;
    if (b.type(L, 1) == kThread) {
        const LuaToThreadFn tothread = LuaToThread();
        target = tothread ? tothread(L, 1) : nullptr;
        if (!target) return Raise(L, "invalid thread");
        arg = 1;
    }

    const LuaGetStackFn getstack = LuaGetStack();
    const LuaSetLocalFn setlocal = LuaSetLocal();
    if (!getstack || !setlocal) return Raise(L, "lua_setlocal is unavailable in lua_shared.dll");

    LuaDebugFrame ar{};
    const int level = static_cast<int>(b.checknumber(L, arg + 1));
    if (!getstack(target, level, &ar)) return Raise(L, "level out of range");
    const int index = static_cast<int>(b.checknumber(L, arg + 2));
    if (b.gettop(L) < arg + 3) return Raise(L, "value expected");

    b.settop(L, arg + 3);
    if (target != L) {
        const LuaCheckStackFn checkstack = LuaCheckStack();
        if (!checkstack || !checkstack(target, 1)) return Raise(L, "stack overflow");
        b.xmove(L, target, 1);
    }

    const char* name = setlocal(target, &ar, index);
    if (!name) {
        b.pushnil(L);
        return 1;
    }
    b.pushcstring(L, name);
    return 1;
}

int DebugGetUpvalue(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const LuaGetUpvalueFn getupvalue = LuaGetUpvalue();
    if (!getupvalue) return Raise(L, "lua_getupvalue is unavailable in lua_shared.dll");

    const int index = static_cast<int>(b.checknumber(L, 2));
    const char* name = getupvalue(L, 1, index);
    if (!name) return 0;

    b.pushcstring(L, name);
    b.insert(L, -2);
    return 2;
}

int DebugSetUpvalue(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const LuaSetUpvalueFn setupvalue = LuaSetUpvalue();
    if (!setupvalue) return Raise(L, "lua_setupvalue is unavailable in lua_shared.dll");

    const int index = static_cast<int>(b.checknumber(L, 2));
    if (b.gettop(L) < 3) return Raise(L, "value expected");
    b.pushvalue(L, 3);
    const char* name = setupvalue(L, 1, index);
    if (!name) return 0;

    b.pushcstring(L, name);
    return 1;
}

int DebugGetUpvalues(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const LuaGetInfoFn getinfo = LuaGetInfo();
    const LuaGetUpvalueFn getupvalue = LuaGetUpvalue();
    if (!getinfo || !getupvalue) return Raise(L, "upvalue accessors are unavailable in lua_shared.dll");

    const int base = b.gettop(L);
    LuaDebugFrame ar{};
    b.pushvalue(L, 1);
    if (!getinfo(L, ">u", &ar)) {
        b.settop(L, base);
        return 0;
    }

    b.createtable(L, 0, ar.nups);
    const int table = b.gettop(L);
    for (int i = 1; i <= ar.nups; ++i) {
        const char* name = getupvalue(L, 1, i);
        if (!name) break;
        b.pushcstring(L, name);
        b.insert(L, -2);
        b.rawset(L, table);
    }
    return 1;
}

// --- raw stack slots -------------------------------------------------------
// DEVIATION: getstack/setstack are measured members with no handler in the
// pinned Interstellar source. LuaJIT's stack layout is not addressable, so the
// closest public route is lua_pushvalue/lua_replace on the running C frame.
int DebugGetStack(lua_State* L) {
    b.checknumber(L, 1);
    const int index = static_cast<int>(b.tonumber(L, 1));
    const int top = b.gettop(L);
    const bool valid = (index > 0 && index <= top) || (index < 0 && index >= -top);
    if (!valid) {
        b.pushnil(L);
        return 1;
    }
    b.pushvalue(L, index);
    return 1;
}

int DebugSetStack(lua_State* L) {
    b.checknumber(L, 1);
    if (b.gettop(L) < 2) return Raise(L, "value expected");

    const int index = static_cast<int>(b.tonumber(L, 1));
    const int top = b.gettop(L);
    const int abs = index < 0 ? top + index + 1 : index;
    if (abs < 1 || abs > top) return Raise(L, "invalid stack index");

    const LuaReplaceFn replace = LuaReplace();
    if (!replace) return Raise(L, "lua_replace is unavailable in lua_shared.dll");
    b.pushvalue(L, 2);
    replace(L, abs);
    return 0;
}

// --- frame walk ------------------------------------------------------------
int DebugGetCallstack(lua_State* L) {
    b.createtable(L, 0, 0);
    const int table = b.gettop(L);
    for (int level = 0; level < 200; ++level) {
        if (!PushFrameFunctionAt(L, level)) break;
        b.rawseti(L, table, level + 1);
    }
    return 1;
}

int DebugValidLevel(lua_State* L) {
    const int level = static_cast<int>(b.checknumber(L, 1));
    const int base = b.gettop(L);
    const bool valid = PushFrameFunctionAt(L, level);
    b.settop(L, base);
    b.pushboolean(L, valid ? 1 : 0);
    return 1;
}

int DebugGetBase(lua_State* L) {
    int level = 0;
    if (b.isnumber(L, 1)) level = static_cast<int>(b.tonumber(L, 1));
    if (!PushFrameFunctionAt(L, level)) return 0;
    return 1;
}

// --- GC snapshot -----------------------------------------------------------
// DEVIATION: the pinned getgc walks global_State::gc.root. The public API cannot
// enumerate the heap, so this snapshots the reachable registry graph instead.
int DebugGetGc(lua_State* L) {
    const bool iterator = b.isboolean(L, 1) && b.toboolean(L, 1) != 0;
    WarnDeviation("getgc", "global heap walk approximated by the reachable registry graph");

    const int snapshot = BuildGcSnapshot(L, 4000);
    if (!iterator) return 1;

    b.createtable(L, 1, 0);
    const int counter = b.gettop(L);
    b.pushnumber(L, 0);
    b.rawseti(L, counter, 1);

    b.pushvalue(L, snapshot);
    b.pushvalue(L, counter);
    b.pushcclosure(L, &GetGcIterator, 2);
    b.remove(L, snapshot);  // drop snapshot, keep counter + closure
    b.remove(L, snapshot);  // drop counter, keep closure
    return 1;
}

// --- builtin ids -----------------------------------------------------------
// DEVIATION: GCfuncC.ffid is a LuaJIT internal with no public reader/writer.
// The pinned argument checks and error strings stay identical; a valid request
// raises instead of pretending the id changed.
int DebugSetBuiltin(lua_State* L) {
    const int ffid = static_cast<int>(b.checknumber(L, 2));
    if (ffid <= 0) return Raise(L, "Cannot set this to this builtin id.");

    b.checktype(L, 1, kFunction);
    if (!b.iscfunction(L, 1)) return Raise(L, "Must be a C function.");

    WarnDeviation("setbuiltin", "GCfuncC.ffid is not reachable through the public API");
    return Raise(L, "setbuiltin is unavailable: GCfuncC.ffid is not exposed by the public API");
}

int DebugGetBuiltin(lua_State* L) {
    b.checktype(L, 1, kFunction);
    if (!b.iscfunction(L, 1)) return Raise(L, "Must be a C function.");

    WarnDeviation("getbuiltin", "GCfuncC.ffid is not reachable through the public API");
    return Raise(L, "getbuiltin is unavailable: GCfuncC.ffid is not exposed by the public API");
}

// --- hook bookkeeping ------------------------------------------------------
// DEVIATION: pinned Hook::sync rewrites GCfuncL::pc / GCfuncC::f and restores
// them through saved refs. The public API cannot touch those fields, so sync
// records the target/callback and the rest of the family answers from that
// record; the target closure itself is left untouched.
int DebugHookAsync(lua_State* L) {
    // The pinned build without MH_ALL_HOOKS raises exactly this string.
    WarnDeviation("hook.async", "MinHook is not linked; the pinned non-MH build raises the same message");
    return Raise(L, "async hooking is missing required libraries");
}

int DebugHookSync(lua_State* L) {
    b.checktype(L, 1, kFunction);
    b.checktype(L, 2, kFunction);

    const void* pointer = b.topointer(L, 1);
    if (!pointer) return Raise(L, "expected function");
    if (HookLookup(L, pointer)) return Raise(L, "this function is already hooked");

    if (!b.iscfunction(L, 1)) {
        const int targetNups = GetNups(L, 1);
        const int callbackNups = GetNups(L, 2);
        if (targetNups != callbackNups) {
            return b.error(L, "expected same function upvalue count (%d != %d)", targetNups,
                           callbackNups);
        }
    }

    DebugClone(L);  // push the cloned "original" the source returns
    const int original = b.gettop(L);
    if (!PushHookRecord(L, pointer, true)) {
        b.settop(L, original - 1);
        return Raise(L, "hook bookkeeping is unavailable");
    }

    const int record = b.gettop(L);
    b.pushcstring(L, "callback");
    b.pushvalue(L, 2);
    b.rawset(L, record);
    b.pushcstring(L, "original");
    b.pushvalue(L, original);
    b.rawset(L, record);
    b.pushcstring(L, "active");
    b.pushboolean(L, 1);
    b.rawset(L, record);
    b.settop(L, record - 1);
    return 1;
}

int DebugHookRestore(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const void* pointer = b.topointer(L, 1);
    if (!pointer || !HookLookup(L, pointer)) return Raise(L, "this function is not hooked");

    HookErase(L, pointer);
    b.pushboolean(L, 1);
    return 1;
}

int DebugHookOriginal(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const void* pointer = b.topointer(L, 1);
    if (!pointer) return 0;

    // Pinned loriginal has an inverted is() guard and never reaches its
    // retrieval paths; this answers from the sync record so the documented
    // "fetch the original" behaviour works.
    if (!PushHookField(L, pointer, "original")) return 0;
    if (!b.isfunction(L, -1)) {
        b.settop(L, b.gettop(L) - 1);
        return 0;
    }
    return 1;
}

int DebugHookIs(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const void* pointer = b.topointer(L, 1);
    b.pushboolean(L, pointer && HookLookup(L, pointer) ? 1 : 0);
    return 1;
}

int DebugHookInside(lua_State* L) {
    b.pushboolean(L, AnyHookedFrame(L) ? 1 : 0);
    return 1;
}

int DebugHookActive(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const void* pointer = b.topointer(L, 1);
    bool active = false;
    if (!pointer || !HookGetActive(L, pointer, &active)) {
        b.pushboolean(L, 0);
        return 1;
    }
    b.pushboolean(L, active ? 1 : 0);
    return 1;
}

int DebugHookEnable(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const void* pointer = b.topointer(L, 1);
    bool active = false;
    if (!pointer || !HookGetActive(L, pointer, &active)) {
        return Raise(L, "this function is not hooked");
    }
    if (active) {
        b.pushboolean(L, 0);
        return 1;
    }
    HookSetActive(L, pointer, true);
    b.pushboolean(L, 1);
    return 1;
}

int DebugHookDisable(lua_State* L) {
    b.checktype(L, 1, kFunction);
    const void* pointer = b.topointer(L, 1);
    bool active = false;
    if (!pointer || !HookGetActive(L, pointer, &active)) {
        return Raise(L, "this function is not hooked");
    }
    if (!active) {
        b.pushboolean(L, 0);
        return 1;
    }
    HookSetActive(L, pointer, false);
    b.pushboolean(L, 1);
    return 1;
}

int DebugHook(lua_State* L) {
    b.createtable(L, 0, 9);
    const auto set = [L](const char* name, int (*fn)(lua_State*)) {
        b.pushcclosure(L, fn, 0);
        b.setfield(L, -2, name);
    };
    set("sync", DebugHookSync);
    set("async", DebugHookAsync);
    set("restore", DebugHookRestore);
    set("original", DebugHookOriginal);
    set("is", DebugHookIs);
    set("inside", DebugHookInside);
    set("active", DebugHookActive);
    set("enable", DebugHookEnable);
    set("disable", DebugHookDisable);
    return 1;
}

}  // namespace

int DebugDispatch(DebugLuaState* raw, std::string_view path) {
    auto* L = static_cast<LuaState*>(raw);
    if (!L) return -1;

    if (path == "debug") {
        // The runtime installer builds the bare module table from
        // interstellar_registry.hpp; PaintDispatch returns -1 for "paint" too.
        return -1;
    }
    constexpr std::string_view prefix = "debug/";
    if (!path.starts_with(prefix)) return -1;
    if (!b.ready) return -1;

    const std::string_view member = path.substr(prefix.size());

    if (member == "registry" || member == "getregistry") return DebugRegistry(L);
    if (member == "global") return DebugGlobal(L);
    if (member == "env") return DebugEnv(L);
    if (member == "dump") return DebugDump(L);
    if (member == "newcclosure") return DebugNewCClosure(L);
    if (member == "hook") return DebugHook(L);
    if (member == "clone") return DebugClone(L);
    if (member == "replace") return DebugReplace(L);
    if (member == "topointer") return DebugToPointer(L);
    if (member == "frompointer") return DebugFromPointer(L);
    if (member == "getconstant") return DebugGetConstant(L);
    if (member == "getconstants") return DebugGetConstants(L);
    if (member == "setconstant") return DebugSetConstant(L);
    if (member == "toproto") return DebugToProto(L);
    if (member == "fromproto") return DebugFromProto(L);
    if (member == "getprotos") return DebugGetProtos(L);
    if (member == "tosignature") return DebugToSignature(L);
    if (member == "fromsignature") return DebugFromSignature(L);
    if (member == "tscan") return DebugTScan(L);
    if (member == "tresolve") return DebugTResolve(L);
    if (member == "iscfunction") return DebugIsCFunction(L);
    if (member == "islfunction") return DebugIsLFunction(L);
    if (member == "setbuiltin") return DebugSetBuiltin(L);
    if (member == "getbuiltin") return DebugGetBuiltin(L);
    if (member == "getlocal") return DebugGetLocal(L);
    if (member == "setlocal") return DebugSetLocal(L);
    if (member == "getupvalue") return DebugGetUpvalue(L);
    if (member == "setupvalue") return DebugSetUpvalue(L);
    if (member == "getupvalues") return DebugGetUpvalues(L);
    if (member == "getstack") return DebugGetStack(L);
    if (member == "setstack") return DebugSetStack(L);
    if (member == "getcallstack") return DebugGetCallstack(L);
    if (member == "validlevel") return DebugValidLevel(L);
    if (member == "typestack") return DebugTypeStack(L);
    if (member == "getgc") return DebugGetGc(L);
    if (member == "getbase") return DebugGetBase(L);

    if (member.starts_with("hook/")) {
        const std::string_view child = member.substr(5);
        if (child == "sync") return DebugHookSync(L);
        if (child == "async") return DebugHookAsync(L);
        if (child == "restore") return DebugHookRestore(L);
        if (child == "original") return DebugHookOriginal(L);
        if (child == "is") return DebugHookIs(L);
        if (child == "inside") return DebugHookInside(L);
        if (child == "active") return DebugHookActive(L);
        if (child == "enable") return DebugHookEnable(L);
        if (child == "disable") return DebugHookDisable(L);
    }

    // Measured members must never fall through as "not installed"; an unknown
    // child under debug/ is a loud miss, not an outside-module path.
    return b.error(L, "secret.debug.%s is not installed", std::string(member).c_str());
}

}  // namespace kirkware::lua
