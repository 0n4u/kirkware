"""Compile actual bridge polling and inline close guards; never start a worker.

Only UI construction/destruction and the native-chain entry point are supplied
by the harness. Rendering, Update, and native-chain execution are not exercised.
The allocation gate rejects every C++ allocation in the tested call, after
setup, so long diagnostics cannot hide behind small-string optimization.
"""

import os
import subprocess
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
COMPILER = Path(os.environ.get("CXX", "C:/Tools/llvm-mingw/bin/clang++.exe"))

HARNESS = r'''
#define NOMINMAX
#include <windows.h>
#include <d3d9.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <memory>
#include <new>
#include <string>
#include <string_view>
#include <thread>
#include "imgui.h"

// Expose existing state only for deterministic offline setup, not production.
#define private public
#include "native_chain_bridge.h"
#include "kirkware_ui.h"
#undef private
#include "native_chain_bridge.cpp"

static bool reject_allocations = false;
static unsigned allocation_attempts = 0;
void* operator new(std::size_t size) {
    if (reject_allocations) {
        ++allocation_attempts;
        throw std::bad_alloc();
    }
    if (void* p = std::malloc(size ? size : 1)) return p;
    throw std::bad_alloc();
}
void* operator new[](std::size_t size) { return ::operator new(size); }
void operator delete(void* p) noexcept { std::free(p); }
void operator delete[](void* p) noexcept { std::free(p); }
void operator delete(void* p, std::size_t) noexcept { std::free(p); }
void operator delete[](void* p, std::size_t) noexcept { std::free(p); }

KirkwareNativeResult RunKirkwareNativeChain(
    HINSTANCE, std::wstring_view, KirkwareReadyCallback, void*,
    KirkwarePhaseCallback, void*, bool, bool) {
    std::abort(); // No game, worker, injection, logging, or credentials in tests.
}
namespace kirkware {
KirkwareUi::KirkwareUi(ImFont*, ImFont*, ImFont*, D3d9Texture*) {}
KirkwareUi::~KirkwareUi() = default;
}

using namespace kirkware;
static constexpr char long_stage[] =
    "failure_stage_long_enough_to_require_allocation_in_any_supported_string";

int main(int argc, char** argv) {
    std::set_terminate([] {
        std::fputs("unexpected terminate during diagnostic allocation failure\n", stderr);
        std::_Exit(86);
    });
    if (argc != 2) return 2;
    KirkwareUi ui(nullptr, nullptr, nullptr, nullptr);
    auto& bridge = ui.bridge_;
    auto& state = *bridge.state_;
    state.failure_stage.store(long_stage);
    state.status.store(NativeChainStatus::Failed);
    state.phase.store(NativeChainPhase::PleaseWait);
    state.exit_code.store(31);
    state.target_process_id.store(1234);
    state.run_garrys_mod_requested.store(true);

    if (std::strcmp(argv[1], "poll-oom") == 0) {
        reject_allocations = true;
        bool caught = false;
        try { (void)bridge.Poll(); }
        catch (const std::bad_alloc&) { caught = true; }
        reject_allocations = false;
        if (!caught || allocation_attempts == 0) return 10;
        // Failure to copy diagnostics must not mutate the published result.
        const auto snapshot = bridge.Poll();
        if (snapshot.status != NativeChainStatus::Failed || snapshot.exit_code != 31 ||
            snapshot.failure_stage != long_stage) return 11;
        std::puts("bad_alloc propagated; published result preserved");
        return 0;
    }
    if (std::strcmp(argv[1], "close-oom") == 0) {
        static_assert(noexcept(ui.CanClose()));
        static_assert(noexcept(ui.CloseRequested()));
        constexpr NativeChainStatus statuses[] = {
            NativeChainStatus::Idle, NativeChainStatus::Injecting,
            NativeChainStatus::Succeeded, NativeChainStatus::Failed};
        reject_allocations = true;
        for (auto status : statuses) {
            state.status.store(status);
            const bool expected = status != NativeChainStatus::Injecting;
            if (ui.CanClose() != expected) return 20;
            ui.close_requested_ = false;
            if (ui.CloseRequested()) return 21;
            ui.close_requested_ = true;
            if (ui.CloseRequested() != expected) return 22;
        }
        reject_allocations = false;
        if (allocation_attempts != 0) return 23;
        std::puts("all close states correct; zero allocation attempts");
        return 0;
    }
    if (std::strcmp(argv[1], "snapshot") == 0) {
        const auto snapshot = bridge.Poll();
        state.failure_stage.store("none");
        if (snapshot.status != NativeChainStatus::Failed ||
            snapshot.phase != NativeChainPhase::PleaseWait || snapshot.exit_code != 31 ||
            snapshot.target_process_id != 1234 || !snapshot.run_garrys_mod_requested ||
            snapshot.failure_stage != long_stage) return 30;
        constexpr NativeChainStatus statuses[] = {
            NativeChainStatus::Idle, NativeChainStatus::Injecting,
            NativeChainStatus::Succeeded, NativeChainStatus::Failed};
        constexpr NativeChainPhase phases[] = {
            NativeChainPhase::CleaningTraces, NativeChainPhase::WaitingForGame,
            NativeChainPhase::PleaseWait, NativeChainPhase::Injecting};
        for (auto status : statuses) {
            state.status.store(status);
            for (auto phase : phases) {
                state.phase.store(phase);
                const auto current = bridge.Poll();
                if (current.status != status || current.phase != phase ||
                    current.failure_stage != "none") return 31;
            }
        }
        std::puts("snapshot status, phase, code, pid, option, and owned message preserved");
        return 0;
    }
    return 3;
}
'''


class UiPollingAllocation(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        scratch = Path(os.environ.get("TMPDIR") or
                       Path(os.environ["LOCALAPPDATA"]) / "hermes/cache/scratch")
        scratch.mkdir(parents=True, exist_ok=True)
        cls.workspace = tempfile.TemporaryDirectory(
            prefix="ui-poll-allocation-", dir=scratch
        )
        cls.addClassCleanup(cls.workspace.cleanup)
        directory = Path(cls.workspace.name)
        source = directory / "harness.cpp"
        cls.exe = directory / "harness.exe"
        source.write_text(HARNESS, encoding="utf-8")
        command = [str(COMPILER), "-std=c++20", "-O0", "-static", "-Wall", "-Wextra",
                   "-Werror", "-Wno-keyword-macro", "-Wno-nontrivial-memcall",
                   "-I" + str(ROOT / "source/ui"),
                   "-I" + str(ROOT / "source/core"),
                   "-I" + str(ROOT / "source/third_party/imgui-1.90-wip-18995"),
                   str(source), "-o", str(cls.exe)]
        result = subprocess.run(command, capture_output=True, text=True,
                                check=False, timeout=90)
        if result.returncode:
            raise AssertionError("Harness compilation failed:\n" + result.stdout + result.stderr)

    def run_case(self, name):
        result = subprocess.run([str(self.exe), name], capture_output=True,
                                text=True, check=False, timeout=15)
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_poll_propagates_diagnostic_allocation_failure_without_termination(self):
        self.run_case("poll-oom")

    def test_close_guards_do_not_allocate_for_any_status(self):
        self.run_case("close-oom")

    def test_snapshot_preserves_status_and_owned_diagnostic_message(self):
        self.run_case("snapshot")


if __name__ == "__main__":
    unittest.main()
