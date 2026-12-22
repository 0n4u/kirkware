#pragma once
// M16 blocking: command classification shared by the ClientCmd detour and the
// offline tests.

#include <cstring>

namespace kirkware::blocking {

// "@LuaCmd <code>" is the client -> server Lua payload command. The original
// payload blocks exactly this prefix (8-byte compare against "@LuaCmd") when
// misc_block_luacmd is on.
inline bool IsLuaCmd(const char* command) noexcept {
    if (!command) return false;
    while (*command == ' ' || *command == '\t') ++command;
    static constexpr char kPrefix[] = "@LuaCmd";
    constexpr std::size_t kLength = 7;
    if (std::strncmp(command, kPrefix, kLength) != 0) return false;
    const char next = command[kLength];
    return next == '\0' || next == ' ' || next == '\t' || next == '\r' ||
           next == '\n' || next == ';';
}

} // namespace kirkware::blocking
