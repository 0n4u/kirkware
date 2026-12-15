// secret.reflection - cross-lua_State bridge port.
//
// Native layout (bootstrap-b1.dll, RVA):
//   reflection table 0x5F5D0: compile 0x5E640, execute 0x5E7C0, is 0x5EC60,
//     get 0x5EA90, all 0x5EB40, current 0x5EC30, name 0x5ED20,
//     open 0x5F330, close 0x5F510, stack 0x5DFE0.
//   lua.state metatable 0x5E440: execute 0x5ABC0, compile 0x5AE30,
//     stack 0x5E210, __index = capi table (0x5D0D0), __tostring 0x5AAD0.
//   capi 0x5D0D0: 50 closures, see kMethods below.
//   state registry helpers: 0x571E0 unwrap, 0x572C0 name, 0x57290 internal,
//     0x57380 forbidden, 0x580A0 check userdata, 0x59830 create, 0x59960 find.
//
// The reference hands scripts `lua.state` userdata; the private payload state
// runs LuaJIT from lua_shared, so the userdata + metatable shape is replayed
// exactly and every method maps to the same C API entry the measured body
// calls. Cross-state value transfer is recursive for tables, dump/load for
// functions (LuaJIT bytecode). Chunks run with `secret` shadowed to nil, like
// the measured execute helpers (0x59370/0x58FF0), so new states cannot reach
// the cheat API from inside reflection.execute.
#include "lua_reflection.hpp"

#include "debug/kw_log.hpp"
#include "lua_bind.hpp"
#include "lua_ec.hpp"

#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <string>
#include <string_view>
#include <vector>

namespace kirkware::lua {
namespace {

Bindings& B() {
    return Resolve();
}

constexpr int kTypeNil = 0;
constexpr int kTypeBoolean = 1;
constexpr int kTypeLightUserdata = 2;
constexpr int kTypeNumber = 3;
constexpr int kTypeString = 4;
constexpr int kTypeTable = 5;
constexpr int kTypeFunction = 6;
constexpr int kTypeUserdata = 7;
constexpr int kTypeThread = 8;
constexpr int kRegistryIndex = -10000;
constexpr int kGlobalsIndex = -10002;
constexpr int kUpvalue1 = -10003;
constexpr std::uint64_t kStateMagic = 0x4B57'4C53'5441'5445ull; // "KWLSTATE"

struct RefState {
    LuaState* lua = nullptr;
    std::string name;
    bool internal = false;  // measured 0x57380: menu/client states, cannot close
    bool owned = false;     // created through reflection.open
    bool alive = true;      // closed states stay addressable but inert
};

struct StateBox {
    std::uint64_t magic = 0;
    RefState* state = nullptr;
};

struct StateRegistry {
    std::mutex mutex;
    std::vector<RefState*> states;

    RefState* FindLocked(const std::string& name) {
        for (RefState* state : states) {
            if (state->alive && state->name == name) return state;
        }
        return nullptr;
    }
    RefState* FindLocked(LuaState* lua) {
        for (RefState* state : states) {
            if (state->lua == lua) return state;
        }
        return nullptr;
    }
    RefState* Ensure(LuaState* lua) {
        std::lock_guard<std::mutex> lock(mutex);
        if (RefState* found = FindLocked(lua)) return found;
        RefState* state = new RefState();
        state->lua = lua;
        // The payload's private script state is not the loader's primary
        // (menu/client) state, so measured 0x57380 does not forbid running
        // reflection.execute against it.
        state->internal = false;
        states.push_back(state);
        return state;
    }
    RefState* Find(const std::string& name) {
        std::lock_guard<std::mutex> lock(mutex);
        return FindLocked(name);
    }
    RefState* Find(LuaState* lua) {
        std::lock_guard<std::mutex> lock(mutex);
        return FindLocked(lua);
    }
    void Add(RefState* state) {
        std::lock_guard<std::mutex> lock(mutex);
        states.push_back(state);
    }
    std::vector<RefState*> Copy() {
        std::lock_guard<std::mutex> lock(mutex);
        return states;
    }
    void Remove(RefState* state) {
        std::lock_guard<std::mutex> lock(mutex);
        state->alive = false;
        state->owned = false;
    }
};

StateRegistry& R() {
    static StateRegistry registry;
    return registry;
}

std::string ArgText(LuaState* L, int index) {
    std::size_t length = 0;
    const char* text = B().tolstring ? B().tolstring(L, index, &length) : nullptr;
    if (text == nullptr) return {};
    return std::string(text, length);
}

std::string StateName(LuaState* L) {
    RefState* state = R().Find(L);
    return state ? state->name : std::string();
}

RefState* CheckSelf(LuaState* L) {
    if (B().type(L, 1) != kTypeUserdata || !B().touserdata) return nullptr;
    StateBox* box = static_cast<StateBox*>(B().touserdata(L, 1));
    if (box == nullptr || box->magic != kStateMagic) return nullptr;
    RefState* state = box->state;
    if (state == nullptr || !state->alive) return nullptr;
    return state;
}

LuaState* TargetState(LuaState* L, int index) {
    if (B().type(L, index) != kTypeUserdata || !B().touserdata) return nullptr;
    StateBox* box = static_cast<StateBox*>(B().touserdata(L, index));
    if (box == nullptr || box->magic != kStateMagic) return nullptr;
    RefState* state = box->state;
    if (state == nullptr || !state->alive) return nullptr;
    return state->lua;
}

// --- value transfer --------------------------------------------------------

bool TransferValue(LuaState* from, int index, LuaState* to, int depth);

bool TransferTable(LuaState* from, int index, LuaState* to, int depth) {
    if (depth > 8) return false;
    const int table_index =
        index < 0 ? B().gettop(from) + index + 1 : index;
    B().createtable(to, 0, 0);
    B().pushnil(from);
    while (B().next(from, table_index) != 0) {
        // Stack on `from`: key at -2, value at -1.
        const bool key_ok = TransferValue(from, -2, to, depth + 1);
        const bool value_ok = key_ok && TransferValue(from, -1, to, depth + 1);
        if (value_ok) {
            B().rawset(to, -3);
        } else {
            B().settop(to, B().gettop(to) - (key_ok ? 2 : 1));
        }
        B().settop(from, B().gettop(from) - 1);
    }
    return true;
}

bool TransferFunction(LuaState* from, int index, LuaState* to) {
    if (!B().dump || !B().loadbuffer) return false;
    std::string bytecode;
    const auto writer = [](LuaState*, const void* data, std::size_t size,
                           void* user) -> int {
        static_cast<std::string*>(user)->append(static_cast<const char*>(data),
                                                size);
        return 0;
    };
    B().pushvalue(from, index);
    const int rc = B().dump(from, writer, &bytecode, 0);
    B().settop(from, B().gettop(from) - 1);
    if (rc != 0 || bytecode.empty()) return false;
    const std::string chunk_name = "=reflection.transfer";
    if (B().loadbuffer(to, bytecode.data(), bytecode.size(),
                       chunk_name.c_str()) != 0) {
        B().settop(to, B().gettop(to) - 1);
        return false;
    }
    return true;
}

bool TransferValue(LuaState* from, int index, LuaState* to, int depth) {
    if (from == to) {
        B().pushvalue(from, index);
        return true;
    }
    switch (B().type(from, index)) {
        case kTypeNil:
            B().pushnil(to);
            return true;
        case kTypeBoolean:
            B().pushboolean(to, B().toboolean(from, index));
            return true;
        case kTypeNumber:
            B().pushnumber(to, B().tonumber(from, index));
            return true;
        case kTypeString: {
            std::size_t length = 0;
            const char* text = B().tolstring(from, index, &length);
            if (text == nullptr) return false;
            B().pushlstring(to, text, length);
            return true;
        }
        case kTypeTable:
            return TransferTable(from, index, to, depth);
        case kTypeFunction:
            return TransferFunction(from, index, to);
        default:
            return false;
    }
}

// --- sandboxed execution ---------------------------------------------------

bool RunChunk(LuaState* caller, LuaState* target, const std::string& source,
              const std::string& name, std::string* error) {
    if (target == nullptr) {
        if (error) *error = "invalid lua instance";
        return false;
    }
    if (!B().loadbuffer || !B().pcall) {
        if (error) *error = "lua bindings unavailable";
        return false;
    }

    // 0x59370: `secret` is shadowed while the chunk runs, then restored.
    B().getfield(target, kGlobalsIndex, "secret");
    const int saved = B().lref ? B().lref(target, kRegistryIndex) : -1;
    B().pushnil(target);
    B().setfield(target, kGlobalsIndex, "secret");

    bool ok = true;
    if (B().loadbuffer(target, source.data(), source.size(),
                       name.empty() ? "=reflection" : name.c_str()) != 0) {
        if (error) *error = ArgText(target, -1);
        B().settop(target, B().gettop(target) - 1);
        ok = false;
    } else if (B().pcall(target, 0, 0, 0) != 0) {
        if (error) *error = ArgText(target, -1);
        B().settop(target, B().gettop(target) - 1);
        ok = false;
    } else {
        B().getfield(target, kGlobalsIndex, "finalize");
        if (B().type(target, -1) == kTypeFunction) {
            if (B().pcall(target, 0, 0, 0) != 0) {
                if (error) *error = ArgText(target, -1);
                B().settop(target, B().gettop(target) - 1);
                ok = false;
            }
        } else {
            B().settop(target, B().gettop(target) - 1);
        }
    }

    if (saved >= 0 && B().rawgeti && B().lunref) {
        B().rawgeti(target, kRegistryIndex, saved);
        B().setfield(target, kGlobalsIndex, "secret");
        B().lunref(target, kRegistryIndex, saved);
    } else {
        B().pushnil(target);
        B().setfield(target, kGlobalsIndex, "secret");
    }
    (void)caller;
    return ok;
}

// --- lua.state object ------------------------------------------------------

// 0x5EE20: new states print through the external console, prefixed with the
// state name, instead of the process stdout the private state lacks.
int StatePrint(LuaState* L) {
    std::size_t name_length = 0;
    const char* name = B().tolstring ? B().tolstring(L, kUpvalue1, &name_length) : nullptr;
    std::string line(name ? name : "", name ? name_length : 0);
    line += ": ";
    const int argc = B().gettop(L);
    for (int i = 1; i <= argc; ++i) {
        if (i > 1) line += '\t';
        std::size_t length = 0;
        const char* text = B().tolstring(L, i, &length);
        if (text != nullptr) {
            line.append(text, length);
        } else if (B().typename_fn) {
            const char* type = B().typename_fn(L, B().type(L, i));
            line += type ? type : "nil";
        }
    }
    EcConsoleWrite(line);
    return 0;
}

int LuaStateToString(LuaState* L) {
    RefState* state = CheckSelf(L);
    if (state == nullptr) return B().error(L, "invalid lua instance");
    const std::string text = "lua.state: " + state->name;
    B().pushlstring(L, text.data(), text.size());
    return 1;
}

void PushCapiMethod(LuaState* L, int table, const char* name);
int CapiDispatch(LuaState* L);
int StateExecute(LuaState* L);
int StateCompile(LuaState* L);
int StateStack(LuaState* L);

void PushStateObject(LuaState* L, RefState* state) {
    if (L == nullptr || state == nullptr || !B().newuserdata) {
        B().pushnil(L);
        return;
    }
    void* memory = B().newuserdata(L, sizeof(StateBox));
    StateBox* box = static_cast<StateBox*>(memory);
    box->magic = kStateMagic;
    box->state = state;

    // Fresh metatable per object; execute/compile/stack are direct members
    // and __index is the capi method table, matching 0x5E440.
    B().createtable(L, 0, 5);
    const int meta = B().gettop(L);
    B().pushcclosure(L, &StateExecute, 0);
    B().setfield(L, meta, "execute");
    B().pushcclosure(L, &StateCompile, 0);
    B().setfield(L, meta, "compile");
    B().pushcclosure(L, &StateStack, 0);
    B().setfield(L, meta, "stack");
    B().createtable(L, 0, 0);
    const int capi = B().gettop(L);
    PushCapiMethod(L, capi, "api");
    for (const char* name : {"pushany", "getany", "pop", "remove", "gettype",
                             "gettypename", "gettop", "call", "getupvalue",
                             "setupvalue", "newref", "pushref", "rmref",
                             "newtable", "next", "length", "setfenv", "getfenv",
                             "setmetatable", "getmetatable", "settable",
                             "gettable", "setfield", "getfield", "rawget",
                             "rawset", "getboolean", "getnumber", "getstring",
                             "pushnil", "pushboolean", "pushnumber",
                             "pushstring", "pushfunction", "pushtable",
                             "pushvalue", "isnil", "isboolean",
                             "islightuserdata", "isnumber", "isstring",
                             "isfunction", "iscfunction", "islfunction",
                             "istable", "isuserdata", "isthread", "istype"}) {
        PushCapiMethod(L, capi, name);
    }
    B().setfield(L, meta, "__index");
    B().pushcclosure(L, &LuaStateToString, 0);
    B().setfield(L, meta, "__tostring");
    B().setmetatable(L, meta);
    B().settop(L, meta - 1);
}

// --- capi ------------------------------------------------------------------

enum class Capi {
    Api,
    PushAny,
    GetAny,
    Pop,
    Remove,
    GetType,
    GetTypeName,
    GetTop,
    Call,
    GetUpvalue,
    SetUpvalue,
    NewRef,
    PushRef,
    RmRef,
    NewTable,
    Next,
    Length,
    SetFenv,
    GetFenv,
    SetMetatable,
    GetMetatable,
    SetTable,
    GetTable,
    SetField,
    GetField,
    RawGet,
    RawSet,
    GetBoolean,
    GetNumber,
    GetString,
    PushNil,
    PushBoolean,
    PushNumber,
    PushString,
    PushFunction,
    PushTable,
    PushValue,
    IsNil,
    IsBoolean,
    IsLightUserdata,
    IsNumber,
    IsString,
    IsFunction,
    IsCFunction,
    IsLFunction,
    IsTable,
    IsUserdata,
    IsThread,
    IsType,
};

bool CapiFromName(std::string_view name, Capi* out) {
    struct Entry {
        const char* name;
        Capi capi;
    };
    static constexpr Entry kEntries[] = {
        {"api", Capi::Api},
        {"pushany", Capi::PushAny},
        {"getany", Capi::GetAny},
        {"pop", Capi::Pop},
        {"remove", Capi::Remove},
        {"gettype", Capi::GetType},
        {"gettypename", Capi::GetTypeName},
        {"gettop", Capi::GetTop},
        {"call", Capi::Call},
        {"getupvalue", Capi::GetUpvalue},
        {"setupvalue", Capi::SetUpvalue},
        {"newref", Capi::NewRef},
        {"pushref", Capi::PushRef},
        {"rmref", Capi::RmRef},
        {"newtable", Capi::NewTable},
        {"next", Capi::Next},
        {"length", Capi::Length},
        {"setfenv", Capi::SetFenv},
        {"getfenv", Capi::GetFenv},
        {"setmetatable", Capi::SetMetatable},
        {"getmetatable", Capi::GetMetatable},
        {"settable", Capi::SetTable},
        {"gettable", Capi::GetTable},
        {"setfield", Capi::SetField},
        {"getfield", Capi::GetField},
        {"rawget", Capi::RawGet},
        {"rawset", Capi::RawSet},
        {"getboolean", Capi::GetBoolean},
        {"getnumber", Capi::GetNumber},
        {"getstring", Capi::GetString},
        {"pushnil", Capi::PushNil},
        {"pushboolean", Capi::PushBoolean},
        {"pushnumber", Capi::PushNumber},
        {"pushstring", Capi::PushString},
        {"pushfunction", Capi::PushFunction},
        {"pushtable", Capi::PushTable},
        {"pushvalue", Capi::PushValue},
        {"isnil", Capi::IsNil},
        {"isboolean", Capi::IsBoolean},
        {"islightuserdata", Capi::IsLightUserdata},
        {"isnumber", Capi::IsNumber},
        {"isstring", Capi::IsString},
        {"isfunction", Capi::IsFunction},
        {"iscfunction", Capi::IsCFunction},
        {"islfunction", Capi::IsLFunction},
        {"istable", Capi::IsTable},
        {"isuserdata", Capi::IsUserdata},
        {"isthread", Capi::IsThread},
        {"istype", Capi::IsType},
    };
    for (const Entry& entry : kEntries) {
        if (name == entry.name) {
            *out = entry.capi;
            return true;
        }
    }
    return false;
}

int CapiDispatch(LuaState* L) {
    std::size_t length = 0;
    const char* raw = B().tolstring ? B().tolstring(L, kUpvalue1, &length) : nullptr;
    if (raw == nullptr) return 0;
    Capi capi = Capi::Api;
    if (!CapiFromName(std::string_view(raw, length), &capi)) return 0;

    RefState* self_state = CheckSelf(L);
    if (self_state == nullptr) return B().error(L, "invalid lua instance");
    LuaState* T = self_state->lua;
    if (T == nullptr) return 0;

    const int index = B().type(L, 2) == kTypeNumber
                          ? static_cast<int>(B().tonumber(L, 2))
                          : 0;

    switch (capi) {
        case Capi::Api: {
            B().createtable(L, 0, 0);
            const int table = B().gettop(L);
            for (const char* name : {"pushany", "getany", "pop", "remove",
                                     "gettype", "gettypename", "gettop",
                                     "call", "getupvalue", "setupvalue",
                                     "newref", "pushref", "rmref", "newtable",
                                     "next", "length", "setfenv", "getfenv",
                                     "setmetatable", "getmetatable", "settable",
                                     "gettable", "setfield", "getfield",
                                     "rawget", "rawset", "getboolean",
                                     "getnumber", "getstring", "pushnil",
                                     "pushboolean", "pushnumber", "pushstring",
                                     "pushfunction", "pushtable", "pushvalue",
                                     "isnil", "isboolean", "islightuserdata",
                                     "isnumber", "isstring", "isfunction",
                                     "iscfunction", "islfunction", "istable",
                                     "isuserdata", "isthread", "istype"}) {
                PushCapiMethod(L, table, name);
            }
            return 1;
        }
        case Capi::PushAny:
            return TransferValue(L, 2, T, 0) ? 0 : 0;
        case Capi::GetAny: {
            if (!TransferValue(T, index, L, 0)) B().pushnil(L);
            return 1;
        }
        case Capi::Pop: {
            const int count = B().type(L, 2) == kTypeNil
                                  ? 1
                                  : static_cast<int>(B().tonumber(L, 2));
            B().settop(T, B().gettop(T) - count);
            return 0;
        }
        case Capi::Remove:
            B().remove(T, index);
            return 0;
        case Capi::GetType:
            B().pushnumber(L, B().type(T, index));
            return 1;
        case Capi::GetTypeName: {
            const char* name = B().typename_fn
                                   ? B().typename_fn(T, B().type(T, index))
                                   : "";
            B().pushcstring(L, name ? name : "");
            return 1;
        }
        case Capi::GetTop:
            B().pushnumber(L, B().gettop(T));
            return 1;
        case Capi::Call: {
            const int inputs =
                B().type(L, 2) == kTypeNil ? 0 : static_cast<int>(B().tonumber(L, 2));
            const int outputs =
                B().type(L, 3) == kTypeNil ? 0 : static_cast<int>(B().tonumber(L, 3));
            if (B().pcall(T, inputs, outputs, 0) != 0) {
                const std::string message = ArgText(T, -1);
                B().settop(T, B().gettop(T) - 1);
                B().pushlstring(L, message.data(), message.size());
                return 1;
            }
            return 0;
        }
        case Capi::GetUpvalue: {
            const char* name = B().getupvalue
                                   ? B().getupvalue(T, index,
                                                    static_cast<int>(B().tonumber(L, 3)))
                                   : nullptr;
            B().pushcstring(L, name ? name : "");
            return 1;
        }
        case Capi::SetUpvalue: {
            const char* name =
                B().setupvalue
                    ? B().setupvalue(T, index, static_cast<int>(B().tonumber(L, 3)))
                    : nullptr;
            B().pushcstring(L, name ? name : "");
            return 1;
        }
        case Capi::NewRef: {
            int ref = -1;
            if (B().lref) ref = B().lref(T, index);
            B().pushnumber(L, ref);
            return 1;
        }
        case Capi::PushRef:
            if (B().rawgeti) B().rawgeti(T, kRegistryIndex, index);
            return 0;
        case Capi::RmRef:
            if (B().lunref) B().lunref(T, kRegistryIndex, index);
            return 0;
        case Capi::NewTable:
            B().createtable(T, 0, 0);
            return 0;
        case Capi::Next:
            B().pushboolean(L, B().next(T, index));
            return 1;
        case Capi::Length:
            B().pushnumber(L, static_cast<double>(B().objlen(T, index)));
            return 1;
        case Capi::SetFenv:
            if (B().setfenv) B().setfenv(T, index);
            return 0;
        case Capi::GetFenv:
            if (B().getfenv) B().getfenv(T, index);
            return 0;
        case Capi::SetMetatable:
            B().setmetatable(T, index);
            return 0;
        case Capi::GetMetatable: {
            const int ok = B().getmetatable(T, index);
            B().pushboolean(L, ok);
            return 1;
        }
        case Capi::SetTable:
            B().settable(T, index);
            return 0;
        case Capi::GetTable:
            B().gettable(T, index);
            return 0;
        case Capi::SetField: {
            const std::string key = ArgText(L, 3);
            B().setfield(T, index, key.c_str());
            return 0;
        }
        case Capi::GetField: {
            const std::string key = ArgText(L, 3);
            B().getfield(T, index, key.c_str());
            return 0;
        }
        case Capi::RawGet:
            B().rawget(T, index);
            return 0;
        case Capi::RawSet:
            B().rawset(T, index);
            return 0;
        case Capi::GetBoolean:
            B().pushboolean(L, B().toboolean(T, index));
            return 1;
        case Capi::GetNumber:
            B().pushnumber(L, B().tonumber(T, index));
            return 1;
        case Capi::GetString: {
            const std::string text = ArgText(T, index);
            B().pushlstring(L, text.data(), text.size());
            return 1;
        }
        case Capi::PushNil:
            B().pushnil(T);
            return 0;
        case Capi::PushBoolean: {
            const bool value = B().toboolean(L, 2) != 0;
            B().pushboolean(T, value);
            return 0;
        }
        case Capi::PushNumber:
            B().pushnumber(T, B().tonumber(L, 2));
            return 0;
        case Capi::PushString: {
            const std::string text = ArgText(L, 2);
            B().pushlstring(T, text.data(), text.size());
            return 0;
        }
        case Capi::PushFunction:
            return TransferFunction(L, 2, T) ? 0 : 0;
        case Capi::PushTable:
            return TransferTable(L, 2, T, 0) ? 0 : 0;
        case Capi::PushValue:
            B().pushvalue(T, index);
            return 0;
        case Capi::IsNil:
            B().pushboolean(L, B().type(T, index) == kTypeNil ? 1 : 0);
            return 1;
        case Capi::IsBoolean:
            B().pushboolean(L, B().type(T, index) == kTypeBoolean ? 1 : 0);
            return 1;
        case Capi::IsLightUserdata:
            B().pushboolean(L, B().type(T, index) == kTypeLightUserdata ? 1 : 0);
            return 1;
        case Capi::IsNumber:
            B().pushboolean(L, B().type(T, index) == kTypeNumber ? 1 : 0);
            return 1;
        case Capi::IsString:
            B().pushboolean(L, B().type(T, index) == kTypeString ? 1 : 0);
            return 1;
        case Capi::IsFunction:
            B().pushboolean(L, B().type(T, index) == kTypeFunction ? 1 : 0);
            return 1;
        case Capi::IsCFunction:
            B().pushboolean(L, B().iscfunction ? B().iscfunction(T, index) : 0);
            return 1;
        case Capi::IsLFunction: {
            const int function = B().type(T, index) == kTypeFunction ? 1 : 0;
            const int cfunction = B().iscfunction ? B().iscfunction(T, index) : 0;
            B().pushboolean(L, function && !cfunction ? 1 : 0);
            return 1;
        }
        case Capi::IsTable:
            B().pushboolean(L, B().type(T, index) == kTypeTable ? 1 : 0);
            return 1;
        case Capi::IsUserdata:
            B().pushboolean(L, B().type(T, index) == kTypeUserdata ? 1 : 0);
            return 1;
        case Capi::IsThread:
            B().pushboolean(L, B().type(T, index) == kTypeThread ? 1 : 0);
            return 1;
        case Capi::IsType: {
            const int expected = static_cast<int>(B().tonumber(L, 3));
            B().pushboolean(L, B().type(T, index) == expected ? 1 : 0);
            return 1;
        }
    }
    return 0;
}

void PushCapiMethod(LuaState* L, int table, const char* name) {
    B().pushlstring(L, name, std::strlen(name));
    B().pushcclosure(L, &CapiDispatch, 1);
    B().setfield(L, table, name);
}

// --- lua.state members -----------------------------------------------------

int StateExecute(LuaState* L) {
    RefState* self = CheckSelf(L);
    if (self == nullptr) return B().error(L, "invalid lua instance");
    const std::string source = ArgText(L, 2);
    const std::string name = ArgText(L, 3);
    std::string error;
    if (!RunChunk(L, self->lua, source, name, &error)) {
        B().pushlstring(L, error.data(), error.size());
        return 1;
    }
    return 0;
}

int StateCompile(LuaState* L) {
    RefState* self = CheckSelf(L);
    if (self == nullptr) return B().error(L, "invalid lua instance");
    const std::string source = ArgText(L, 2);
    const std::string name = ArgText(L, 3);
    if (!B().loadbuffer) return B().error(L, "lua bindings unavailable");
    // Measured 0x5AE30 leaves the compiled function (or error string) on the
    // target state's stack; the C call itself returns nothing.
    B().loadbuffer(self->lua, source.data(), source.size(),
                   name.empty() ? "=reflection" : name.c_str());
    return 0;
}

int StateStack(LuaState* L) {
    RefState* self = CheckSelf(L);
    if (self == nullptr) return B().error(L, "invalid lua instance");
    if (B().type(L, 2) != kTypeFunction) {
        return B().error(L, "bad argument #2 (function expected)");
    }
    // Move the function down over the self argument, then pass the state
    // object as its single argument (measured 0x5E210).
    B().pushvalue(L, 2);
    if (B().replace) B().replace(L, 1);
    B().settop(L, 1);
    PushStateObject(L, self);
    const int results = B().pcall(L, 1, -1, 0);
    if (results != 0) return 1;  // error string on top
    return B().gettop(L);
}

// --- top-level members -----------------------------------------------------

int ReflectionDispatchMember(LuaState* L, std::string_view member) {
    RefState* caller = R().Ensure(L);

    if (member == "is") {
        const std::string name = ArgText(L, 1);
        B().pushboolean(L, R().Find(name) != nullptr ? 1 : 0);
        return 1;
    }
    if (member == "get") {
        const std::string name = ArgText(L, 1);
        RefState* state = R().Find(name);
        if (state == nullptr) {
            B().pushnil(L);
        } else {
            PushStateObject(L, state);
        }
        return 1;
    }
    if (member == "all") {
        B().createtable(L, 0, 0);
        const int table = B().gettop(L);
        for (RefState* state : R().Copy()) {
            if (!state->alive) continue;
            PushStateObject(L, state);
            B().setfield(L, table, state->name.c_str());
        }
        return 1;
    }
    if (member == "current") {
        PushStateObject(L, caller);
        return 1;
    }
    if (member == "name") {
        LuaState* target = TargetState(L, 1);
        if (target == nullptr) return B().error(L, "invalid lua instance");
        const std::string name = StateName(target);
        B().pushlstring(L, name.data(), name.size());
        return 1;
    }
    if (member == "open") {
        const std::string name = ArgText(L, 1);
        if (name.empty()) return B().error(L, "bad argument #1 (name expected)");
        if (RefState* existing = R().Find(name)) {
            PushStateObject(L, existing);
            return 1;
        }
        if (!B().newstate || !B().openlibs) {
            return B().error(L, "lua bindings unavailable");
        }
        LuaState* fresh = B().newstate();
        if (fresh == nullptr) return B().error(L, "failed to create lua_State");
        B().openlibs(fresh);
        // 0x5F330: new states get the measured console print override.
        B().pushlstring(fresh, name.data(), name.size());
        B().pushcclosure(fresh, &StatePrint, 1);
        B().setfield(fresh, kGlobalsIndex, "print");
        RefState* state = new RefState();
        state->lua = fresh;
        state->name = name;
        state->owned = true;
        R().Add(state);
        PushStateObject(L, state);
        return 1;
    }
    if (member == "close") {
        RefState* state = nullptr;
        if (B().type(L, 1) == kTypeUserdata && B().touserdata) {
            StateBox* box = static_cast<StateBox*>(B().touserdata(L, 1));
            if (box && box->magic == kStateMagic) state = box->state;
        }
        if (state == nullptr || !state->alive) {
            return B().error(L, "invalid lua instance");
        }
        if (state->internal || !state->owned) {
            return B().error(L, "cannot close internal lua_State");
        }
        if (B().close) B().close(state->lua);
        R().Remove(state);
        return 0;
    }
    if (member == "stack") {
        if (B().type(L, 1) != kTypeFunction) {
            return B().error(L, "bad argument #1 (function expected)");
        }
        LuaState* target = B().type(L, 2) == kTypeNil ? L : TargetState(L, 2);
        if (target == nullptr) return B().error(L, "invalid lua instance");
        RefState* target_state = R().Find(target);
        if (target_state == nullptr) target_state = caller;
        B().settop(L, 1);
        PushStateObject(L, target_state);
        const int results = B().pcall(L, 1, -1, 0);
        if (results != 0) return 1;
        return B().gettop(L);
    }
    if (member == "execute") {
        const std::string source = ArgText(L, 1);
        const std::string name = ArgText(L, 2);
        LuaState* target = B().type(L, 3) == kTypeNil ? L : TargetState(L, 3);
        if (target == nullptr) {
            B().pushcstring(L, "invalid lua instance");
            return 1;
        }
        std::string error;
        if (!RunChunk(L, target, source, name, &error)) {
            B().pushlstring(L, error.data(), error.size());
            return 1;
        }
        return 0;
    }
    if (member == "compile") {
        const std::string source = ArgText(L, 1);
        const std::string name = ArgText(L, 2);
        if (!B().loadbuffer) return B().error(L, "lua bindings unavailable");
        if (B().loadbuffer(L, source.data(), source.size(),
                           name.empty() ? "=reflection" : name.c_str()) != 0) {
            return 1;  // error string on top
        }
        return 1;  // compiled function on top
    }
    return -1;
}

int ReflectionMember(LuaState* L) {
    std::size_t length = 0;
    const char* path = B().tolstring ? B().tolstring(L, kUpvalue1, &length) : nullptr;
    if (path == nullptr) return 0;
    const std::string_view full(path, length);
    if (full.rfind("reflection/", 0) != 0) return 0;
    return ReflectionDispatchMember(L, full.substr(11));
}

} // namespace

int ReflectionDispatch(LuaState* L, std::string_view path) {
    if (path.rfind("reflection/", 0) != 0) return -1;
    if (!B().ready) {
        KW_ERROR(Lua, "secret.reflection: lua_shared.dll bindings unavailable");
        return -1;
    }
    return ReflectionDispatchMember(L, path.substr(11));
}

void InstallReflectionApi(LuaState* L, int reflection_table_index) {
    if (!L || !B().ready || !B().pushcclosure) return;
    Bindings& b = B();
    const auto member = [&](const char* name) {
        std::string full("reflection/");
        full += name;
        b.pushlstring(L, full.data(), full.size());
        b.pushcclosure(L, &ReflectionMember, 1);
        b.setfield(L, reflection_table_index, name);
    };
    member("compile");
    member("execute");
    member("is");
    member("get");
    member("all");
    member("current");
    member("name");
    member("open");
    member("close");
    member("stack");
}

} // namespace kirkware::lua
