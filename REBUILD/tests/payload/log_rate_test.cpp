// H3 rate limiter: per-key intervals stay stable for long (>15 char) keys
// without constructing a std::string, and separate call sites are independent.
#include "debug/kw_log.hpp"

#include <cstdio>
#include <windows.h>

using kirkware::debug::EveryMs;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    Check(EveryMs("alpha.key", 50), "first call passes");
    Check(!EveryMs("alpha.key", 50), "second call inside interval is suppressed");
    Check(EveryMs("beta.key", 50), "a different key is independent");
    Check(!EveryMs("beta.key", 50), "second beta call is suppressed");

    Sleep(70);
    Check(EveryMs("alpha.key", 50), "call passes after the interval");
    Check(EveryMs("beta.key", 50), "beta passes after the interval");

    const char* long_key = "a.very.long.callsite.key.that.exceeds.the.sso.buffer";
    Check(EveryMs(long_key, 50), "long key first call");
    Check(!EveryMs(long_key, 50), "long key is rate limited too");

    Check(EveryMs(nullptr, 50), "null key always passes");
    Check(EveryMs("zero.interval", 0), "zero interval passes");
    Check(EveryMs("zero.interval", 0), "zero interval passes every time");

    if (failures) { std::printf("FAIL log_rate (%d)\n", failures); return 1; }
    std::printf("PASS log_rate: per-key intervals and long keys\n");
    return 0;
}
