// secret.ec - end-to-end port of the measured builder 0xC8770.
//
// Native layout (bootstrap-b1.dll, RVA):
//   builder 0xC8770  open 0xC8170  close 0xC81D0  active 0xC8220
//   title   0xC7C30  message 0xC7DA0  add 0xC56B0  remove 0xC5800
//   listener add 0xC8280  connect 0xC83C0  get 0xC8500  remove 0xC8660
//
// The measured module owns the Win32 console window: open/close call
// GetConsoleWindow + ShowWindow(5/0) and gate on the module flag, active
// reports the gate, title maps to Get/SetConsoleTitleA, message walks its
// arguments (boolean -> "true"/"false", number -> ostream formatting, string
// -> bytes, {r,g,b} table -> console text attribute) and prints one line,
// add/remove keep a name -> luaL_ref callback map drained by the console
// command loop (0xC5970), and listener is the shared registry under the "ec"
// event fired by every native console print (0xC7420/0xC7700/0xC7980).
//
// The reference console is created by its loader before scripts run; this
// port creates it lazily on the first ec.open() because the payload is
// injected into a windowed process with no console. The measured open/close
// gate and window toggling are otherwise replayed exactly.
#include "lua_ec.hpp"

#include "debug/kw_log.hpp"
#include "lua_bind.hpp"
#include "lua_listener.hpp"

#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <mutex>
#include <sstream>
#include <string>
#include <string_view>
#include <thread>
#include <unordered_map>
#include <utility>
#include <vector>

namespace kirkware::lua {
namespace {

constexpr int kTypeNil = 0;
constexpr int kTypeBoolean = 1;
constexpr int kTypeNumber = 3;
constexpr int kTypeString = 4;
constexpr int kTypeTable = 5;
constexpr int kTypeFunction = 6;
constexpr int kUpvalue1 = -10003;  // lua_upvalueindex(1)

// 0xC64D0: RGB bytes -> legacy console attribute. Channels above 0x7F set
// their bit on top of FOREGROUND_INTENSITY (8).
WORD ConsoleAttribute(int r, int g, int b) {
    WORD attribute = 8;
    if (r > 0x7F) attribute |= 4;  // FOREGROUND_RED
    if (g > 0x7F) attribute |= 2;  // FOREGROUND_GREEN
    if (b > 0x7F) attribute |= 1;  // FOREGROUND_BLUE
    return attribute;
}

std::string FormatNumber(double value) {
    // 0xCF9A0 is the ostream insertion used by the measured body; default
    // precision (6 significant digits) matches it for console output.
    std::ostringstream stream;
    stream << value;
    return stream.str();
}

struct EcCommand {
    void* owner = nullptr;
    int ref = -1;
};

struct ConsoleState {
    std::mutex console_mutex;
    HANDLE out = INVALID_HANDLE_VALUE;
    HANDLE in = INVALID_HANDLE_VALUE;
    bool active = false;
    bool reader_started = false;

    std::mutex lines_mutex;
    std::deque<std::string> lines;

    std::mutex commands_mutex;
    std::unordered_map<std::string, EcCommand> commands;
};

ConsoleState& S() {
    static ConsoleState state;
    return state;
}

bool ValidHandle(HANDLE handle) {
    return handle != nullptr && handle != INVALID_HANDLE_VALUE;
}

// Lazily brings up the console the reference loader would have created at
// injection time. Caller holds console_mutex.
bool EnsureConsoleLocked() {
    ConsoleState& s = S();
    if (ValidHandle(s.out)) return true;

    if (GetConsoleWindow() == nullptr) {
        // Fails harmlessly when the process already owns a console.
        AllocConsole();
    }

    s.out = CreateFileW(L"CONOUT$", GENERIC_READ | GENERIC_WRITE,
                        FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                        OPEN_EXISTING, 0, nullptr);
    if (!ValidHandle(s.out)) s.out = GetStdHandle(STD_OUTPUT_HANDLE);

    s.in = CreateFileW(L"CONIN$", GENERIC_READ | GENERIC_WRITE,
                       FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                       OPEN_EXISTING, 0, nullptr);
    if (!ValidHandle(s.in)) s.in = GetStdHandle(STD_INPUT_HANDLE);
    return ValidHandle(s.out);
}

// Writes text with the current attribute, normalizing bare '\n' to CRLF the
// way the measured line writer (0xC6B50) does.
void WriteLocked(std::string_view text) {
    ConsoleState& s = S();
    if (!ValidHandle(s.out)) return;
    std::string buffer;
    buffer.reserve(text.size() + 8);
    for (std::size_t i = 0; i < text.size(); ++i) {
        const char c = text[i];
        if (c == '\n' && (i == 0 || text[i - 1] != '\r')) buffer.push_back('\r');
        buffer.push_back(c);
    }
    DWORD written = 0;
    WriteConsoleA(s.out, buffer.data(), static_cast<DWORD>(buffer.size()),
                  &written, nullptr);
}

void PrintLine(std::string_view text, WORD attribute = 0) {
    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.console_mutex);
    if (!ValidHandle(s.out) || !s.active) return;
    CONSOLE_SCREEN_BUFFER_INFO info{};
    const bool have_info = GetConsoleScreenBufferInfo(s.out, &info) != 0;
    const WORD saved = have_info ? info.wAttributes
                                 : static_cast<WORD>(FOREGROUND_RED |
                                                     FOREGROUND_GREEN |
                                                     FOREGROUND_BLUE);
    if (attribute != 0) SetConsoleTextAttribute(s.out, attribute);
    WriteLocked(text);
    WriteLocked("\r\n");
    if (attribute != 0) SetConsoleTextAttribute(s.out, saved);
}

void StartReaderLocked() {
    ConsoleState& s = S();
    if (s.reader_started) return;
    if (!ValidHandle(s.in)) return;
    s.reader_started = true;
    const HANDLE input = s.in;
    std::thread([input]() {
        std::string pending;
        char buffer[512];
        while (true) {
            DWORD read = 0;
            if (!ReadFile(input, buffer, sizeof(buffer), &read, nullptr) ||
                read == 0) {
                break;
            }
            pending.append(buffer, read);
            std::size_t newline = 0;
            while ((newline = pending.find('\n')) != std::string::npos) {
                std::string line = pending.substr(0, newline);
                pending.erase(0, newline + 1);
                if (!line.empty() && line.back() == '\r') line.pop_back();
                ConsoleState& state = S();
                std::lock_guard<std::mutex> lock(state.lines_mutex);
                state.lines.push_back(std::move(line));
            }
        }
    }).detach();
}

void DispatchConsoleText(LuaState* caller, const std::string& text) {
    static thread_local bool inside = false;
    if (inside) return;
    if (!Registry().Any("ec")) return;
    inside = true;
    ListenerCall call;
    call.text = text;
    call.results = 0;
    Dispatch(caller, "ec", call, nullptr, nullptr);
    inside = false;
}

std::string ArgText(LuaState* L, int index) {
    std::size_t length = 0;
    const char* text = B().tolstring ? B().tolstring(L, index, &length) : nullptr;
    if (text == nullptr) return {};
    return std::string(text, length);
}

std::string Trim(std::string text) {
    std::size_t begin = 0;
    while (begin < text.size() &&
           (text[begin] == ' ' || text[begin] == '\t')) {
        ++begin;
    }
    std::size_t end = text.size();
    while (end > begin &&
           (text[end - 1] == ' ' || text[end - 1] == '\t')) {
        --end;
    }
    return text.substr(begin, end - begin);
}

std::vector<std::string> SplitTokens(const std::string& text) {
    std::vector<std::string> tokens;
    std::size_t start = 0;
    while (start < text.size()) {
        while (start < text.size() && text[start] == ' ') ++start;
        if (start >= text.size()) break;
        std::size_t end = text.find(' ', start);
        if (end == std::string::npos) end = text.size();
        tokens.push_back(text.substr(start, end - start));
        start = end;
    }
    return tokens;
}

// 0xC5970: first token is the command name, the remainder is args_str, and a
// callback gets (args_table, args_str, cmd).
void RunCommandLine(LuaState* caller, const std::string& raw_line) {
    const std::string line = Trim(raw_line);
    if (line.empty()) return;

    const std::size_t space = line.find(' ');
    const std::string name =
        space == std::string::npos ? line : line.substr(0, space);
    const std::string args_str =
        space == std::string::npos ? std::string() : line.substr(space + 1);

    EcCommand command;
    bool found = false;
    {
        ConsoleState& s = S();
        std::lock_guard<std::mutex> lock(s.commands_mutex);
        const auto it = s.commands.find(name);
        if (it != s.commands.end()) {
            command = it->second;
            found = true;
        }
    }
    if (!found) {
        PrintLine("command '" + name + "' not found.");
        return;
    }

    LuaState* L = static_cast<LuaState*>(command.owner);
    if (L == nullptr || command.ref < 0 || !B().rawgeti) {
        PrintLine("command '" + name + "' has no callback.");
        return;
    }

    const int base = B().gettop(L);
    B().rawgeti(L, kRegistryIndex, command.ref);
    if (B().type(L, -1) != kTypeFunction) {
        B().settop(L, base);
        PrintLine("command '" + name + "' has no callback.");
        return;
    }

    const std::vector<std::string> tokens = SplitTokens(args_str);
    B().createtable(L, static_cast<int>(tokens.size()), 0);
    for (std::size_t i = 0; i < tokens.size(); ++i) {
        B().pushlstring(L, tokens[i].data(), tokens[i].size());
        B().rawseti(L, -2, static_cast<int>(i + 1));
    }
    B().pushlstring(L, args_str.data(), args_str.size());
    B().pushlstring(L, name.data(), name.size());

    if (B().pcall(L, 3, 0, 0) != 0) {
        const char* message = B().tolstring ? B().tolstring(L, -1, nullptr) : nullptr;
        PrintLine("command '" + name + "' failed: " +
                  std::string(message ? message : "unknown error"));
    }
    B().settop(L, base);
}

// --- members ---------------------------------------------------------------

int LOpen(LuaState* L) {
    (void)L;
    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.console_mutex);
    if (!EnsureConsoleLocked()) return 0;
    if (s.active) return 0;
    const HWND window = GetConsoleWindow();
    if (window != nullptr) {
        ShowWindow(window, SW_SHOW);
        s.active = true;
        StartReaderLocked();
    }
    return 0;
}

int LClose(LuaState* L) {
    (void)L;
    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.console_mutex);
    if (!ValidHandle(s.out)) return 0;
    const HWND window = GetConsoleWindow();
    if (window != nullptr) {
        ShowWindow(window, SW_HIDE);
        s.active = false;
    }
    return 0;
}

int LActive(LuaState* L) {
    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.console_mutex);
    B().pushboolean(L, ValidHandle(s.out) && s.active ? 1 : 0);
    return 1;
}

int LTitle(LuaState* L) {
    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.console_mutex);
    if (!ValidHandle(s.out) || !s.active) return 0;

    const int argc = B().gettop(L);
    if (argc >= 1 && B().type(L, 1) != kTypeNil) {
        const std::string title = ArgText(L, 1);
        SetConsoleTitleA(title.c_str());
        return 0;
    }

    const DWORD length = GetConsoleTitleA(nullptr, 0);
    if (length == 0) return 0;
    std::string buffer(static_cast<std::size_t>(length) + 1, '\0');
    const DWORD copied =
        GetConsoleTitleA(buffer.data(), static_cast<DWORD>(buffer.size()));
    if (copied == 0) return 0;
    B().pushlstring(L, buffer.data(), copied);
    return 1;
}

int LMessage(LuaState* L) {
    std::string plain;
    {
        ConsoleState& s = S();
        std::lock_guard<std::mutex> lock(s.console_mutex);
        if (!ValidHandle(s.out) || !s.active) return 0;

        CONSOLE_SCREEN_BUFFER_INFO info{};
        const bool have_info = GetConsoleScreenBufferInfo(s.out, &info) != 0;
        const WORD saved = have_info ? info.wAttributes
                                     : static_cast<WORD>(FOREGROUND_RED |
                                                         FOREGROUND_GREEN |
                                                         FOREGROUND_BLUE);
        WORD current = saved;
        SetConsoleTextAttribute(s.out, current);

        std::string segment;
        const auto flush = [&]() {
            if (segment.empty()) return;
            WriteLocked(segment);
            plain += segment;
            segment.clear();
        };

        const int argc = B().gettop(L);
        for (int i = 1; i <= argc; ++i) {
            switch (B().type(L, i)) {
                case kTypeBoolean:
                    segment += B().toboolean(L, i) != 0 ? "true" : "false";
                    break;
                case kTypeNumber:
                    segment += FormatNumber(B().tonumber(L, i));
                    break;
                case kTypeString: {
                    std::size_t length = 0;
                    const char* text = B().tolstring(L, i, &length);
                    if (text != nullptr) segment.append(text, length);
                    break;
                }
                case kTypeTable: {
                    B().getfield(L, i, "r");
                    B().getfield(L, i, "g");
                    B().getfield(L, i, "b");
                    const bool numeric = B().type(L, -1) == kTypeNumber &&
                                         B().type(L, -2) == kTypeNumber &&
                                         B().type(L, -3) == kTypeNumber;
                    if (numeric) {
                        // Stack: -3 r, -2 g, -1 b (0xC7DA0 reads them in
                        // this order and builds Color(r, g, b)).
                        const int b = static_cast<int>(B().tonumber(L, -1));
                        const int g = static_cast<int>(B().tonumber(L, -2));
                        const int r = static_cast<int>(B().tonumber(L, -3));
                        flush();
                        current = ConsoleAttribute(r, g, b);
                        SetConsoleTextAttribute(s.out, current);
                    }
                    B().settop(L, B().gettop(L) - 3);
                    break;
                }
                default:
                    break;
            }
        }
        flush();
        WriteLocked("\r\n");
        SetConsoleTextAttribute(s.out, saved);
    }
    // Listener callbacks run without the console lock so a callback can print.
    DispatchConsoleText(L, plain);
    return 0;
}

int LAdd(LuaState* L) {
    if (!B().checklstring || !B().checktype || !B().pushvalue || !B().lref) {
        return 0;
    }
    const char* name = B().checklstring(L, 1, nullptr);
    B().checktype(L, 2, kTypeFunction);
    B().pushvalue(L, 2);
    const int ref = B().lref(L, kRegistryIndex);

    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.commands_mutex);
    auto& slot = s.commands[std::string(name ? name : "")];
    if (slot.ref >= 0 && slot.owner != nullptr && B().lunref) {
        B().lunref(static_cast<LuaState*>(slot.owner), kRegistryIndex, slot.ref);
    }
    slot.owner = L;
    slot.ref = ref;
    return 0;
}

int LRemove(LuaState* L) {
    const char* raw = B().checklstring ? B().checklstring(L, 1, nullptr) : nullptr;
    const std::string name(raw ? raw : "");
    ConsoleState& s = S();
    std::lock_guard<std::mutex> lock(s.commands_mutex);
    const auto it = s.commands.find(name);
    if (it == s.commands.end()) return 0;
    if (it->second.ref >= 0 && it->second.owner != nullptr && B().lunref) {
        B().lunref(static_cast<LuaState*>(it->second.owner), kRegistryIndex,
                   it->second.ref);
    }
    s.commands.erase(it);
    return 0;
}

// ec.listener closures: measured (0xC8280/0xC83C0/0xC8500/0xC8660) take
// (name, callback) or (name) and register under the fixed "ec" event.
int EcListenerMember(LuaState* L) {
    std::size_t length = 0;
    const char* path = B().tolstring ? B().tolstring(L, kUpvalue1, &length) : nullptr;
    if (path == nullptr) return 0;
    const std::string_view member(path, length);

    if (member == "add" || member == "connect") {
        const char* name = B().checklstring(L, 1, nullptr);
        if (B().type(L, 2) != kTypeFunction) {
            return B().error(L, "bad argument #2 (function expected)");
        }
        int ref = -1;
        B().pushvalue(L, 2);
        ref = B().lref(L, kRegistryIndex);
        if (name != nullptr) {
            Registry().Add("ec", name, L, ref, member == "connect");
        }
        return 0;
    }
    if (member == "get") {
        const char* name = B().checklstring(L, 1, nullptr);
        if (name != nullptr && Registry().Has("ec", name)) {
            B().pushboolean(L, 1);
            return 1;
        }
        return 0;
    }
    if (member == "remove") {
        const char* name = B().checklstring(L, 1, nullptr);
        if (name != nullptr) Registry().Remove("ec", name);
        return 0;
    }
    return 0;
}

}  // namespace

int EcDispatch(LuaState* L, std::string_view path) {
    if (path.rfind("ec/", 0) != 0) return -1;
    Bindings& b = B();
    if (!b.ready) {
        KW_ERROR(Lua, "secret.ec: lua_shared.dll bindings unavailable");
        return -1;
    }

    const std::string_view member = path.substr(3);
    if (member == "open") return LOpen(L);
    if (member == "close") return LClose(L);
    if (member == "active") return LActive(L);
    if (member == "title") return LTitle(L);
    if (member == "message") return LMessage(L);
    if (member == "add") return LAdd(L);
    if (member == "remove") return LRemove(L);
    if (member == "listener/add" || member == "listener/connect" ||
        member == "listener/get" || member == "listener/remove") {
        // Path routed through the ec.listener subtable closures.
        return EcListenerMember(L);
    }
    return -1;
}

void InstallEcListenerTable(LuaState* L, int ec_table_index) {
    if (!L || !B().ready || !B().createtable) return;
    Bindings& b = B();
    b.createtable(L, 0, 6);
    const int table = b.gettop(L);
    const auto member = [&](const char* name, const char* dispatch) {
        std::string full("ec/listener/");
        full += dispatch;
        b.pushlstring(L, full.data(), full.size());
        b.pushcclosure(L, &EcListenerMember, 1);
        b.setfield(L, table, name);
    };
    member("add", "add");
    member("connect", "connect");
    member("get", "get");
    member("connection", "get");
    member("remove", "remove");
    member("disconnect", "remove");
    b.setfield(L, ec_table_index, "listener");
}

void PumpEcCommands(LuaState* L) {
    ConsoleState& s = S();
    if (!s.active) return;
    std::deque<std::string> lines;
    {
        std::lock_guard<std::mutex> lock(s.lines_mutex);
        if (s.lines.empty()) return;
        lines.swap(s.lines);
    }
    for (const std::string& line : lines) RunCommandLine(L, line);
}

void EcConsoleWrite(std::string_view text) {
    PrintLine(text);
}

}  // namespace kirkware::lua
