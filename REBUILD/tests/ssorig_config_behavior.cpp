// Offline sanitizer host: disposable paths only, no payload execution.
#include <windows.h>
#include <filesystem>
#include <fstream>
#include <iostream>
#include "../source/core/kirkware_config_sanitizer.cpp"

using namespace kirkware::config_sanitizer;

static bool require(bool ok, const char* message) {
    if (!ok) std::cerr << message << '\n';
    return ok;
}

static std::vector<std::uint8_t> bytes(const std::string& text) {
    return {text.begin(), text.end()};
}

int main(int argc, char** argv) {
    if (argc != 3) return 99;
    const std::filesystem::path root(argv[2]);
    if (!std::filesystem::is_directory(root)) return 98;
    const std::string mode(argv[1]);
    if (mode == "missing_corpus") {
        const auto input = bytes("[b]\r\nplayerlist_secretservice=1\r\n");
        const auto report = SanitizeBytes(input);
        if (!require(report.result == Result::IoError,
                     "missing resource corpus must return IoError, not success")) return 1;
        const auto path = root / "synthetic.config";
        { std::ofstream file(path, std::ios::binary); file.write(reinterpret_cast<const char*>(input.data()), input.size()); }
        if (!require(SanitizeFile(path.wstring()) == Result::IoError,
                     "missing corpus file must return IoError")) return 2;
        std::vector<std::uint8_t> actual;
        if (!require(ReadFileBytes(path.wstring(), actual) && actual == input,
                     "missing corpus must preserve original bytes")) return 3;
        if (!require(std::distance(std::filesystem::directory_iterator(root), std::filesystem::directory_iterator{}) == 1,
                     "missing corpus must not create backup/reset/quarantine")) return 4;
        return 0;
    }
    if (mode == "protocol") {
        if (!require(NativeKeys().available, "fixture resource corpus unavailable")) return 10;
        std::string plain;
        for (char section : kSections) {
            plain += std::string("[") + section + "]\r\n";
            for (const auto& pair : NativeKeys().sections) {
                if (pair.second != section) continue;
                const char* value = section == 'c' ? "0,127,255,255" :
                    section == 's' ? "synthetic=fixture" :
                    section == 'm' ? "0:1|1:0|" : section == 'f' ? "1.25" : "1";
                plain += pair.first + "=" + value + "\r\n";
            }
        }
        const auto input = bytes(plain);
        auto report = SanitizeBytes(input);
        if (!require(report.result == Result::Rewritten && report.retained == detail::kNativeConfigSchemaEntryCount && report.removed == 0 && report.adjusted == 0,
                     "schema roundtrip lost or changed a protocol key")) return 11;
        const auto encoded = report.encoded;
        report = SanitizeBytes(encoded);
        if (!require(report.result == Result::Unchanged && report.encoded == encoded,
                     "encoded roundtrip changed serialization")) return 12;
        auto decoded = encoded;
        ApplyCipher(decoded);
        if (!require(decoded == input, "plaintext conversion must preserve original bytes")) return 13;
        return 0;
    }
    if (mode == "aliases") {
        auto report = SanitizeBytes(bytes("[b]\nplayerlist_kirkware=0\nplayerlist_secretservice=1\n[c]\nplayerlist_kirkware_color=1,2,3,4\nplayerlist_secretservice_color=5,6,7,8\n"));
        if (!require(report.result == Result::Rewritten && report.retained == 2 && report.removed == 2 && report.adjusted == 0,
                     "valid canonical keys must take precedence over aliases")) return 20;
        auto decoded = report.encoded;
        ApplyCipher(decoded);
        const std::string plain(decoded.begin(), decoded.end());
        if (!require(plain.find("playerlist_secretservice=1\r\n") != std::string::npos && plain.find("playerlist_secretservice_color=5,6,7,8\r\n") != std::string::npos,
                     "canonical values changed")) return 21;
        report = SanitizeBytes(bytes("[b]\nplayerlist_secretservice=invalid\nplayerlist_kirkware=1\n[c]\nplayerlist_secretservice_color=invalid\nplayerlist_kirkware_color=1,2,3,4\n"));
        if (!require(report.retained == 2 && report.removed == 2 && report.adjusted == 2,
                     "valid aliases must survive invalid canonical entries")) return 22;
        decoded = report.encoded;
        ApplyCipher(decoded);
        const std::string migrated(decoded.begin(), decoded.end());
        if (!require(migrated.find("kirkware") == std::string::npos && migrated.find("playerlist_secretservice=1\r\n") != std::string::npos && migrated.find("playerlist_secretservice_color=1,2,3,4\r\n") != std::string::npos,
                     "aliases did not migrate to native protocol spellings")) return 23;
        report = SanitizeBytes(bytes("[i]\nplayerlist_kirkware=1\n"));
        if (!require(report.retained == 0 && report.adjusted == 0 && report.removed == 1,
                     "wrongly typed alias must not migrate")) return 24;
        return 0;
    }
    if (mode == "file_io") {
        const auto path = root / "synthetic.config";
        const auto input = bytes("[b]\r\nplayerlist_secretservice=1\r\n");
        { std::ofstream file(path, std::ios::binary); file.write(reinterpret_cast<const char*>(input.data()), input.size()); }
        HANDLE locked = CreateFileW(path.wstring().c_str(), GENERIC_READ, 0, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (!require(locked != INVALID_HANDLE_VALUE, "could not lock synthetic fixture")) return 30;
        const auto result = SanitizeFile(path.wstring());
        CloseHandle(locked);
        if (!require(result == Result::IoError, "unreadable existing file must return IoError")) return 31;
        std::vector<std::uint8_t> actual;
        if (!require(ReadFileBytes(path.wstring(), actual) && actual == input,
                     "read failure changed file bytes")) return 32;
        if (!require(std::distance(std::filesystem::directory_iterator(root), std::filesystem::directory_iterator{}) == 1,
                     "read failure created backup/reset/quarantine")) return 33;
        const auto partial = bytes("[b]\r\nplayerlist_secretservice=1\r\npartial_record");
        { std::ofstream file(path, std::ios::binary); file.write(reinterpret_cast<const char*>(partial.data()), partial.size()); }
        if (!require(SanitizeBytes(partial).result == Result::Rejected,
                     "partial syntax must be rejected")) return 34;
        if (!require(SanitizeFile(path.wstring()) == Result::Quarantined && !std::filesystem::exists(path),
                     "partial file must be preserved in quarantine, never reset")) return 35;
        const auto quarantine = std::filesystem::path(path.wstring() + L".kirkware-quarantine");
        if (!require(ReadFileBytes(quarantine.wstring(), actual) && actual == partial,
                     "quarantine did not preserve exact partial file")) return 36;
        return 0;
    }
    return 97;
}
