#pragma once
// E18/E19/E20 overlay surfaces: the standalone panels the recovered menu draws
// outside the main window (spectator list, keybind list, watermark).
//
// The render tick should not walk the snapshot, re-file hotkey settings or
// format the clock inline. These builders turn the caller's rows into stable
// draw data. Header-only, allocation-free and ASCII-only: every output buffer is
// caller owned and every copy is bounded.
//
// The menu player feed carries no observer columns yet, so BuildSpectatorRows is
// templated over the row shape it reads (index, observer_target, observer_mode,
// name, alive). menu::PlayerFeedRow binds unchanged once Core adds the two
// observer fields; SpectatorInput is the adapter for a caller that has a
// gameplay snapshot instead.
#include <cmath>
#include <concepts>
#include <cstddef>
#include <cstdio>

namespace kirkware::menu::overlay {

struct SpectatorRow {
    int index = 0;
    int target_index = 0;
    char name[32] = {};
    char mode[16] = {};
    bool alive = false;
};

// Adapter row for callers that hold a gameplay snapshot rather than the menu
// feed. Same field names the feed will use for its observer columns.
struct SpectatorInput {
    int index = 0;
    int observer_target = 0;
    int observer_mode = 0;
    const char* name = nullptr;
    bool alive = false;
};

struct HotkeyRow {
    char bind[24] = {};
    char action[40] = {};
    bool active = false;
};

// Filled by the caller from its setting store; the builder owns no storage.
struct HotkeySource {
    const char* bind = nullptr;
    const char* action = nullptr;
    bool active = false;
};

// No ping column: the plate shows the clock and the three counters only.
struct WatermarkData {
    char clock[16] = {};
    int choke = 0;
    int desync = 0;
    int spectators = 0;
    bool in_game = false;
};

namespace detail {

// Printable ASCII only. A non-ASCII byte becomes '?' rather than being
// dropped, so a truncated row keeps its length and never splits a UTF-8
// sequence into a stray continuation byte.
inline void CopyAscii(char* out, std::size_t cap, const char* src) noexcept {
    if (!out || cap == 0) return;
    out[0] = '\0';
    if (!src) return;
    std::size_t n = 0;
    while (n + 1 < cap && src[n] != '\0') {
        const unsigned char c = static_cast<unsigned char>(src[n]);
        out[n] = (c >= 0x20 && c <= 0x7E) ? static_cast<char>(c) : '?';
        ++n;
    }
    out[n] = '\0';
}

inline const char* SpectatorModeName(int mode) noexcept {
    switch (mode) {
    case 1: return "first person";
    case 2: return "third person";
    case 3: return "free look";
    case 4: return "chase";
    case 5: return "roaming";
    case 6: return "fixed";
    case 7: return "in-eye";
    default: return nullptr;
    }
}

inline char LowerAscii(char c) noexcept {
    const unsigned char u = static_cast<unsigned char>(c);
    return (u >= 'A' && u <= 'Z') ? static_cast<char>(u - 'A' + 'a') : c;
}

// Compared on the bounded copies, not the source pointers, so two binds that
// truncate to the same visible text are still one row.
inline bool SameBind(const char* a, const char* b) noexcept {
    if (!a || !b) return false;
    while (*a != '\0' && *b != '\0') {
        if (LowerAscii(*a) != LowerAscii(*b)) return false;
        ++a;
        ++b;
    }
    return *a == '\0' && *b == '\0';
}

}  // namespace detail

// Shape BuildSpectatorRows reads. menu::PlayerFeedRow satisfies it as soon as
// its observer columns land; SpectatorInput satisfies it today.
template <typename Row>
concept SpectatorSourceRow = requires(const Row& row) {
    { row.index } -> std::convertible_to<int>;
    { row.observer_target } -> std::convertible_to<int>;
    { row.observer_mode } -> std::convertible_to<int>;
    row.name;
    { row.alive } -> std::convertible_to<bool>;
};

// Copies the rows whose observer target is the local index and whose observer
// mode is set, ordered by entity index. Ties keep arrival order. When more
// candidates arrive than fit, the lowest indices win so the drawn list stays a
// stable prefix of the full one.
template <SpectatorSourceRow Row>
int BuildSpectatorRows(const Row* rows, int count, int local_index,
                       SpectatorRow* out, int cap) noexcept {
    if (!rows || count <= 0 || !out || cap <= 0) return 0;
    int written = 0;
    for (int i = 0; i < count; ++i) {
        const Row& row = rows[i];
        const int target = static_cast<int>(row.observer_target);
        const int mode = static_cast<int>(row.observer_mode);
        if (target != local_index || mode == 0) continue;

        SpectatorRow candidate{};
        candidate.index = static_cast<int>(row.index);
        candidate.target_index = target;
        candidate.alive = static_cast<bool>(row.alive);
        detail::CopyAscii(candidate.name, sizeof(candidate.name), row.name);
        const char* mode_name = detail::SpectatorModeName(mode);
        if (mode_name) {
            detail::CopyAscii(candidate.mode, sizeof(candidate.mode), mode_name);
        } else {
            std::snprintf(candidate.mode, sizeof(candidate.mode), "mode %d", mode);
        }

        int at = 0;
        while (at < written && out[at].index <= candidate.index) ++at;
        if (written == cap) {
            if (at >= cap) continue;
            for (int j = cap - 1; j > at; --j) out[j] = out[j - 1];
            out[at] = candidate;
        } else {
            for (int j = written; j > at; --j) out[j] = out[j - 1];
            out[at] = candidate;
            ++written;
        }
    }
    return written;
}

// Stable input order, first bind wins. Empty binds/actions are dropped before
// the duplicate check, so a blank row can never reserve a bind slot.
inline int BuildHotkeyRows(const HotkeySource* sources, int count,
                           HotkeyRow* out, int cap) noexcept {
    if (!sources || count <= 0 || !out || cap <= 0) return 0;
    int written = 0;
    for (int i = 0; i < count && written < cap; ++i) {
        HotkeyRow candidate{};
        detail::CopyAscii(candidate.bind, sizeof(candidate.bind), sources[i].bind);
        detail::CopyAscii(candidate.action, sizeof(candidate.action), sources[i].action);
        if (candidate.bind[0] == '\0' || candidate.action[0] == '\0') continue;

        bool duplicate = false;
        for (int j = 0; j < written; ++j) {
            if (detail::SameBind(out[j].bind, candidate.bind)) {
                duplicate = true;
                break;
            }
        }
        if (duplicate) continue;

        candidate.active = sources[i].active;
        out[written++] = candidate;
    }
    return written;
}

// Elapsed time, floored to whole seconds: mm:ss below an hour, hh:mm:ss from
// one hour on. The two-digit hour field caps the clock at 99:59:59; anything
// longer stays at the cap instead of wrapping, so the plate is monotonic.
inline WatermarkData BuildWatermark(float curtime_seconds, int choke, int desync,
                                    int spectators, bool in_game) noexcept {
    WatermarkData data{};
    double seconds = 0.0;
    if (std::isfinite(curtime_seconds) && curtime_seconds > 0.0f) {
        seconds = static_cast<double>(curtime_seconds);
    }

    long long total = 0;
    if (seconds >= 359999.0) {
        total = 359999;  // 99:59:59
    } else {
        total = static_cast<long long>(seconds);
    }
    const int hours = static_cast<int>(total / 3600);
    const int minutes = static_cast<int>((total % 3600) / 60);
    const int secs = static_cast<int>(total % 60);
    if (hours > 0) {
        std::snprintf(data.clock, sizeof(data.clock), "%02d:%02d:%02d",
                      hours, minutes, secs);
    } else {
        std::snprintf(data.clock, sizeof(data.clock), "%02d:%02d", minutes, secs);
    }

    data.choke = choke > 0 ? choke : 0;
    data.desync = desync > 0 ? desync : 0;
    data.spectators = spectators > 0 ? spectators : 0;
    data.in_game = in_game;
    return data;
}

}  // namespace kirkware::menu::overlay
