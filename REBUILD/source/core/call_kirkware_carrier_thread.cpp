#include <windows.h>
#include <tlhelp32.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include "kirkware_carrier_stub.hpp"

namespace kirkware::carrier {
namespace {
Fault g_last_fault;
} // namespace

const Fault& LastFault() { return g_last_fault; }
void ResetLastFault() { g_last_fault = Fault{}; }
void SetLastFault(const Fault& fault) { g_last_fault = fault; }
} // namespace kirkware::carrier

namespace {
using kirkware::carrier::Context;
using kirkware::carrier::Fault;
using kirkware::carrier::HandlerImage;
using kirkware::carrier::Status;

constexpr std::uint64_t kPayloadBase = 0x1E5DCC00000ull;
constexpr std::uint64_t kExternalTlsCarrierBase = 0x1E5DF940000ull;
constexpr std::uint32_t kTlsIndexRva = 0x7E4790;
constexpr std::size_t kRemotePage = 0x1000;

std::uint64_t ModuleBase(DWORD pid, const char* wanted) {
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, pid);
    if (snapshot == INVALID_HANDLE_VALUE) return 0;
    MODULEENTRY32 entry{};
    entry.dwSize = sizeof(entry);
    std::uint64_t base = 0;
    if (Module32First(snapshot, &entry)) {
        do {
            if (_stricmp(entry.szModule, wanted) == 0) {
                base = reinterpret_cast<std::uint64_t>(entry.modBaseAddr);
                break;
            }
        } while (Module32Next(snapshot, &entry));
    }
    CloseHandle(snapshot);
    return base;
}

// ntdll maps at the same file offset in both processes, so an export RVA
// resolved locally is valid against the target's own mapping. Resolve it this
// way instead of trusting a forwarded kernel32 export.
std::uint64_t LocalExportRva(const char* module, const char* symbol) {
    HMODULE local = GetModuleHandleA(module);
    if (!local) return 0;
    const FARPROC address = GetProcAddress(local, symbol);
    if (!address) return 0;
    return reinterpret_cast<std::uint64_t>(address) -
           reinterpret_cast<std::uint64_t>(local);
}

bool IndexAt(HANDLE process, std::uint64_t address, DWORD& index) {
    SIZE_T done = 0;
    return ReadProcessMemory(process, reinterpret_cast<void*>(address),
                             &index, sizeof(index), &done) &&
           done == sizeof(index) && index != TLS_OUT_OF_INDEXES;
}

void Trace(DWORD pid, HANDLE process, const Context& context, DWORD wait,
           DWORD exit_code, int result, std::uint64_t stub_base,
           DWORD create_error) {
    // A failed CreateRemoteThread can be a CONSEQUENCE of target termination.
    // Record both observations; neither alone identifies the crashing instruction.
    const DWORD process_wait = WaitForSingleObject(process, 0);
    DWORD target_exit_code = 0;
    const BOOL exit_query_ok = GetExitCodeProcess(process, &target_exit_code);
    char path[MAX_PATH]{};
    const DWORD length = GetModuleFileNameA(nullptr, path, MAX_PATH);
    if (!length || length >= MAX_PATH) return;
    char* tail = std::strrchr(path, '\\');
    if (!tail || static_cast<std::size_t>(tail - path) + 29 >= MAX_PATH) return;
    std::strcpy(tail + 1, "kirkware-carrier-trace.log");
    HANDLE file = CreateFileA(path, FILE_APPEND_DATA,
                              FILE_SHARE_READ | FILE_SHARE_WRITE,
                              nullptr, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) return;
    // resume_offset is the armed call site inside the stub, so a fault names the
    // exact call into payload code that died even after recovery.
    const std::uint64_t resume_offset =
        context.recovery && stub_base && context.recovery > stub_base
            ? context.recovery - stub_base
            : 0;
    char line[720]{};
    const int n = std::snprintf(
        line, sizeof(line),
        "pid=%lu target=0x%llX index=%llu block=0x%llX before=%llu after=%llu "
        "status=%u(%s) entered=%u wait=%lu exit=%lu result=%d "
        "faulted=%u code=0x%llX rip=0x%llX access=%llu@0x%llX "
        "resume=0x%llX resume_off=0x%llX create_error=%lu "
        "process_wait=%lu target_exit=0x%lX exit_query_ok=%u\r\n",
        pid,
        static_cast<unsigned long long>(context.target),
        static_cast<unsigned long long>(context.tls_index),
        static_cast<unsigned long long>(context.tls_block),
        static_cast<unsigned long long>(context.flag_before),
        static_cast<unsigned long long>(context.flag_after), context.status,
        kirkware::carrier::StatusText(context.status), context.entered, wait,
        exit_code, result, context.faulted,
        static_cast<unsigned long long>(context.fault_code),
        static_cast<unsigned long long>(context.fault_rip),
        static_cast<unsigned long long>(context.access_type),
        static_cast<unsigned long long>(context.access_addr),
        static_cast<unsigned long long>(context.recovery),
        static_cast<unsigned long long>(resume_offset),
        static_cast<unsigned long>(create_error),
        static_cast<unsigned long>(process_wait),
        static_cast<unsigned long>(target_exit_code),
        static_cast<unsigned>(exit_query_ok != FALSE));
    if (n > 0 && static_cast<std::size_t>(n) < sizeof(line)) {
        DWORD written = 0;
        WriteFile(file, line, static_cast<DWORD>(n), &written, nullptr);
    }
    CloseHandle(file);
}
} // namespace

int main(int argc, char** argv) {
    if (argc < 3 || argc > 6) return 2;
    const DWORD pid = std::strtoul(argv[1], nullptr, 0);
    if (!pid) return 2;
    kirkware::carrier::ResetLastFault();
    Context context{};
    context.target = std::strtoull(argv[2], nullptr, 0);
    if (argc > 3) context.rcx = std::strtoull(argv[3], nullptr, 0);
    if (argc > 4) context.rdx = std::strtoull(argv[4], nullptr, 0);
    if (argc > 5) context.r8 = std::strtoull(argv[5], nullptr, 0);
    context.callback = kPayloadBase + 0x49C3FC;
    context.image_base = kPayloadBase;
    std::uint64_t stub_base = 0;
    std::uint64_t context_address = 0;
    HANDLE process = OpenProcess(PROCESS_CREATE_THREAD | PROCESS_QUERY_INFORMATION |
                                 PROCESS_VM_OPERATION | PROCESS_VM_READ |
                                 PROCESS_VM_WRITE | SYNCHRONIZE, FALSE, pid);
    if (!process) return 3;
    DWORD create_error_for_trace = ERROR_SUCCESS;
    const auto finish = [&](int code, DWORD wait, DWORD exit_code) -> int {
        Trace(pid, process, context, wait, exit_code, code, stub_base,
              create_error_for_trace);
        const DWORD target_wait = WaitForSingleObject(process, 0);
        Fault fault{};
        fault.result = code;
        fault.faulted = context.faulted != 0;
        fault.unrecoverable =
            context.faulted != 0 &&
            context.fault_code == kirkware::carrier::kRaisedStackOverflow;
        fault.code = context.fault_code;
        fault.rip = context.fault_rip;
        fault.access_type = context.access_type;
        fault.access_addr = context.access_addr;
        fault.recovery = context.recovery;
        fault.saved_rsp = context.saved_rsp;
        fault.stub_base = stub_base;
        fault.count = context.fault_count;
        fault.thread_exit = exit_code;
        fault.thread_wait = wait;
        fault.target_alive = target_wait == WAIT_TIMEOUT;
        kirkware::carrier::SetLastFault(fault);
        CloseHandle(process);
        return code;
    };
    // The public module list is a necessary, not sufficient, TLS condition.
    if (ModuleBase(pid, "bootstrap-b2.dll") != kExternalTlsCarrierBase)
        return finish(14, WAIT_FAILED, 0);
    DWORD payload_index = TLS_OUT_OF_INDEXES;
    DWORD donor_index = TLS_OUT_OF_INDEXES;
    if (!IndexAt(process, kPayloadBase + kTlsIndexRva, payload_index) ||
        !IndexAt(process, kExternalTlsCarrierBase + kTlsIndexRva,
                 donor_index) ||
        donor_index != payload_index)
        return finish(15, WAIT_FAILED, 0);
    context.tls_index = payload_index;

    // Fault capture: the target's own ntdll helpers plus our recorder.
    const std::uint64_t ntdll_base = ModuleBase(pid, "ntdll.dll");
    const std::uint64_t add_rva =
        LocalExportRva("ntdll.dll", kirkware::carrier::kAddVectoredExport);
    const std::uint64_t remove_rva =
        LocalExportRva("ntdll.dll", kirkware::carrier::kRemoveVectoredExport);
    // A payload routine that raises STATUS_STACK_OVERFLOW is diverted to the
    // target's own ExitThread on a fresh stack, so the game outlives the raise.
    const std::uint64_t kernel32_base = ModuleBase(pid, "kernel32.dll");
    const std::uint64_t exit_thread_rva =
        LocalExportRva("kernel32.dll", "ExitThread");

    const auto stub = kirkware::carrier::BuildStub();
    HandlerImage handler = kirkware::carrier::BuildFaultHandler();
    if (stub.empty() || stub.size() > kRemotePage) return finish(16, WAIT_FAILED, 0);
    const std::size_t handler_offset = (stub.size() + 15u) & ~std::size_t{15u};
    if (handler.code.empty() ||
        handler_offset + handler.code.size() > kRemotePage)
        return finish(16, WAIT_FAILED, 0);

    void* remote_context = VirtualAllocEx(process, nullptr, kRemotePage,
                                          MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    void* remote_code = VirtualAllocEx(process, nullptr, kRemotePage,
                                       MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    void* remote_stack = VirtualAllocEx(process, nullptr, 0x4000,
                                        MEM_COMMIT | MEM_RESERVE,
                                        PAGE_READWRITE);
    const auto cleanup = [&]() {
        if (remote_stack) VirtualFreeEx(process, remote_stack, 0, MEM_RELEASE);
        if (remote_code) VirtualFreeEx(process, remote_code, 0, MEM_RELEASE);
        if (remote_context) VirtualFreeEx(process, remote_context, 0, MEM_RELEASE);
    };
    if (!remote_context || !remote_code || !remote_stack) {
        cleanup();
        return finish(5, WAIT_FAILED, 0);
    }
    context_address = reinterpret_cast<std::uint64_t>(remote_context);
    stub_base = reinterpret_cast<std::uint64_t>(remote_code);
    // Bake the context address into every `mov rbx, imm64` of the recorder.
    for (const std::size_t immediate : handler.context_immediates) {
        if (immediate + 8 > handler.code.size()) {
            cleanup();
            return finish(5, WAIT_FAILED, 0);
        }
        for (unsigned i = 0; i < 8; ++i)
            handler.code[immediate + i] =
                static_cast<std::uint8_t>(context_address >> (8 * i));
    }
    SIZE_T done = 0;
    DWORD old_protection = 0;
    const bool wrote =
        WriteProcessMemory(process, remote_code, stub.data(), stub.size(), &done) &&
        done == stub.size() &&
        WriteProcessMemory(process,
                           reinterpret_cast<void*>(stub_base + handler_offset),
                           handler.code.data(), handler.code.size(), &done) &&
        done == handler.code.size() &&
        VirtualProtectEx(process, remote_code, kRemotePage, PAGE_EXECUTE_READ,
                         &old_protection) &&
        FlushInstructionCache(process, remote_code, kRemotePage);
    if (!wrote) {
        cleanup();
        return finish(5, WAIT_FAILED, 0);
    }
    if (ntdll_base && add_rva && remove_rva) {
        context.veh_add = ntdll_base + add_rva;
        context.veh_remove = ntdll_base + remove_rva;
        context.handler = stub_base + handler_offset;
    }
    if (kernel32_base && exit_thread_rva) {
        context.exit_thread = kernel32_base + exit_thread_rva;
        // 16-byte aligned top: ExitThread runs there and never returns.
        context.exit_stack_top =
            reinterpret_cast<std::uint64_t>(remote_stack) + 0x4000 - 0x40;
    }
    if (!WriteProcessMemory(process, remote_context, &context, sizeof(context),
                            &done) || done != sizeof(context)) {
        cleanup();
        return finish(5, WAIT_FAILED, 0);
    }
    HANDLE thread = CreateRemoteThread(
        process, nullptr, 0,
        reinterpret_cast<LPTHREAD_START_ROUTINE>(remote_code), remote_context,
        0, nullptr);
    if (!thread) {
        const DWORD create_error = GetLastError();
        // Capture before VirtualFreeEx/other calls overwrite thread creation's error.
        create_error_for_trace = create_error;
        cleanup();
        return finish(17, WAIT_FAILED, 0);
    }
    const DWORD wait = WaitForSingleObject(thread, 60000);
    DWORD exit_code = 0;
    if (wait == WAIT_OBJECT_0) GetExitCodeThread(thread, &exit_code);
    CloseHandle(thread);
    done = 0;
    const bool read = ReadProcessMemory(process, remote_context, &context,
                                        sizeof(context), &done) && done == sizeof(context);
    // A completed thread does not prove its process-wide VEH was removed:
    // RtlRemove may fail, and stack-overflow diversion bypasses the ordinary
    // epilogue entirely. Retain every remote page until target exit unless
    // the readback confirms there is no registered handler pointing into it.
    // On timeout the remote thread may still be executing these pages.
    const bool handler_unregistered = read && context.veh_handle == 0;
    if (wait == WAIT_OBJECT_0 && handler_unregistered) cleanup();
    // Sample target liveness AFTER the carrier thread finished. A carrier
    // thread that died with an exception code leaves the target dead, and a
    // recorded exception alone must never be reported as a recovery.
    const DWORD target_wait = WaitForSingleObject(process, 0);
    const bool target_alive = target_wait == WAIT_TIMEOUT;
    kirkware::carrier::CarrierObservations observed{};
    observed.context_read = read;
    observed.thread_wait = wait;
    observed.thread_exit = exit_code;
    observed.target_alive = target_alive;
    const int result = kirkware::carrier::ClassifyResult(context, observed);
    return finish(result, wait, exit_code);
}