// Hook exit selectors: guard bytes suppress forwarding; the conditional
// virtual path preserves or replaces RAX/RDX exactly as the oracle fragment.
#include "hook-dispatch/selectors.hpp"

#include <cstdio>

using namespace recovered_hook_dispatch;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    Decision d = guarded(0, 0, 0x1111, 0x2222);
    Check(d.exit == Exit::Fallback && d.target == 0x1111 && d.rax == 0x1111 &&
              d.rdx == 0x2222,
          "unguarded forwards saved callback");

    d = guarded(1, 0, 0x1111, 0x2222);
    Check(d.exit == Exit::ReturnZero && d.target == 0 && d.rax == 0 && d.rdx == 0x2222,
          "first guard returns zero");
    d = guarded(0, 1, 0x1111, 0x2222);
    Check(d.exit == Exit::ReturnZero && d.target == 0, "second guard returns zero");
    d = guarded(1, 1, 0x1111, 0x2222);
    Check(d.exit == Exit::ReturnZero, "both guards return zero");

    d = conditional_virtual(1, 0x1000, 0x2000, 0x3000, 0x4000, 0x5000);
    Check(d.exit == Exit::Virtual && d.target == 0x2000 && d.rax == 0x1000 &&
              d.rdx == 0x2000,
          "enabled virtual path");
    d = conditional_virtual(0, 0x1000, 0x2000, 0x3000, 0x4000, 0x5000);
    Check(d.exit == Exit::Fallback && d.target == 0x3000 && d.rax == 0x4000 &&
              d.rdx == 0x5000,
          "disabled path preserves rax/rdx");

    if (failures) { std::printf("FAIL hook_selectors (%d)\n", failures); return 1; }
    std::printf("PASS hook_selectors: guards and conditional virtual\n");
    return 0;
}
