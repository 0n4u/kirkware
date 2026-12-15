#pragma once
// M15 anonymous mode: identity masking and join/leave suppression rules.
// Engine-free so the decisions are testable offline; Core applies the name
// mask to the player feed and the event bridge applies the row filter.

namespace kirkware::privacy {

inline constexpr const char* kAnonymousName = "anonymous";

// The local row in the playerlist and anything bound to it (ESP name, overlay
// rows) shows the anonymous name while anonymous mode is on.
inline bool HideIdentity(bool anonymous_mode, int index, int local_index) noexcept {
    return anonymous_mode && index > 0 && index == local_index;
}

// While anonymous: the local player's own join/leave rows are always dropped.
// With "join / leave notifications" unchecked, every join/leave row is dropped
// so the feed does not advertise session churn either.
inline bool SuppressJoinLeave(bool anonymous_mode, bool notifications,
                              int index, int local_index) noexcept {
    if (!anonymous_mode || index <= 0) return false;
    if (index == local_index) return true;
    return !notifications;
}

} // namespace kirkware::privacy
