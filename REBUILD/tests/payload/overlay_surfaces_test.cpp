// E18/E19/E20 overlay surfaces: spectator filtering and mode names, hotkey
// copy rules, and the watermark clock. Pure builders; no engine, no ImGui.
#include "menu/overlay_surfaces.hpp"

#include <cstdio>
#include <cstring>
#include <limits>

using namespace kirkware::menu::overlay;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (ok) return;
    std::printf("FAIL overlay_surfaces: %s\n", what);
    ++failures;
}

void CheckInt(int actual, int expected, const char* what) {
    if (actual == expected) return;
    std::printf("FAIL overlay_surfaces: %s: got %d, expected %d\n",
                what, actual, expected);
    ++failures;
}

void CheckStr(const char* actual, const char* expected, const char* what) {
    if (std::strcmp(actual, expected) == 0) return;
    std::printf("FAIL overlay_surfaces: %s: got '%s', expected '%s'\n",
                what, actual, expected);
    ++failures;
}

// The plate has no ping field. The concept keeps the check dependent so an
// added member flips it; the structured binding below requires exactly five
// fields.
template <typename T>
concept HasPing = requires(const T& value) { value.ping; };
static_assert(!HasPing<WatermarkData>,
              "WatermarkData must not carry a ping field");

void CheckWatermarkShape() {
    WatermarkData probe{};
    auto& [clock, choke, desync, spectators, in_game] = probe;
    Check(sizeof(clock) == 16, "watermark clock is char[16]");
    Check(sizeof(choke) == sizeof(int) && sizeof(desync) == sizeof(int) &&
              sizeof(spectators) == sizeof(int),
          "watermark counters are int");
    Check(sizeof(in_game) == sizeof(bool), "watermark in_game is bool");
    (void)clock;
    (void)choke;
    (void)desync;
    (void)spectators;
    (void)in_game;
}

void TestSpectatorFiltering() {
    const SpectatorInput rows[] = {
        {5, 2, 1, "Alpha", true},
        {3, 2, 4, "Bravo", false},
        {9, 7, 1, "NotLocal", true},
        {4, 2, 0, "NoMode", true},
        {6, 2, 42, "Unknown", true},
        {1, 2, 7, "InEye", true},
    };
    SpectatorRow out[8]{};
    const int count = BuildSpectatorRows(rows, 6, 2, out, 8);
    CheckInt(count, 4, "spectator count");
    if (count != 4) return;

    const int expected_index[4] = {1, 3, 5, 6};
    const char* expected_name[4] = {"InEye", "Bravo", "Alpha", "Unknown"};
    const char* expected_mode[4] = {"in-eye", "chase", "first person", "mode 42"};
    const bool expected_alive[4] = {true, false, true, true};
    for (int i = 0; i < 4; ++i) {
        CheckInt(out[i].index, expected_index[i], "spectator index order");
        CheckInt(out[i].target_index, 2, "spectator target is local index");
        CheckStr(out[i].name, expected_name[i], "spectator name");
        CheckStr(out[i].mode, expected_mode[i], "spectator mode name");
        Check(out[i].alive == expected_alive[i], "spectator alive flag");
    }
}

void TestSpectatorModeNames() {
    const SpectatorInput rows[] = {
        {1, 1, 1, "m1", true},
        {2, 1, 2, "m2", true},
        {3, 1, 3, "m3", true},
        {4, 1, 4, "m4", true},
        {5, 1, 5, "m5", true},
        {6, 1, 6, "m6", true},
        {7, 1, 7, "m7", true},
        {8, 1, 8, "m8", true},
    };
    SpectatorRow out[8]{};
    const int count = BuildSpectatorRows(rows, 8, 1, out, 8);
    CheckInt(count, 8, "mode table count");
    if (count != 8) return;

    const char* expected_mode[8] = {
        "first person", "third person", "free look", "chase",
        "roaming", "fixed", "in-eye", "mode 8"};
    for (int i = 0; i < 8; ++i) {
        CheckStr(out[i].mode, expected_mode[i], "mode table name");
    }
}

void TestSpectatorCapacity() {
    const SpectatorInput rows[] = {
        {8, 1, 2, "Eight", true},
        {2, 1, 2, "Two", true},
        {5, 1, 2, "Five", true},
        {1, 1, 2, "One", true},
    };
    SpectatorRow out[3]{};
    const int count = BuildSpectatorRows(rows, 4, 1, out, 2);
    CheckInt(count, 2, "spectator capacity count");
    if (count != 2) return;
    CheckInt(out[0].index, 1, "capacity keeps lowest index first");
    CheckInt(out[1].index, 2, "capacity keeps next lowest index");

    SpectatorRow none[1]{};
    CheckInt(BuildSpectatorRows(rows, 4, 1, none, 0), 0, "zero capacity writes nothing");
    CheckInt(BuildSpectatorRows(static_cast<const SpectatorInput*>(nullptr), 4, 1,
                                none, 1),
             0, "null rows writes nothing");
}

void TestHotkeyCopy() {
    const HotkeySource sources[] = {
        {"MOUSE5", "legit", true},
        {"", "empty bind", true},
        {"F1", "", false},
        {nullptr, "null bind", true},
        {"F2", "triggerbot", false},
        {"F3", nullptr, false},
        {"MOUSE5", "duplicate bind", false},
        {"mouse5", "duplicate case", false},
        {"a very long bind name that truncates",
         "a very long action label that also truncates past the buffer", true},
    };
    HotkeyRow out[8]{};
    const int count = BuildHotkeyRows(sources, 9, out, 8);
    CheckInt(count, 3, "hotkey count skips empty and duplicate");
    if (count != 3) return;

    CheckStr(out[0].bind, "MOUSE5", "first hotkey bind");
    CheckStr(out[0].action, "legit", "first hotkey action");
    Check(out[0].active, "first hotkey active");
    CheckStr(out[1].bind, "F2", "second hotkey bind");
    CheckStr(out[1].action, "triggerbot", "second hotkey action");
    Check(!out[1].active, "second hotkey inactive");
    CheckInt(static_cast<int>(std::strlen(out[2].bind)), 23,
             "bind truncates to 23");
    CheckInt(static_cast<int>(std::strlen(out[2].action)), 39,
             "action truncates to 39");
    Check(out[2].active, "truncated hotkey active");

    HotkeyRow one[1]{};
    const int capped = BuildHotkeyRows(sources, 9, one, 1);
    CheckInt(capped, 1, "hotkey capacity count");
    if (capped == 1) CheckStr(one[0].bind, "MOUSE5", "hotkey capacity keeps first");
}

void TestWatermarkClock() {
    const WatermarkData zero = BuildWatermark(0.0f, 0, 0, 0, false);
    CheckStr(zero.clock, "00:00", "zero clock");
    Check(!zero.in_game, "zero in_game");

    const WatermarkData sixty_five = BuildWatermark(65.0f, 3, 1, 2, true);
    CheckStr(sixty_five.clock, "01:05", "65s clock");
    CheckInt(sixty_five.choke, 3, "65s choke");
    CheckInt(sixty_five.desync, 1, "65s desync");
    CheckInt(sixty_five.spectators, 2, "65s spectators");
    Check(sixty_five.in_game, "65s in_game");

    CheckStr(BuildWatermark(3599.0f, 0, 0, 0, true).clock, "59:59", "59:59 clock");
    CheckStr(BuildWatermark(3600.0f, 0, 0, 0, true).clock, "01:00:00",
             "one hour clock");
    CheckStr(BuildWatermark(86399.0f, 0, 0, 0, true).clock, "23:59:59", "day clock");
    CheckStr(BuildWatermark(65.9f, 0, 0, 0, true).clock, "01:05", "clock floors");
    CheckStr(BuildWatermark(1.0e9f, 0, 0, 0, true).clock, "99:59:59", "clock caps");
    CheckStr(BuildWatermark(std::numeric_limits<float>::quiet_NaN(), 0, 0, 0, true).clock,
             "00:00", "NaN clock clamps to zero");

    const WatermarkData negative = BuildWatermark(-12.5f, -4, -9, -2, true);
    CheckStr(negative.clock, "00:00", "negative clock clamps");
    CheckInt(negative.choke, 0, "negative choke clamps");
    CheckInt(negative.desync, 0, "negative desync clamps");
    CheckInt(negative.spectators, 0, "negative spectators clamps");
    Check(negative.in_game, "negative in_game preserved");
}

}  // namespace

int main() {
    CheckWatermarkShape();
    TestSpectatorFiltering();
    TestSpectatorModeNames();
    TestSpectatorCapacity();
    TestHotkeyCopy();
    TestWatermarkClock();

    if (failures == 0) {
        std::printf("PASS overlay surfaces: spectators, hotkeys, watermark (no ping)\n");
        return 0;
    }
    std::printf("FAIL overlay surfaces: %d assertion(s)\n", failures);
    return 1;
}
