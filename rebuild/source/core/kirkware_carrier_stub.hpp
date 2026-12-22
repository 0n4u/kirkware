#pragma once

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <limits>
#include <vector>

namespace kirkware::carrier {

// The first eleven fields are the original wire layout. Never let a missing
// static-TLS block be turned into a purportedly successful payload call.
// Everything from 0x60 on is loader-side diagnostics: the injected stub writes
// it and the target never reads it, so no game code can depend on it.
struct Context {
    std::uint64_t target;          // +0x00
    std::uint64_t callback;        // +0x08
    std::uint64_t image_base;      // +0x10
    std::uint64_t tls_index;       // +0x18
    std::uint64_t rcx;             // +0x20
    std::uint64_t rdx;             // +0x28
    std::uint64_t r8;              // +0x30
    std::uint64_t result;          // +0x38
    std::uint64_t tls_block;       // +0x40 (observed static slot)
    std::uint64_t flag_before;     // +0x48
    std::uint64_t flag_after;      // +0x50
    std::uint32_t status;          // +0x58
    std::uint32_t entered;         // +0x5C: first carrier instruction completed
    // --- fault-capture block (v2) ---
    std::uint64_t saved_rsp;       // +0x60 stack pointer restored on recovery
    std::uint64_t recovery;        // +0x68 resume address of the armed call site
    std::uint64_t fault_code;      // +0x70 exception code
    std::uint64_t fault_rip;       // +0x78 faulting instruction pointer
    std::uint64_t access_type;     // +0x80 0=read 1=write 8=execute
    std::uint64_t access_addr;     // +0x88 faulting data address
    std::uint64_t fault_thread;    // +0x90 reserved
    std::uint64_t veh_handle;      // +0x98 handler installed by the stub
    std::uint64_t veh_add;         // +0xA0 target RtlAddVectoredExceptionHandler
    std::uint64_t veh_remove;      // +0xA8 target RtlRemoveVectoredExceptionHandler
    std::uint64_t handler;         // +0xB0 in-target fault recorder
    std::uint32_t faulted;         // +0xB8 non-zero once a fault was recorded
    std::uint32_t fault_count;     // +0xBC faults recorded during this call
    std::uint64_t exit_thread;     // +0xC0 target ExitThread, for diverted raises
    std::uint64_t exit_stack_top;  // +0xC8 valid stack for that exit path
    std::uint32_t exhausted;       // +0xD0 set when a raise was diverted
    std::uint32_t reserved;        // +0xD4 owner thread ID (name/layout kept for ABI)
};
static_assert(offsetof(Context, status) == 0x58);
static_assert(offsetof(Context, entered) == 0x5C);
static_assert(offsetof(Context, saved_rsp) == 0x60);
static_assert(offsetof(Context, faulted) == 0xB8);
static_assert(offsetof(Context, exit_thread) == 0xC0);
static_assert(offsetof(Context, exhausted) == 0xD0);
static_assert(offsetof(Context, reserved) == 0xD4);
static_assert(sizeof(Context) == 0xD8);

// The recorder writes through fixed displacements; fail the build rather than
// emit code that addresses the wrong field or the wrong OS CONTEXT slot.
static_assert(offsetof(CONTEXT, Rsp) == 0x98);
static_assert(offsetof(CONTEXT, Rip) == 0xF8);
static_assert(offsetof(CONTEXT, Rcx) == 0x80);
static_assert(offsetof(EXCEPTION_RECORD, ExceptionCode) == 0x00);
static_assert(offsetof(EXCEPTION_RECORD, ExceptionAddress) == 0x10);
static_assert(offsetof(EXCEPTION_RECORD, ExceptionInformation) == 0x20);

enum class Status : std::uint32_t {
    NotStarted = 0,
    Success = 1,
    VectorMissing = 11,
    BlockMissing = 12,
    CallbackRejected = 13,
    CallFaulted = 21,   // a recorded fault was recovered from; see fault_* fields
};

struct Fault {
    bool faulted = false;
    bool unrecoverable = false;
    int result = 0;
    std::uint64_t code = 0;
    std::uint64_t rip = 0;
    std::uint64_t access_type = 0;
    std::uint64_t access_addr = 0;
    std::uint64_t recovery = 0;
    std::uint64_t saved_rsp = 0;
    std::uint64_t stub_base = 0;
    std::uint32_t count = 0;
    // Process facts that decide whether a recorded fault was actually
    // recovered. A fault record alone proves nothing about the target.
    DWORD thread_exit = 0;       // carrier thread exit code
    bool target_alive = false;   // target process had not exited when sampled
    DWORD thread_wait = WAIT_FAILED;
};

// Carrier result codes seen by the installer.
//   0  the payload call returned
//   21 the payload faulted and the recorder resumed the stub: game still alive
//   22 the payload raised an exception that cannot be resumed
//      (STATUS_STACK_OVERFLOW): the resuming thread faults again, so the game
//      dies and the loader must not continue as if the target were healthy
inline constexpr int kResultFaultRecovered = 21;
inline constexpr int kResultFaultUnrecoverable = 22;
inline constexpr std::uint64_t kRaisedStackOverflow = 0xC00000FD;

// Defined in call_kirkware_carrier_thread.cpp (same binary, renamed entry), so
// the installer can classify a failure as "faulted at RIP X" instead of the
// generic "carrier returned non-zero".
const Fault& LastFault();
void ResetLastFault();
void SetLastFault(const Fault& fault);

inline constexpr const char* StatusText(std::uint32_t status) {
    switch (static_cast<Status>(status)) {
        case Status::Success: return "success";
        case Status::VectorMissing: return "vector_missing";
        case Status::BlockMissing: return "block_missing";
        case Status::CallbackRejected: return "callback_rejected";
        case Status::CallFaulted: return "call_faulted";
        case Status::NotStarted: return "not_started";
    }
    return "unknown";
}

// Everything the loader observed about one carrier invocation. Kept separate
// from Context so the classification rules can be unit tested without any
// process, thread or remote-memory API.
struct CarrierObservations {
    bool context_read = false;   // the remote Context page was read back
    DWORD thread_wait = WAIT_FAILED;
    DWORD thread_exit = 0;       // remote carrier thread exit code
    bool target_alive = false;   // target process had not exited when sampled
};

// Classify one carrier invocation. This is the single source of truth for the
// result codes; call_kirkware_carrier_thread.cpp calls it and the loader
// relies on it.
//
//   0  the payload call returned normally and the target is still alive
//   12 the static TLS block was missing
//   18 the carrier thread did not finish in time
//   19 the carrier never entered the stub
//   21 a fault was recorded AND the carrier completed its recovery path AND
//      the target is still alive (the only genuinely "recovered" case)
//   22 the payload raised STATUS_STACK_OVERFLOW: it cannot be resumed
//   23 a fault was recorded but the carrier thread did NOT complete recovery
//      (its exit code was an exception code, or the recovery status was never
//      reached). The target is not known to be healthy.
//   24 the carrier returned normally but the target process had already exited
//   25 a process-wide handler remains registered; its remote pages must stay
//      mapped and this invocation must not be reported as a clean success
inline constexpr int kResultCarrierThreadDied = 23;
inline constexpr int kResultTargetLost = 24;
inline constexpr int kResultHandlerStillRegistered = 25;

inline int ClassifyResult(const Context& context,
                           const CarrierObservations& observed) {
    using kirkware::carrier::Status;
    using kirkware::carrier::kRaisedStackOverflow;
    using kirkware::carrier::kResultFaultRecovered;
    using kirkware::carrier::kResultFaultUnrecoverable;

    const bool success =
        observed.context_read &&
        observed.thread_wait == WAIT_OBJECT_0 && observed.thread_exit == 0 &&
        context.status == static_cast<std::uint32_t>(Status::Success) &&
        context.veh_handle == 0 && context.tls_block != 0 &&
        context.flag_after == 1;
    const bool faulted = observed.context_read && context.faulted != 0;
    const bool hard_fault = faulted && context.fault_code == kRaisedStackOverflow;
    // A fault only counts as recovered when the stub actually reached its
    // recovery label (status CallFaulted) and the carrier thread then returned
    // the staged recovery result. A carrier thread that died with an exception
    // code never completed that path, no matter what the Context says.
    const bool recovery_completed =
        faulted &&
        context.status == static_cast<std::uint32_t>(Status::CallFaulted) &&
        observed.thread_wait == WAIT_OBJECT_0 &&
        observed.thread_exit == static_cast<DWORD>(kResultFaultRecovered);
    if (success)
        return observed.target_alive ? 0 : kResultTargetLost;
    if (observed.thread_wait == WAIT_TIMEOUT)
        return 18;
    if (observed.context_read && observed.thread_wait == WAIT_OBJECT_0 &&
        !context.entered)
        return 19;
    if (hard_fault)
        return kResultFaultUnrecoverable;
    if (observed.context_read && observed.thread_wait == WAIT_OBJECT_0 &&
        context.veh_handle != 0)
        return kResultHandlerStillRegistered;
    if (faulted)
        return recovery_completed && observed.target_alive
                   ? kResultFaultRecovered
                   : kResultCarrierThreadDied;
    if (observed.context_read &&
        context.status == static_cast<std::uint32_t>(Status::BlockMissing))
        return 12;
    return 1;
}

// The stub reads gs:[0x58], the TEB ThreadLocalStoragePointer. It does not
// use the unrelated TlsSetValue API or take ownership of the loader's block.
// StaticSlotPointer is emitted as gs read + indexed load. Failure branches
// precede the first access to block+0x14. Only the OS loader owns that slot.
//
// v2 additions, in order: save RSP, install an in-target vectored exception
// handler when the loader supplied one, arm a resume point before each call
// into payload code, and uninstall the handler on every exit path.
inline std::vector<std::uint8_t> BuildStub() {
    std::vector<std::uint8_t> code;
    const auto append = [&](std::initializer_list<std::uint8_t> bytes) {
        code.insert(code.end(), bytes.begin(), bytes.end());
    };
    const auto branch = [&](std::uint8_t opcode) {
        append({0x0F, opcode, 0, 0, 0, 0});
        return code.size() - 4;
    };
    const auto jump = [&]() {
        append({0xE9, 0, 0, 0, 0});
        return code.size() - 4;
    };
    // lea rax,[rip+disp32] with the displacement patched to a local label.
    const auto lea_rax_rip = [&]() {
        append({0x48, 0x8D, 0x05, 0, 0, 0, 0});
        return code.size() - 4;
    };
    // mov [rbx+disp32], rax / mov rax, [rbx+disp32]
    const auto store_rax_at = [&](std::uint8_t displacement) {
        append({0x48, 0x89, 0x83, displacement, 0, 0, 0});
    };
    const auto load_rax_at = [&](std::uint8_t displacement) {
        append({0x48, 0x8B, 0x83, displacement, 0, 0, 0});
    };
    // cmp dword [rbx+disp32], 0 with the Context offset as a literal disp32.
    const auto compare_faulted = [&]() {
        append({0x83, 0xBB, static_cast<std::uint8_t>(offsetof(Context, faulted)),
                0, 0, 0, 0});
    };
    // The return code is staged in Context::fault_thread and loaded once, after
    // the recorder is uninstalled: the uninstall call clobbers RAX.
    const auto stage_result = [&](std::uint32_t value) {
        // mov dword [rbx+disp32], imm32
        append({0xC7, 0x83,
                static_cast<std::uint8_t>(offsetof(Context, fault_thread)),
                0, 0, 0,
                static_cast<std::uint8_t>(value), 0, 0, 0});
    };
    // A zero marker with no status means startup failed before this stub (or
    // that the context could not be read). Never mistake it for a null slot.
    append({0xC7, 0x41, 0x5C, 1, 0, 0, 0});
    // Win64 stack alignment + shadow space. rbx holds the context.
    append({0x53, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x89, 0xCB});
    // Publish the owner before installing the process-wide VEH. On Win64,
    // gs:[0x48] is TEB.ClientId.UniqueThread; only its DWORD thread ID is needed.
    append({0x65, 0x8B, 0x04, 0x25, 0x48, 0, 0, 0}); // mov eax,gs:[0x48]
    append({0x89, 0x83, static_cast<std::uint8_t>(offsetof(Context, reserved)),
            0, 0, 0}); // mov [rbx+owner],eax (not the staged result at +0x90)
    // RSP at the call sites; the recorder restores exactly this value.
    append({0x48, 0x89, 0x63, 0x60});
    // Install the fault recorder when the loader provided both helper slots.
    load_rax_at(0xA0);
    append({0x48, 0x85, 0xC0});
    const auto no_veh_add = branch(0x84);
    append({0x48, 0x8B, 0x93, 0xB0, 0, 0, 0});
    append({0x48, 0x85, 0xD2});
    const auto no_veh_handler = branch(0x84);
    append({0xB9, 1, 0, 0, 0});
    append({0xFF, 0xD0});
    store_rax_at(0x98);
    const auto veh_ready = code.size();
    append({0x65, 0x48, 0x8B, 0x04, 0x25, 0x58, 0, 0, 0}); // gs:[0x58]
    append({0x48, 0x85, 0xC0}); // test rax,rax
    const auto no_vector = branch(0x84);
    append({0x8B, 0x4B, 0x18, 0x48, 0x8B, 0x04, 0xC8}); // static slot
    append({0x48, 0x89, 0x43, 0x40, 0x48, 0x85, 0xC0});
    const auto no_block = branch(0x84);
    append({0x0F, 0xB6, 0x48, 0x14, 0x48, 0x89, 0x4B, 0x48});
    append({0xC6, 0x40, 0x14, 0});
    // Arm the callback resume point, then call it.
    const auto arm_callback = lea_rax_rip();
    store_rax_at(0x68);
    append({0x48, 0x8B, 0x4B, 0x10, 0xBA, 2, 0, 0, 0,
            0x45, 0x33, 0xC0, 0xFF, 0x53, 0x08});
    const auto callback_resume = code.size();
    // A recorded fault means the callback never completed; do not read its
    // post-state as if the call had returned normally.
    compare_faulted();
    const auto callback_faulted = branch(0x85);
    append({0x65, 0x48, 0x8B, 0x04, 0x25, 0x58, 0, 0, 0,
            0x48, 0x85, 0xC0});
    const auto no_vector_after = branch(0x84);
    append({0x8B, 0x4B, 0x18, 0x48, 0x8B, 0x04, 0xC8,
            0x48, 0x85, 0xC0});
    const auto no_block_after = branch(0x84);
    append({0x0F, 0xB6, 0x48, 0x14, 0x48, 0x89, 0x4B, 0x50,
            0x80, 0xF9, 1});
    const auto callback_rejected = branch(0x85);
    // Arm the payload resume point, then call the payload entry.
    const auto arm_target = lea_rax_rip();
    store_rax_at(0x68);
    append({0x48, 0x8B, 0x4B, 0x20, 0x48, 0x8B, 0x53, 0x28,
            0x4C, 0x8B, 0x43, 0x30, 0xFF, 0x13,
            0x48, 0x89, 0x43, 0x38,
            0xC7, 0x43, 0x58, 1, 0, 0, 0});
    stage_result(0);
    const auto target_resume = code.size();
    compare_faulted();
    const auto target_faulted = branch(0x85);
    const auto end_success = jump();
    const auto vector_label = code.size();
    append({0xC7, 0x43, 0x58, 11, 0, 0, 0});
    stage_result(11);
    const auto end_vector = jump();
    const auto block_label = code.size();
    append({0xC7, 0x43, 0x58, 12, 0, 0, 0});
    stage_result(12);
    const auto end_block = jump();
    const auto rejected_label = code.size();
    append({0xC7, 0x43, 0x58, 13, 0, 0, 0});
    stage_result(13);
    const auto end_rejected = jump();
    const auto faulted_label = code.size();
    append({0xC7, 0x43, 0x58, 21, 0, 0, 0});
    stage_result(21);
    const auto end_faulted = jump();
    const auto done = code.size();
    // Uninstall the recorder on every ordinary exit. A failed removal must
    // retain its handle so the caller keeps the registered handler's code
    // and context mapped after this thread exits.
    append({0x48, 0x8B, 0x8B, 0x98, 0, 0, 0, 0x48, 0x85, 0xC9});
    const auto no_handle = branch(0x84);
    load_rax_at(0xA8);
    append({0x48, 0x85, 0xC0});
    const auto no_remove = branch(0x84);
    append({0xFF, 0xD0});
    append({0x85, 0xC0}); // test eax,eax (RtlRemove returns nonzero on success)
    const auto remove_failed = branch(0x84);
    append({0x48, 0xC7, 0x83, 0x98, 0, 0, 0, 0, 0, 0, 0});
    const auto epilogue = code.size();
    append({0x8B, 0x83, static_cast<std::uint8_t>(offsetof(Context, fault_thread)),
            0, 0, 0});
    append({0x48, 0x83, 0xC4, 0x20, 0x5B, 0xC3});
    const auto patch = [&](std::size_t displacement, std::size_t destination) {
        const auto delta = static_cast<std::int64_t>(destination) -
                           static_cast<std::int64_t>(displacement + 4);
        if (delta < std::numeric_limits<std::int32_t>::min() ||
            delta > std::numeric_limits<std::int32_t>::max())
            return false;
        const auto value = static_cast<std::uint32_t>(static_cast<std::int32_t>(delta));
        for (unsigned i = 0; i < 4; ++i)
            code[displacement + i] = static_cast<std::uint8_t>(value >> (8 * i));
        return true;
    };
    if (!patch(no_vector, vector_label) ||
        !patch(no_vector_after, vector_label) ||
        !patch(no_block, block_label) ||
        !patch(no_block_after, block_label) ||
        !patch(callback_rejected, rejected_label) ||
        !patch(callback_faulted, faulted_label) ||
        !patch(target_faulted, faulted_label) ||
        !patch(no_veh_add, veh_ready) ||
        !patch(no_veh_handler, veh_ready) ||
        !patch(no_handle, epilogue) ||
        !patch(no_remove, epilogue) ||
        !patch(remove_failed, epilogue) ||
        !patch(arm_callback, callback_resume) ||
        !patch(arm_target, target_resume) ||
        !patch(end_success, done) ||
        !patch(end_vector, done) ||
        !patch(end_block, done) ||
        !patch(end_rejected, done) ||
        !patch(end_faulted, done))
        return {};
    return code;
}

// Emitted beside the stub inside the target. It records the exception precisely
// and resumes the stub at the armed call site, so a payload fault becomes a
// reported fact instead of a dead game process. Every offset used here is
// asserted above against the headers this binary is built with.
struct HandlerImage {
    std::vector<std::uint8_t> code;
    std::vector<std::size_t> context_immediates;
};

inline HandlerImage BuildFaultHandler() {
    HandlerImage image;
    auto& code = image.code;
    const auto append = [&](std::initializer_list<std::uint8_t> bytes) {
        code.insert(code.end(), bytes.begin(), bytes.end());
    };
    const auto branch = [&](std::uint8_t opcode) {
        append({0x0F, opcode, 0, 0, 0, 0});
        return code.size() - 4;
    };
    const auto jump = [&]() {
        append({0xE9, 0, 0, 0, 0});
        return code.size() - 4;
    };
    const auto load_context = [&]() {
        // Record the imm64 field, not the 0x48 0xBB opcode before it.
        image.context_immediates.push_back(code.size() + 2);
        append({0x48, 0xBB, 0, 0, 0, 0, 0, 0, 0, 0}); // mov rbx, imm64
    };
    // rcx = PEXCEPTION_POINTERS on entry to a vectored handler.
    append({0x53}); // RBX is nonvolatile under the Win64 ABI.
    load_context();
    // Ignore every other thread before reading exception pointers or writing
    // either context. A zero/unpublished owner also fails this comparison.
    append({0x65, 0x8B, 0x04, 0x25, 0x48, 0, 0, 0}); // mov eax,gs:[0x48]
    append({0x3B, 0x83, static_cast<std::uint8_t>(offsetof(Context, reserved)),
            0, 0, 0}); // cmp eax,[rbx+owner]
    const auto not_owner = branch(0x85);
    append({0x83, 0xBB, static_cast<std::uint8_t>(offsetof(Context, faulted)),
            0, 0, 0, 0});
    const auto already_faulted = branch(0x85);
    // ExceptionRecord->ExceptionCode then ->ExceptionAddress.
    append({0x48, 0x8B, 0x01});                 // mov rax,[rcx]
    append({0x8B, 0x10});                       // mov edx,[rax]
    append({0x89, 0x93, 0x70, 0, 0, 0});        // mov [rbx+0x70],edx
    // A raised STATUS_STACK_OVERFLOW cannot be resumed: the stack is gone, so
    // resuming faults again and the OS terminates the process. Divert this one
    // thread to ExitThread instead, on a stack the loader supplied, so the game
    // itself survives the payload's raise.
    append({0x81, 0xFA, 0xFD, 0x00, 0x00, 0xC0});  // cmp edx, 0xC00000FD
    const auto exhausted_branch = branch(0x84);
    append({0x48, 0x8B, 0x40, 0x10});           // mov rax,[rax+0x10]
    append({0x48, 0x89, 0x83, 0x78, 0, 0, 0});  // mov [rbx+0x78],rax
    // ExceptionInformation[0] = access type, [1] = faulting address.
    append({0x48, 0x8B, 0x01});
    append({0x48, 0x8B, 0x50, 0x20});
    append({0x48, 0x89, 0x93, 0x80, 0, 0, 0});
    append({0x48, 0x8B, 0x50, 0x28});
    append({0x48, 0x89, 0x93, 0x88, 0, 0, 0});
    append({0xC7, 0x83, static_cast<std::uint8_t>(offsetof(Context, faulted)),
            0, 0, 0, 1, 0, 0, 0});   // mov dword [rbx+disp32], imm32
    append({0xFF, 0x83, static_cast<std::uint8_t>(offsetof(Context, fault_count)),
            0, 0, 0});               // inc dword [rbx+disp32]
    // ContextRecord->Rsp/Rip/Rbx: resume the stub with its context pointer.
    // The callee may have repurposed RBX before faulting; its epilogue was
    // bypassed, so the resumed stub cannot trust the captured RBX.
    append({0x48, 0x8B, 0x41, 0x08});           // mov rax,[rcx+8]
    append({0x48, 0x8B, 0x93, 0x60, 0, 0, 0});
    append({0x48, 0x89, 0x90, 0, 0, 0, 0});
    const std::size_t rsp_displacement = code.size() - 4;
    append({0x48, 0x8B, 0x93, 0x68, 0, 0, 0});
    append({0x48, 0x89, 0x90, 0, 0, 0, 0});
    const std::size_t rip_displacement = code.size() - 4;
    append({0x48, 0x89, 0x98, 0, 0, 0, 0});  // mov [rax+CONTEXT.Rbx],rbx
    const std::size_t rbx_displacement = code.size() - 4;
    const auto resume_jump = jump();
    // Diverted raise: run the target's ExitThread on a stack the loader
    // supplied, so only this thread ends and the game keeps running.
    const auto exhausted_label = code.size();
    append({0xC7, 0x83,
            static_cast<std::uint8_t>(offsetof(Context, faulted)),
            0, 0, 0, 1, 0, 0, 0});   // mov dword [rbx+faulted], 1
    append({0xC7, 0x83,
            static_cast<std::uint8_t>(offsetof(Context, fault_code)),
            0, 0, 0,
            0xFD, 0x00, 0x00, 0xC0}); // mov dword [rbx+fault_code], 0xC00000FD
    append({0xFF, 0x83,
            static_cast<std::uint8_t>(offsetof(Context, fault_count)),
            0, 0, 0});               // inc dword [rbx+fault_count]
    append({0xC7, 0x83,
            static_cast<std::uint8_t>(offsetof(Context, exhausted)),
            0, 0, 0, 1, 0, 0, 0});   // mov dword [rbx+exhausted], 1
    append({0x48, 0x8B, 0x41, 0x08});           // mov rax,[rcx+8]
    append({0x48, 0x8B, 0x93, 0xC8, 0, 0, 0});  // mov rdx,[rbx+exit_stack_top]
    append({0x48, 0x89, 0x90, 0, 0, 0, 0});
    const std::size_t exhausted_rsp = code.size() - 4;
    append({0x48, 0x8B, 0x93, 0xC0, 0, 0, 0});  // mov rdx,[rbx+exit_thread]
    append({0x48, 0x89, 0x90, 0, 0, 0, 0});
    const std::size_t exhausted_rip = code.size() - 4;
    append({0xBA, 22, 0, 0, 0});                // mov edx, 22 (thread exit code)
    append({0x48, 0x89, 0x90, 0x80, 0, 0, 0});  // mov [rax+Rcx],rdx
    const auto resume_label = code.size();
    load_context();
    append({0xB8, 0xFF, 0xFF, 0xFF, 0xFF});     // EXCEPTION_CONTINUE_EXECUTION
    append({0x5B, 0xC3});                       // pop rbx; ret
    const auto search_label = code.size();
    append({0x5B});                             // pop rbx on every search path
    append({0x33, 0xC0, 0xC3});                 // EXCEPTION_CONTINUE_SEARCH
    const auto write_le32 = [&](std::size_t at, std::uint32_t value) {
        for (unsigned i = 0; i < 4; ++i)
            code[at + i] = static_cast<std::uint8_t>(value >> (8 * i));
    };
    write_le32(rsp_displacement,
               static_cast<std::uint32_t>(offsetof(CONTEXT, Rsp)));
    write_le32(rip_displacement,
               static_cast<std::uint32_t>(offsetof(CONTEXT, Rip)));
    write_le32(rbx_displacement,
               static_cast<std::uint32_t>(offsetof(CONTEXT, Rbx)));
    write_le32(exhausted_rsp,
               static_cast<std::uint32_t>(offsetof(CONTEXT, Rsp)));
    write_le32(exhausted_rip,
               static_cast<std::uint32_t>(offsetof(CONTEXT, Rip)));
    {
        const auto branch_delta =
            static_cast<std::int64_t>(exhausted_label) -
            static_cast<std::int64_t>(exhausted_branch + 4);
        write_le32(exhausted_branch,
                   static_cast<std::uint32_t>(
                       static_cast<std::int32_t>(branch_delta)));
        const auto resume_delta =
            static_cast<std::int64_t>(resume_label) -
            static_cast<std::int64_t>(resume_jump + 4);
        write_le32(resume_jump,
                   static_cast<std::uint32_t>(
                       static_cast<std::int32_t>(resume_delta)));
    }
    const auto delta = static_cast<std::int64_t>(search_label) -
                       static_cast<std::int64_t>(already_faulted + 4);
    write_le32(already_faulted,
               static_cast<std::uint32_t>(static_cast<std::int32_t>(delta)));
    const auto owner_delta = static_cast<std::int64_t>(search_label) -
                             static_cast<std::int64_t>(not_owner + 4);
    write_le32(not_owner,
               static_cast<std::uint32_t>(static_cast<std::int32_t>(owner_delta)));
    return image;
}

// The handler runs inside the target, so the loader resolves these two ntdll
// exports by RVA and passes the target-process addresses through the context.
inline constexpr const char* kAddVectoredExport = "RtlAddVectoredExceptionHandler";
inline constexpr const char* kRemoveVectoredExport = "RtlRemoveVectoredExceptionHandler";

} // namespace kirkware::carrier