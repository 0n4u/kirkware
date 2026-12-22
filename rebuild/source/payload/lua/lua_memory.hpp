#pragma once
// secret.memory — ported from the pinned Interstellar tree
// (interstellar-263902bad4d272e496bbd49a50da0992863ee023, interstellar_memory.cpp).
// Contract: research/reconstruction/contracts/memory.md
//
// The dispatcher owns everything under "memory/": address/modules/module/base/
// fetch/vtable/index/interface/aob.{ida,hex}/offset/relative plus the
// read.* / write.* typed accessors. Every entry checks its arguments exactly
// like the measured bodies and raises the measured error strings.
#include <string_view>

namespace kirkware::lua {

// LuaState is an opaque handle here; lua_runtime.cpp passes the real state.
using MemoryLuaState = void;

// Returns -1 when `path` is not under "memory/" so the runtime falls through
// to the next module dispatcher.
int MemoryDispatch(MemoryLuaState* L, std::string_view path);

} // namespace kirkware::lua
