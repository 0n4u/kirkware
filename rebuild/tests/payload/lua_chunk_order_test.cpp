// Regression harness for the menu-Lua chunk execution order (lua_runtime.cpp
// RunChunk). Runs against the game's real LuaJIT (lua_shared.dll), no game
// process needed.
//
// What it proves, matching the measured in-game failure:
//   OLD order: load chunk -> push traceback handler -> pcall(nargs=0, errfunc=top)
//              => pcall calls the HANDLER, not the chunk. Success return, no
//                 side effects. This is the bug the first big-test pass hit.
//   NEW order: push traceback handler FIRST (index 1) -> load chunk -> pcall
//              with errfunc=1 => chunk runs; runtime errors come back with the
//              debug.traceback text; C print binding receives the values.
#include <windows.h>

#include <cstdio>
#include <cstring>
#include <string>

namespace {

using LuaState = void;
using NewStateFn = LuaState* (*)();
using OpenLibsFn = void (*)(LuaState*);
using LoadBufferFn = int (*)(LuaState*, const char*, std::size_t, const char*);
using PCallFn = int (*)(LuaState*, int, int, int);
using CloseFn = void (*)(LuaState*);
using ToLStringFn = const char* (*)(LuaState*, int, std::size_t*);
using GetTopFn = int (*)(LuaState*);
using SetTopFn = void (*)(LuaState*, int);
using PushCClosureFn = void (*)(LuaState*, int (*)(LuaState*), int);
using SetFieldFn = void (*)(LuaState*, int, const char*);
using PushIntegerFn = void (*)(LuaState*, long long);
using PushValueFn = void (*)(LuaState*, int);
using GetFieldFn = int (*)(LuaState*, int, const char*);
using CallFn = void (*)(LuaState*, int, int);
using TypeFn = int (*)(LuaState*, int);

NewStateFn p_newstate = nullptr;
OpenLibsFn p_openlibs = nullptr;
LoadBufferFn p_loadbuffer = nullptr;
PCallFn p_pcall = nullptr;
CloseFn p_close = nullptr;
ToLStringFn p_tolstring = nullptr;
GetTopFn p_gettop = nullptr;
SetTopFn p_settop = nullptr;
PushCClosureFn p_pushcclosure = nullptr;
SetFieldFn p_setfield = nullptr;
PushIntegerFn p_pushinteger = nullptr;
PushValueFn p_pushvalue = nullptr;
GetFieldFn p_getfield = nullptr;
CallFn p_call = nullptr;
TypeFn p_type = nullptr;

constexpr int kGlobalsIndex = -10002;

int failures = 0;

void Expect(const char* name, bool ok, const char* detail = "") {
    if (ok) {
        std::printf("ok   %s\n", name);
    } else {
        ++failures;
        std::printf("FAIL %s %s\n", name, detail);
    }
}

std::string g_printed;

int PrintBinding(LuaState* L) {
    const int count = p_gettop(L);
    std::string line;
    for (int i = 1; i <= count; ++i) {
        if (i > 1) line += '\t';
        const char* text = p_tolstring(L, i, nullptr);
        line += text ? text : "nil";
    }
    g_printed = line;
    return 0;
}

int TracebackBinding(LuaState* L) {
    p_getfield(L, kGlobalsIndex, "debug");
    if (p_type(L, -1) == 5) {
        p_getfield(L, -1, "traceback");
        if (p_type(L, -1) == 6) {
            p_pushvalue(L, 1);
            p_pushinteger(L, 2);
            p_call(L, 2, 1);
            return 1;
        }
    }
    return 1;
}

template <class T>
bool Bind(HMODULE module, const char* name, T& out) {
    out = reinterpret_cast<T>(GetProcAddress(module, name));
    if (!out) std::printf("missing export %s\n", name);
    return out != nullptr;
}

bool BindAll(HMODULE module) {
    return Bind(module, "luaL_newstate", p_newstate) &&
           Bind(module, "luaL_openlibs", p_openlibs) &&
           Bind(module, "luaL_loadbuffer", p_loadbuffer) &&
           Bind(module, "lua_pcall", p_pcall) &&
           Bind(module, "lua_close", p_close) &&
           Bind(module, "lua_tolstring", p_tolstring) &&
           Bind(module, "lua_gettop", p_gettop) &&
           Bind(module, "lua_settop", p_settop) &&
           Bind(module, "lua_pushcclosure", p_pushcclosure) &&
           Bind(module, "lua_setfield", p_setfield) &&
           Bind(module, "lua_pushinteger", p_pushinteger) &&
           Bind(module, "lua_pushvalue", p_pushvalue) &&
           Bind(module, "lua_getfield", p_getfield) &&
           Bind(module, "lua_call", p_call) &&
           Bind(module, "lua_type", p_type);
}

bool RunOldOrder(LuaState* L, const std::string& code) {
    p_settop(L, 0);
    const int rc = p_loadbuffer(L, code.data(), code.size(), "old");
    if (rc != 0) return false;
    p_pushcclosure(L, &TracebackBinding, 0);
    const int handler = p_gettop(L);
    return p_pcall(L, 0, 0, handler) == 0;  // the bug: runs the handler
}

bool RunNewOrder(LuaState* L, const std::string& code, std::string* error) {
    p_settop(L, 0);
    p_pushcclosure(L, &TracebackBinding, 0);
    const int rc = p_loadbuffer(L, code.data(), code.size(), "new");
    if (rc != 0) {
        const char* msg = p_tolstring(L, -1, nullptr);
        if (error) *error = msg ? msg : "load failed";
        return false;
    }
    const int call = p_pcall(L, 0, 0, 1);
    if (call != 0) {
        const char* msg = p_tolstring(L, -1, nullptr);
        if (error) *error = msg ? msg : "unknown";
        return false;
    }
    return true;
}

}  // namespace

int main() {
    // lua_shared.dll (garrysmod\bin\win64) imports tier0/vstdlib from
    // GarrysMod\bin\win64. The game adds both to PATH; do the same before load.
    {
        char old_path[32768]{};
        GetEnvironmentVariableA("PATH", old_path, sizeof(old_path));
        const std::string extra =
            "C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\bin\\win64;"
            "C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\garrysmod\\bin\\win64;";
        SetEnvironmentVariableA("PATH", (extra + old_path).c_str());
    }
    const char* candidates[] = {
        "C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\garrysmod\\bin\\win64\\lua_shared.dll",
        "C:\\Program Files (x86)\\Steam\\steamapps\\common\\GarrysMod\\garrysmod\\bin\\lua_shared.dll",
    };
    HMODULE module = nullptr;
    for (const char* path : candidates) {
        // LOAD_WITH_ALTERED_SEARCH_PATH makes dependency lookup start in the
        // DLL's own bin directory (tier0/vstdlib live next to it).
        module = LoadLibraryExA(path, nullptr, LOAD_WITH_ALTERED_SEARCH_PATH);
        if (module) {
            SetDllDirectoryA(path);  // keep it for later GetProcAddress-free loads
            break;
        }
        std::printf("load failed (%lu): %s\n", GetLastError(), path);
    }
    if (!module) module = LoadLibraryA("lua_shared.dll");
    if (!module) {
        std::printf("SKIP: lua_shared.dll not found\n");
        return 0;
    }
    if (!BindAll(module)) {
        std::printf("FAIL: exports incomplete\n");
        return 1;
    }

    LuaState* L = p_newstate();
    p_openlibs(L);
    p_pushcclosure(L, &PrintBinding, 0);
    p_setfield(L, kGlobalsIndex, "print");

    // The measured bug signature: old order "succeeds" but runs only the
    // traceback handler, so the chunk never sets its global.
    std::string error;
    const bool old_ok = RunOldOrder(L, "BUGGY_MARKER = 1");
    bool old_marker = false;
    p_getfield(L, kGlobalsIndex, "BUGGY_MARKER");
    old_marker = p_type(L, -1) == 3;
    p_settop(L, 0);
    Expect("old order reproduces the bug (handler ran, chunk did not)",
           old_ok && !old_marker);

    // New order must actually run the chunk.
    const bool ok = RunNewOrder(L, "CHUNK_RAN = 7", &error);
    bool ran = false;
    if (ok) {
        p_getfield(L, kGlobalsIndex, "CHUNK_RAN");
        ran = p_type(L, -1) == 3;  // LUA_TNUMBER
        p_settop(L, 0);
    }
    Expect("fixed order executes the chunk", ok && ran, error.c_str());

    // Runtime errors must propagate with traceback text.
    error.clear();
    const bool errored = RunNewOrder(L, "local x=nil x()", &error);
    Expect("runtime error is reported", !errored && !error.empty(), error.c_str());
    Expect("error carries traceback",
           error.find("stack traceback") != std::string::npos, error.c_str());

    // The C print binding receives arguments in order.
    g_printed.clear();
    error.clear();
    const bool printed = RunNewOrder(L, "print('bigtest', 42)", &error);
    Expect("print binding runs", printed && g_printed == "bigtest\t42",
           g_printed.c_str());

    // A second side effect inside the chunk is real. NOTE: GMod's LuaJIT
    // sandbox strips `io` (and parts of os), so the live proof uses globals and
    // print/Interstellar calls, never files from Lua. This mirrors the game.
    error.clear();
    const bool side_ok = RunNewOrder(L, "SIDE_EFFECTS = 0 SIDE_EFFECTS = SIDE_EFFECTS + 1", &error);
    bool side_flag = false;
    if (side_ok) {
        p_getfield(L, kGlobalsIndex, "SIDE_EFFECTS");
        side_flag = p_type(L, -1) == 3;
        p_settop(L, 0);
    }
    Expect("chunk side effects are real", side_ok && side_flag, error.c_str());

    p_close(L);
    std::printf("%s\n", failures ? "lua chunk order: FAILURES" : "lua chunk order: all checks passed");
    return failures ? 1 : 0;
}
