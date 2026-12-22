#pragma once
// secret.playerlist — ported from the measured builder 0xB8E30 and its eight
// closure bodies (bootstrap-b1.dll sha256 0c24f933...b6d1e).
// Contract: research/reconstruction/contracts/playerlist.md
#include <string_view>

namespace kirkware::lua {

using PlayerListLuaState = void;

// Covers "playerlist/*". Returns -1 otherwise.
int PlayerListDispatch(PlayerListLuaState* L, std::string_view path);

// Membership in the measured friends/priority sets (CSteamID vectors at
// 0x76B810/0x76B828, process-global like the native state). Script writes are
// visible here immediately; texts.cfg carries names, not ids, so the runtime
// must seed these sets if menu edits should drive them too.
bool PlayerListIsFriend(unsigned long long steamid64) noexcept;
bool PlayerListIsPriority(unsigned long long steamid64) noexcept;

} // namespace kirkware::lua
