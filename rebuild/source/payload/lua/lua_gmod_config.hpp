#pragma once
// secret.config - measured GMod-side module port.
//
// Builder: 0xB86C0 (7 members). Closure bodies:
//   get 0xB6880, set 0xB6E90, load 0xB7990, save 0xB7D90,
//   list 0xB8090, directory 0xB81A0, type 0xB8220.
// Evidence: research/decompile/ida-decompilation-named/functions/000b86c0.c
//           and the seven handler files above.
// Docs: ss-docs-repo gmod/config/index.md.
//
// Handlers read and write the live menu ConfigManager through
// menu::GetConfigPersistence(), so a script set is visible to the menu and a
// profile load re-applies menu state exactly like the native handler.
#include <string_view>

namespace kirkware::lua {

using GmodLuaState = void;

// Covers "config/*". Returns -1 for every path it does not own.
int GmodConfigDispatch(GmodLuaState* L, std::string_view path);

} // namespace kirkware::lua
