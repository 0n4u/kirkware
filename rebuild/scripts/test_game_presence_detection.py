"""Compile the actual gate with offline Win32 fakes; never launch Steam/game.

The numeric unknown-status contract lets the pre-fix header compile for RED.
Only successful, exhausted process enumeration can authorize native dispatch.
All generated sources/executables stay in Hermes scratch, not the build tree.
"""
import os
import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CXX = os.environ.get("CXX", "C:/Tools/llvm-mingw/bin/clang++.exe")
SCRATCH = Path.home() / "AppData/Local/hermes/cache/scratch"

HARNESS = r'''
#include <windows.h>
#include <tlhelp32.h>
#include <cstdio>
#include <cwchar>
#include <string>
static std::string scenario;
static DWORD error = ERROR_SUCCESS;
static unsigned index = 0, closes = 0, sleeps = 0;
static ULONGLONG ticks = 0;
static bool ready() { return scenario.find("ready") != std::string::npos; }
static bool starting() { return scenario == "starting" || scenario == "starting_next_error"; }
static bool foreign() { return scenario == "foreign" || scenario == "foreign_next_error"; }
static bool candidate_error() { return scenario.find("candidate_session") == 0; }
static BOOL WINAPI FakeSession(DWORD pid, DWORD* value) {
    if (scenario == "own_session_error" || (pid == 42 && candidate_error())) {
        error = ERROR_ACCESS_DENIED; return FALSE;
    }
    *value = pid == 42 && foreign() ? 2 : 1;
    error = ERROR_INVALID_DATA; return TRUE;
}
static DWORD WINAPI FakeCurrentPid() { return 7; }
static HANDLE WINAPI FakeSnapshot(DWORD flags, DWORD) {
    if (flags == TH32CS_SNAPPROCESS) {
        if (scenario == "snapshot_error") { error = ERROR_ACCESS_DENIED; return INVALID_HANDLE_VALUE; }
        index = 0; return reinterpret_cast<HANDLE>(1);
    }
    if (ready()) return reinterpret_cast<HANDLE>(2);
    error = ERROR_ACCESS_DENIED; return INVALID_HANDLE_VALUE;
}
static BOOL WINAPI FakeFirst(HANDLE, PROCESSENTRY32W* entry) {
    if (scenario.find("first_") == 0) {
        error = scenario == "first_exhausted" ? ERROR_NO_MORE_FILES :
                scenario == "first_zero_error" ? ERROR_SUCCESS : ERROR_ACCESS_DENIED;
        return FALSE;
    }
    entry->th32ProcessID = 42;
    std::wcscpy(entry->szExeFile, (ready() || starting() || foreign() || candidate_error()) ?
                 L"GMOD.EXE" : L"other.exe");
    return TRUE;
}
static BOOL WINAPI FakeNext(HANDLE, PROCESSENTRY32W*) {
    error = scenario.find("next_error") != std::string::npos ? ERROR_ACCESS_DENIED :
            scenario == "next_zero_error" ? ERROR_SUCCESS : ERROR_NO_MORE_FILES;
    return FALSE;
}
static BOOL WINAPI FakeClose(HANDLE) { ++closes; error = ERROR_INVALID_HANDLE; return TRUE; }
[[maybe_unused]] static DWORD WINAPI FakeGetLastError() { return error; }
static ULONGLONG WINAPI FakeTicks() { error = ERROR_INVALID_DATA; return ticks; }
static void WINAPI FakeSleep(DWORD ms) { ++sleeps; ticks += ms; }
static BOOL WINAPI FakeModuleFirst(HANDLE, MODULEENTRY32W* entry) {
    index = 0; std::wcscpy(entry->szModule, L"engine.dll");
    entry->modBaseAddr = reinterpret_cast<BYTE*>(0x10000);
    entry->modBaseSize = 4096; std::wcscpy(entry->szExePath, L"offline-engine.dll");
    return TRUE;
}
static BOOL WINAPI FakeModuleNext(HANDLE, MODULEENTRY32W* entry) {
    if (++index == 1) std::wcscpy(entry->szModule, L"client.dll");
    else if (index == 2) std::wcscpy(entry->szModule, L"lua_shared.dll");
    else { error = ERROR_NO_MORE_FILES; return FALSE; }
    return TRUE;
}
static HANDLE WINAPI FakeOpenProcess(DWORD, BOOL, DWORD) { return reinterpret_cast<HANDLE>(3); }
static BOOL WINAPI FakeTimes(HANDLE, FILETIME* created, FILETIME*, FILETIME*, FILETIME*) {
    created->dwHighDateTime = 0; created->dwLowDateTime = 99; return TRUE;
}
static DWORD WINAPI FakeWait(HANDLE, DWORD) { return WAIT_TIMEOUT; }
static BOOL WINAPI FakeEnumWindows(WNDENUMPROC callback, LPARAM data) {
    return callback(reinterpret_cast<HWND>(4), data);
}
static DWORD WINAPI FakeWindowPid(HWND, DWORD* pid) { *pid = 42; return 1; }
static BOOL WINAPI FakeVisible(HWND) { return TRUE; }
static HWND WINAPI FakeWindow(HWND, UINT) { return nullptr; }
static LONG_PTR WINAPI FakeStyle(HWND, int) { return 0; }
static BOOL WINAPI FakeRect(HWND, RECT* rect) { *rect = {0, 0, 800, 600}; return TRUE; }
static LRESULT WINAPI FakeSend(HWND, UINT, WPARAM, LPARAM, UINT, UINT, PDWORD_PTR) { return 1; }
static HANDLE WINAPI FakeFile(LPCWSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE) {
    error = ERROR_ACCESS_DENIED; return INVALID_HANDLE_VALUE;
}
#define ProcessIdToSessionId FakeSession
#define GetCurrentProcessId FakeCurrentPid
#define CreateToolhelp32Snapshot FakeSnapshot
#define Process32FirstW FakeFirst
#define Process32NextW FakeNext
#define CloseHandle FakeClose
#define GetLastError FakeGetLastError
#define GetTickCount64 FakeTicks
#define Sleep FakeSleep
#define Module32FirstW FakeModuleFirst
#define Module32NextW FakeModuleNext
#define OpenProcess FakeOpenProcess
#define GetProcessTimes FakeTimes
#define WaitForSingleObject FakeWait
#define EnumWindows FakeEnumWindows
#define GetWindowThreadProcessId FakeWindowPid
#define IsWindowVisible FakeVisible
#define GetWindow FakeWindow
#define GetWindowLongPtrW FakeStyle
#define GetClientRect FakeRect
#define SendMessageTimeoutW FakeSend
#define CreateFileW FakeFile
#include "gmod_main_menu_gate.cpp"
using namespace kirkware::gmod_main_menu_gate;
static_assert(static_cast<int>(Status::Ready) == 0);
static_assert(static_cast<int>(Status::NotFound) == 1);
static_assert(static_cast<int>(Status::Ambiguous) == 2);
static_assert(static_cast<int>(Status::RuntimeUnavailable) == 3);
static_assert(static_cast<int>(Status::WindowUnavailable) == 4);
static_assert(static_cast<int>(Status::StateUnavailable) == 5);
static_assert(static_cast<int>(Status::NotMainMenu) == 6);
static_assert(static_cast<int>(Status::IdentityChanged) == 7);
int main(int argc, char** argv) {
    if (argc != 3) return 2;
    scenario = argv[1];
    const int expected = std::stoi(argv[2]);
    Target target{123, 456, 789};
    const Status selected = SelectTarget(target);
    const bool dispatch = selected == Status::NotFound;
    std::printf("%s SelectTarget=%d expected=%d dispatch=%d\n", scenario.c_str(),
                static_cast<int>(selected), expected, dispatch);
    if (static_cast<int>(selected) != expected || dispatch != (expected == 1)) return 1;
    if (expected == 0) {
        if (target.process_id != 42 || target.creation_time != 99 || target.window != 4) return 3;
    } else if (target.process_id != 123 || target.creation_time != 456 || target.window != 789) return 4;
    for (DWORD timeout : {0ul, 500ul}) {
        ticks = 0; sleeps = 0; closes = 0; index = 0;
        target = {123, 456, 789};
        const Status waited = Wait(target, timeout);
        // Ready presence reaches real Validate, then the fake file denies state access.
        const int expected_wait = expected == 0 ? 5 : expected;
        std::printf("%s Wait(%lu)=%d dispatch=%d sleeps=%u ticks=%llu closes=%u\n",
                    scenario.c_str(), timeout, static_cast<int>(waited),
                    waited == Status::NotFound, sleeps, ticks, closes);
        if (static_cast<int>(waited) != expected_wait ||
            (waited == Status::NotFound) != (expected_wait == 1) ||
            sleeps != (timeout ? 2u : 0u) || ticks != timeout ||
            target.process_id != 123 || target.creation_time != 456 || target.window != 789) return 5;
        if (scenario != "own_session_error" && scenario != "snapshot_error" && !closes) return 6;
    }
    return 0;
}
'''

# All failure variants exercise the same invariant: unknown presence denies dispatch.
CASES = {
    "own_session_error": 8,
    "snapshot_error": 8,
    "first_error": 8,
    "first_zero_error": 8,
    "candidate_session_error": 8,
    "next_error": 8,
    "next_zero_error": 8,
    "foreign_next_error": 8,
    "starting_next_error": 8,
    "ready_next_error": 8,
    "first_exhausted": 1,
    "absence": 1,
    "foreign": 1,
    "starting": 3,
    "ready": 0,
}


class GamePresenceDetection(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        SCRATCH.mkdir(parents=True, exist_ok=True)
        cls.temp = tempfile.TemporaryDirectory(prefix="game-presence-", dir=SCRATCH)
        cls.addClassCleanup(cls.temp.cleanup)
        cpp = Path(cls.temp.name) / "presence.cpp"
        cls.exe = cpp.with_suffix(".exe")
        cpp.write_text(HARNESS, encoding="utf-8")
        result = subprocess.run(
            [CXX, "-std=c++20", "-Wall", "-Wextra", "-Werror", "-static",
             "-I", str(ROOT / "source/core"), str(cpp), "-o", str(cls.exe), "-luser32"],
            capture_output=True, text=True, timeout=90, check=False)
        if result.returncode:
            raise AssertionError("gate harness did not compile:\n" + result.stdout + result.stderr)


def make_test(case, expected):
    def test(self):
        result = subprocess.run([str(self.exe), case, str(expected)], capture_output=True,
                                text=True, timeout=10, check=False)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())
    return test


for case, expected in CASES.items():
    setattr(GamePresenceDetection, "test_" + case, make_test(case, expected))

if __name__ == "__main__":
    unittest.main(verbosity=2)
