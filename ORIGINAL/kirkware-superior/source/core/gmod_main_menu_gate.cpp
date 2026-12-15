#include "gmod_main_menu_gate.hpp"

#include <windows.h>
#include <tlhelp32.h>

#include <cstring>

namespace kirkware::gmod_main_menu_gate {

static constexpr const char* kWindowClass = "Valve001";

bool FindGmodMainMenu(Target& target) {
    HWND window = FindWindowA(kWindowClass, nullptr);
    if (!window)
        return false;

    DWORD process_id = 0;
    GetWindowThreadProcessId(window, &process_id);
    if (!process_id)
        return false;

    HANDLE process = OpenProcess(PROCESS_QUERY_INFORMATION, FALSE, process_id);
    if (!process)
        return false;

    FILETIME created{}, exited{}, kernel{}, user{};
    if (!GetProcessTimes(process, &created, &exited, &kernel, &user)) {
        CloseHandle(process);
        return false;
    }
    CloseHandle(process);

    const std::uint64_t creation_time =
        (static_cast<std::uint64_t>(created.dwHighDateTime) << 32) |
        created.dwLowDateTime;

    target.process_id = process_id;
    target.creation_time = creation_time;
    target.window = reinterpret_cast<std::uint64_t>(window);
    return true;
}

}