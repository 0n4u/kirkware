#pragma once
// Shared binding table for the Interstellar module dispatchers that live in
// their own translation units (lua_memory.cpp, lua_net.cpp, lua_debug.cpp).
//
// lua_runtime.cpp already binds lua_shared.dll for its own use. These modules
// bind the same exports through Resolve() so no cross-TU globals are needed.
// The handle is found by module name first: the payload is injected into the
// game process, so lua_shared is already loaded and the game's own copy must
// be used (never a private second instance).
#include <cstddef>

#include <windows.h>

namespace kirkware::lua {

using LuaState = void;

// Lua 5.1 / LuaJIT ABI subset the module ports use. Signatures match lua.h.
using LCheckLStringFn = const char* (*)(LuaState*, int, std::size_t*);
using LCheckNumberFn = double (*)(LuaState*, int);
using LCheckTypeFn = void (*)(LuaState*, int, int);
using LErrorFn = int (*)(LuaState*, const char*, ...);
using NewUserdataFn = void* (*)(LuaState*, std::size_t);
using SetMetatableFn = int (*)(LuaState*, int);
using GetMetatableFn = int (*)(LuaState*, int);
using ToUserdataFn = void* (*)(LuaState*, int);
using ToCFunctionFn = int (*)(LuaState*);
using RawGetIFn = void (*)(LuaState*, int, int);
using RawSetIFn = void (*)(LuaState*, int, int);
using LRefFn = int (*)(LuaState*, int);
using LUnrefFn = void (*)(LuaState*, int, int);
using PushLightUserdataFn = void (*)(LuaState*, void*);
using PushValueFn = void (*)(LuaState*, int);
using PushCClosureFn = void (*)(LuaState*, int (*)(LuaState*), int);
using PushLStringFn = void (*)(LuaState*, const char*, std::size_t);
using PushCStringFn = void (*)(LuaState*, const char*);
using PushNumberFn = void (*)(LuaState*, double);
using PushIntegerFn = void (*)(LuaState*, long long);
using PushBooleanFn = void (*)(LuaState*, int);
using PushNilFn = void (*)(LuaState*);
using ToNumberFn = double (*)(LuaState*, int);
using ToIntegerFn = long long (*)(LuaState*, int);
using ToBooleanFn = int (*)(LuaState*, int);
using ToLStringFn = const char* (*)(LuaState*, int, std::size_t*);
using TypeFn = int (*)(LuaState*, int);
using GetTopFn = int (*)(LuaState*);
using SetTopFn = void (*)(LuaState*, int);
using CreateTableFn = void (*)(LuaState*, int, int);
using SetFieldFn = void (*)(LuaState*, int, const char*);
using GetFieldFn = void (*)(LuaState*, int, const char*);
using RawGetFn = int (*)(LuaState*, int);
using RawSetFn = void (*)(LuaState*, int);
using NextFn = int (*)(LuaState*, int);
using InsertFn = void (*)(LuaState*, int);
using RemoveFn = void (*)(LuaState*, int);
using PCallFn = int (*)(LuaState*, int, int, int);
using CallFn = void (*)(LuaState*, int, int);
using ObjLenFn = std::size_t (*)(LuaState*, int);
using IsStringFn = int (*)(LuaState*, int);
using IsUserdataFn = int (*)(LuaState*, int);
using IsNumberFn = int (*)(LuaState*, int);
using IsBooleanFn = int (*)(LuaState*, int);
using IsCFunctionFn = int (*)(LuaState*, int);
using IsFunctionFn = int (*)(LuaState*, int);
using IsTableFn = int (*)(LuaState*, int);
using ToPointerFn = const void* (*)(LuaState*, int);
using XMoveFn = void (*)(LuaState*, LuaState*, int);
using ErrorFn = int (*)(LuaState*);
using GCStepFn = int (*)(LuaState*, int, int);
using PushFStringFn = const char* (*)(LuaState*, const char*, ...);
using NewLuaStateFn = LuaState* (*)();
using OpenLibsFn = void (*)(LuaState*);
using CloseFn = void (*)(LuaState*);
using DumpFn = int (*)(LuaState*, int (*)(LuaState*, const void*, std::size_t, void*), void*, int);
using LoadBufferFn = int (*)(LuaState*, const char*, std::size_t, const char*);
using GetUpvalueFn = const char* (*)(LuaState*, int, int);
using SetUpvalueFn = const char* (*)(LuaState*, int, int);
using GetFEnvFn = void (*)(LuaState*, int);
using SetFEnvFn = int (*)(LuaState*, int);
using PushThreadFn = int (*)(LuaState*);
using ToThreadFn = LuaState* (*)(LuaState*, int);
using TypeNameFn = const char* (*)(LuaState*, int);
using ReplaceFn = void (*)(LuaState*, int);
using SetTableFn = void (*)(LuaState*, int);
using GetTableFn = void (*)(LuaState*, int);

// One instance per translation unit; fill it with Resolve().
struct Bindings {
    bool ready = false;
    bool attempted = false;

    LCheckLStringFn checklstring = nullptr;
    LCheckNumberFn checknumber = nullptr;
    LCheckTypeFn checktype = nullptr;
    LErrorFn error = nullptr;
    NewUserdataFn newuserdata = nullptr;
    SetMetatableFn setmetatable = nullptr;
    GetMetatableFn getmetatable = nullptr;
    ToUserdataFn touserdata = nullptr;
    ToCFunctionFn tocfunction = nullptr;
    RawGetIFn rawgeti = nullptr;
    RawSetIFn rawseti = nullptr;
    LRefFn lref = nullptr;
    LUnrefFn lunref = nullptr;
    PushLightUserdataFn pushlightuserdata = nullptr;
    PushValueFn pushvalue = nullptr;
    PushCClosureFn pushcclosure = nullptr;
    PushLStringFn pushlstring = nullptr;
    PushCStringFn pushcstring = nullptr;
    PushNumberFn pushnumber = nullptr;
    PushIntegerFn pushinteger = nullptr;
    PushBooleanFn pushboolean = nullptr;
    PushNilFn pushnil = nullptr;
    ToNumberFn tonumber = nullptr;
    ToIntegerFn tointeger = nullptr;
    ToBooleanFn toboolean = nullptr;
    ToLStringFn tolstring = nullptr;
    TypeFn type = nullptr;
    GetTopFn gettop = nullptr;
    SetTopFn settop = nullptr;
    CreateTableFn createtable = nullptr;
    SetFieldFn setfield = nullptr;
    GetFieldFn getfield = nullptr;
    RawGetFn rawget = nullptr;
    RawSetFn rawset = nullptr;
    NextFn next = nullptr;
    InsertFn insert = nullptr;
    RemoveFn remove = nullptr;
    PCallFn pcall = nullptr;
    CallFn call = nullptr;
    ObjLenFn objlen = nullptr;
    IsStringFn isstring = nullptr;
    IsUserdataFn isuserdata = nullptr;
    IsNumberFn isnumber = nullptr;
    IsBooleanFn isboolean = nullptr;
    IsCFunctionFn iscfunction = nullptr;
    IsFunctionFn isfunction = nullptr;
    IsTableFn istable = nullptr;
    ToPointerFn topointer = nullptr;
    XMoveFn xmove = nullptr;
    ErrorFn raise = nullptr;
    GCStepFn gc = nullptr;
    PushFStringFn pushfstring = nullptr;
    NewLuaStateFn newstate = nullptr;
    OpenLibsFn openlibs = nullptr;
    CloseFn close = nullptr;
    DumpFn dump = nullptr;
    LoadBufferFn loadbuffer = nullptr;
    GetUpvalueFn getupvalue = nullptr;
    SetUpvalueFn setupvalue = nullptr;
    GetFEnvFn getfenv = nullptr;
    SetFEnvFn setfenv = nullptr;
    PushThreadFn pushthread = nullptr;
    ToThreadFn tothread = nullptr;
    TypeNameFn typename_fn = nullptr;
    ReplaceFn replace = nullptr;
    SetTableFn settable = nullptr;
    GetTableFn gettable = nullptr;
};

// Resolve() finds the already-loaded lua_shared.dll (the game's own copy) and
// fills `b`. Idempotent; returns b.ready.
Bindings& Resolve();

} // namespace kirkware::lua
