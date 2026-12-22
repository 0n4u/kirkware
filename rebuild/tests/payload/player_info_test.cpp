// F4 player identity: SteamID64 parse/format, explicit ESP name selection
// order, and the case-insensitive friend/priority/secret list matching. Pure
// data plane, no engine.
#include "gameplay-next/player_info.hpp"
#include "menu/player_lists.hpp"

#include <cstdio>
#include <cstring>

using kirkware::gameplay::FormatSteamId64;
using kirkware::gameplay::ParseSteamId64;
using kirkware::gameplay::PlayerInfoRow;
using kirkware::gameplay::SelectEspName;
using kirkware::menu::NameInList;

static int failures = 0;
#define CHECK(x)                                                       \
    do {                                                               \
        if (!(x)) {                                                    \
            std::printf("FAIL %s:%d %s\n", __FILE__, __LINE__, #x);   \
            ++failures;                                                \
        }                                                              \
    } while (0)

int main() {
    // A sample player guid in the standard SteamID format.
    constexpr unsigned long long kSample = 76561197982487950ull;
    CHECK(ParseSteamId64("STEAM_0:0:11111111") == kSample);
    CHECK(ParseSteamId64("STEAM_0:0:0") == 76561197960265728ull);
    CHECK(ParseSteamId64("[U:1:11111111]") == 76561197971376839ull);
    CHECK(ParseSteamId64("") == 0);
    CHECK(ParseSteamId64("garbage") == 0);
    CHECK(ParseSteamId64(nullptr) == 0);

    char formatted[64]{};
    CHECK(FormatSteamId64(kSample, formatted, sizeof(formatted)));
    CHECK(std::strcmp(formatted, "STEAM_0:0:11111111") == 0);
    CHECK(!FormatSteamId64(1, formatted, sizeof(formatted)));

    PlayerInfoRow row{};
    std::strcpy(row.name, "engine");
    CHECK(std::strcmp(SelectEspName(row, false, true), "engine") == 0);
    std::strcpy(row.steam_name, "persona");
    CHECK(std::strcmp(SelectEspName(row, false, true), "engine") == 0);
    CHECK(std::strcmp(SelectEspName(row, true, true), "persona") == 0);
    row.secret = true;
    CHECK(std::strcmp(SelectEspName(row, true, true), "SS user") == 0);
    CHECK(std::strcmp(SelectEspName(row, true, false), "persona") == 0);
    row.steam_name[0] = '\0';
    row.name[0] = '\0';
    CHECK(std::strcmp(SelectEspName(row, false, false), "unknown") == 0);

    CHECK(NameInList("alpha,beta", "ALPHA"));
    CHECK(NameInList("alpha;beta", "beta"));
    CHECK(NameInList("  spaced  ", "spaced"));
    CHECK(!NameInList("", "anyone"));
    CHECK(!NameInList("alpha,beta", "gamma"));
    CHECK(!NameInList("alpha", ""));

    std::printf("player_info: %s\n", failures ? "FAIL" : "PASS");
    return failures ? 1 : 0;
}
