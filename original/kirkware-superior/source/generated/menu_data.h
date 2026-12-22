#pragma once
// Generated from menu_catalog.json + widget_literals.csv
// 50 groups, 437 widget calls recovered.
// Full widget layout to be populated from evidence; skeleton for build.
#include <vector>
#include <string>

namespace secretservice { namespace payload {
struct MenuGroup { const char* id; const char* tab; int subtab; int column; const char* label; };
inline const std::vector<MenuGroup>& GetMenuGroups() {
    static std::vector<MenuGroup> g;
    return g;
}
} }
