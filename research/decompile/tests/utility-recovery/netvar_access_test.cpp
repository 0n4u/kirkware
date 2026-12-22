// Replays the frozen original-byte vectors for the seven netvar accessors
// (payload RVAs 0x73D0, 0x7400, 0x7430, 0x13080, 0x130B0, 0x7370, 0x2F990).
// Fixture path: argv[1].
//
// The fixture's lookup column is the offset that the real 0x6CB0 returned in
// the oracle. Here it is supplied by TestLookup, which also enforces that the
// model passes the original entity pointer and the exact key literal.
#include "netvar_access.hpp"

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

constexpr std::size_t kRegion = 0x2000;

std::uintptr_t g_offset = 0;
const char* g_expected_key = nullptr;
void* g_expected_entity = nullptr;
bool g_lookup_ok = false;
unsigned g_lookup_calls = 0;

std::uintptr_t TestLookup(void* entity, const char* name) {
    ++g_lookup_calls;
    if (entity != g_expected_entity) {
        g_lookup_ok = false;
    }
    if (g_expected_key == nullptr || std::strcmp(name, g_expected_key) != 0) {
        g_lookup_ok = false;
    }
    return g_offset;
}

const char* KeyFor(std::uint64_t rva) {
    switch (rva) {
        case 0x73D0: return "m_iHealth";
        case 0x7400: return "m_iTeamNum";
        case 0x7430: return "m_fFlags";
        case 0x13080: return "m_nTickBase";
        case 0x130B0: return "m_iClip1";
        case 0x7370: return "m_vecPunchAngle";
        case 0x2F990: return "m_vecVelocity[0]";
        default: return nullptr;
    }
}

const char* KindFor(std::uint64_t rva) {
    switch (rva) {
        case 0x73D0:
        case 0x7400:
        case 0x7430:
        case 0x13080:
        case 0x130B0: return "u32";
        case 0x7370:
        case 0x2F990: return "vec3";
        default: return nullptr;
    }
}

bool ParseHex(const std::string& text, std::uint64_t* value) {
    try {
        std::size_t used = 0;
        *value = std::stoull(text, &used, 16);
        return used == text.size();
    } catch (...) {
        return false;
    }
}

bool DecodeHex(const std::string& text, unsigned char* out, std::size_t count) {
    if (text.size() != count * 2) {
        return false;
    }
    for (std::size_t i = 0; i < count; ++i) {
        unsigned int byte = 0;
        if (std::sscanf(text.c_str() + 2 * i, "%2x", &byte) != 1) {
            return false;
        }
        out[i] = static_cast<unsigned char>(byte);
    }
    return true;
}

std::uint32_t LittleEndian32(const unsigned char* bytes) {
    return static_cast<std::uint32_t>(bytes[0])
           | (static_cast<std::uint32_t>(bytes[1]) << 8)
           | (static_cast<std::uint32_t>(bytes[2]) << 16)
           | (static_cast<std::uint32_t>(bytes[3]) << 24);
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: netvar_access_test <vectors.txt>\n");
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::string line;
    std::uint64_t checked = 0;
    std::uint64_t mismatches = 0;

    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        const std::size_t bar = line.find('|');
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 1));
        std::string rva_text;
        std::string kind;
        std::string offset_text;
        std::string base_text;
        std::string window_text;
        std::string rax_text;
        std::string out_text;
        if (!(head >> rva_text >> kind >> offset_text >> base_text
              >> window_text)
            || !(tail >> rax_text >> out_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        std::uint64_t rva = 0;
        std::uint64_t offset = 0;
        std::uint64_t base = 0;
        std::uint64_t expected_rax = 0;
        std::array<unsigned char, 16> window{};
        std::array<unsigned char, 16> expected_out{};
        if (!ParseHex(rva_text, &rva) || !ParseHex(offset_text, &offset)
            || !ParseHex(base_text, &base) || !ParseHex(rax_text, &expected_rax)
            || !DecodeHex(window_text, window.data(), window.size())
            || !DecodeHex(out_text, expected_out.data(),
                          expected_out.size())) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        const char* key = KeyFor(rva);
        const char* expected_kind = KindFor(rva);
        if (key == nullptr || expected_kind == nullptr || kind != expected_kind
            || offset + window.size() > kRegion) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        std::vector<unsigned char> entity(kRegion);
        std::memset(entity.data(), 0xCD, entity.size());
        std::memcpy(entity.data() + offset, window.data(), window.size());
        const std::vector<unsigned char> before = entity;

        alignas(4) std::array<unsigned char, 16> out{};
        out.fill(0xCD);

        g_offset = static_cast<std::uintptr_t>(offset);
        g_expected_key = key;
        g_expected_entity = entity.data();
        g_lookup_ok = true;
        g_lookup_calls = 0;

        std::uintptr_t actual = 0;
        switch (rva) {
            case 0x73D0:
                actual = kirkware::utility_recovery::Read_m_iHealth(
                    entity.data(), TestLookup);
                break;
            case 0x7400:
                actual = kirkware::utility_recovery::Read_m_iTeamNum(
                    entity.data(), TestLookup);
                break;
            case 0x7430:
                actual = kirkware::utility_recovery::Read_m_fFlags(
                    entity.data(), TestLookup);
                break;
            case 0x13080:
                actual = kirkware::utility_recovery::Read_m_nTickBase(
                    entity.data(), TestLookup);
                break;
            case 0x130B0:
                actual = kirkware::utility_recovery::Read_m_iClip1(
                    entity.data(), TestLookup);
                break;
            case 0x7370:
                actual = reinterpret_cast<std::uintptr_t>(
                    kirkware::utility_recovery::Read_m_vecPunchAngle(
                        entity.data(), TestLookup,
                        reinterpret_cast<kirkware::utility_recovery::Vec3*>(
                            out.data())));
                break;
            case 0x2F990:
                actual = reinterpret_cast<std::uintptr_t>(
                    kirkware::utility_recovery::Read_m_vecVelocity0(
                        entity.data(), TestLookup,
                        reinterpret_cast<kirkware::utility_recovery::Vec3*>(
                            out.data())));
                break;
            default:
                return 2;
        }

        ++checked;
        bool bad = false;
        auto fail = [&](const char* what, std::uint64_t got,
                        std::uint64_t want) {
            if (!bad && mismatches < 5) {
                std::fprintf(stderr,
                             "mismatch rva=0x%llx offset=%llx %s got=%llx "
                             "want=%llx\n",
                             static_cast<unsigned long long>(rva),
                             static_cast<unsigned long long>(offset), what,
                             static_cast<unsigned long long>(got),
                             static_cast<unsigned long long>(want));
            }
            bad = true;
        };

        if (g_lookup_calls != 1) {
            fail("lookup_calls", g_lookup_calls, 1);
        }
        if (!g_lookup_ok) {
            fail("lookup_contract", 0, 1);
        }
        if (entity != before) {
            fail("entity_write", 1, 0);
        }
        if (kind == "u32") {
            const std::uint64_t want =
                offset == 0 ? 0 : LittleEndian32(window.data());
            if (expected_rax != want) {
                fail("fixture_rax", expected_rax, want);
            }
            if (actual != expected_rax) {
                fail("rax", actual, expected_rax);
            }
        } else {
            if (expected_rax != base + 0x8000) {
                fail("fixture_pointer", expected_rax, base + 0x8000);
            }
            if (actual != reinterpret_cast<std::uintptr_t>(out.data())) {
                fail("rax", actual,
                     reinterpret_cast<std::uintptr_t>(out.data()));
            }
        }
        if (std::memcmp(out.data(), expected_out.data(), out.size()) != 0) {
            for (std::size_t i = 0; i < out.size(); ++i) {
                if (out[i] != expected_out[i]) {
                    if (!bad && mismatches < 5) {
                        std::fprintf(stderr,
                                     "mismatch rva=0x%llx offset=%llx "
                                     "out[%llu] got=%02x want=%02x\n",
                                     static_cast<unsigned long long>(rva),
                                     static_cast<unsigned long long>(offset),
                                     static_cast<unsigned long long>(i),
                                     static_cast<unsigned>(out[i]),
                                     static_cast<unsigned>(expected_out[i]));
                    }
                    bad = true;
                    break;
                }
            }
        }
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu netvar vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    std::printf("PASS %llu original-byte vectors over 7 netvar accessors "
                "(lookup 0x6CB0 supplied by fixture; wrappers complete, "
                "dependency unmodelled)\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
