// Disposable-process test: Windows dispatches a real breakpoint to the
// generated VEH on a different thread, which must decline it unchanged.
// This never loads the game, loader, or payload.
#include "../source/core/kirkware_carrier_stub.hpp"
#include <atomic>
#include <cstdio>
#include <cstring>
#include <vector>

namespace {
std::atomic<DWORD> worker_tid{0};
std::atomic<unsigned> fallback_calls{0};
std::atomic<bool> after_raise{false};

LONG CALLBACK Fallback(PEXCEPTION_POINTERS pointers) {
    if (pointers && pointers->ExceptionRecord &&
        pointers->ExceptionRecord->ExceptionCode == EXCEPTION_BREAKPOINT &&
        GetCurrentThreadId() == worker_tid.load()) {
        ++fallback_calls;
        return EXCEPTION_CONTINUE_EXECUTION;
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

DWORD WINAPI Trigger(void*) {
    worker_tid = GetCurrentThreadId();
    RaiseException(EXCEPTION_BREAKPOINT, 0, 0, nullptr);
    after_raise = true;
    return 0;
}
} // namespace

int main() {
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX);
    kirkware::carrier::Context owner{};
    owner.reserved = GetCurrentThreadId();
    owner.saved_rsp = 0x123456789ABCDEF0ULL;
    owner.recovery = 0x1111222233334444ULL;
    owner.fault_thread = 0xAAAABBBBCCCCDDDDULL;
    const auto before = owner;
    auto image = kirkware::carrier::BuildFaultHandler();
    if (image.code.empty() || image.context_immediates.empty()) return 10;
    const auto address = reinterpret_cast<std::uint64_t>(&owner);
    for (const auto offset : image.context_immediates) {
        if (offset + sizeof(address) > image.code.size()) return 11;
        std::memcpy(image.code.data() + offset, &address, sizeof(address));
    }
    void* memory = VirtualAlloc(nullptr, image.code.size(), MEM_COMMIT | MEM_RESERVE,
                                PAGE_READWRITE);
    if (!memory) return 12;
    std::memcpy(memory, image.code.data(), image.code.size());
    DWORD old_protect = 0;
    if (!VirtualProtect(memory, image.code.size(), PAGE_EXECUTE_READ, &old_protect) ||
        !FlushInstructionCache(GetCurrentProcess(), memory, image.code.size()))
        return 13;
    auto* fallback = AddVectoredExceptionHandler(0, Fallback);
    if (!fallback) return 14;
    auto* generated = AddVectoredExceptionHandler(
        1, reinterpret_cast<PVECTORED_EXCEPTION_HANDLER>(memory));
    if (!generated) return 15;
    HANDLE worker = CreateThread(nullptr, 0, Trigger, nullptr, 0, nullptr);
    if (!worker) return 16;
    const DWORD wait = WaitForSingleObject(worker, 5000);
    DWORD exit_code = 0;
    const bool exit_read = wait == WAIT_OBJECT_0 &&
        GetExitCodeThread(worker, &exit_code) != FALSE;
    if (wait == WAIT_OBJECT_0) CloseHandle(worker);
    const bool removed_generated = RemoveVectoredExceptionHandler(generated) != 0;
    const bool removed_fallback = RemoveVectoredExceptionHandler(fallback) != 0;
    const bool owner_unchanged = std::memcmp(&owner, &before, sizeof(owner)) == 0;
    std::printf("wait=%lu exit_read=%d exit=%lu worker=%lu owner=%lu fallback=%u "
                "after_raise=%d owner_unchanged=%d removed=%d,%d\n",
                static_cast<unsigned long>(wait), static_cast<int>(exit_read),
                static_cast<unsigned long>(exit_code),
                static_cast<unsigned long>(worker_tid.load()),
                static_cast<unsigned long>(owner.reserved), fallback_calls.load(),
                static_cast<int>(after_raise.load()), static_cast<int>(owner_unchanged),
                static_cast<int>(removed_generated), static_cast<int>(removed_fallback));
    if (wait != WAIT_OBJECT_0 || !exit_read || exit_code != 0 ||
        worker_tid.load() == owner.reserved || fallback_calls.load() != 1 ||
        !after_raise || !owner_unchanged || !removed_generated || !removed_fallback)
        return 1;
    VirtualFree(memory, 0, MEM_RELEASE);
    return 0;
}
