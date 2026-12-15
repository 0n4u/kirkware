"""Execute the real bridge against a fake chain, never a loader/game target."""
import subprocess
import tempfile
import unittest
from pathlib import Path
from _scratch import scratch_dir

ROOT = Path(__file__).resolve().parents[1]
CXX = Path('C:/tools/llvm-mingw/bin/clang++.exe')


class StartupBridge(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.temp = tempfile.TemporaryDirectory(prefix='ssorig-bridge-', dir=str(scratch_dir()))
        cls.exe = Path(cls.temp.name) / 'test.exe'
        cpp = Path(cls.temp.name) / 'test.cpp'
        harness = r'''
#include <windows.h>
#include <atomic>
#include <chrono>
#include <cstdlib>
#include <cstdio>
#include <exception>
#include <new>
#include <stdexcept>
#include <string>
#include <thread>
thread_local bool fail_allocation = false;
void* operator new(std::size_t size) {
    if (fail_allocation) { fail_allocation = false; throw std::bad_alloc(); }
    if (void* p = std::malloc(size)) return p;
    throw std::bad_alloc();
}
void operator delete(void* p) noexcept { std::free(p); }
void operator delete(void* p, std::size_t) noexcept { std::free(p); }
std::string mode;
std::atomic<int> calls{0};
std::atomic<bool> released{false};
DWORD fake_temp(DWORD, LPWSTR out) { out[0] = L'X'; out[1] = L'\\'; out[2] = 0; return 2; }
HANDLE fake_file(LPCWSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE) {
    if (mode == "log_throw") throw std::bad_alloc();
    return INVALID_HANDLE_VALUE;
}
#define GetTempPathW fake_temp
#define CreateFileW fake_file
#include "BRIDGE_SOURCE"
KirkwareNativeResult RunKirkwareNativeChain(HINSTANCE, std::wstring_view,
    KirkwareReadyCallback, void*, KirkwarePhaseCallback phase, void* context,
    bool, bool) {
    ++calls;
    if (mode == "worker_throw") throw std::runtime_error("fake chain failure");
    if (mode == "duplicate") while (!released.load()) std::this_thread::yield();
    if (phase) phase(context, KirkwareNativePhase::WaitingForGame);
    return mode == "success" || mode == "duplicate" ?
        KirkwareNativeResult{0, "success", 42} : KirkwareNativeResult{35, "renderer_active", 42};
}
int main(int argc, char** argv) {
    std::set_terminate([] { std::_Exit(99); });
    mode = argc > 1 ? argv[1] : "allocate";
    kirkware::NativeChainBridge bridge;
    if (mode == "allocate") {
        std::wstring name(200, L'x');
        fail_allocation = true;
        if (bridge.Start(name, true, true)) return 1;
        const auto s = bridge.Poll();
        if (s.status != kirkware::NativeChainStatus::Failed || s.exit_code != 30 || s.failure_stage != "bridge_username_allocate" || calls != 0) {
            std::fprintf(stderr, "allocation failure status=%d code=%d stage=%s calls=%d\n", static_cast<int>(s.status), s.exit_code, s.failure_stage.c_str(), calls.load());
            return 1;
        }
        return 0;
    }
    if (!bridge.Start(L"test", true, true)) return 2;
    if (mode == "duplicate") {
        if (bridge.Poll().phase != kirkware::NativeChainPhase::WaitingForGame) return 9;
        if (bridge.Start(L"test", true, true)) return 3;
        std::wstring large_name(200, L'x');
        fail_allocation = true;
        if (bridge.Start(large_name, true, true)) return 10;
        const auto active = bridge.Poll();
        if (active.status != kirkware::NativeChainStatus::Injecting || active.exit_code != 0 || active.failure_stage != "none") return 11;
        released = true;
    }
    for (int i = 0; i != 1000; ++i) {
        const auto s = bridge.Poll();
        if (s.status != kirkware::NativeChainStatus::Injecting) {
            const bool success = mode == "success" || mode == "duplicate";
            if (calls != 1 || s.status != (success ? kirkware::NativeChainStatus::Succeeded : kirkware::NativeChainStatus::Failed)) return 4;
            if (!success && mode != "worker_throw" && (s.exit_code != 35 || s.failure_stage != "renderer_active" || s.target_process_id != 42)) return 5;
            if (mode == "worker_throw" && (s.exit_code != 31 || s.failure_stage != "bridge_worker_exception")) return 6;
            if (bridge.Start(L"test", false, false)) return 7;
            return 0;
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
    return 8;
}
'''
        harness = harness.replace('BRIDGE_SOURCE', (ROOT / 'source/ui/native_chain_bridge.cpp').as_posix())
        cpp.write_text(harness, encoding='utf-8')
        result = subprocess.run([str(CXX), '-std=c++17', '-static', '-I', str(ROOT / 'source/core'), str(cpp), '-o', str(cls.exe)], capture_output=True, text=True, timeout=60, check=False)
        if result.returncode:
            raise AssertionError(result.stdout + result.stderr)

    @classmethod
    def tearDownClass(cls):
        cls.temp.cleanup()

    def check(self, case):
        result = subprocess.run([str(self.exe), case], capture_output=True, text=True, timeout=10, check=False)
        self.assertEqual(0, result.returncode, result.stdout + result.stderr)

    def test_allocation_failure_is_terminal_and_visible(self):
        self.check('allocate')

    def test_renderer_failure_is_not_success(self):
        self.check('renderer')

    def test_success_is_published_only_after_chain_returns(self):
        self.check('success')

    def test_duplicate_submission_never_starts_another_worker(self):
        self.check('duplicate')

    def test_worker_exception_is_terminal(self):
        self.check('worker_throw')

    def test_diagnostic_allocation_failure_does_not_kill_worker(self):
        self.check('log_throw')


if __name__ == '__main__':
    unittest.main()
