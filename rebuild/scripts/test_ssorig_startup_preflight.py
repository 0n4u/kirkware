"""Offline execution of the real Run startup prefix; all OS effects are faked.

Only the prefix through Workspace::Create is compiled. No payload/entry/auth code,
real target discovery, file mutation, game launch, or injection is linked.
"""
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'source/core/kirkware_native_main.cpp'
CXX = Path('C:/tools/llvm-mingw/bin/clang++.exe')


def definition(source, marker):
    start = source.index(marker)
    opening = source.index('{', start)
    depth = 1
    end = opening + 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[start:end]


class StartupPreflight(unittest.TestCase):
    def test_access_denied_has_no_file_mutations(self):
        self.run_case('access')

    def test_exact_handle_identity_is_checked_before_mutations(self):
        for case in ('identity', 'handle_pid', 'times_failed', 'window', 'exited', 'wait_failed', 'revalidate'):
            with self.subTest(case=case):
                self.run_case(case)

    def test_invalid_input_or_unready_target_has_no_mutations(self):
        for case in ('username', 'not_ready'):
            with self.subTest(case=case):
                self.run_case(case)

    def test_duplicate_or_uncertain_load_is_rejected_before_mutations(self):
        for case in ('busy', 'abandoned', 'mutex_failed', 'occupied', 'b2_occupied', 'reserved', 'query_failed', 'partial_free'):
            with self.subTest(case=case):
                self.run_case(case)

    def test_valid_preflight_reaches_only_explicit_workspace_setup(self):
        self.run_case('ready')

    @classmethod
    def setUpClass(cls):
        source = SOURCE.read_text(encoding='utf-8')
        cls.temp = tempfile.TemporaryDirectory(prefix='ssorig-startup-', dir=str(scratch_dir()))
        cls.exe = Path(cls.temp.name) / 'test.exe'
        prefix = source[source.index('KirkwareNativeResult Run('):]
        prefix = prefix.split('    const std::array<std::pair<int, const std::string*>, 5> resources', 1)[0]
        prefix += '    return run_exit(0, "preflight_test_end");\n}\n'
        helpers = definition(source, 'class Handle {') + ';\n'
        for marker in ('class OwnedMutex {', 'bool TargetAccessIdentityMatches(', 'bool TargetImageRangesAvailable('):
            if marker in source:
                helpers += definition(source, marker) + (';\n' if marker.startswith('class') else '\n')
        harness = r'''
#include <windows.h>
#include <array>
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cwchar>
#include <iterator>
#include <memory>
#include <string>
#include <string_view>
int mutations = 0;
int releases = 0;
std::string mode;
DWORD error = ERROR_ACCESS_DENIED;
HANDLE fake_open(DWORD, BOOL, DWORD) { return mode == "access" ? nullptr : reinterpret_cast<HANDLE>(1); }
BOOL fake_close(HANDLE) { return TRUE; }
DWORD fake_error() { return error; }
DWORD fake_pid(HANDLE) { return mode == "handle_pid" ? 999 : 42; }
DWORD fake_wait(HANDLE handle, DWORD) {
    if (handle == reinterpret_cast<HANDLE>(2)) return mode == "busy" ? WAIT_TIMEOUT : mode == "abandoned" ? WAIT_ABANDONED : WAIT_OBJECT_0;
    return mode == "exited" ? WAIT_OBJECT_0 : mode == "wait_failed" ? WAIT_FAILED : WAIT_TIMEOUT;
}
BOOL fake_times(HANDLE, FILETIME* c, FILETIME*, FILETIME*, FILETIME*) { c->dwLowDateTime = mode == "identity" ? 8 : 7; return mode == "times_failed" ? FALSE : TRUE; }
DWORD fake_window(HWND, DWORD* pid) { *pid = mode == "window" ? 999 : 42; return 1; }
SIZE_T fake_query(HANDLE, LPCVOID address, PMEMORY_BASIC_INFORMATION info, SIZE_T size) {
    if (mode == "query_failed") return 0;
    info->BaseAddress = const_cast<void*>(address);
    info->RegionSize = mode == "partial_free" ? 1 : 0x2000000;
    info->State = mode == "occupied" || (mode == "b2_occupied" && reinterpret_cast<std::uintptr_t>(address) == 0x1E5DF940000ull) ? MEM_COMMIT : mode == "reserved" ? MEM_RESERVE : MEM_FREE;
    return size;
}
HANDLE fake_mutex(LPSECURITY_ATTRIBUTES, BOOL, LPCWSTR name) {
    if (!wcsstr(name, L"42-0000000000000007")) std::abort();
    return mode == "mutex_failed" ? nullptr : reinterpret_cast<HANDLE>(2);
}
BOOL fake_release(HANDLE) { ++releases; return TRUE; }
#define OpenProcess fake_open
#define CloseHandle fake_close
#define GetLastError fake_error
#define GetProcessId fake_pid
#define WaitForSingleObject fake_wait
#define GetProcessTimes fake_times
#define GetWindowThreadProcessId fake_window
#define VirtualQueryEx fake_query
#define CreateMutexW fake_mutex
#define ReleaseMutex fake_release
using KirkwareReadyCallback = void(*)(void*);
enum class KirkwareNativePhase { CleaningTraces, WaitingForGame, PleaseWait, Injecting };
using KirkwarePhaseCallback = void(*)(void*, KirkwareNativePhase);
struct KirkwareNativeResult { int code; const char* stage; DWORD process_id; };
constexpr std::uint64_t kImageBase = 0x1E5DCC00000ull;
constexpr std::uint64_t kBootstrapB2Base = 0x1E5DF940000ull;
constexpr std::uint64_t kBootstrapImageSize = 18227712;
std::atomic<bool> g_run_garrys_mod_requested{false};
namespace kirkware::gmod_main_menu_gate {
enum class Status { Ready, NotFound, Ambiguous, RuntimeUnavailable, WindowUnavailable, StateUnavailable, NotMainMenu, IdentityChanged };
struct Target { DWORD process_id = 42; std::uint64_t creation_time = 7; std::uintptr_t window = 12; };
Status Wait(Target&, DWORD) { return mode == "not_ready" ? Status::NotFound : Status::Ready; }
Status Validate(const Target&, unsigned, DWORD) { return mode == "revalidate" ? Status::IdentityChanged : Status::Ready; }
}
namespace kirkware::steam_game_launch {
enum class Status { Accepted, ComFailed = 108, DispatchFailed = 109 };
struct Result { Status status; DWORD error; };
int requests = 0;
Result RequestIfNeeded(bool requested, bool already_ready) {
    if (!requested || already_ready) std::abort();
    ++requests;
    return {Status::Accepted, ERROR_SUCCESS};
}
}
namespace kirkware::clean_traces { bool Run() { ++mutations; return true; } }
std::string WideToUtf8(std::wstring_view input) { return input.empty() ? "" : "test"; }
bool UsernameValid(std::string_view value) { return !value.empty(); }
bool EnsureConfigDirectory() { ++mutations; return true; }
bool NormalizeLegacyPlaintextConfigs() { ++mutations; return true; }
struct Workspace { static void CleanupStale() { ++mutations; } bool Create() { ++mutations; return true; } };
'''
        harness += helpers + prefix + r'''
int main(int argc, char** argv) {
    mode = argc > 1 ? argv[1] : "access";
    const auto result = Run(nullptr, mode == "username" ? L"" : L"test", nullptr, nullptr, nullptr, nullptr, true, true);
    if (kirkware::steam_game_launch::requests != (mode == "not_ready" ? 1 : 0)) return 3;
    const bool owns_guard = mode != "access" && mode != "username" && mode != "not_ready" && mode != "busy" && mode != "mutex_failed";
    if (releases != (owns_guard ? 1 : 0)) return 2;
    if (mode == "ready") return result.code == 0 && mutations == 3 ? 0 : 1;
    const char* expected_stage = "target_identity_preflight";
    if (mode == "access") expected_stage = "target_access";
    else if (mode == "username") expected_stage = "username";
    else if (mode == "not_ready") expected_stage = "game_ready";
    else if (mode == "revalidate") expected_stage = "main_menu_preflight";
    else if (mode == "busy") expected_stage = "injection_already_running";
    else if (mode == "abandoned") expected_stage = "injection_previous_abandoned";
    else if (mode == "mutex_failed") expected_stage = "injection_guard_failed";
    else if (mode == "occupied" || mode == "b2_occupied" || mode == "reserved" || mode == "query_failed" || mode == "partial_free") expected_stage = "target_image_ranges_unavailable";
    if (result.code == 0 || mutations != 0 || std::string(result.stage) != expected_stage) {
        std::fprintf(stderr, "mode=%s code=%d stage=%s mutations=%d\n", mode.c_str(), result.code, result.stage, mutations);
        return 1;
    }
    return 0;
}
'''
        cpp = Path(cls.temp.name) / 'test.cpp'
        cpp.write_text(harness, encoding='utf-8')
        compiled = subprocess.run([str(CXX), '-std=c++17', '-static', '-Werror=unknown-escape-sequence', str(cpp), '-o', str(cls.exe)], capture_output=True, text=True, timeout=60, check=False)
        if compiled.returncode:
            raise AssertionError(compiled.stdout + compiled.stderr)

    @classmethod
    def tearDownClass(cls):
        cls.temp.cleanup()

    def run_case(self, case):
        result = subprocess.run([str(self.exe), case], capture_output=True, text=True, timeout=10, check=False)
        self.assertEqual(0, result.returncode, result.stdout + result.stderr)


if __name__ == '__main__':
    unittest.main()
