#include "lua_bind.hpp"

#include "debug/kw_log.hpp"

namespace kirkware::lua {
namespace {

template <class T>
bool BindOne(HMODULE module, const char* name, T& out) {
    out = reinterpret_cast<T>(GetProcAddress(module, name));
    if (!out) KW_ERROR(Lua, "lua_shared.dll missing export %s", name);
    return out != nullptr;
}

template <class T>
bool BindOptional(HMODULE module, const char* name, T& out) {
    out = reinterpret_cast<T>(GetProcAddress(module, name));
    return out != nullptr;
}

// lua.h defines these as type comparisons, so LuaJIT does not export them as
// functions. GMod's lua_shared.dll omits all three; synthesize them from
// lua_type instead of leaving Bindings::ready false.
int CompatIsBoolean(LuaState* L, int index) {
    const Bindings& bind = Resolve();
    return bind.type && bind.type(L, index) == 1 /* LUA_TBOOLEAN */;
}

int CompatIsFunction(LuaState* L, int index) {
    const Bindings& bind = Resolve();
    return bind.type && bind.type(L, index) == 6 /* LUA_TFUNCTION */;
}

int CompatIsTable(LuaState* L, int index) {
    const Bindings& bind = Resolve();
    return bind.type && bind.type(L, index) == 5 /* LUA_TTABLE */;
}

} // namespace

Bindings& Resolve() {
    static Bindings b;
    if (b.ready || b.attempted) return b;
    b.attempted = true;

    // Prefer the copy the game already mapped; loading by name could pick a
    // different directory. The fallbacks mirror lua_runtime.cpp's discovery.
    HMODULE module = GetModuleHandleA("lua_shared.dll");
    if (!module) module = LoadLibraryA("lua_shared.dll");
    if (!module) {
        KW_ERROR(Lua, "lua_shared.dll not found for module bindings");
        return b;
    }

    bool ok = true;
    ok &= BindOne(module, "luaL_checklstring", b.checklstring);
    ok &= BindOne(module, "luaL_checknumber", b.checknumber);
    ok &= BindOne(module, "luaL_checktype", b.checktype);
    ok &= BindOne(module, "luaL_error", b.error);
    ok &= BindOne(module, "lua_newuserdata", b.newuserdata);
    ok &= BindOne(module, "lua_setmetatable", b.setmetatable);
    ok &= BindOne(module, "lua_getmetatable", b.getmetatable);
    ok &= BindOne(module, "lua_touserdata", b.touserdata);
    ok &= BindOne(module, "lua_tocfunction", b.tocfunction);
    ok &= BindOne(module, "lua_rawgeti", b.rawgeti);
    ok &= BindOne(module, "lua_rawseti", b.rawseti);
    ok &= BindOne(module, "luaL_ref", b.lref);
    ok &= BindOne(module, "luaL_unref", b.lunref);
    ok &= BindOne(module, "lua_pushlightuserdata", b.pushlightuserdata);
    ok &= BindOne(module, "lua_pushvalue", b.pushvalue);
    ok &= BindOne(module, "lua_pushcclosure", b.pushcclosure);
    ok &= BindOne(module, "lua_pushlstring", b.pushlstring);
    ok &= BindOne(module, "lua_pushstring", b.pushcstring);
    ok &= BindOne(module, "lua_pushnumber", b.pushnumber);
    ok &= BindOne(module, "lua_pushinteger", b.pushinteger);
    ok &= BindOne(module, "lua_pushboolean", b.pushboolean);
    ok &= BindOne(module, "lua_pushnil", b.pushnil);
    ok &= BindOne(module, "lua_tonumber", b.tonumber);
    ok &= BindOne(module, "lua_tointeger", b.tointeger);
    ok &= BindOne(module, "lua_toboolean", b.toboolean);
    ok &= BindOne(module, "lua_tolstring", b.tolstring);
    ok &= BindOne(module, "lua_type", b.type);
    ok &= BindOne(module, "lua_gettop", b.gettop);
    ok &= BindOne(module, "lua_settop", b.settop);
    ok &= BindOne(module, "lua_createtable", b.createtable);
    ok &= BindOne(module, "lua_setfield", b.setfield);
    ok &= BindOne(module, "lua_getfield", b.getfield);
    ok &= BindOne(module, "lua_rawget", b.rawget);
    ok &= BindOne(module, "lua_rawset", b.rawset);
    ok &= BindOne(module, "lua_next", b.next);
    ok &= BindOne(module, "lua_insert", b.insert);
    ok &= BindOne(module, "lua_remove", b.remove);
    ok &= BindOne(module, "lua_pcall", b.pcall);
    ok &= BindOne(module, "lua_call", b.call);
    ok &= BindOne(module, "lua_objlen", b.objlen);
    ok &= BindOne(module, "lua_isstring", b.isstring);
    ok &= BindOne(module, "lua_isuserdata", b.isuserdata);
    ok &= BindOne(module, "lua_isnumber", b.isnumber);
    BindOptional(module, "lua_isboolean", b.isboolean);
    if (!b.isboolean) b.isboolean = &CompatIsBoolean;
    ok &= BindOne(module, "lua_iscfunction", b.iscfunction);
    BindOptional(module, "lua_isfunction", b.isfunction);
    if (!b.isfunction) b.isfunction = &CompatIsFunction;
    BindOptional(module, "lua_istable", b.istable);
    if (!b.istable) b.istable = &CompatIsTable;
    ok &= BindOne(module, "lua_topointer", b.topointer);
    ok &= BindOne(module, "lua_xmove", b.xmove);
    ok &= BindOne(module, "lua_error", b.raise);
    ok &= BindOne(module, "lua_gc", b.gc);
    ok &= BindOne(module, "lua_pushfstring", b.pushfstring);
    BindOptional(module, "luaL_newstate", b.newstate);
    BindOptional(module, "luaL_openlibs", b.openlibs);
    BindOptional(module, "lua_close", b.close);
    BindOptional(module, "lua_dump", b.dump);
    BindOptional(module, "luaL_loadbuffer", b.loadbuffer);
    BindOptional(module, "lua_getupvalue", b.getupvalue);
    BindOptional(module, "lua_setupvalue", b.setupvalue);
    BindOptional(module, "lua_getfenv", b.getfenv);
    BindOptional(module, "lua_setfenv", b.setfenv);
    BindOptional(module, "lua_pushthread", b.pushthread);
    BindOptional(module, "lua_tothread", b.tothread);
    BindOptional(module, "lua_typename", b.typename_fn);
    BindOptional(module, "lua_replace", b.replace);
    BindOptional(module, "lua_settable", b.settable);
    BindOptional(module, "lua_gettable", b.gettable);
    b.ready = ok;
    return b;
}

} // namespace kirkware::lua
