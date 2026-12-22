#pragma once
// secret.misc — ported from the measured builder 0xC5160 and its 19 closure
// bodies (bootstrap-b1.dll sha256 0c24f933...b6d1e). Per-member RVAs are in
// the implementation banner.
//
// Contract: research/reconstruction/contracts/misc.md. Measured bodies win where
// they disagree; deviations are marked in lua_misc.cpp.
#include <string_view>

namespace kirkware::lua {

using MiscLuaState = void;

// Covers "misc/*". Returns -1 for every path it does not own.
int MiscDispatch(MiscLuaState* L, std::string_view path);

}  // namespace kirkware::lua
