// Synthetic PE bytes; no module is loaded and no target code is called.
#include "sdk_interfaces.hpp"
#include <cassert>
#include <cstring>
#include <iostream>
#include <vector>
using namespace kirkware::sdk;

static std::vector<std::uint8_t> unhex(const char* text) {
    std::vector<std::uint8_t> out;
    for (; *text; text += 2) {
        unsigned value = 0;
        for (int i = 0; i < 2; ++i)
            value = value * 16 + (text[i] <= '9' ? text[i] - '0' : text[i] - 'a' + 10);
        out.push_back(static_cast<std::uint8_t>(value));
    }
    return out;
}
template<class T> static void put(std::vector<std::uint8_t>& bytes, size_t at, T value) {
    assert(at + sizeof(value) <= bytes.size());
    std::memcpy(bytes.data() + at, &value, sizeof(value));
}
static std::vector<std::uint8_t> fixture(const std::vector<std::uint8_t>& pattern,
                                         std::size_t disp, std::size_t end) {
    std::vector<std::uint8_t> bytes(0x800);
    put<std::uint16_t>(bytes, 0, 0x5a4d);
    put<std::uint32_t>(bytes, 60, 0x80);
    put<std::uint32_t>(bytes, 0x80, 0x4550);
    put<std::uint16_t>(bytes, 0x84, 0x8664);
    put<std::uint16_t>(bytes, 0x86, 2);
    put<std::uint16_t>(bytes, 0x94, 0xf0);
    put<std::uint16_t>(bytes, 0x98, 0x20b);
    put<std::uint32_t>(bytes, 0x98 + 56, 0x4000);
    put<std::uint32_t>(bytes, 0x98 + 60, 0x400);
    const size_t text = 0x188, data = text + 40;
    put<std::uint32_t>(bytes, text + 8, 0x200);
    put<std::uint32_t>(bytes, text + 12, 0x1000);
    put<std::uint32_t>(bytes, text + 16, 0x200);
    put<std::uint32_t>(bytes, text + 20, 0x400);
    put<std::uint32_t>(bytes, text + 36, 0x60000020);
    put<std::uint32_t>(bytes, data + 8, 0x200);
    put<std::uint32_t>(bytes, data + 12, 0x3000);
    put<std::uint32_t>(bytes, data + 16, 0x200);
    put<std::uint32_t>(bytes, data + 20, 0x600);
    put<std::uint32_t>(bytes, data + 36, 0xc0000040);
    std::memcpy(bytes.data() + 0x400, pattern.data(), pattern.size());
    put<std::int32_t>(bytes, 0x400 + disp, static_cast<std::int32_t>(0x3000 - (0x1000 + end)));
    return bytes;
}
// Exact bytes observed in the hash-pinned client.dll; displacement rewritten above.
static const auto client = unhex("40574883ec3065488b0425580000008b0ddb07a500ba04000000488b0cc88b040a3905519689007f53488d05e09589004883c4305fc30f10442420bafe08000048893d19968900488d0d029689000f110513968900ff150d9e5d00488d0d8ed25c00e8dd095700488d0d0a968900e8110b5700488bc74883c4305fc3");
int main() {
    const auto bytes = fixture(client, 44, 48);
    const auto result = ResolveOfflineObject(bytes, OfflineObject::ClientMode);
    assert(result.status == OfflineResolveStatus::ResolvedRvaOnly);
    assert(result.match_count == 1 && result.match_rva == 0x1000 && result.object_rva == 0x3000);
    const auto engine = unhex("488b0db57e59004c8d0d2eb44500488b1557c8d200488b0510d945004c8bc248894424204c8b1141ff12");
    const auto globals_bytes = fixture(engine, 10, 14);
    const auto globals = ResolveOfflineObject(globals_bytes, OfflineObject::EngineGlobals);
    assert(globals.status == OfflineResolveStatus::ResolvedRvaOnly);
    assert(globals.match_count == 1 && globals.match_rva == 0x1000 && globals.object_rva == 0x3000);
    std::cout << "sdk_resolver_test PASS: client-mode and engine-globals direct-object RVAs\n";
}
