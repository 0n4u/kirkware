// Shared player-name lists from %APPDATA%\kirkware\texts.cfg.
//
// The ESP, aimbot, chams and playerlist all need the same three lists. Keeping
// one loader means a list edit can never disagree between surfaces, and the
// 5-second cache matches the file-watch cadence the playerlist already uses.
#pragma once

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cctype>
#include <string>

#include <windows.h>

namespace kirkware::menu {

struct NameLists {
    std::string friends;
    std::string priority;
    std::string secret;
    std::uint64_t loaded_ms = 0;
};

inline std::string ReadTextKey(const std::string& body, const char* key) {
    const std::size_t key_length = std::strlen(key);
    std::size_t at = 0;
    while (at < body.size()) {
        const std::size_t line_end = body.find('\n', at);
        const std::size_t end = (line_end == std::string::npos) ? body.size() : line_end;
        if (end > at + key_length && body.compare(at, key_length, key) == 0 &&
            body[at + key_length] == '=') {
            std::size_t value_begin = at + key_length + 1;
            std::size_t value_end = end;
            while (value_end > value_begin && (body[value_end - 1] == '\r' ||
                                               body[value_end - 1] == '\n')) {
                --value_end;
            }
            return body.substr(value_begin, value_end - value_begin);
        }
        if (line_end == std::string::npos) break;
        at = line_end + 1;
    }
    return {};
}

inline const NameLists& PlayerLists() {
    static NameLists lists;
    const std::uint64_t now = GetTickCount64();
    if (lists.loaded_ms != 0 && now - lists.loaded_ms < 5000) return lists;
    lists.loaded_ms = now;
    lists.friends.clear();
    lists.priority.clear();
    lists.secret.clear();

    const char* appdata = std::getenv("APPDATA");
    if (!appdata) return lists;
    char path[MAX_PATH];
    std::snprintf(path, sizeof(path), "%s\\kirkware\\texts.cfg", appdata);
    FILE* f = nullptr;
    if (fopen_s(&f, path, "rb") != 0 || !f) return lists;
    std::string body;
    char buffer[4096];
    std::size_t got = 0;
    while ((got = std::fread(buffer, 1, sizeof(buffer), f)) > 0) body.append(buffer, got);
    std::fclose(f);

    lists.friends = ReadTextKey(body, "playerlist_friends");
    lists.priority = ReadTextKey(body, "playerlist_priority");
    lists.secret = ReadTextKey(body, "playerlist_secretservice");
    return lists;
}

// Case-insensitive substring membership; the lists are hand-typed names.
inline bool NameInList(const std::string& list, const char* name) {
    if (list.empty() || !name || !name[0]) return false;
    std::string haystack(list);
    std::string needle(name);
    for (char& c : haystack) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    for (char& c : needle) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return haystack.find(needle) != std::string::npos;
}

} // namespace kirkware::menu
