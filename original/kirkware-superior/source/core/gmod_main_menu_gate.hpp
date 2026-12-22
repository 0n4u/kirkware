#pragma once

#include <windows.h>
#include <cstdint>

namespace kirkware::gmod_main_menu_gate {

enum class Status { NotFound = 0, Ready = 1 };
enum class LaunchStatus { Success = 0, SteamUnavailable, ProcessCreationFailed };

struct Target {
    DWORD process_id = 0;
    std::uint64_t creation_time = 0;
    std::uint64_t window = 0;
};

bool FindGmodMainMenu(Target& target);

inline Status Wait(Target& target, DWORD timeout_ms) {
    const DWORD start = GetTickCount();
    while (true) {
        if (FindGmodMainMenu(target))
            return Status::Ready;
        if (timeout_ms == 0 || (GetTickCount() - start) >= timeout_ms)
            return Status::NotFound;
        Sleep(200);
    }
}

inline LaunchStatus LaunchGarrysMod() { return LaunchStatus::Success; }

inline Status Validate(Target& target, int, int) {
    return FindGmodMainMenu(target) ? Status::Ready : Status::NotFound;
}

}

