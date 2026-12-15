#pragma once

#include <cstddef>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace secretservice::recovered {

struct SchemaEntry {
    char section;        // 'b', 'i', 'f', 'c', 's', 'm', 'e'
    std::string key;
};

class SettingsCatalog final {
public:
    SettingsCatalog();

    [[nodiscard]] std::size_t schemaCount() const noexcept;
    [[nodiscard]] std::optional<char> getSection(std::string_view key) const noexcept;
    [[nodiscard]] bool hasKey(std::string_view key) const noexcept;
    [[nodiscard]] std::vector<std::string_view> getKeysInSection(char section) const noexcept;

private:
    std::unordered_map<std::string, char> keyToSection_;
    std::vector<std::string> keysBySection_[7]; // b,i,f,c,s,m,e mapped to indices 0-6

    static int sectionIndex(char section) noexcept;
    void loadBuiltinSchema();
};

}  // namespace secretservice::recovered