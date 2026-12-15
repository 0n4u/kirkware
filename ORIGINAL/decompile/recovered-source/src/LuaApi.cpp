#include <secretservice/recovered/LuaApi.hpp>

#include <algorithm>

namespace secretservice::recovered {

std::vector<LuaModule> LuaApi::enumerateModules() const noexcept {
    std::vector<LuaModule> result;
    result.reserve(moduleNames_.size());
    for (std::size_t i = 0; i < moduleNames_.size(); ++i) {
        result.push_back({moduleNames_[i], modules_[i].functions});
    }
    return result;
}

bool LuaApi::registerModule(const std::string& name, const std::vector<std::string>& functions, std::string* error) noexcept {
    if (name.empty()) {
        if (error) *error = "module name cannot be empty";
        return false;
    }
    if (std::find(moduleNames_.begin(), moduleNames_.end(), name) != moduleNames_.end()) {
        if (error) *error = "module already registered: " + name;
        return false;
    }
    moduleNames_.push_back(name);
    modules_.push_back({functions});
    return true;
}

bool LuaApi::unregisterModule(const std::string& name, std::string* error) noexcept {
    auto it = std::find(moduleNames_.begin(), moduleNames_.end(), name);
    if (it == moduleNames_.end()) {
        if (error) *error = "module not found: " + name;
        return false;
    }
    std::size_t index = std::distance(moduleNames_.begin(), it);
    moduleNames_.erase(it);
    modules_.erase(modules_.begin() + index);
    return true;
}

std::optional<std::vector<std::string>> LuaApi::getModuleFunctions(std::string_view name) const noexcept {
    auto it = std::find(moduleNames_.begin(), moduleNames_.end(), name);
    if (it == moduleNames_.end()) return std::nullopt;
    std::size_t index = std::distance(moduleNames_.begin(), it);
    return modules_[index].functions;
}

std::size_t LuaApi::moduleCount() const noexcept {
    return moduleNames_.size();
}

void LuaApi::clear() noexcept {
    moduleNames_.clear();
    modules_.clear();
}

}  // namespace secretservice::recovered