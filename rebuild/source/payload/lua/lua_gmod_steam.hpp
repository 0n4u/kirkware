#pragma once
// secret.steam - measured GMod-side module port.
//
// Builder: 0xB9860 (8 members). Closure bodies:
//   invite_friend 0xB9030, set_presence 0xB9190, award_achievement 0xB9280,
//   set_name 0xB9440, get_name 0xB94E0, get_id64 0xB9540,
//   get_id3 0xB95C0, get_id 0xB96B0.
// Evidence: research/decompile/ida-decompilation-named/functions/000b9860.c
//           and the eight handler files above.
// Docs: ss-docs-repo gmod/steam/index.md.
//
// The payload carries no Steam bridge; handlers resolve the game's already
// loaded steam_api64.dll lazily through the flat C exports. ids are derived
// from the local CSteamID exactly like the measured bodies (account id masks),
// without a Steam round-trip.
#include <string_view>

namespace kirkware::lua {

using GmodLuaState = void;

// Covers "steam/*". Returns -1 for every path it does not own.
int GmodSteamDispatch(GmodLuaState* L, std::string_view path);

} // namespace kirkware::lua
