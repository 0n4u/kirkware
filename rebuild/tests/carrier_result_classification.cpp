// Offline classification contract: an observed exception is NOT proof of
// recovery. No game, remote process, injected stub or loader is started here.
#include "../source/core/kirkware_carrier_stub.hpp"
#include <cstdio>

using kirkware::carrier::CarrierObservations;
using kirkware::carrier::ClassifyResult;
using kirkware::carrier::Context;
using kirkware::carrier::Status;
using kirkware::carrier::kResultCarrierThreadDied;
using kirkware::carrier::kResultFaultRecovered;
using kirkware::carrier::kResultFaultUnrecoverable;
using kirkware::carrier::kResultTargetLost;

int main() {
    int failures = 0;
    const auto check = [&](const char* name, const Context& c,
                           const CarrierObservations& o, int expected) {
        const int actual = ClassifyResult(c, o);
        const bool pass = actual == expected;
        std::printf("%s %s actual=%d expected=%d\n", pass ? "PASS" : "FAIL",
                    name, actual, expected);
        failures += !pass;
    };

    // ---- the exact signature of the failed GMod run -----------------------
    // trace line 517: status=0(not_started) entered=1 exit=0xC0000005
    // result was reported as 21 "recovered" while the game was dead.
    Context crashed{};
    crashed.entered = 1;
    crashed.status = static_cast<std::uint32_t>(Status::NotStarted);
    crashed.faulted = 1;
    crashed.fault_code = EXCEPTION_BREAKPOINT;
    crashed.fault_rip = 0x1E5DD09C842ull;
    CarrierObservations crashed_observed{};
    crashed_observed.context_read = true;
    crashed_observed.thread_wait = WAIT_OBJECT_0;
    crashed_observed.thread_exit = 0xC0000005u;  // thread died with an AV
    crashed_observed.target_alive = false;       // game process was gone
    check("crashed carrier thread is NOT recovered (was 21 in the failed run)",
          crashed, crashed_observed, kResultCarrierThreadDied);

    // Same recorded fault, but the carrier thread really did finish recovery.
    Context recovered{};
    recovered.entered = 1;
    recovered.status = static_cast<std::uint32_t>(Status::CallFaulted);
    recovered.faulted = 1;
    recovered.fault_code = EXCEPTION_BREAKPOINT;
    CarrierObservations recovered_observed{};
    recovered_observed.context_read = true;
    recovered_observed.thread_wait = WAIT_OBJECT_0;
    recovered_observed.thread_exit =
        static_cast<DWORD>(kResultFaultRecovered);  // staged result 21
    recovered_observed.target_alive = true;
    check("genuinely recovered fault on a live target", recovered,
          recovered_observed, kResultFaultRecovered);

    // Recovery status alone is not enough.
    CarrierObservations wrong_exit = recovered_observed;
    wrong_exit.thread_exit = 0;
    check("recovery status but wrong thread exit is NOT recovered", recovered,
          wrong_exit, kResultCarrierThreadDied);
    CarrierObservations dead_target = recovered_observed;
    dead_target.target_alive = false;
    check("recovery status but dead target is NOT recovered", recovered,
          dead_target, kResultCarrierThreadDied);
    CarrierObservations unread = recovered_observed;
    unread.context_read = false;
    check("unreadable context is NOT recovered", recovered, unread, 1);

    // Stack overflow can never be resumed.
    Context overflow = recovered;
    overflow.fault_code = EXCEPTION_STACK_OVERFLOW;
    check("stack overflow is unrecoverable even with matching status", overflow,
          recovered_observed, kResultFaultUnrecoverable);

    // Timeout wins over everything else.
    CarrierObservations timed_out = recovered_observed;
    timed_out.thread_wait = WAIT_TIMEOUT;
    check("timeout takes precedence", recovered, timed_out, 18);

    // Normal completion.
    Context success{};
    success.entered = 1;
    success.status = static_cast<std::uint32_t>(Status::Success);
    success.tls_block = 0x1000;
    success.flag_after = 1;
    CarrierObservations success_observed{};
    success_observed.context_read = true;
    success_observed.thread_wait = WAIT_OBJECT_0;
    success_observed.thread_exit = 0;
    success_observed.target_alive = true;
    check("normal carrier completion on a live target", success,
          success_observed, 0);
    Context leaked_handler = success;
    leaked_handler.veh_handle = 0x1234;
    check("completed call with a registered handler is not success",
          leaked_handler, success_observed, 25);
    CarrierObservations success_dead = success_observed;
    success_dead.target_alive = false;
    check("normal carrier completion but the target had exited", success,
          success_dead, kResultTargetLost);

    // Pre-entry and preflight failures.
    Context unentered{};
    CarrierObservations unentered_observed{};
    unentered_observed.context_read = true;
    unentered_observed.thread_wait = WAIT_OBJECT_0;
    unentered_observed.thread_exit = 0xC0000005u;
    unentered_observed.target_alive = false;
    check("carrier never entered the stub", unentered, unentered_observed, 19);
    Context block{};
    block.entered = 1;
    block.status = static_cast<std::uint32_t>(Status::BlockMissing);
    CarrierObservations block_observed{};
    block_observed.context_read = true;
    block_observed.thread_wait = WAIT_OBJECT_0;
    block_observed.thread_exit = 12;
    block_observed.target_alive = true;
    check("static TLS block absent", block, block_observed, 12);

    std::printf("RESULT failures=%d\n", failures);
    return failures ? 1 : 0;
}
