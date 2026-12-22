#pragma once
// secret.debug — ported from the pinned Interstellar tree
// (interstellar_debug.cpp at
// interstellar-263902bad4d272e496bbd49a50da0992863ee023).
// Contract: research/reconstruction/contracts/debug.md
#include <string_view>

namespace kirkware::lua {

using DebugLuaState = void;

// Covers "debug/*". Returns -1 otherwise.
int DebugDispatch(DebugLuaState* L, std::string_view path);

} // namespace kirkware::lua
