"""Offline production-header and extracted native/import-policy tests.

All launch/COM/handle APIs are replaced at compile time; no Steam/game is run.
Regressions caught: bypassed opt-in/readiness, wrong URI/flags, unbalanced COM,
leaked shell handles, swallowed dispatch errors, bypassed readiness/username,
and widened import exceptions. Build outputs live only in Hermes scratch.
"""
import os
import shutil
import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CXX = os.environ.get("CXX", "C:/Tools/llvm-mingw/bin/clang++.exe")
SCRATCH = Path.home() / "AppData/Local/hermes/cache/scratch"

HARNESS = r'''
#include <windows.h>
#include <shellapi.h>
#include <objbase.h>
#include <cassert>
#include <cwchar>
#include <string>
#include <string_view>
#include <vector>
#include <iostream>
static HRESULT com_result = S_OK;
static BOOL shell_result = TRUE;
static DWORD shell_error = ERROR_NO_ASSOCIATION;
static HANDLE returned_handle = reinterpret_cast<HANDLE>(123);
static std::vector<int> events;
static HRESULT FakeCoInitializeEx(LPVOID reserved, DWORD flags) {
    assert(!reserved);
    assert(flags == (COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE));
    events.push_back(1); return com_result;
}
static void FakeCoUninitialize() { events.push_back(4); }
static BOOL FakeShellExecuteExW(SHELLEXECUTEINFOW* info) {
    events.push_back(2);
    assert(info->cbSize == sizeof(*info));
    assert(info->fMask == (SEE_MASK_NOCLOSEPROCESS | SEE_MASK_NOASYNC | SEE_MASK_FLAG_NO_UI));
    assert(info->hwnd == nullptr);
    assert(std::wcscmp(info->lpVerb, L"open") == 0);
    assert(std::wcscmp(info->lpFile,
        L"steam://run/4000//-insecure%20-noaddons%20-noworkshop%20%2Bsv_lan%201/") == 0);
    assert(info->lpParameters == nullptr && info->lpDirectory == nullptr);
    assert(info->nShow == SW_SHOWNORMAL);
    info->hProcess = returned_handle;
    SetLastError(shell_error);
    return shell_result;
}
static BOOL FakeCloseHandle(HANDLE handle) {
    assert(handle == returned_handle && handle != nullptr);
    events.push_back(3); SetLastError(999); return TRUE;
}
#define CoInitializeEx FakeCoInitializeEx
#define CoUninitialize FakeCoUninitialize
#define ShellExecuteExW FakeShellExecuteExW
#define CloseHandle FakeCloseHandle
#include "steam_game_launch.hpp"
#undef CoInitializeEx
#undef CoUninitialize
#undef ShellExecuteExW
#undef CloseHandle
#include "gmod_main_menu_gate.hpp"
using kirkware::steam_game_launch::RequestIfNeeded;
using LaunchStatus = kirkware::steam_game_launch::Status;
using GateStatus = kirkware::gmod_main_menu_gate::Status;
static std::vector<DWORD> waits;
static GateStatus probe_status = GateStatus::NotFound;
static GateStatus final_status = GateStatus::Ready;
namespace kirkware::gmod_main_menu_gate {
Status Wait(Target& target, DWORD timeout) {
    waits.push_back(timeout);
    const auto status = timeout == 0 ? probe_status : final_status;
    if (status == Status::Ready) target = Target{456, 789, 321};
    return status;
}
}
enum class KirkwareNativePhase { WaitingForGame };
using KirkwarePhaseCallback = void(*)(void*, KirkwareNativePhase);
struct KirkwareNativeResult { int code; const char* stage; DWORD pid; };
static std::string WideToUtf8(std::wstring_view name) { return name.empty() ? "" : "test"; }
static bool UsernameValid(const std::string& name) { return !name.empty(); }
// Atomic request storage is unrelated to launch dispatch; preserve the production statement.
#include <atomic>
static std::atomic<bool> g_run_garrys_mod_requested{false};
__RUN_PREFIX__
int main(int argc, char** argv) {
    assert(argc == 2);
    const std::string name = argv[1];
    if (name.rfind("native_", 0) == 0) {
        bool requested = name != "native_unchecked";
        if (name == "native_already_ready") probe_status = GateStatus::Ready;
        if (name == "native_existing_runtime") probe_status = GateStatus::RuntimeUnavailable;
        if (name == "native_existing_menu") probe_status = GateStatus::NotMainMenu;
        if (name == "native_existing_ambiguous") probe_status = GateStatus::Ambiguous;
        if (name == "native_existing_identity") probe_status = GateStatus::IdentityChanged;
        if (name == "native_existing_window") probe_status = GateStatus::WindowUnavailable;
        if (name == "native_existing_state") probe_status = GateStatus::StateUnavailable;
        if (name == "native_existing_detection") probe_status = GateStatus::DetectionUnavailable;
        if (name == "native_dispatch_failure") shell_result = FALSE;
        if (name == "native_com_failure") com_result = E_FAIL;
        if (name == "native_timeout") final_status = GateStatus::NotFound;
        if (name == "native_ambiguous") final_status = GateStatus::Ambiguous;
        if (name == "native_not_main_menu") final_status = GateStatus::NotMainMenu;
        const auto result = RunPrefix(name == "native_invalid_user" ? L"" : L"test",
                                      nullptr, nullptr, false, requested);
        if (name == "native_invalid_user") {
            assert(result.code == 10 && std::string(result.stage) == "username");
            assert(waits.empty() && events.empty());
        } else if (name == "native_dispatch_failure" || name == "native_com_failure") {
            assert(result.code == (name == "native_com_failure" ? 108 : 109));
            assert(std::string(result.stage) == "steam_launch" && result.pid == 0);
            assert(waits == std::vector<DWORD>{0});
        } else {
            assert(waits == (requested ? std::vector<DWORD>{0,120000} : std::vector<DWORD>{120000}));
            if (name == "native_unchecked" || name == "native_already_ready" ||
                name.rfind("native_existing_", 0) == 0) assert(events.empty());
            else assert(events == (std::vector<int>{1,2,3,4}));
            if (final_status != GateStatus::Ready) {
                assert(result.code == 110 + static_cast<int>(final_status));
                assert(std::string(result.stage) == "game_ready" && result.pid == 0);
            } else assert(result.code == 0 && result.pid == 456);
        }
    } else {
        if (name == "s_false") com_result = S_FALSE;
        if (name == "com_failure") com_result = E_FAIL;
        if (name == "changed_mode") com_result = RPC_E_CHANGED_MODE;
        if (name == "dispatch_failure" || name == "zero_error") shell_result = FALSE;
        if (name == "zero_error") shell_error = 0;
        if (name == "no_handle") returned_handle = nullptr;
        const auto result = RequestIfNeeded(name != "unchecked", name == "already_ready");
        if (name == "unchecked" || name == "already_ready") {
            assert(result.status == (name == "unchecked" ? LaunchStatus::NotRequested : LaunchStatus::AlreadyReady));
            assert(result.error == 0 && events.empty());
        } else if (name == "com_failure" || name == "changed_mode") {
            assert(result.status == LaunchStatus::ComFailed);
            assert(result.error == static_cast<DWORD>(com_result));
            assert(events == std::vector<int>{1});
        } else {
            assert(events == (returned_handle ? std::vector<int>{1,2,3,4} : std::vector<int>{1,2,4}));
            assert(result.status == (shell_result ? LaunchStatus::Accepted : LaunchStatus::DispatchFailed));
            assert(result.error == (shell_result ? 0 : shell_error ? shell_error : ERROR_GEN_FAILURE));
        }
    }
    std::cout << "PASS " << name << '\n';
}
'''


def run(command):
    return subprocess.run(command, text=True, capture_output=True, timeout=90, check=False)


class SteamGameLaunch(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        SCRATCH.mkdir(parents=True, exist_ok=True)
        cls.temp = tempfile.TemporaryDirectory(prefix="steam-launch-", dir=SCRATCH)
        cls.addClassCleanup(cls.temp.cleanup)
        cls.directory = Path(cls.temp.name)

    def compile_harness(self, integrate):
        prefix = ""
        if integrate:
            source = (ROOT / "source/core/kirkware_native_main.cpp").read_text(encoding="utf-8")
            body = source.split("KirkwareNativeResult Run(HINSTANCE", 1)[1]
            body = body.split("    const auto run_exit = [pid]", 1)[0]
            body = body.split("bool run_garrys_mod) {", 1)[1]
            prefix = ("KirkwareNativeResult RunPrefix(std::wstring_view username_wide, "
                      "KirkwarePhaseCallback phase_callback, void* phase_context, "
                      "bool clean_traces, bool run_garrys_mod) {" + body +
                      '    return KirkwareNativeResult{0, "ready", pid};\n}\n')
        else:
            prefix = ('static KirkwareNativeResult RunPrefix(std::wstring_view, KirkwarePhaseCallback, '
                      'void*, bool, bool) { return {0, "unused", 0}; }')
        cpp = self.directory / ("integrated.cpp" if integrate else "header.cpp")
        exe = cpp.with_suffix(".exe")
        cpp.write_text(HARNESS.replace("__RUN_PREFIX__", prefix), encoding="utf-8")
        result = run([CXX, "-std=c++20", "-Wall", "-Wextra", "-Werror", "-Wno-unused-function",
                      "-Wno-unused-variable", "-static", "-I", str(ROOT / "source/core"), str(cpp), "-o", str(exe)])
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        return exe

    def test_header_dispatch_and_resource_lifetime(self):
        exe = self.compile_harness(False)
        for case in ("unchecked", "already_ready", "accepted", "s_false", "com_failure",
                     "changed_mode", "dispatch_failure", "zero_error", "no_handle"):
            with self.subTest(case=case):
                result = run([str(exe), case])
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_native_username_dispatch_and_existing_gate(self):
        exe = self.compile_harness(True)
        for case in ("native_invalid_user", "native_unchecked", "native_already_ready",
                     "native_accepted", "native_dispatch_failure", "native_com_failure", "native_timeout",
                     "native_ambiguous", "native_not_main_menu", "native_existing_runtime",
                     "native_existing_menu", "native_existing_ambiguous", "native_existing_identity",
                     "native_existing_window", "native_existing_state", "native_existing_detection"):
            with self.subTest(case=case):
                result = run([str(exe), case])
                self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_import_policy_exception_is_narrow(self):
        source = (ROOT / "BUILD.ps1").read_text(encoding="utf-8")
        self.assertTrue('"-lshell32"' in source, "fixed Steam dispatch requires explicit -lshell32 linkage")
        policy = source.split("$ForbiddenDlls = @(", 1)[1].split('Invoke-Checked "Strip production symbols"', 1)[0]
        policy = "$ForbiddenDlls = @( " + policy
        shell = shutil.which("pwsh") or shutil.which("powershell")
        self.assertIsNotNone(shell, "PowerShell is required to exercise the real import gate")
        denied_dlls = ("winhttp.dll", "wininet.dll", "ws2_32.dll", "dnsapi.dll", "urlmon.dll")
        denied_apis = ("CreateProcessA", "CreateProcessW", "CreateProcessAsUserA", "CreateProcessAsUserW",
                       "CreateProcessWithLogonW", "CreateProcessWithTokenW", "WinExec", "ShellExecuteA",
                       "ShellExecuteW", "ShellExecuteExA", "OpenSCManagerA", "OpenSCManagerW",
                       "CreateServiceA", "CreateServiceW", "OpenServiceA", "OpenServiceW", "StartServiceA",
                       "StartServiceW", "ControlService", "DeleteService", "InternetOpenA", "InternetOpenW",
                       "WinHttpOpen", "WSAStartup", "socket", "connect", "send", "recv", "getaddrinfo",
                       "DnsQuery_A", "DnsQuery_W", "URLDownloadToFileA", "URLDownloadToFileW")
        # One PowerShell process, table-driven fixtures through the extracted production gate.
        cases = [("shell32.dll", "ShellExecuteExW", True), ("kernel32.dll", "CloseHandle", True),
                 ("shell32.dll", "SHOpenFolderAndSelectItems", False)]
        cases += [(dll, "Other", False) for dll in denied_dlls]
        cases += [("kernel32.dll", api, False) for api in denied_apis]
        script = "$ErrorActionPreference='Stop'\n"
        for dll, api, allowed in cases:
            script += (f"$ImportTable = \"  DLL Name: {dll}`n    123 {api}`n\"\n"
                       "$rejected=$false\ntry {\n" + policy + "\n} catch { $rejected=$true }\n" +
                       f"if ($rejected -eq ${str(allowed).lower()}) {{ throw 'wrong policy verdict: {dll}/{api}' }}\n")
        script += f"Write-Output 'PASS {len(cases)} import-policy fixtures'\n"
        ps = self.directory / "policy.ps1"
        ps.write_text(script, encoding="utf-8")
        result = run([shell, "-NoLogo", "-NonInteractive", "-File", str(ps)])
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_real_shell_import_is_explicit_without_running_it(self):
        # Catch hidden/dynamic dispatch or missing production linkage without
        # ever executing the real-API executable.
        cpp = self.directory / "imports.cpp"
        exe = self.directory / "imports.exe"
        cpp.write_text('#include "steam_game_launch.hpp"\n'
                       'kirkware::steam_game_launch::Result ImportProbe() {\n'
                       'return kirkware::steam_game_launch::RequestIfNeeded(true, false);\n}\n'
                       'int main() { return 0; }\n', encoding="utf-8")
        result = run([CXX, "-std=c++20", "-Wall", "-Wextra", "-Werror", "-static",
                      "-I", str(ROOT / "source/core"), str(cpp), "-o", str(exe), "-lshell32", "-lole32"])
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        result = run([str(Path(CXX).with_name("llvm-objdump.exe")), "-p", str(exe)])
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertIn("ShellExecuteExW", result.stdout)
        self.assertIn("SHELL32.dll", result.stdout)
        source = (ROOT / "BUILD.ps1").read_text(encoding="utf-8")
        policy = "$ForbiddenDlls = @(" + source.split("$ForbiddenDlls = @(", 1)[1].split(
            'Invoke-Checked "Strip production symbols"', 1)[0]
        ps = self.directory / "real-imports.ps1"
        ps.write_text("$ErrorActionPreference='Stop'\n$ImportTable=@'\n" + result.stdout +
                      "\n'@\n" + policy, encoding="utf-8")
        shell = shutil.which("pwsh") or shutil.which("powershell")
        result = run([shell, "-NoLogo", "-NonInteractive", "-File", str(ps)])
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)


if __name__ == "__main__":
    unittest.main(verbosity=2)
