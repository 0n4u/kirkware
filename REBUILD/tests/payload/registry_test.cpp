// F12 registry audit: every primitive carries module/evidence and the dump is
// bounded and NUL-terminated. Pure header test, no engine.
#include "sdk/registry.hpp"

#include <cstdio>
#include <cstring>

using namespace kirkware::sdk;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        std::printf("FAIL registry: %s\n", what);
        ++failures;
    }
}

void TestEntries() {
    Check(RegistryCount() > 0, "registry has entries");
    const RegistryEntry* entries = RegistryEntries();
    Check(entries == kRegistryEntries, "accessor returns the table");

    for (std::size_t i = 0; i < RegistryCount(); ++i) {
        const RegistryEntry& entry = entries[i];
        Check(entry.module && entry.module[0], "entry has a module");
        Check(entry.primitive && entry.primitive[0], "entry has a primitive");
        Check(entry.evidence && entry.evidence[0], "entry has evidence");
    }

    for (std::size_t i = 0; i < RegistryCount(); ++i) {
        for (std::size_t j = i + 1; j < RegistryCount(); ++j) {
            if (std::strcmp(entries[i].primitive, entries[j].primitive) == 0) {
                std::printf("FAIL registry: duplicate primitive '%s'\n",
                            entries[i].primitive);
                ++failures;
            }
        }
    }
}

void TestDumpBounds() {
    char one[1] = {'x'};
    const char* result = RegistryDump(one, sizeof(one));
    Check(result == one && one[0] == '\0', "size 1 dump is an empty string");
    Check(RegistryDump(nullptr, 16)[0] == '\0', "null buffer returns empty");

    char buffer[16384]{};
    RegistryDump(buffer, sizeof(buffer));
    Check(std::strlen(buffer) > 0, "dump produced text");
    Check(std::strstr(buffer, "validated=") != nullptr, "dump carries validation");
    std::size_t lines = 0;
    for (const char* p = buffer; *p; ++p) {
        if (*p == '\n') ++lines;
    }
    Check(lines == RegistryCount(), "one line per registry entry");

    // A short buffer must still terminate and never claim more lines than fit.
    char tiny[64]{};
    RegistryDump(tiny, sizeof(tiny));
    Check(std::memchr(tiny, '\0', sizeof(tiny)) != nullptr, "short dump terminates");
}

}  // namespace

int main() {
    TestEntries();
    TestDumpBounds();

    if (failures == 0) {
        std::printf("PASS registry: entries, unique primitives, bounded dump\n");
        return 0;
    }
    std::printf("FAIL registry: %d assertion(s)\n", failures);
    return 1;
}
