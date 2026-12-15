#include "../recovered-cpp/config/text_option_defaults.hpp"
#include <cassert>
#include <string>
using namespace kirkware::config_research;
int main() {
    static_assert(sizeof(explicit_string_defaults)/sizeof(explicit_string_defaults[0]) == 3,
                  "string initializer census changed");
    static_assert(sizeof(explicit_option_defaults)/sizeof(explicit_option_defaults[0]) == 5,
                  "multi-select option write census changed");
    SemanticStore store;
    apply_explicit_text_option_defaults(store);
    assert(store.string_count() == 3);
    assert(store.option_set_count() == 4);
    for (const StringDefault& row : explicit_string_defaults) {
        std::string key = row.key;
        assert(*store.access_string(key) == row.value);
        assert(key == row.key);
    }
    for (const OptionDefault& row : explicit_option_defaults) {
        std::string key = row.key;
        auto* options = store.access_options(key);
        assert(options->at(row.option) == 1);
        assert(key == row.key);
    }
    std::string untouched = "legit_ignore";
    assert(store.access_options(untouched)->count(1) == 0);
}
