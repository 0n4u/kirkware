// Safe, isolated SDK pattern-scanner guards (not a target-process test).
#include "sdk_interfaces.hpp"
#include <cassert>
int main() {
    using kirkware::sdk::FindPattern;
    assert(FindPattern(0, "\x90", "x") == 0);
    assert(FindPattern(0, nullptr, "x") == 0);
    assert(FindPattern(0, "\x90", nullptr) == 0);
    assert(FindPattern(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)), "", "") == 0);
    assert(kirkware::sdk::GetInterface(0, "anything") == nullptr);
    assert(kirkware::sdk::GetInterface(1, nullptr) == nullptr);
}
