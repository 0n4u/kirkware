// Replays the frozen original-byte vectors for the stream-state initialiser
// at payload RVA 0x3B850. Fixture path: argv[1].
//
// Each row carries the object pattern seed, the streambuf pointer, the full
// 64-bit third argument, the _Locimp the locale initialiser returned, the
// fill byte widen returned, the optional _Mystate/_Except write-back widen
// performed, and the standard-stream table and reference-byte modes; then the
// oracle's trace scalars, and then the complete post-state of the 0x80-byte
// object window, the 0x60-byte global window at 0x7E4CB0 and the 16-byte
// locale block, one token per qword. A token `B` means the qword equals the
// locale block's address and `T` means it equals the object's address, which
// is how the fixture stays independent of either address space.
//
// The probe rebuilds the oracle's memory exactly -- a patterned 0x80-byte
// object between 0x100 guard banks, the global window built by the shared
// table rule, and a 0xCD-filled 0x10-byte locale block between its own guard
// banks -- calls the model, and compares every trace scalar, all three
// windows qword by qword, and all six guard banks.
#include "p2_3b850.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>

namespace {

using kirkware::utility_recovery::InitStream;
using kirkware::utility_recovery::IosInitCallees;
using kirkware::utility_recovery::IosInitTrace;
using kirkware::utility_recovery::kIosGlobalSpan;
using kirkware::utility_recovery::kIosLocaleBlockSize;
using kirkware::utility_recovery::kIosObjectSpan;
using kirkware::utility_recovery::kIosStdRefs;
using kirkware::utility_recovery::kIosStdTable;

constexpr std::size_t kGuard = 0x100;
constexpr std::size_t kObjectQwords = kIosObjectSpan / 8;      // 16
constexpr std::size_t kGlobalQwords = kIosGlobalSpan / 8;      // 12
constexpr std::size_t kBlockQwords = kIosLocaleBlockSize / 8;  // 2
constexpr std::size_t kHeadFields = 9;
constexpr std::size_t kScalarFields = 18;
constexpr std::uint64_t kDecoyBase = 0xD0D0D0D000000000ull;

alignas(16) unsigned char g_object[kGuard + kIosObjectSpan + kGuard];
alignas(16) unsigned char g_globals[kGuard + kIosGlobalSpan + kGuard];
alignas(16) unsigned char g_block[kGuard + kIosLocaleBlockSize + kGuard];

bool ParseHex(const std::string& text, std::size_t digits,
              std::uint64_t* value) {
    if (text.size() != digits) {
        return false;
    }
    std::uint64_t parsed = 0;
    for (const char character : text) {
        unsigned digit = 0;
        if (character >= '0' && character <= '9') {
            digit = static_cast<unsigned>(character - '0');
        } else if (character >= 'a' && character <= 'f') {
            digit = static_cast<unsigned>(character - 'a') + 10u;
        } else if (character >= 'A' && character <= 'F') {
            digit = static_cast<unsigned>(character - 'A') + 10u;
        } else {
            return false;
        }
        parsed = (parsed << 4) | digit;
    }
    *value = parsed;
    return true;
}

void Store64(unsigned char* at, std::uint64_t value) {
    std::memcpy(at, &value, sizeof value);
}

std::uint64_t Load64(const unsigned char* at) {
    std::uint64_t value = 0;
    std::memcpy(&value, at, sizeof value);
    return value;
}

// object[i] = 0x80 | ((seed * 7 + i * 29) & 0x7F), shared with the oracle.
void BuildObject(unsigned char* object, unsigned seed) {
    for (std::size_t index = 0; index < kIosObjectSpan; ++index) {
        object[index] = static_cast<unsigned char>(
            0x80u | ((seed * 7u + static_cast<unsigned>(index) * 29u)
                     & 0x7Fu));
    }
}

std::uint64_t Decoy(unsigned slot) {
    return kDecoyBase | static_cast<std::uint64_t>(slot) * 0x101ull;
}

// The shared table rule; see the fixture header for the mode legend.
bool BuildGlobals(unsigned char* globals, unsigned table_mode,
                  unsigned ref_mode, std::uint64_t self) {
    std::memset(globals, 0, kIosGlobalSpan);
    unsigned char* const table = globals + kIosStdTable;
    const auto slot = [table](unsigned index, std::uint64_t value) {
        Store64(table + index * 8u, value);
    };
    switch (table_mode) {
        case 0:
            break;
        case 1:
            for (unsigned index = 1; index <= 3; ++index) {
                slot(index, Decoy(index));
            }
            break;
        case 2:
            for (unsigned index = 1; index <= 7; ++index) {
                slot(index, Decoy(index));
            }
            break;
        case 3:
            slot(1, self);
            break;
        case 4:
            for (unsigned index = 1; index <= 3; ++index) {
                slot(index, Decoy(index));
            }
            slot(4, self);
            break;
        case 5:
            for (unsigned index = 1; index <= 6; ++index) {
                slot(index, Decoy(index));
            }
            slot(7, self);
            break;
        case 6:
            slot(0, Decoy(0));
            break;
        case 7:
            for (unsigned index = 1; index <= 6; ++index) {
                slot(index, Decoy(index));
            }
            slot(8, Decoy(8));
            slot(9, Decoy(9));
            break;
        default:
            return false;
    }
    unsigned char* const refs = globals + kIosStdRefs;
    for (unsigned index = 0; index < 16; ++index) {
        if (ref_mode == 0) {
            refs[index] = 0;
        } else if (ref_mode == 1) {
            refs[index] = static_cast<unsigned char>(0x10u + index * 3u);
        } else if (ref_mode == 2) {
            refs[index] = 0xFF;
        } else {
            return false;
        }
    }
    return true;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: p2_3b850_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    unsigned long long row_number = 0;
    unsigned long long checked = 0;
    unsigned long long mismatches = 0;

    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (line.empty() || line[0] == '#') {
            continue;
        }
        ++row_number;

        // head | scalars | object | globals | block
        std::string parts[5];
        std::size_t start = 0;
        bool split_ok = true;
        for (std::size_t field = 0; field < 5; ++field) {
            if (field == 4) {
                parts[field] = line.substr(start);
                break;
            }
            const std::size_t bar = line.find('|', start);
            if (bar == std::string::npos) {
                split_ok = false;
                break;
            }
            parts[field] = line.substr(start, bar - start);
            start = bar + 1;
        }
        if (!split_ok) {
            std::fprintf(stderr, "malformed row %llu\n", row_number);
            return 2;
        }

        std::istringstream head(parts[0]);
        std::istringstream scalars(parts[1]);

        std::string head_tokens[kHeadFields];
        for (auto& token : head_tokens) {
            if (!(head >> token)) {
                std::fprintf(stderr, "malformed head in row %llu\n",
                             row_number);
                return 2;
            }
        }
        std::string extra;
        if (head >> extra) {
            std::fprintf(stderr, "extra head field in row %llu\n",
                         row_number);
            return 2;
        }

        std::uint64_t seed = 0;
        std::uint64_t streambuf = 0;
        std::uint64_t isstd = 0;
        std::uint64_t locimp = 0;
        std::uint64_t fill = 0;
        std::uint64_t table_mode = 0;
        std::uint64_t ref_mode = 0;
        bool ok = ParseHex(head_tokens[0], 2, &seed)
                  && ParseHex(head_tokens[1], 16, &streambuf)
                  && ParseHex(head_tokens[2], 16, &isstd)
                  && ParseHex(head_tokens[3], 16, &locimp)
                  && ParseHex(head_tokens[4], 2, &fill)
                  && ParseHex(head_tokens[7], 1, &table_mode)
                  && ParseHex(head_tokens[8], 1, &ref_mode);
        std::uint64_t widen_state = 0;
        std::uint64_t widen_except = 0;
        const bool writes_state = head_tokens[5] != "n";
        const bool writes_except = head_tokens[6] != "n";
        if (ok && writes_state) {
            ok = ParseHex(head_tokens[5], 8, &widen_state);
        }
        if (ok && writes_except) {
            ok = ParseHex(head_tokens[6], 8, &widen_except);
        }
        if (!ok) {
            std::fprintf(stderr, "bad head hex in row %llu\n", row_number);
            return 2;
        }

        std::string scalar_tokens[kScalarFields];
        for (auto& token : scalar_tokens) {
            if (!(scalars >> token)) {
                std::fprintf(stderr, "malformed scalars in row %llu\n",
                             row_number);
                return 2;
            }
        }
        if (scalars >> extra) {
            std::fprintf(stderr, "extra scalar field in row %llu\n",
                         row_number);
            return 2;
        }
        static const std::size_t widths[kScalarFields] = {
            1, 6, 8, 6, 2, 4, 2, 2, 2, 1, 16, 16, 2, 8, 8, 2, 8, 1};
        std::uint64_t frozen[kScalarFields] = {};
        for (std::size_t field = 0; field < kScalarFields; ++field) {
            if (!ParseHex(scalar_tokens[field], widths[field],
                          &frozen[field])) {
                std::fprintf(stderr, "bad scalar %zu in row %llu\n", field,
                             row_number);
                return 2;
            }
        }

        // Rebuild the oracle's memory.
        std::memset(g_object, 0xCD, sizeof g_object);
        unsigned char* const object = g_object + kGuard;
        BuildObject(object, static_cast<unsigned>(seed));

        std::memset(g_block, 0xCD, sizeof g_block);
        unsigned char* const block = g_block + kGuard;

        std::memset(g_globals, 0xCD, sizeof g_globals);
        unsigned char* const globals = g_globals + kGuard;
        const std::uint64_t self = static_cast<std::uint64_t>(
            reinterpret_cast<std::uintptr_t>(object));
        const std::uint64_t block_address = static_cast<std::uint64_t>(
            reinterpret_cast<std::uintptr_t>(block));
        if (!BuildGlobals(globals, static_cast<unsigned>(table_mode),
                          static_cast<unsigned>(ref_mode), self)) {
            std::fprintf(stderr, "bad mode in row %llu\n", row_number);
            return 2;
        }

        IosInitCallees callees{};
        callees.locale_block = block_address;
        callees.locimp = locimp;
        callees.fill = static_cast<unsigned char>(fill);
        callees.widen_writes_state = writes_state;
        callees.widen_state = static_cast<std::uint32_t>(widen_state);
        callees.widen_writes_except = writes_except;
        callees.widen_except = static_cast<std::uint32_t>(widen_except);

        IosInitTrace trace{};
        InitStream(reinterpret_cast<std::byte*>(object),
                   reinterpret_cast<std::byte*>(globals), streambuf, isstd,
                   callees, &trace);

        bool bad = false;
        const auto complain = [&](const char* what, std::size_t where,
                                  std::uint64_t got, std::uint64_t want) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu %s at=%zu got=%016llx "
                             "want=%016llx\n",
                             row_number, what, where,
                             static_cast<unsigned long long>(got),
                             static_cast<unsigned long long>(want));
            }
            bad = true;
        };

        const std::uint64_t observed[kScalarFields] = {
            static_cast<std::uint64_t>(trace.threw),
            trace.message,
            trace.errcode,
            trace.errcat,
            static_cast<std::uint64_t>(trace.allocs),
            trace.alloc_size,
            trace.locale_init_arg,
            static_cast<std::uint64_t>(trace.widen_calls),
            trace.widen_arg,
            static_cast<std::uint64_t>(trace.widen_ploc),
            trace.widen_strbuf,
            trace.widen_tiestr,
            static_cast<std::uint64_t>(trace.clear_calls),
            trace.clear_arg,
            trace.clear_except,
            static_cast<std::uint64_t>(trace.addstd_calls),
            trace.addstd_lock,
            // The body only balances the stack on the path that returns; the
            // oracle records 0 when it threw.
            static_cast<std::uint64_t>(trace.threw ? 0 : 1),
        };
        static const char* const names[kScalarFields] = {
            "threw", "message", "errcode", "errcat", "allocs", "alloc_size",
            "locale_init_arg", "widen_calls", "widen_arg", "widen_ploc",
            "widen_strbuf", "widen_tiestr", "clear_calls", "clear_arg",
            "clear_except", "addstd_calls", "addstd_lock", "rsp_balanced"};
        for (std::size_t field = 0; field < kScalarFields; ++field) {
            if (observed[field] != frozen[field]) {
                complain(names[field], field, observed[field],
                         frozen[field]);
            }
        }

        // The three windows, one token per qword.
        const auto compare_window = [&](const char* what,
                                        const std::string& text,
                                        const unsigned char* memory,
                                        std::size_t qwords) {
            std::istringstream stream(text);
            std::string token;
            for (std::size_t index = 0; index < qwords; ++index) {
                if (!(stream >> token)) {
                    std::fprintf(stderr,
                                 "row %llu: %s is short at qword %zu\n",
                                 row_number, what, index);
                    bad = true;
                    return;
                }
                const std::uint64_t value = Load64(memory + index * 8);
                std::uint64_t want = 0;
                if (token == "B") {
                    want = block_address;
                } else if (token == "T") {
                    want = self;
                } else if (!ParseHex(token, 16, &want)) {
                    std::fprintf(stderr, "row %llu: bad %s token %s\n",
                                 row_number, what, token.c_str());
                    bad = true;
                    return;
                }
                if (value != want) {
                    complain(what, index, value, want);
                }
            }
            if (stream >> token) {
                std::fprintf(stderr, "row %llu: %s is long\n", row_number,
                             what);
                bad = true;
            }
        };
        compare_window("object", parts[2], object, kObjectQwords);
        compare_window("globals", parts[3], globals, kGlobalQwords);
        compare_window("block", parts[4], block, kBlockQwords);

        // Guard banks either side of all three windows.
        struct Bank {
            const char* what;
            const unsigned char* base;
            std::size_t span;
        };
        const Bank banks[3] = {
            {"object_guard", g_object, kIosObjectSpan},
            {"globals_guard", g_globals, kIosGlobalSpan},
            {"block_guard", g_block, kIosLocaleBlockSize},
        };
        for (const Bank& bank : banks) {
            for (std::size_t offset = 0; offset < kGuard; ++offset) {
                if (bank.base[offset] != 0xCD) {
                    complain(bank.what, offset, bank.base[offset], 0xCD);
                    break;
                }
                if (bank.base[kGuard + bank.span + offset] != 0xCD) {
                    complain(bank.what, kGuard + bank.span + offset,
                             bank.base[kGuard + bank.span + offset], 0xCD);
                    break;
                }
            }
        }

        ++checked;
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     mismatches, checked);
        return 1;
    }
    std::printf("p2_3b850 probe: %llu vectors checked\n", checked);
    return 0;
}
