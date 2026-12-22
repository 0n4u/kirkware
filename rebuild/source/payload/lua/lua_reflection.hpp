#pragma once
// secret.reflection - cross-lua_State bridge port.
//
// Builders: 0x5F5D0 (reflection table), 0x5E440 (lua.state metatable),
// 0x5D0D0 (capi methods). Closure bodies live at the RVAs listed in the .cpp.
//
// Contract: research/reconstruction/contracts/reflection.md.
// The measured module keeps a global state registry (name <-> lua_State),
// hands scripts `lua.state` userdata with a capi method table, and runs
// chunks with `secret` shadowed so new states cannot reach the cheat API.
#include <string_view>

namespace kirkware::lua {

using ReflectLuaState = void;

// Covers "reflection/*". Returns -1 for every path it does not own.
int ReflectionDispatch(ReflectLuaState* L, std::string_view path);

// Installs the measured reflection table (compile, execute, is, get, all,
// current, name, open, close, stack) over the closure the registry loop may
// have created for the module.
void InstallReflectionApi(ReflectLuaState* L, int reflection_table_index);

} // namespace kirkware::lua
