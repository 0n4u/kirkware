#include "LuaManager.hpp"
#include <fstream>
#include <cwctype>
#include <iterator>
namespace secretservice::recovered {
static const std::filesystem::path kLuaDir = R"(C:\secretservice\luas)";
const std::filesystem::path& LuaManager::directory() { return kLuaDir; }
bool LuaManager::isSafeChild(const std::filesystem::path& file) const {
    std::error_code ec;
    auto base=std::filesystem::weakly_canonical(kLuaDir,ec); if(ec) return false;
    auto p=std::filesystem::weakly_canonical(file.is_absolute()?file:(kLuaDir/file),ec); if(ec) return false;
    auto b=base.native(), c=p.native();
#ifdef _WIN32
    for(auto& ch:b) ch=static_cast<wchar_t>(std::towlower(ch));
    for(auto& ch:c) ch=static_cast<wchar_t>(std::towlower(ch));
#endif
    return c.size()>=b.size() && c.compare(0,b.size(),b)==0 && (c.size()==b.size() || c[b.size()]==std::filesystem::path::preferred_separator);
}
std::vector<std::filesystem::path> LuaManager::enumerate() const {
    std::vector<std::filesystem::path> out; std::error_code ec; std::filesystem::create_directories(kLuaDir,ec);
    for(const auto& e:std::filesystem::directory_iterator(kLuaDir,ec)) if(!ec&&e.is_regular_file()&&e.path().extension()==".lua") out.push_back(e.path().filename());
    return out;
}
bool LuaManager::create(const std::string& raw,std::string* error) const {
    if(raw.empty()||raw.find("..")!=std::string::npos||raw.find('/')!=std::string::npos||raw.find('\\')!=std::string::npos){if(error)*error="attempt to escape directory";return false;}
    std::string name=raw; if(!name.ends_with(".lua")) name += ".lua";
    std::error_code ec; std::filesystem::create_directories(kLuaDir,ec); auto p=kLuaDir/name;
    if(!isSafeChild(p)){if(error)*error="attempt to escape directory";return false;}
    std::ofstream f(p,std::ios::binary|std::ios::app); if(!f){if(error)*error="failed to create lua";return false;} return true;
}
std::optional<std::string> LuaManager::load(const std::filesystem::path& file,std::string* error) const {
    auto p=file.is_absolute()?file:(kLuaDir/file); if(!isSafeChild(p)){if(error)*error="attempt to escape directory";return std::nullopt;}
    std::ifstream f(p,std::ios::binary); if(!f){if(error)*error="failed to open lua file";return std::nullopt;} return std::string(std::istreambuf_iterator<char>(f),{});
}
bool LuaManager::save(const std::filesystem::path& file,const std::string& source,std::string* error) const {
    auto p=file.is_absolute()?file:(kLuaDir/file); if(!isSafeChild(p)){if(error)*error="attempt to escape directory";return false;}
    std::ofstream f(p,std::ios::binary|std::ios::trunc); if(!f){if(error)*error="failed to save lua";return false;}
    f.write(source.data(),static_cast<std::streamsize>(source.size())); return static_cast<bool>(f);
}
}
