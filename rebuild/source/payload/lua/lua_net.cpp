// secret.signal and secret.iot — reconstruction of the pinned Interstellar
// network family.
//
// Sources:
//   interstellar_signal.cpp / interstellar_iot.cpp
//   (interstellar-263902bad4d272e496bbd49a50da0992863ee023)
//   research/reconstruction/contracts/net_family.md
//   research/reconstruction/evidence/net_family_port.md
//   SecretService docs corpus: libraries/signal, libraries/iot, gmod/net
//
// Shipped build note: the measured module tables (0x2516B0) carry
// signal = {connec, call, fire} and iot = {http, stream, socket, serve,
// method, opcode, get, head, post, put, delete, option, patch}. The docs
// describe a newer source tree that also exposes signal.add/remove/get and
// iot.closure/status; those parents are not installed by this build. The
// documented children of the installed members (iot/method/*, iot/opcode/*,
// iot/closure/*, iot/status) are still served here for completeness.
//
// Async model follows iot.cpp: worker threads never touch Lua. Requests,
// progress ticks, responses, socket events and serve requests are queued in
// C++ and delivered on the owning Lua thread by PumpNet. NetDispatch pumps at
// every secret.signal / secret.iot entry, and the runtime may call PumpNet
// once per frame for delivery without script calls (see lua_net.hpp).

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#ifndef SECURITY_WIN32
#define SECURITY_WIN32 1
#endif

#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <sspi.h>
#include <schannel.h>
#include <wincrypt.h>
#include <winhttp.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <map>
#include <memory>
#include <mutex>
#include <set>
#include <string>
#include <string_view>
#include <thread>
#include <unordered_map>
#include <utility>
#include <vector>

#include "debug/kw_log.hpp"
#include "lua_bind.hpp"
#include "lua_net.hpp"

namespace kirkware::lua {
namespace {

constexpr int kTypeFunction = 6;   // LUA_TFUNCTION
constexpr int kTypeBoolean = 1;    // LUA_TBOOLEAN
constexpr int kTypeTable = 5;      // LUA_TTABLE
constexpr int kTypeString = 4;     // LUA_TSTRING
constexpr int kRegistryIndex = -10000;  // LUA_REGISTRYINDEX
constexpr int kUpvalue1 = -10003;  // lua_upvalueindex(1), LUA_GLOBALSINDEX-1

constexpr std::size_t kMaxHttpBody = 64u * 1024u * 1024u;
constexpr std::size_t kMaxWsPayload = 64u * 1024u * 1024u;
constexpr int kServeRequestTimeoutMs = 120000;

int64_t NowMs() {
    return static_cast<int64_t>(GetTickCount64());
}

std::string ToLower(std::string value) {
    for (char& c : value) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
    }
    return value;
}

std::string Trim(std::string_view value) {
    std::size_t begin = 0;
    std::size_t end = value.size();
    while (begin < end && (value[begin] == ' ' || value[begin] == '\t' ||
                           value[begin] == '\r' || value[begin] == '\n')) {
        ++begin;
    }
    while (end > begin && (value[end - 1] == ' ' || value[end - 1] == '\t' ||
                           value[end - 1] == '\r' || value[end - 1] == '\n')) {
        --end;
    }
    return std::string(value.substr(begin, end - begin));
}

bool StartsWith(std::string_view text, std::string_view prefix) {
    return text.size() >= prefix.size() && text.substr(0, prefix.size()) == prefix;
}

bool ContainsToken(std::string_view list, std::string_view token) {
    const std::string lowered = ToLower(std::string(list));
    std::size_t begin = 0;
    while (begin <= lowered.size()) {
        std::size_t comma = lowered.find(',', begin);
        if (comma == std::string::npos) comma = lowered.size();
        const std::string part = Trim(std::string_view(lowered).substr(begin, comma - begin));
        if (part == token) return true;
        if (comma == lowered.size()) break;
        begin = comma + 1;
    }
    return false;
}

std::string UrlEncode(std::string_view value) {
    static const char* kHex = "0123456789ABCDEF";
    std::string out;
    out.reserve(value.size() * 3);
    for (unsigned char c : value) {
        const bool plain = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
                           (c >= '0' && c <= '9') || c == '-' || c == '_' ||
                           c == '.' || c == '~';
        if (plain) {
            out.push_back(static_cast<char>(c));
        } else {
            out.push_back('%');
            out.push_back(kHex[c >> 4]);
            out.push_back(kHex[c & 0x0F]);
        }
    }
    return out;
}

void AppendQuery(std::string* url, const std::vector<std::pair<std::string, std::string>>& params) {
    if (params.empty()) return;
    url->push_back(url->find('?') == std::string::npos ? '?' : '&');
    bool first = true;
    for (const auto& param : params) {
        if (!first) url->push_back('&');
        first = false;
        *url += UrlEncode(param.first);
        url->push_back('=');
        *url += UrlEncode(param.second);
    }
}

std::string Base64Encode(const void* data, std::size_t size) {
    static const char* kAlphabet =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    const auto* bytes = static_cast<const unsigned char*>(data);
    std::string out;
    out.reserve(((size + 2) / 3) * 4);
    for (std::size_t i = 0; i < size; i += 3) {
        const unsigned int b0 = bytes[i];
        const unsigned int b1 = i + 1 < size ? bytes[i + 1] : 0;
        const unsigned int b2 = i + 2 < size ? bytes[i + 2] : 0;
        const unsigned int word = (b0 << 16) | (b1 << 8) | b2;
        out.push_back(kAlphabet[(word >> 18) & 0x3F]);
        out.push_back(kAlphabet[(word >> 12) & 0x3F]);
        out.push_back(i + 1 < size ? kAlphabet[(word >> 6) & 0x3F] : '=');
        out.push_back(i + 2 < size ? kAlphabet[word & 0x3F] : '=');
    }
    return out;
}

std::uint32_t RotateLeft(std::uint32_t value, int bits) {
    return (value << bits) | (value >> (32 - bits));
}

std::string Sha1(const std::string& input) {
    std::uint32_t h[5] = {0x67452301u, 0xEFCDAB89u, 0x98BADCFEu, 0x10325476u, 0xC3D2E1F0u};
    std::vector<unsigned char> message(input.begin(), input.end());
    const std::uint64_t bit_length = static_cast<std::uint64_t>(message.size()) * 8u;
    message.push_back(0x80);
    while ((message.size() + 8) % 64 != 0) message.push_back(0);
    for (int i = 7; i >= 0; --i) {
        message.push_back(static_cast<unsigned char>((bit_length >> (i * 8)) & 0xFF));
    }
    for (std::size_t chunk = 0; chunk < message.size(); chunk += 64) {
        std::uint32_t w[80] = {};
        for (int i = 0; i < 16; ++i) {
            w[i] = (static_cast<std::uint32_t>(message[chunk + i * 4]) << 24) |
                   (static_cast<std::uint32_t>(message[chunk + i * 4 + 1]) << 16) |
                   (static_cast<std::uint32_t>(message[chunk + i * 4 + 2]) << 8) |
                   static_cast<std::uint32_t>(message[chunk + i * 4 + 3]);
        }
        for (int i = 16; i < 80; ++i) {
            w[i] = RotateLeft(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
        }
        std::uint32_t a = h[0], b = h[1], c = h[2], d = h[3], e = h[4];
        for (int i = 0; i < 80; ++i) {
            std::uint32_t f = 0;
            std::uint32_t k = 0;
            if (i < 20) {
                f = (b & c) | ((~b) & d);
                k = 0x5A827999u;
            } else if (i < 40) {
                f = b ^ c ^ d;
                k = 0x6ED9EBA1u;
            } else if (i < 60) {
                f = (b & c) | (b & d) | (c & d);
                k = 0x8F1BBCDCu;
            } else {
                f = b ^ c ^ d;
                k = 0xCA62C1D6u;
            }
            const std::uint32_t temp = RotateLeft(a, 5) + f + e + k + w[i];
            e = d;
            d = c;
            c = RotateLeft(b, 30);
            b = a;
            a = temp;
        }
        h[0] += a;
        h[1] += b;
        h[2] += c;
        h[3] += d;
        h[4] += e;
    }
    static const char* kHex = "0123456789abcdef";
    std::string out;
    out.reserve(40);
    for (std::uint32_t word : h) {
        for (int shift = 28; shift >= 0; shift -= 4) {
            out.push_back(kHex[(word >> shift) & 0x0F]);
        }
    }
    return out;
}

std::uint32_t NextRandom() {
    static thread_local std::uint32_t state =
        static_cast<std::uint32_t>(GetTickCount64()) ^
        static_cast<std::uint32_t>(GetCurrentThreadId() * 2654435761u) ^
        static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(&state));
    if (state == 0) state = 0x9E3779B9u;
    state ^= state << 13;
    state ^= state >> 17;
    state ^= state << 5;
    return state;
}

void RandomBytes(unsigned char* out, std::size_t size) {
    for (std::size_t i = 0; i < size; ++i) {
        out[i] = static_cast<unsigned char>(NextRandom() & 0xFF);
    }
}

std::string ReasonPhrase(int status) {
    switch (status) {
        case 100: return "Continue";
        case 101: return "Switching Protocols";
        case 102: return "Processing";
        case 103: return "Early Hints";
        case 200: return "OK";
        case 201: return "Created";
        case 202: return "Accepted";
        case 203: return "Non-Authoritative Information";
        case 204: return "No Content";
        case 205: return "Reset Content";
        case 206: return "Partial Content";
        case 207: return "Multi-Status";
        case 208: return "Already Reported";
        case 226: return "IM Used";
        case 300: return "Multiple Choices";
        case 301: return "Moved Permanently";
        case 302: return "Found";
        case 303: return "See Other";
        case 304: return "Not Modified";
        case 305: return "Use Proxy";
        case 307: return "Temporary Redirect";
        case 308: return "Permanent Redirect";
        case 400: return "Bad Request";
        case 401: return "Unauthorized";
        case 402: return "Payment Required";
        case 403: return "Forbidden";
        case 404: return "Not Found";
        case 405: return "Method Not Allowed";
        case 406: return "Not Acceptable";
        case 407: return "Proxy Authentication Required";
        case 408: return "Request Timeout";
        case 409: return "Conflict";
        case 410: return "Gone";
        case 411: return "Length Required";
        case 412: return "Precondition Failed";
        case 413: return "Payload Too Large";
        case 414: return "URI Too Long";
        case 415: return "Unsupported Media Type";
        case 416: return "Range Not Satisfiable";
        case 417: return "Expectation Failed";
        case 418: return "I'm a teapot";
        case 421: return "Misdirected Request";
        case 422: return "Unprocessable Entity";
        case 423: return "Locked";
        case 424: return "Failed Dependency";
        case 425: return "Too Early";
        case 426: return "Upgrade Required";
        case 428: return "Precondition Required";
        case 429: return "Too Many Requests";
        case 431: return "Request Header Fields Too Large";
        case 451: return "Unavailable For Legal Reasons";
        case 500: return "Internal Server Error";
        case 501: return "Not Implemented";
        case 502: return "Bad Gateway";
        case 503: return "Service Unavailable";
        case 504: return "Gateway Timeout";
        case 505: return "HTTP Version Not Supported";
        case 506: return "Variant Also Negotiates";
        case 507: return "Insufficient Storage";
        case 508: return "Loop Detected";
        case 510: return "Not Extended";
        case 511: return "Network Authentication Required";
        default: return "";
    }
}

bool IsValidStatus(int status) {
    switch (status) {
        case 100: case 101: case 102:
        case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
        case 300: case 301: case 302: case 303: case 304: case 305: case 307: case 308:
        case 400: case 401: case 402: case 403: case 404: case 405: case 406: case 407:
        case 408: case 409: case 410: case 411: case 412: case 413: case 414: case 415:
        case 416: case 417: case 422: case 423: case 424: case 428: case 429: case 431:
        case 500: case 501: case 502: case 503: case 504: case 505: case 507: case 511:
            return true;
        default:
            return false;
    }
}

struct ParsedUrl {
    bool ok = false;
    std::string scheme;
    std::string host;
    std::string port;
    std::string path;  // includes query
    int port_number = 0;
    bool tls = false;
};

ParsedUrl ParseUrl(const std::string& url) {
    ParsedUrl out;
    const std::size_t scheme_end = url.find("://");
    if (scheme_end == std::string::npos) return out;
    out.scheme = ToLower(url.substr(0, scheme_end));
    if (out.scheme == "http" || out.scheme == "ws") {
        out.port_number = 80;
        out.tls = false;
    } else if (out.scheme == "https" || out.scheme == "wss") {
        out.port_number = 443;
        out.tls = true;
    } else {
        return out;
    }
    std::string rest = url.substr(scheme_end + 3);
    std::size_t path_begin = rest.find_first_of("/?#");
    if (path_begin == std::string::npos) {
        out.path = "/";
        path_begin = rest.size();
    } else {
        out.path = rest.substr(path_begin);
        if (!out.path.empty() && out.path[0] != '/') out.path.insert(out.path.begin(), '/');
    }
    const std::string authority = rest.substr(0, path_begin);
    if (authority.empty()) return out;
    std::string host_port = authority;
    const std::size_t at = host_port.rfind('@');
    if (at != std::string::npos) host_port = host_port.substr(at + 1);
    if (!host_port.empty() && host_port[0] == '[') {
        const std::size_t close = host_port.find(']');
        if (close == std::string::npos) return out;
        out.host = host_port.substr(1, close - 1);
        if (close + 1 < host_port.size() && host_port[close + 1] == ':') {
            out.port = host_port.substr(close + 2);
        }
    } else {
        const std::size_t colon = host_port.rfind(':');
        if (colon != std::string::npos && host_port.find(':') == colon) {
            out.host = host_port.substr(0, colon);
            out.port = host_port.substr(colon + 1);
        } else {
            out.host = host_port;
        }
    }
    if (out.host.empty()) return out;
    if (!out.port.empty()) {
        char* end = nullptr;
        const long value = std::strtol(out.port.c_str(), &end, 10);
        if (end == out.port.c_str() || *end != '\0' || value <= 0 || value > 65535) return out;
        out.port_number = static_cast<int>(value);
    }
    if (out.port.empty()) out.port = std::to_string(out.port_number);
    out.ok = true;
    return out;
}

std::string WsAcceptKey(const std::string& client_key) {
    unsigned char digest[20] = {};
    const std::string hex = Sha1(client_key + "258EAFA5-E914-47DA-95CA-C5AB0DC85B11");
    for (int i = 0; i < 20; ++i) {
        digest[i] = static_cast<unsigned char>(
            std::strtoul(hex.substr(static_cast<std::size_t>(i) * 2, 2).c_str(), nullptr, 16));
    }
    return Base64Encode(digest, sizeof(digest));
}

// ---------------------------------------------------------------------------
// Lua binding helpers
// ---------------------------------------------------------------------------

Bindings& B() {
    return Resolve();
}

void Pop(LuaState* L, int count) {
    if (count > 0) B().settop(L, -count - 1);
}

std::string CheckString(LuaState* L, int index) {
    std::size_t length = 0;
    const char* text = B().checklstring(L, index, &length);
    return std::string(text ? text : "", text ? length : 0);
}

std::string OptString(LuaState* L, int index, const std::string& fallback = {}) {
    if (B().type(L, index) != kTypeString) return fallback;
    return CheckString(L, index);
}

void PushString(LuaState* L, const std::string& text) {
    B().pushlstring(L, text.data(), text.size());
}

void PushRef(LuaState* L, int ref) {
    if (ref > 0) {
        B().rawgeti(L, kRegistryIndex, ref);
    } else {
        B().pushnil(L);
    }
}

void* CheckUserdata(LuaState* L, int index, const char* name) {
    Bindings& b = B();
    void* userdata = b.touserdata(L, index);
    if (!userdata) {
        b.error(L, "expected userdata (%s)", name);
        return nullptr;
    }
    const int top = b.gettop(L);
    if (!b.getmetatable(L, index)) {
        b.settop(L, top);
        b.error(L, "expected userdata (%s)", name);
        return nullptr;
    }
    b.getfield(L, -1, "__name");
    const char* actual = b.tolstring(L, -1, nullptr);
    const bool ok = actual && std::strcmp(actual, name) == 0;
    b.settop(L, top);
    if (!ok) {
        b.error(L, "expected userdata (%s)", name);
        return nullptr;
    }
    return userdata;
}

bool CallLua(LuaState* L, int args, int results, const char* what) {
    Bindings& b = B();
    const int status = b.pcall(L, args, results, 0);
    if (status == 0) return true;
    const char* message = b.tolstring(L, -1, nullptr);
    KW_WARN(Lua, "%s: %s", what, message ? message : "unknown error");
    Pop(L, 1);
    return false;
}

// ---------------------------------------------------------------------------
// Signal registry (interstellar_signal.cpp Handle)
// ---------------------------------------------------------------------------

struct SignalHandle {
    std::unordered_map<std::string, std::unordered_map<std::string, int>> callbacks;

    void Add(LuaState* L, const std::string& name, const std::string& identity, int value_index) {
        Bindings& b = B();
        b.pushvalue(L, value_index);
        const int reference = b.lref(L, kRegistryIndex);
        auto& group = callbacks[name];
        auto it = group.find(identity);
        if (it != group.end()) {
            b.lunref(L, kRegistryIndex, it->second);
            it->second = reference;
        } else {
            group.emplace(identity, reference);
        }
    }

    bool Remove(LuaState* L, const std::string& name, const std::string& identity) {
        auto group = callbacks.find(name);
        if (group == callbacks.end()) return false;
        auto it = group->second.find(identity);
        if (it == group->second.end()) return false;
        B().lunref(L, kRegistryIndex, it->second);
        group->second.erase(it);
        if (group->second.empty()) callbacks.erase(group);
        return true;
    }

    int Get(const std::string& name, const std::string& identity) const {
        auto group = callbacks.find(name);
        if (group == callbacks.end()) return 0;
        auto it = group->second.find(identity);
        return it == group->second.end() ? 0 : it->second;
    }

    std::vector<std::pair<std::string, int>> Snapshot(const std::string& name) const {
        std::vector<std::pair<std::string, int>> out;
        auto group = callbacks.find(name);
        if (group == callbacks.end()) return out;
        out.reserve(group->second.size());
        for (const auto& entry : group->second) out.emplace_back(entry.first, entry.second);
        return out;
    }

    // interstellar_signal.cpp:339-382 (void fire).
    void Fire(LuaState* L, const std::string& name, int inputs) {
        Bindings& b = B();
        const int top = b.gettop(L) - inputs;
        const auto handlers = Snapshot(name);
        for (const auto& handler : handlers) {
            if (Get(name, handler.first) != handler.second) continue;
            PushRef(L, handler.second);
            for (int i = 0; i < inputs; ++i) {
                b.pushvalue(L, top + 1 + i);
            }
            if (!CallLua(L, inputs, 0, ("signal " + name + "/" + handler.first).c_str())) {
                Remove(L, name, handler.first);
            }
        }
        b.settop(L, top);
    }

    // interstellar_signal.cpp:384-458 (first non-nil result wins).
    int Rfire(LuaState* L, const std::string& name, int inputs, int outputs) {
        Bindings& b = B();
        const int base = b.gettop(L) - inputs;
        if (outputs == 0) {
            Fire(L, name, inputs);
            return 0;
        }
        const auto handlers = Snapshot(name);
        for (const auto& handler : handlers) {
            if (Get(name, handler.first) != handler.second) continue;
            const int top = b.gettop(L);
            PushRef(L, handler.second);
            for (int i = 0; i < inputs; ++i) {
                b.pushvalue(L, top - inputs + 1 + i);
            }
            if (!CallLua(L, inputs, -1, ("signal " + name + "/" + handler.first).c_str())) {
                Remove(L, name, handler.first);
                continue;
            }
            const int count = b.gettop(L) - top;
            if (count > 0 && b.type(L, -1) != 0 /* LUA_TNIL */) {
                for (int i = 0; i < inputs; ++i) {
                    b.remove(L, -(1 + count));
                }
                return count;
            }
            b.settop(L, top);
        }
        b.settop(L, base);
        if (outputs > 0) {
            for (int i = 0; i < outputs; ++i) b.pushnil(L);
            return outputs;
        }
        return 0;
    }

    void Clear(LuaState* L) {
        for (auto& group : callbacks) {
            for (auto& entry : group.second) {
                B().lunref(L, kRegistryIndex, entry.second);
            }
        }
        callbacks.clear();
    }
};

// ---------------------------------------------------------------------------
// HTTP client (WinHTTP, dynamic — same import policy as the scaffold)
// ---------------------------------------------------------------------------

struct WinHttpApi {
    HMODULE module = nullptr;
    decltype(&WinHttpOpen) Open = nullptr;
    decltype(&WinHttpCloseHandle) CloseHandle = nullptr;
    decltype(&WinHttpConnect) Connect = nullptr;
    decltype(&WinHttpOpenRequest) OpenRequest = nullptr;
    decltype(&WinHttpSendRequest) SendRequest = nullptr;
    decltype(&WinHttpReceiveResponse) ReceiveResponse = nullptr;
    decltype(&WinHttpQueryHeaders) QueryHeaders = nullptr;
    decltype(&WinHttpQueryDataAvailable) QueryDataAvailable = nullptr;
    decltype(&WinHttpReadData) ReadData = nullptr;
    decltype(&WinHttpSetTimeouts) SetTimeouts = nullptr;
    decltype(&WinHttpQueryOption) QueryOption = nullptr;

    bool Load() {
        if (module) return true;
        module = LoadLibraryA("winhttp.dll");
        if (!module) {
            KW_ERROR(Lua, "lua_net: winhttp.dll not available");
            return false;
        }
        Open = reinterpret_cast<decltype(Open)>(GetProcAddress(module, "WinHttpOpen"));
        CloseHandle = reinterpret_cast<decltype(CloseHandle)>(GetProcAddress(module, "WinHttpCloseHandle"));
        Connect = reinterpret_cast<decltype(Connect)>(GetProcAddress(module, "WinHttpConnect"));
        OpenRequest = reinterpret_cast<decltype(OpenRequest)>(GetProcAddress(module, "WinHttpOpenRequest"));
        SendRequest = reinterpret_cast<decltype(SendRequest)>(GetProcAddress(module, "WinHttpSendRequest"));
        ReceiveResponse = reinterpret_cast<decltype(ReceiveResponse)>(GetProcAddress(module, "WinHttpReceiveResponse"));
        QueryHeaders = reinterpret_cast<decltype(QueryHeaders)>(GetProcAddress(module, "WinHttpQueryHeaders"));
        QueryDataAvailable = reinterpret_cast<decltype(QueryDataAvailable)>(GetProcAddress(module, "WinHttpQueryDataAvailable"));
        ReadData = reinterpret_cast<decltype(ReadData)>(GetProcAddress(module, "WinHttpReadData"));
        SetTimeouts = reinterpret_cast<decltype(SetTimeouts)>(GetProcAddress(module, "WinHttpSetTimeouts"));
        QueryOption = reinterpret_cast<decltype(QueryOption)>(GetProcAddress(module, "WinHttpQueryOption"));
        const bool ok = Open && CloseHandle && Connect && OpenRequest && SendRequest &&
                        ReceiveResponse && QueryHeaders && QueryDataAvailable && ReadData &&
                        SetTimeouts && QueryOption;
        if (!ok) KW_ERROR(Lua, "lua_net: winhttp.dll exports missing");
        return ok;
    }
};

WinHttpApi& WinHttp() {
    static WinHttpApi api;
    static std::once_flag once;
    std::call_once(once, [] { api.Load(); });
    return api;
}

std::wstring Widen(const std::string& text) {
    if (text.empty()) return {};
    const int length = MultiByteToWideChar(CP_UTF8, 0, text.data(), static_cast<int>(text.size()), nullptr, 0);
    if (length <= 0) return {};
    std::wstring out(static_cast<std::size_t>(length), L'\0');
    MultiByteToWideChar(CP_UTF8, 0, text.data(), static_cast<int>(text.size()), out.data(), length);
    return out;
}

std::string Narrow(const std::wstring& text) {
    if (text.empty()) return {};
    const int length = WideCharToMultiByte(CP_UTF8, 0, text.data(), static_cast<int>(text.size()),
                                           nullptr, 0, nullptr, nullptr);
    if (length <= 0) return {};
    std::string out(static_cast<std::size_t>(length), '\0');
    WideCharToMultiByte(CP_UTF8, 0, text.data(), static_cast<int>(text.size()), out.data(),
                        length, nullptr, nullptr);
    return out;
}

struct HttpResponseData {
    int status = 0;
    std::string reason;
    std::string body;
    std::string url;
    std::vector<std::pair<std::string, std::string>> headers;
};

struct HttpJob {
    uint64_t token = 0;
    int ref = 0;
    int progress_ref = 0;
    bool stream = false;
    std::string url;
    std::string method;
    std::string body;
    std::vector<std::pair<std::string, std::string>> headers;
    std::vector<std::pair<std::string, std::string>> parameters;
};

struct HttpProgressEvent {
    uint64_t token = 0;
    int ref = 0;
    long long dl_total = -1;
    long long dl_now = 0;
    long long up_total = 0;
    long long up_now = 0;
    bool terminal = false;
};

struct HttpResultEvent {
    uint64_t token = 0;
    int ref = 0;
    bool chunk = false;
    HttpResponseData response;
};

std::mutex g_http_mutex;
std::deque<HttpJob> g_http_jobs;
std::deque<HttpProgressEvent> g_http_progress;
std::deque<HttpResultEvent> g_http_results;
std::condition_variable_any g_http_cv;
std::once_flag g_http_workers_once;

std::mutex g_cancel_mutex;
std::set<std::pair<uint64_t, int>> g_cancelled;

bool IsCancelled(uint64_t token, int ref) {
    if (ref <= 0) return false;
    std::lock_guard<std::mutex> lock(g_cancel_mutex);
    return g_cancelled.count({token, ref}) != 0;
}

void MarkCancelled(uint64_t token, int ref) {
    if (ref <= 0) return;
    std::lock_guard<std::mutex> lock(g_cancel_mutex);
    g_cancelled.insert({token, ref});
}

void ClearCancelled(uint64_t token, int ref) {
    if (ref <= 0) return;
    std::lock_guard<std::mutex> lock(g_cancel_mutex);
    g_cancelled.erase({token, ref});
}

void PushHttpProgress(uint64_t token, int ref, long long dl_total, long long dl_now,
                      long long up_total, long long up_now) {
    if (ref <= 0) return;
    HttpProgressEvent event;
    event.token = token;
    event.ref = ref;
    event.dl_total = dl_total;
    event.dl_now = dl_now;
    event.up_total = up_total;
    event.up_now = up_now;
    std::lock_guard<std::mutex> lock(g_http_mutex);
    g_http_progress.push_back(std::move(event));
}

void PushHttpResult(HttpResultEvent event) {
    std::lock_guard<std::mutex> lock(g_http_mutex);
    g_http_results.push_back(std::move(event));
}

void PushHttpChunk(uint64_t token, int ref, const std::string& chunk,
                   const std::vector<std::pair<std::string, std::string>>& headers,
                   const std::string& url) {
    HttpResultEvent event;
    event.token = token;
    event.ref = ref;
    event.chunk = true;
    event.response.status = 100;
    event.response.reason.clear();
    event.response.body = chunk;
    event.response.headers = headers;
    event.response.url = url;
    PushHttpResult(std::move(event));
}

std::vector<std::pair<std::string, std::string>> ParseHeaderBlock(const std::string& block) {
    std::vector<std::pair<std::string, std::string>> out;
    std::size_t line_begin = 0;
    bool first = true;
    while (line_begin < block.size()) {
        std::size_t line_end = block.find("\r\n", line_begin);
        if (line_end == std::string::npos) line_end = block.size();
        const std::string line = block.substr(line_begin, line_end - line_begin);
        if (first) {
            first = false;  // status line
        } else if (!line.empty()) {
            const std::size_t colon = line.find(':');
            if (colon != std::string::npos) {
                out.emplace_back(Trim(std::string_view(line).substr(0, colon)),
                                 Trim(std::string_view(line).substr(colon + 1)));
            }
        }
        if (line_end == block.size()) break;
        line_begin = line_end + 2;
    }
    return out;
}

long long FindContentLength(const std::vector<std::pair<std::string, std::string>>& headers) {
    for (const auto& header : headers) {
        if (ToLower(header.first) == "content-length") {
            char* end = nullptr;
            const long long value = std::strtoll(header.second.c_str(), &end, 10);
            if (end != header.second.c_str() && *end == '\0' && value >= 0) return value;
        }
    }
    return -1;
}

void PerformHttp(const HttpJob& job) {
    HttpResponseData response;
    response.url = job.url;
    response.reason = "request failed";

    WinHttpApi& api = WinHttp();
    if (!api.Load()) {
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }

    std::string final_url = job.url;
    AppendQuery(&final_url, job.parameters);
    response.url = final_url;

    if (IsCancelled(job.token, job.progress_ref) || IsCancelled(job.token, job.ref)) {
        response.reason = "cancelled";
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }

    ParsedUrl parsed = ParseUrl(final_url);
    if (!parsed.ok || (parsed.scheme != "http" && parsed.scheme != "https")) {
        response.reason = "invalid url";
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }

    const std::wstring method = Widen(ToLower(job.method) == "head" ? "HEAD" :
                                     ToLower(job.method) == "post" ? "POST" :
                                     ToLower(job.method) == "put" ? "PUT" :
                                     ToLower(job.method) == "delete" ? "DELETE" :
                                     ToLower(job.method) == "patch" ? "PATCH" :
                                     (ToLower(job.method) == "option" ||
                                      ToLower(job.method) == "options") ? "OPTIONS" : "GET");
    const std::wstring host = Widen(parsed.host);
    const std::wstring path = Widen(parsed.path);
    const std::wstring agent = L"kirkware-lua-iot/1.0";

    HINTERNET session = api.Open(agent.c_str(), WINHTTP_ACCESS_TYPE_DEFAULT_PROXY,
                                 WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!session) {
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }
    api.SetTimeouts(session, 10000, 10000, 30000, 60000);

    HINTERNET connection = api.Connect(session, host.c_str(), static_cast<INTERNET_PORT>(parsed.port_number), 0);
    if (!connection) {
        api.CloseHandle(session);
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }

    HINTERNET request = api.OpenRequest(connection, method.c_str(), path.c_str(), nullptr, nullptr,
                                        nullptr, parsed.tls ? WINHTTP_FLAG_SECURE : 0);
    if (!request) {
        api.CloseHandle(connection);
        api.CloseHandle(session);
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }

    std::wstring header_block;
    for (const auto& header : job.headers) {
        header_block += Widen(header.first + ": " + header.second + "\r\n");
    }

    const DWORD body_size = static_cast<DWORD>(job.body.size());
    const BOOL sent = api.SendRequest(
        request,
        header_block.empty() ? static_cast<LPCWSTR>(nullptr) : header_block.c_str(),
        header_block.empty() ? 0 : static_cast<DWORD>(-1L),
        job.body.empty() ? static_cast<LPVOID>(nullptr) : const_cast<char*>(job.body.data()),
        body_size, body_size, 0);

    bool received = false;
    if (sent) {
        received = api.ReceiveResponse(request, nullptr) != FALSE;
    }

    if (!received) {
        response.status = 0;
        response.reason = "request failed";
        api.CloseHandle(request);
        api.CloseHandle(connection);
        api.CloseHandle(session);
        PushHttpResult({job.token, job.ref, false, std::move(response)});
        return;
    }

    DWORD status = 0;
    DWORD size = sizeof(status);
    if (api.QueryHeaders(request, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                         WINHTTP_HEADER_NAME_BY_INDEX, &status, &size,
                         WINHTTP_NO_HEADER_INDEX)) {
        response.status = static_cast<int>(status);
    }

    wchar_t reason_buffer[512] = {};
    size = sizeof(reason_buffer);
    if (api.QueryHeaders(request, WINHTTP_QUERY_STATUS_TEXT, WINHTTP_HEADER_NAME_BY_INDEX,
                         reason_buffer, &size, WINHTTP_NO_HEADER_INDEX)) {
        response.reason = Narrow(reason_buffer);
    }
    if (response.reason.empty()) response.reason = ReasonPhrase(response.status);

    DWORD header_size = 0;
    api.QueryHeaders(request, WINHTTP_QUERY_RAW_HEADERS_CRLF, WINHTTP_HEADER_NAME_BY_INDEX,
                     nullptr, &header_size, WINHTTP_NO_HEADER_INDEX);
    if (header_size > 0) {
        std::wstring raw(header_size / sizeof(wchar_t), L'\0');
        if (api.QueryHeaders(request, WINHTTP_QUERY_RAW_HEADERS_CRLF, WINHTTP_HEADER_NAME_BY_INDEX,
                             raw.data(), &header_size, WINHTTP_NO_HEADER_INDEX)) {
            while (!raw.empty() && raw.back() == L'\0') raw.pop_back();
            response.headers = ParseHeaderBlock(Narrow(raw));
        }
    }

    wchar_t final_buffer[2048] = {};
    DWORD final_size = sizeof(final_buffer);
    if (api.QueryOption(request, WINHTTP_OPTION_URL, final_buffer, &final_size)) {
        const std::string final_narrow = Narrow(final_buffer);
        if (!final_narrow.empty()) response.url = final_narrow;
    }

    const long long total = FindContentLength(response.headers);
    PushHttpProgress(job.token, job.progress_ref, total, 0, static_cast<long long>(job.body.size()),
                     static_cast<long long>(job.body.size()));

    long long downloaded = 0;
    bool failed = false;
    for (;;) {
        if (IsCancelled(job.token, job.progress_ref) || IsCancelled(job.token, job.ref)) {
            response.status = 0;
            response.reason = "cancelled";
            failed = true;
            break;
        }
        DWORD available = 0;
        if (!api.QueryDataAvailable(request, &available)) {
            failed = true;
            break;
        }
        if (available == 0) break;
        const DWORD want = available > 65536 ? 65536 : available;
        std::vector<char> buffer(want);
        DWORD read = 0;
        if (!api.ReadData(request, buffer.data(), want, &read) || read == 0) {
            failed = true;
            break;
        }
        const std::string chunk(buffer.data(), read);
        downloaded += static_cast<long long>(read);
        if (job.stream) {
            PushHttpChunk(job.token, job.ref, chunk, response.headers, response.url);
        } else {
            if (response.body.size() + chunk.size() > kMaxHttpBody) {
                failed = true;
                break;
            }
            response.body += chunk;
        }
        PushHttpProgress(job.token, job.progress_ref, total, downloaded,
                         static_cast<long long>(job.body.size()),
                         static_cast<long long>(job.body.size()));
    }

    if (failed && response.status == 0) {
        response.reason = "request failed";
    } else if (failed) {
        response.status = 0;
        response.reason = "request failed";
    }

    if (job.stream) {
        response.body.clear();
    }

    api.CloseHandle(request);
    api.CloseHandle(connection);
    api.CloseHandle(session);

    if (response.reason.empty()) response.reason = ReasonPhrase(response.status);
    PushHttpResult({job.token, job.ref, false, std::move(response)});
}

void HttpWorker() {
    for (;;) {
        HttpJob job;
        {
            std::unique_lock<std::mutex> lock(g_http_mutex);
            g_http_cv.wait(lock, [] { return !g_http_jobs.empty(); });
            job = std::move(g_http_jobs.front());
            g_http_jobs.pop_front();
        }
        PerformHttp(job);
        if (job.progress_ref > 0) {
            HttpProgressEvent terminal;
            terminal.token = job.token;
            terminal.ref = job.progress_ref;
            terminal.terminal = true;
            std::lock_guard<std::mutex> lock(g_http_mutex);
            g_http_progress.push_back(std::move(terminal));
        }
        g_http_cv.notify_all();
    }
}

void EnsureHttpWorkers() {
    std::call_once(g_http_workers_once, [] {
        for (int i = 0; i < 4; ++i) {
            std::thread(HttpWorker).detach();
        }
    });
}

void QueueHttpJob(HttpJob job) {
    EnsureHttpWorkers();
    {
        std::lock_guard<std::mutex> lock(g_http_mutex);
        g_http_jobs.push_back(std::move(job));
    }
    g_http_cv.notify_one();
}

void PushResponseTable(LuaState* L, const HttpResponseData& response) {
    Bindings& b = B();
    b.createtable(L, 0, 5);
    b.createtable(L, 0, static_cast<int>(response.headers.size()));
    for (const auto& header : response.headers) {
        PushString(L, header.second);
        b.setfield(L, -2, header.first.c_str());
    }
    b.setfield(L, -2, "headers");
    PushString(L, response.body);
    b.setfield(L, -2, "body");
    b.pushnumber(L, static_cast<double>(response.status));
    b.setfield(L, -2, "status");
    PushString(L, response.reason);
    b.setfield(L, -2, "reason");
    PushString(L, response.url);
    b.setfield(L, -2, "url");
}

void PumpHttp(LuaState* L, uint64_t token) {
    Bindings& b = B();
    std::deque<HttpProgressEvent> progress;
    std::deque<HttpResultEvent> results;
    {
        std::lock_guard<std::mutex> lock(g_http_mutex);
        for (auto it = g_http_progress.begin(); it != g_http_progress.end();) {
            if (it->token == token) {
                progress.push_back(std::move(*it));
                it = g_http_progress.erase(it);
            } else {
                ++it;
            }
        }
        for (auto it = g_http_results.begin(); it != g_http_results.end();) {
            if (it->token == token) {
                results.push_back(std::move(*it));
                it = g_http_results.erase(it);
            } else {
                ++it;
            }
        }
    }

    for (auto& event : progress) {
        if (event.terminal) {
            if (event.ref > 0) b.lunref(L, kRegistryIndex, event.ref);
            ClearCancelled(event.token, event.ref);
            continue;
        }
        PushRef(L, event.ref);
        if (b.type(L, -1) != kTypeFunction) {
            Pop(L, 1);
            continue;
        }
        b.pushnumber(L, static_cast<double>(event.dl_total));
        b.pushnumber(L, static_cast<double>(event.dl_now));
        b.pushnumber(L, static_cast<double>(event.up_total));
        b.pushnumber(L, static_cast<double>(event.up_now));
        if (!CallLua(L, 4, 1, "iot progress")) {
            MarkCancelled(event.token, event.ref);
        } else {
            if (!b.toboolean(L, -1)) MarkCancelled(event.token, event.ref);
            Pop(L, 1);
        }
    }

    for (auto& event : results) {
        if (event.ref <= 0) continue;
        PushRef(L, event.ref);
        if (b.type(L, -1) != kTypeFunction) {
            Pop(L, 1);
            if (!event.chunk) b.lunref(L, kRegistryIndex, event.ref);
            continue;
        }
        PushResponseTable(L, event.response);
        if (!CallLua(L, 1, 1, event.chunk ? "iot stream" : "iot response")) {
            MarkCancelled(event.token, event.ref);
        } else {
            if (event.chunk && b.type(L, -1) == kTypeBoolean && !b.toboolean(L, -1)) {
                MarkCancelled(event.token, event.ref);
            }
            Pop(L, 1);
        }
        if (!event.chunk) {
            b.lunref(L, kRegistryIndex, event.ref);
            ClearCancelled(event.token, event.ref);
        }
    }
}

// ---------------------------------------------------------------------------
// TLS (Schannel, dynamically loaded) for wss:// and TlsChannel
// ---------------------------------------------------------------------------

struct SchannelApi {
    HMODULE secur32 = nullptr;
    HMODULE crypt32 = nullptr;
    decltype(&AcquireCredentialsHandleW) AcquireCredentialsHandle = nullptr;
    decltype(&FreeCredentialsHandle) FreeCredentialsHandle = nullptr;
    decltype(&InitializeSecurityContextW) InitializeSecurityContext = nullptr;    decltype(&DeleteSecurityContext) DeleteSecurityContext = nullptr;
    decltype(&QueryContextAttributesA) QueryContextAttributes = nullptr;
    decltype(&EncryptMessage) EncryptMessage = nullptr;
    decltype(&DecryptMessage) DecryptMessage = nullptr;
    decltype(&FreeContextBuffer) FreeContextBuffer = nullptr;
    decltype(&CertFreeCertificateChain) CertFreeCertificateChain = nullptr;
    decltype(&CertFreeCertificateContext) CertFreeCertificateContext = nullptr;
    decltype(&CertGetCertificateChain) CertGetCertificateChain = nullptr;
    decltype(&CertVerifyCertificateChainPolicy) CertVerifyCertificateChainPolicy = nullptr;

    bool Load() {
        if (secur32 && crypt32) return true;
        secur32 = LoadLibraryA("secur32.dll");
        crypt32 = LoadLibraryA("crypt32.dll");
        if (!secur32 || !crypt32) {
            KW_ERROR(Lua, "lua_net: secur32/crypt32 unavailable");
            return false;
        }
        AcquireCredentialsHandle = reinterpret_cast<decltype(AcquireCredentialsHandle)>(
            GetProcAddress(secur32, "AcquireCredentialsHandleW"));
        FreeCredentialsHandle = reinterpret_cast<decltype(FreeCredentialsHandle)>(
            GetProcAddress(secur32, "FreeCredentialsHandle"));
        InitializeSecurityContext = reinterpret_cast<decltype(InitializeSecurityContext)>(
            GetProcAddress(secur32, "InitializeSecurityContextW"));
        DeleteSecurityContext = reinterpret_cast<decltype(DeleteSecurityContext)>(
            GetProcAddress(secur32, "DeleteSecurityContext"));
        QueryContextAttributes = reinterpret_cast<decltype(QueryContextAttributes)>(
            GetProcAddress(secur32, "QueryContextAttributesA"));
        EncryptMessage = reinterpret_cast<decltype(EncryptMessage)>(
            GetProcAddress(secur32, "EncryptMessage"));
        DecryptMessage = reinterpret_cast<decltype(DecryptMessage)>(
            GetProcAddress(secur32, "DecryptMessage"));
        FreeContextBuffer = reinterpret_cast<decltype(FreeContextBuffer)>(
            GetProcAddress(secur32, "FreeContextBuffer"));
        CertFreeCertificateChain = reinterpret_cast<decltype(CertFreeCertificateChain)>(
            GetProcAddress(crypt32, "CertFreeCertificateChain"));
        CertFreeCertificateContext = reinterpret_cast<decltype(CertFreeCertificateContext)>(
            GetProcAddress(crypt32, "CertFreeCertificateContext"));
        CertGetCertificateChain = reinterpret_cast<decltype(CertGetCertificateChain)>(
            GetProcAddress(crypt32, "CertGetCertificateChain"));
        CertVerifyCertificateChainPolicy = reinterpret_cast<decltype(CertVerifyCertificateChainPolicy)>(
            GetProcAddress(crypt32, "CertVerifyCertificateChainPolicy"));
        const bool ok = AcquireCredentialsHandle && FreeCredentialsHandle &&
                        InitializeSecurityContext && DeleteSecurityContext &&
                        QueryContextAttributes && EncryptMessage && DecryptMessage &&
                        FreeContextBuffer && CertFreeCertificateChain &&
                        CertFreeCertificateContext && CertGetCertificateChain &&
                        CertVerifyCertificateChainPolicy;
        if (!ok) KW_ERROR(Lua, "lua_net: schannel exports missing");
        return ok;
    }
};

SchannelApi& Schannel() {
    static SchannelApi api;
    static std::once_flag once;
    std::call_once(once, [] { api.Load(); });
    return api;
}

class TlsChannel {
public:
    ~TlsChannel() { Reset(); }

    bool active() const { return have_context_; }

    bool Handshake(SOCKET socket, const std::string& host) {
        SchannelApi& api = Schannel();
        if (!api.Load()) return false;

        SCHANNEL_CRED credential{};
        credential.dwVersion = SCHANNEL_CRED_VERSION;
        credential.grbitEnabledProtocols = SP_PROT_TLS1_2_CLIENT;
        credential.dwFlags = SCH_CRED_NO_DEFAULT_CREDS | SCH_CRED_MANUAL_CRED_VALIDATION;
        TimeStamp expiry{};
        if (api.AcquireCredentialsHandle(nullptr, const_cast<SEC_WCHAR*>(UNISP_NAME_W),
                                         SECPKG_CRED_OUTBOUND, nullptr,
                                         &credential, nullptr, nullptr, &credentials_,
                                         &expiry) != SEC_E_OK) {
            return false;
        }
        have_credentials_ = true;

        std::string incoming;
        for (;;) {
            if (stop_) return false;
            SecBuffer input_buffers[2] = {};
            SecBufferDesc input_desc = {SECBUFFER_VERSION, 0, input_buffers};
            if (!incoming.empty()) {
                input_buffers[0].BufferType = SECBUFFER_TOKEN;
                input_buffers[0].pvBuffer = incoming.data();
                input_buffers[0].cbBuffer = static_cast<unsigned long>(incoming.size());
                input_desc.cBuffers = 1;
            }
            SecBuffer output_buffer = {};
            output_buffer.BufferType = SECBUFFER_TOKEN;
            SecBufferDesc output_desc = {SECBUFFER_VERSION, 1, &output_buffer};

            DWORD flags = ISC_REQ_SEQUENCE_DETECT | ISC_REQ_REPLAY_DETECT |
                          ISC_REQ_CONFIDENTIALITY | ISC_RET_EXTENDED_ERROR |
                          ISC_REQ_ALLOCATE_MEMORY | ISC_REQ_STREAM |
                          ISC_REQ_MANUAL_CRED_VALIDATION;
            CtxtHandle* existing = have_context_ ? &context_ : nullptr;
            CtxtHandle* fresh = have_context_ ? nullptr : &context_;
            const std::wstring target = Widen(host);
            SECURITY_STATUS status = api.InitializeSecurityContext(
                &credentials_, existing, const_cast<wchar_t*>(target.c_str()), flags, 0,
                SECURITY_NATIVE_DREP, incoming.empty() ? nullptr : &input_desc, 0, fresh,
                &output_desc, &flags, &expiry);            have_context_ = true;

            if (output_buffer.cbBuffer > 0 && output_buffer.pvBuffer) {
                const bool sent = SendRaw(socket, static_cast<const char*>(output_buffer.pvBuffer),
                                          static_cast<int>(output_buffer.cbBuffer));
                api.FreeContextBuffer(output_buffer.pvBuffer);
                if (!sent) return false;
            }

            if (status == SEC_E_INCOMPLETE_MESSAGE) {
                if (!ReceiveRaw(socket, &incoming)) return false;
                continue;
            }

            if (status == SEC_I_CONTINUE_NEEDED) {
                if (input_desc.cBuffers > 1 && input_buffers[1].BufferType == SECBUFFER_EXTRA) {
                    const std::size_t extra = input_buffers[1].cbBuffer;
                    incoming.erase(0, incoming.size() - extra);
                } else {
                    incoming.clear();
                }
                if (incoming.empty() && !ReceiveRaw(socket, &incoming)) return false;
                continue;
            }

            if (status == SEC_E_OK) {
                if (input_desc.cBuffers > 1 && input_buffers[1].BufferType == SECBUFFER_EXTRA) {
                    const std::size_t extra = input_buffers[1].cbBuffer;
                    encrypted_.assign(incoming.data() + (incoming.size() - extra), extra);
                }
                if (!ValidateCertificate(api, host)) return false;
                if (api.QueryContextAttributes(&context_, SECPKG_ATTR_STREAM_SIZES, &sizes_) != SEC_E_OK) {
                    return false;
                }
                return true;
            }

            if (status == SEC_I_INCOMPLETE_CREDENTIALS) {
                if (!ReceiveRaw(socket, &incoming)) return false;
                continue;
            }

            return false;
        }
    }

    int Read(char* data, int length) {
        if (length <= 0) return 0;
        SchannelApi& api = Schannel();
        while (plain_.empty()) {
            if (!have_context_) return -1;
            if (encrypted_.empty()) {
                SOCKET socket = socket_;
                if (socket == INVALID_SOCKET) return 0;
                if (!ReceiveRaw(socket, &encrypted_)) return 0;
            }
            SecBuffer buffers[2] = {};
            buffers[0].BufferType = SECBUFFER_DATA;
            buffers[0].pvBuffer = encrypted_.data();
            buffers[0].cbBuffer = static_cast<unsigned long>(encrypted_.size());
            buffers[1].BufferType = SECBUFFER_EMPTY;
            SecBufferDesc desc = {SECBUFFER_VERSION, 2, buffers};
            const SECURITY_STATUS status = api.DecryptMessage(&context_, &desc, 0, nullptr);
            if (status == SEC_E_INCOMPLETE_MESSAGE) {
                SOCKET socket = socket_;
                if (socket == INVALID_SOCKET) return 0;
                if (!ReceiveRaw(socket, &encrypted_)) return 0;
                continue;
            }
            if (status == SEC_I_CONTEXT_EXPIRED) return 0;
            if (status == SEC_I_RENEGOTIATE) return -1;
            if (status != SEC_E_OK) return -1;

            for (SecBuffer& buffer : buffers) {
                if (buffer.BufferType == SECBUFFER_DATA && buffer.cbBuffer > 0 && buffer.pvBuffer) {
                    plain_.append(static_cast<const char*>(buffer.pvBuffer), buffer.cbBuffer);
                }
            }
            std::size_t extra = 0;
            if (buffers[1].BufferType == SECBUFFER_EXTRA) extra = buffers[1].cbBuffer;
            if (extra > 0 && extra <= encrypted_.size()) {
                encrypted_.erase(0, encrypted_.size() - extra);
            } else {
                encrypted_.clear();
            }
        }
        const int count = std::min<int>(length, static_cast<int>(plain_.size()));
        std::memcpy(data, plain_.data(), static_cast<std::size_t>(count));
        plain_.erase(0, static_cast<std::size_t>(count));
        return count;
    }

    bool Write(const char* data, int length) {
        if (!have_context_) return false;
        SchannelApi& api = Schannel();
        if (sizes_.cbMaximumMessage == 0) return false;
        int offset = 0;
        while (offset < length) {
            const int chunk = std::min<int>(
                length - offset, static_cast<int>(sizes_.cbMaximumMessage));
            std::vector<char> buffer(sizes_.cbHeader + static_cast<std::size_t>(chunk) + sizes_.cbTrailer);
            std::memcpy(buffer.data() + sizes_.cbHeader, data + offset, static_cast<std::size_t>(chunk));
            SecBuffer buffers[3] = {};
            buffers[0].BufferType = SECBUFFER_STREAM_HEADER;
            buffers[0].pvBuffer = buffer.data();
            buffers[0].cbBuffer = sizes_.cbHeader;
            buffers[1].BufferType = SECBUFFER_DATA;
            buffers[1].pvBuffer = buffer.data() + sizes_.cbHeader;
            buffers[1].cbBuffer = static_cast<unsigned long>(chunk);
            buffers[2].BufferType = SECBUFFER_STREAM_TRAILER;
            buffers[2].pvBuffer = buffer.data() + sizes_.cbHeader + chunk;
            buffers[2].cbBuffer = sizes_.cbTrailer;
            SecBufferDesc desc = {SECBUFFER_VERSION, 3, buffers};
            if (api.EncryptMessage(&context_, 0, &desc, 0) != SEC_E_OK) return false;
            const int total = static_cast<int>(sizes_.cbHeader + static_cast<unsigned long>(chunk) +
                                               sizes_.cbTrailer);
            SOCKET socket = socket_;
            if (socket == INVALID_SOCKET || !SendRaw(socket, buffer.data(), total)) return false;
            offset += chunk;
        }
        return true;
    }

    void Bind(SOCKET socket) { socket_ = socket; }

    void Reset() {
        SchannelApi& api = Schannel();
        if (have_context_ && api.DeleteSecurityContext) {
            api.DeleteSecurityContext(&context_);
        }
        if (have_credentials_ && api.FreeCredentialsHandle) {
            api.FreeCredentialsHandle(&credentials_);
        }
        have_context_ = false;
        have_credentials_ = false;
        context_ = {};
        credentials_ = {};
        encrypted_.clear();
        plain_.clear();
        socket_ = INVALID_SOCKET;
    }

    void SetStop(bool value) { stop_ = value; }

private:
    static bool SendRaw(SOCKET socket, const char* data, int length) {
        int offset = 0;
        while (offset < length) {
            const int sent = ::send(socket, data + offset, length - offset, 0);
            if (sent <= 0) return false;
            offset += sent;
        }
        return true;
    }

    static bool ReceiveRaw(SOCKET socket, std::string* output) {
        char buffer[16384];
        const int received = ::recv(socket, buffer, sizeof(buffer), 0);
        if (received <= 0) return false;
        output->append(buffer, static_cast<std::size_t>(received));
        return true;
    }

    bool ValidateCertificate(SchannelApi& api, const std::string& host) {
        PCCERT_CONTEXT certificate = nullptr;
        if (api.QueryContextAttributes(&context_, SECPKG_ATTR_REMOTE_CERT_CONTEXT,
                                       &certificate) != SEC_E_OK ||
            !certificate) {
            return false;
        }
        CERT_CHAIN_PARA chain_para{};
        chain_para.cbSize = sizeof(chain_para);
        PCCERT_CHAIN_CONTEXT chain = nullptr;
        if (!api.CertGetCertificateChain(nullptr, certificate, nullptr, certificate->hCertStore,
                                         &chain_para, 0, nullptr, &chain) ||
            !chain) {
            api.CertFreeCertificateContext(certificate);
            return false;
        }
        const std::wstring wide_host = Widen(host);
        SSL_EXTRA_CERT_CHAIN_POLICY_PARA ssl_extra{};
        ssl_extra.cbSize = sizeof(ssl_extra);
        ssl_extra.dwAuthType = AUTHTYPE_SERVER;
        ssl_extra.pwszServerName = const_cast<wchar_t*>(wide_host.c_str());
        CERT_CHAIN_POLICY_PARA policy{};
        policy.cbSize = sizeof(policy);
        #if defined(__MINGW32__)
        policy.pvExtraPolicyPara = &ssl_extra;
#else
        policy.pvExtra = &ssl_extra;
#endif
        CERT_CHAIN_POLICY_STATUS status{};
        status.cbSize = sizeof(status);
        const BOOL verified = api.CertVerifyCertificateChainPolicy(
            CERT_CHAIN_POLICY_SSL, chain, &policy, &status);
        api.CertFreeCertificateChain(chain);
        api.CertFreeCertificateContext(certificate);
        return verified && status.dwError == 0;
    }

    SOCKET socket_ = INVALID_SOCKET;
    CredHandle credentials_{};
    CtxtHandle context_{};
    bool have_credentials_ = false;
    bool have_context_ = false;
    bool stop_ = false;
    SecPkgContext_StreamSizes sizes_{};
    std::string encrypted_;
    std::string plain_;
};

// ---------------------------------------------------------------------------
// WebSocket client (Winsock + Schannel; interstellar_iot.cpp LSocket)
// ---------------------------------------------------------------------------

enum class WsState { Closed = 0, Connecting = 1, Open = 2, Closing = 3 };
enum class WsEventKind { Open, Error, Close, Message, Ping, Pong };

struct WsEvent {
    WsEventKind kind = WsEventKind::Error;
    int status = 0;
    std::string reason;
    std::string data;
    bool binary = false;
};

struct WsFrame {
    bool fin = true;
    int opcode = 0;
    std::string payload;
};

struct WsSocket : std::enable_shared_from_this<WsSocket> {
    WsSocket(LuaState* /*state*/, std::string url)
        : url_(std::move(url)) {
        ParsedUrl parsed = ParseUrl(url_);
        tls_ = parsed.tls;
        host_ = parsed.host;
        port_ = parsed.port;
        if (port_.empty()) port_ = parsed.tls ? "443" : "80";
        path_ = parsed.path.empty() ? "/" : parsed.path;
    }

    ~WsSocket() { Stop(); }

    void SetHeader(const std::string& key, const std::string& value) {
        std::lock_guard<std::mutex> lock(header_mutex_);
        headers_[key] = value;
    }

    bool RemoveHeader(const std::string& key) {
        std::lock_guard<std::mutex> lock(header_mutex_);
        return headers_.erase(key) != 0;
    }

    bool GetHeader(const std::string& key, std::string* value) {
        std::lock_guard<std::mutex> lock(header_mutex_);
        auto it = headers_.find(key);
        if (it == headers_.end()) return false;
        *value = it->second;
        return true;
    }

    std::map<std::string, std::string> HeaderSnapshot() {
        std::lock_guard<std::mutex> lock(header_mutex_);
        return headers_;
    }

    void SetPingInterval(int seconds) { ping_interval_ = seconds; }
    void SetPingMessage(std::string message) { ping_message_ = std::move(message); }

    bool Connect() {
        int expected = static_cast<int>(WsState::Closed);
        if (!state_.compare_exchange_strong(expected, static_cast<int>(WsState::Connecting))) {
            return false;
        }
        stop_ = false;
        sent_close_ = false;
        close_event_queued_ = false;
        last_ping_ms_ = NowMs();
        if (thread_.joinable()) thread_.join();
        auto self = shared_from_this();
        thread_ = std::thread([self] { self->Run(); });
        return true;
    }

    void Close(int code, const std::string& reason) {
        const int state = state_.load();
        if (state == static_cast<int>(WsState::Connecting)) {
            stop_ = true;
            SOCKET socket = socket_.exchange(INVALID_SOCKET);
            if (socket != INVALID_SOCKET) {
                ::shutdown(socket, SD_BOTH);
                ::closesocket(socket);
            }
            state_ = static_cast<int>(WsState::Closed);
            return;
        }
        if (state != static_cast<int>(WsState::Open)) return;
        std::string payload;
        payload.push_back(static_cast<char>((code >> 8) & 0xFF));
        payload.push_back(static_cast<char>(code & 0xFF));
        payload += reason;
        SendFrame(8, payload);
        sent_close_ = true;
        sent_code_ = code;
        state_ = static_cast<int>(WsState::Closing);
        close_deadline_ms_ = NowMs() + 2000;
    }

    void Stop() {
        stop_ = true;
        SOCKET socket = socket_.exchange(INVALID_SOCKET);
        if (socket != INVALID_SOCKET) {
            ::shutdown(socket, SD_BOTH);
            ::closesocket(socket);
        }
        if (thread_.joinable() && thread_.get_id() != std::this_thread::get_id()) {
            thread_.join();
        }
        state_ = static_cast<int>(WsState::Closed);
    }

    void Destroy(LuaState* L) {
        listeners_.Clear(L);
        Stop();
    }

    bool SendText(const std::string& text) { return SendFrame(1, text); }
    bool SendBinary(const std::string& data) { return SendFrame(2, data); }
    bool SendPing(const std::string& data) { return SendFrame(9, data); }
    bool SendPong(const std::string& data) { return SendFrame(10, data); }

    void PushEvent(WsEvent event) {
        std::lock_guard<std::mutex> lock(event_mutex_);
        events_.push_back(std::move(event));
    }

    void TakeEvents(std::deque<WsEvent>* out) {
        std::lock_guard<std::mutex> lock(event_mutex_);
        out->insert(out->end(), std::make_move_iterator(events_.begin()),
                    std::make_move_iterator(events_.end()));
        events_.clear();
    }

    int StateValue() const { return state_.load(); }
    const std::string& Url() const { return url_; }
    const std::string& Host() const { return host_; }
    const std::string& Port() const { return port_; }
    const std::string& Path() const { return path_; }
    bool IsTls() const { return tls_; }

    SignalHandle listeners_;

private:
    void Fail(const std::string& reason) {
        if (stop_) return;
        PushEvent({WsEventKind::Error, 0, reason, {}, false});
        PushEvent({WsEventKind::Close, 1006, reason, {}, false});
        close_event_queued_ = true;
        state_ = static_cast<int>(WsState::Closed);
    }

    void Cleanup() {
        SOCKET socket = socket_.exchange(INVALID_SOCKET);
        if (socket != INVALID_SOCKET) ::closesocket(socket);
        tls_channel_.Reset();
    }

    bool ChannelWrite(const char* data, int length) {
        if (tls_channel_.active()) return tls_channel_.Write(data, length);
        int offset = 0;
        while (offset < length) {
            const int sent = ::send(socket_.load(), data + offset, length - offset, 0);
            if (sent <= 0) return false;
            offset += sent;
        }
        return true;
    }

    int ChannelRead(char* data, int length) {
        if (tls_channel_.active()) return tls_channel_.Read(data, length);
        return ::recv(socket_.load(), data, length, 0);
    }

    bool ReadExact(char* data, std::size_t length) {
        std::size_t offset = 0;
        while (offset < length) {
            if (rx_.empty()) {
                char buffer[4096];
                const int received = ChannelRead(buffer, sizeof(buffer));
                if (received <= 0) return false;
                rx_.append(buffer, static_cast<std::size_t>(received));
            }
            const std::size_t take = std::min(length - offset, rx_.size());
            std::memcpy(data + offset, rx_.data(), take);
            rx_.erase(0, take);
            offset += take;
        }
        return true;
    }

    bool ReadFrame(WsFrame* frame, std::string* error) {
        unsigned char header[2] = {};
        if (!ReadExact(reinterpret_cast<char*>(header), 2)) {
            *error = "connection closed";
            return false;
        }
        frame->fin = (header[0] & 0x80) != 0;
        frame->opcode = header[0] & 0x0F;
        const bool masked = (header[1] & 0x80) != 0;
        std::uint64_t length = header[1] & 0x7F;
        if (length == 126) {
            unsigned char extended[2] = {};
            if (!ReadExact(reinterpret_cast<char*>(extended), 2)) {
                *error = "connection closed";
                return false;
            }
            length = (static_cast<std::uint64_t>(extended[0]) << 8) | extended[1];
        } else if (length == 127) {
            unsigned char extended[8] = {};
            if (!ReadExact(reinterpret_cast<char*>(extended), 8)) {
                *error = "connection closed";
                return false;
            }
            length = 0;
            for (unsigned char byte : extended) length = (length << 8) | byte;
        }
        if (length > kMaxWsPayload) {
            *error = "frame too large";
            return false;
        }
        unsigned char mask[4] = {};
        if (masked && !ReadExact(reinterpret_cast<char*>(mask), 4)) {
            *error = "connection closed";
            return false;
        }
        frame->payload.assign(static_cast<std::size_t>(length), '\0');
        if (length > 0 && !ReadExact(frame->payload.data(), static_cast<std::size_t>(length))) {
            *error = "connection closed";
            return false;
        }
        if (masked) {
            for (std::size_t i = 0; i < frame->payload.size(); ++i) {
                frame->payload[i] = static_cast<char>(frame->payload[i] ^ mask[i & 3]);
            }
        }
        return true;
    }

    bool SendFrame(int opcode, const std::string& payload) {
        std::lock_guard<std::mutex> lock(send_mutex_);
        const int state = state_.load();
        if (opcode == 8) {
            if (state != static_cast<int>(WsState::Open) &&
                state != static_cast<int>(WsState::Closing)) {
                return false;
            }
        } else if (state != static_cast<int>(WsState::Open)) {
            return false;
        }
        if (socket_.load() == INVALID_SOCKET) return false;
        std::string frame;
        frame.push_back(static_cast<char>(0x80 | (opcode & 0x0F)));
        const std::size_t size = payload.size();
        const bool masked = true;
        if (size < 126) {
            frame.push_back(static_cast<char>(size | (masked ? 0x80 : 0)));
        } else if (size < 65536) {
            frame.push_back(static_cast<char>(126 | (masked ? 0x80 : 0)));
            frame.push_back(static_cast<char>((size >> 8) & 0xFF));
            frame.push_back(static_cast<char>(size & 0xFF));
        } else {
            frame.push_back(static_cast<char>(127 | (masked ? 0x80 : 0)));
            for (int i = 7; i >= 0; --i) {
                frame.push_back(static_cast<char>((static_cast<std::uint64_t>(size) >> (i * 8)) & 0xFF));
            }
        }
        unsigned char mask[4] = {};
        RandomBytes(mask, sizeof(mask));
        frame.append(reinterpret_cast<const char*>(mask), sizeof(mask));
        const std::size_t header_size = frame.size();
        frame.append(payload);
        for (std::size_t i = 0; i < payload.size(); ++i) {
            frame[header_size + i] = static_cast<char>(frame[header_size + i] ^ mask[i & 3]);
        }
        return ChannelWrite(frame.data(), static_cast<int>(frame.size()));
    }

    bool SendClose(int code, const std::string& reason) {
        std::string payload;
        payload.push_back(static_cast<char>((code >> 8) & 0xFF));
        payload.push_back(static_cast<char>(code & 0xFF));
        payload += reason;
        return SendFrame(8, payload);
    }

    void PingTick() {
        if (state_.load() != static_cast<int>(WsState::Open) || ping_interval_ <= 0) return;
        const int64_t now = NowMs();
        if (now - last_ping_ms_ >= static_cast<int64_t>(ping_interval_) * 1000) {
            last_ping_ms_ = now;
            SendFrame(9, ping_message_);
        }
    }

    void Run() {
        WSADATA wsa{};
        if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) {
            Fail("winsock startup failed");
            state_ = static_cast<int>(WsState::Closed);
            return;
        }
        addrinfo hints{};
        hints.ai_family = AF_UNSPEC;
        hints.ai_socktype = SOCK_STREAM;
        hints.ai_protocol = IPPROTO_TCP;
        addrinfo* addresses = nullptr;
        if (getaddrinfo(host_.c_str(), port_.c_str(), &hints, &addresses) != 0 || !addresses) {
            Fail("dns lookup failed");
            state_ = static_cast<int>(WsState::Closed);
            return;
        }
        SOCKET connected = INVALID_SOCKET;
        for (addrinfo* address = addresses; address && !stop_; address = address->ai_next) {
            SOCKET candidate = ::socket(address->ai_family, address->ai_socktype, address->ai_protocol);
            if (candidate == INVALID_SOCKET) continue;
            socket_ = candidate;
            u_long nonblocking = 1;
            ::ioctlsocket(candidate, FIONBIO, &nonblocking);
            int result = ::connect(candidate, address->ai_addr, static_cast<int>(address->ai_addrlen));
            if (result == SOCKET_ERROR && WSAGetLastError() != WSAEWOULDBLOCK) {
                ::closesocket(candidate);
                socket_ = INVALID_SOCKET;
                continue;
            }
            if (result == SOCKET_ERROR) {
                fd_set writable;
                FD_ZERO(&writable);
                FD_SET(candidate, &writable);
                timeval timeout{0, 100000};
                const int64_t deadline = NowMs() + 10000;
                while (!stop_ && NowMs() < deadline) {
                    const int ready = ::select(0, nullptr, &writable, nullptr, &timeout);
                    if (ready > 0) break;
                    if (ready == SOCKET_ERROR) break;
                    FD_ZERO(&writable);
                    FD_SET(candidate, &writable);
                    timeout = {0, 100000};
                }
                if (stop_) {
                    ::closesocket(candidate);
                    socket_ = INVALID_SOCKET;
                    break;
                }
                int error = 0;
                int error_size = sizeof(error);
                if (::getsockopt(candidate, SOL_SOCKET, SO_ERROR, reinterpret_cast<char*>(&error),
                                 &error_size) != 0 || error != 0) {
                    ::closesocket(candidate);
                    socket_ = INVALID_SOCKET;
                    continue;
                }
            }
            nonblocking = 0;
            ::ioctlsocket(candidate, FIONBIO, &nonblocking);
            connected = candidate;
            break;
        }
        freeaddrinfo(addresses);
        if (connected == INVALID_SOCKET) {
            Fail("connect failed");
            state_ = static_cast<int>(WsState::Closed);
            return;
        }

        if (tls_) {
            tls_channel_.Bind(connected);
            if (!tls_channel_.Handshake(connected, host_)) {
                Fail("tls handshake failed");
                Cleanup();
                state_ = static_cast<int>(WsState::Closed);
                return;
            }
        }

        unsigned char key_bytes[16] = {};
        RandomBytes(key_bytes, sizeof(key_bytes));
        const std::string key = Base64Encode(key_bytes, sizeof(key_bytes));
        std::string host_header = host_;
        const std::string default_port = tls_ ? "443" : "80";
        if (port_ != default_port) host_header += ":" + port_;
        std::string extra_headers;
        for (const auto& header : HeaderSnapshot()) {
            extra_headers += header.first + ": " + header.second + "\r\n";
        }
        const std::string request = "GET " + path_ + " HTTP/1.1\r\n" +
                                    "Host: " + host_header + "\r\n" +
                                    "Upgrade: websocket\r\n" +
                                    "Connection: Upgrade\r\n" +
                                    "Sec-WebSocket-Key: " + key + "\r\n" +
                                    "Sec-WebSocket-Version: 13\r\n" +
                                    extra_headers + "\r\n";
        if (!ChannelWrite(request.data(), static_cast<int>(request.size()))) {
            Fail("handshake send failed");
            Cleanup();
            state_ = static_cast<int>(WsState::Closed);
            return;
        }

        std::string response;
        while (response.find("\r\n\r\n") == std::string::npos) {
            char buffer[4096];
            const int received = ChannelRead(buffer, sizeof(buffer));
            if (received <= 0) break;
            response.append(buffer, static_cast<std::size_t>(received));
            if (response.size() > 65536) break;
        }
        const std::size_t header_end = response.find("\r\n\r\n");
        if (header_end == std::string::npos) {
            Fail("handshake response missing");
            Cleanup();
            state_ = static_cast<int>(WsState::Closed);
            return;
        }
        rx_.assign(response.data() + header_end + 4, response.size() - header_end - 4);
        const std::string head = response.substr(0, header_end);
        const std::size_t first_line_end = head.find("\r\n");
        const std::string status_line =
            first_line_end == std::string::npos ? head : head.substr(0, first_line_end);
        int status = 0;
        {
            const std::size_t space = status_line.find(' ');
            if (space != std::string::npos) status = std::atoi(status_line.c_str() + space + 1);
        }
        bool upgrade_ok = false;
        bool connection_ok = false;
        bool accept_ok = false;
        const std::string expected_accept = WsAcceptKey(key);
        std::size_t line_begin = first_line_end == std::string::npos ? head.size() : first_line_end + 2;
        while (line_begin < head.size()) {
            std::size_t line_end = head.find("\r\n", line_begin);
            if (line_end == std::string::npos) line_end = head.size();
            const std::string line = head.substr(line_begin, line_end - line_begin);
            const std::size_t colon = line.find(':');
            if (colon != std::string::npos) {
                const std::string name = ToLower(Trim(std::string_view(line).substr(0, colon)));
                const std::string value = Trim(std::string_view(line).substr(colon + 1));
                if (name == "upgrade" && ToLower(value) == "websocket") upgrade_ok = true;
                if (name == "connection" && ContainsToken(value, "upgrade")) connection_ok = true;
                if (name == "sec-websocket-accept" && value == expected_accept) accept_ok = true;
            }
            if (line_end == head.size()) break;
            line_begin = line_end + 2;
        }
        if (status != 101 || !upgrade_ok || !connection_ok || !accept_ok) {
            Fail("websocket upgrade rejected");
            Cleanup();
            state_ = static_cast<int>(WsState::Closed);
            return;
        }

        state_ = static_cast<int>(WsState::Open);
        PushEvent({WsEventKind::Open, 0, {}, {}, false});

        std::string fragment;
        int fragment_opcode = 0;
        bool close_queued = false;
        while (!stop_) {
            const int state = state_.load();
            if (state == static_cast<int>(WsState::Closing) && NowMs() >= close_deadline_ms_) {
                PushEvent({WsEventKind::Close, sent_code_, "", {}, false});
                close_queued = true;
                break;
            }
            SOCKET socket = socket_.load();
            if (socket == INVALID_SOCKET) break;
            fd_set readable;
            FD_ZERO(&readable);
            FD_SET(socket, &readable);
            timeval timeout{0, 500000};
            const int ready = ::select(0, &readable, nullptr, nullptr, &timeout);
            if (ready == SOCKET_ERROR) {
                PushEvent({WsEventKind::Close, 1006, "socket error", {}, false});
                close_queued = true;
                break;
            }
            if (ready == 0) {
                PingTick();
                continue;
            }

            WsFrame frame;
            std::string error;
            if (!ReadFrame(&frame, &error)) {
                if (!stop_) {
                    PushEvent({WsEventKind::Error, 0, error, {}, false});
                    PushEvent({WsEventKind::Close, 1006, error, {}, false});
                    close_queued = true;
                }
                break;
            }

            if (frame.opcode == 8) {
                int code = 1005;
                std::string reason;
                if (frame.payload.size() >= 2) {
                    code = (static_cast<unsigned char>(frame.payload[0]) << 8) |
                           static_cast<unsigned char>(frame.payload[1]);
                    reason = frame.payload.substr(2);
                }
                if (!sent_close_) {
                    const std::string reply = frame.payload.size() >= 2 ? frame.payload : std::string{};
                    SendFrame(8, reply);
                }
                PushEvent({WsEventKind::Close, code, reason, {}, false});
                close_queued = true;
                break;
            }
            if (frame.opcode == 9) {
                SendFrame(10, frame.payload);
                PushEvent({WsEventKind::Ping, 0, frame.payload, {}, false});
                continue;
            }
            if (frame.opcode == 10) {
                PushEvent({WsEventKind::Pong, 0, frame.payload, {}, false});
                continue;
            }
            if (frame.opcode == 0) {
                if (fragment_opcode == 0) {
                    SendClose(1002, "unexpected continuation");
                    PushEvent({WsEventKind::Error, 0, "unexpected continuation", {}, false});
                    PushEvent({WsEventKind::Close, 1002, "unexpected continuation", {}, false});
                    close_queued = true;
                    break;
                }
                fragment += frame.payload;
                if (fragment.size() > kMaxWsPayload) {
                    SendClose(1009, "message too big");
                    PushEvent({WsEventKind::Close, 1009, "message too big", {}, false});
                    close_queued = true;
                    break;
                }
                if (frame.fin) {
                    PushEvent({WsEventKind::Message, 0, {}, fragment, fragment_opcode == 2});
                    fragment.clear();
                    fragment_opcode = 0;
                }
                continue;
            }
            if (frame.opcode == 1 || frame.opcode == 2) {
                if (!frame.fin) {
                    fragment = frame.payload;
                    fragment_opcode = frame.opcode;
                } else {
                    PushEvent({WsEventKind::Message, 0, {}, frame.payload, frame.opcode == 2});
                }
                continue;
            }
            SendClose(1002, "unsupported opcode");
            PushEvent({WsEventKind::Error, 0, "unsupported opcode", {}, false});
            PushEvent({WsEventKind::Close, 1002, "unsupported opcode", {}, false});
            close_queued = true;
            break;
        }

        if (!close_queued && !stop_) {
            PushEvent({WsEventKind::Close, 1006, "connection closed", {}, false});
        }
        state_ = static_cast<int>(WsState::Closed);
        tls_channel_.SetStop(true);
        Cleanup();
    }

    std::string url_;
    std::string host_;
    std::string port_;
    std::string path_;
    bool tls_ = false;
    std::atomic<int> state_{static_cast<int>(WsState::Closed)};
    std::atomic<bool> stop_{false};
    std::atomic<SOCKET> socket_{INVALID_SOCKET};
    std::thread thread_;
    std::mutex send_mutex_;
    std::mutex event_mutex_;
    std::deque<WsEvent> events_;
    std::mutex header_mutex_;
    std::map<std::string, std::string> headers_;
    int ping_interval_ = 30;
    std::string ping_message_;
    int64_t last_ping_ms_ = 0;
    int64_t close_deadline_ms_ = 0;
    std::atomic<bool> sent_close_{false};
    std::atomic<int> sent_code_{1000};
    std::atomic<bool> close_event_queued_{false};
    TlsChannel tls_channel_;
    std::string rx_;
};

// ---------------------------------------------------------------------------
// HTTP/WebSocket server (interstellar_iot.cpp Serve)
// ---------------------------------------------------------------------------

struct ServeConnection {
    SOCKET socket = INVALID_SOCKET;
    std::atomic<bool> open{true};
    std::mutex write_mutex;
    uint64_t id = 0;
};

struct ServeResponse {
    int status = 200;
    bool done = false;
    std::vector<std::pair<std::string, std::string>> headers;
    std::string body;
};

struct ServeRequest {
    std::string method;
    std::string path;
    std::string query;
    std::string body;
    std::string version;
    bool keep_alive = true;
    bool expect_continue = false;
    std::vector<std::pair<std::string, std::string>> header_pairs;
    std::unordered_map<std::string, std::string> headers;
    std::shared_ptr<ServeConnection> connection;
    ServeResponse response;
    std::atomic<bool> abandoned{false};
    bool upgraded = false;

    std::mutex sync_mutex;
    std::condition_variable sync_cv;
    bool done = false;

    void MarkDone() {
        {
            std::lock_guard<std::mutex> lock(sync_mutex);
            done = true;
        }
        sync_cv.notify_all();
    }

    bool WaitDone(int milliseconds) {
        std::unique_lock<std::mutex> lock(sync_mutex);
        return sync_cv.wait_for(lock, std::chrono::milliseconds(milliseconds),
                                [this] { return done; });
    }
};

struct ServeFrame {
    std::string path;
    std::shared_ptr<ServeConnection> connection;
    int opcode = 0;
    std::string payload;
    int code = 1005;
    std::string reason;
};

struct ServeHandler {
    std::string method;
    std::string path;
    int ref = 0;
};

struct Serve;

void PushServeSocket(LuaState* L, const std::shared_ptr<Serve>& serve, const std::string& path,
                     const std::shared_ptr<ServeConnection>& connection);
void PushServeResponse(LuaState* L, const std::shared_ptr<ServeRequest>& request);
void ApplyServeHandlerReturn(LuaState* L, ServeRequest* request, int index);

bool SocketSendAll(SOCKET socket, const char* data, std::size_t length) {
    std::size_t offset = 0;
    const int64_t deadline = NowMs() + 10000;
    while (offset < length) {
        const int sent = ::send(socket, data + offset, static_cast<int>(length - offset), 0);
        if (sent > 0) {
            offset += static_cast<std::size_t>(sent);
            continue;
        }
        const int error = WSAGetLastError();
        if (error == WSAEWOULDBLOCK) {
            if (NowMs() > deadline) return false;
            fd_set writable;
            FD_ZERO(&writable);
            FD_SET(socket, &writable);
            timeval timeout{0, 100000};
            ::select(0, nullptr, &writable, nullptr, &timeout);
            continue;
        }
        return false;
    }
    return true;
}

struct HttpRequestParts {
    std::string method;
    std::string path;
    std::string query;
    std::string body;
    std::string version;
    bool keep_alive = true;
    bool expect_continue = false;
    std::vector<std::pair<std::string, std::string>> headers;
};

bool ReadMore(SOCKET socket, std::string* buffer, std::size_t maximum) {
    if (buffer->size() >= maximum) return false;
    char chunk[8192];
    const int received = ::recv(socket, chunk, sizeof(chunk), 0);
    if (received <= 0) return false;
    buffer->append(chunk, static_cast<std::size_t>(received));
    return true;
}

bool EnsureBytes(SOCKET socket, std::string* buffer, std::size_t count, std::size_t maximum) {
    while (buffer->size() < count) {
        if (!ReadMore(socket, buffer, maximum)) return false;
    }
    return true;
}

bool ReadHttpRequest(SOCKET socket, std::string* buffer, HttpRequestParts* out) {
    std::size_t header_end = std::string::npos;
    for (;;) {
        header_end = buffer->find("\r\n\r\n");
        if (header_end != std::string::npos) break;
        if (buffer->size() > 65536) return false;
        if (!ReadMore(socket, buffer, 65536)) return false;
    }
    const std::string head = buffer->substr(0, header_end);
    buffer->erase(0, header_end + 4);

    const std::size_t line_end = head.find("\r\n");
    const std::string request_line = line_end == std::string::npos ? head : head.substr(0, line_end);
    const std::size_t first_space = request_line.find(' ');
    if (first_space == std::string::npos) return false;
    const std::size_t second_space = request_line.find(' ', first_space + 1);
    if (second_space == std::string::npos) return false;
    out->method = request_line.substr(0, first_space);
    const std::string target = request_line.substr(first_space + 1, second_space - first_space - 1);
    out->version = request_line.substr(second_space + 1);

    const std::size_t question = target.find('?');
    out->path = question == std::string::npos ? target : target.substr(0, question);
    out->query = question == std::string::npos ? std::string{} : target.substr(question + 1);
    if (out->path.empty()) out->path = "/";

    std::size_t cursor = line_end == std::string::npos ? head.size() : line_end + 2;
    while (cursor < head.size()) {
        std::size_t end = head.find("\r\n", cursor);
        if (end == std::string::npos) end = head.size();
        const std::string line = head.substr(cursor, end - cursor);
        const std::size_t colon = line.find(':');
        if (colon != std::string::npos) {
            out->headers.emplace_back(Trim(std::string_view(line).substr(0, colon)),
                                      Trim(std::string_view(line).substr(colon + 1)));
        }
        if (end == head.size()) break;
        cursor = end + 2;
    }

    std::string connection;
    std::string transfer_encoding;
    std::string content_length;
    for (const auto& header : out->headers) {
        const std::string name = ToLower(header.first);
        if (name == "connection") connection = ToLower(header.second);
        if (name == "transfer-encoding") transfer_encoding = ToLower(header.second);
        if (name == "content-length") content_length = header.second;
        if (name == "expect" && ToLower(header.second).find("100-continue") != std::string::npos) {
            out->expect_continue = true;
        }
    }
    if (out->version == "HTTP/1.1") {
        out->keep_alive = !ContainsToken(connection, "close");
    } else {
        out->keep_alive = ContainsToken(connection, "keep-alive");
    }

    if (out->expect_continue) {
        static const char kContinue[] = "HTTP/1.1 100 Continue\r\n\r\n";
        SocketSendAll(socket, kContinue, sizeof(kContinue) - 1);
    }

    if (ContainsToken(transfer_encoding, "chunked")) {
        for (;;) {
            std::string size_line;
            for (;;) {
                const std::size_t newline = buffer->find("\r\n");
                if (newline != std::string::npos) {
                    size_line = buffer->substr(0, newline);
                    buffer->erase(0, newline + 2);
                    break;
                }
                if (!ReadMore(socket, buffer, kMaxHttpBody)) return false;
            }
            char* end = nullptr;
            const unsigned long long chunk_size = std::strtoull(size_line.c_str(), &end, 16);
            if (chunk_size == 0) {
                std::string trailers;
                for (;;) {
                    const std::size_t newline = buffer->find("\r\n");
                    if (newline != std::string::npos) {
                        const std::string trailer = buffer->substr(0, newline);
                        buffer->erase(0, newline + 2);
                        if (trailer.empty()) break;
                        continue;
                    }
                    if (!ReadMore(socket, buffer, kMaxHttpBody)) return false;
                }
                break;
            }
            if (out->body.size() + chunk_size > kMaxHttpBody) return false;
            if (!EnsureBytes(socket, buffer, static_cast<std::size_t>(chunk_size) + 2,
                             kMaxHttpBody + 2)) {
                return false;
            }
            out->body.append(buffer->data(), static_cast<std::size_t>(chunk_size));
            buffer->erase(0, static_cast<std::size_t>(chunk_size) + 2);
        }
    } else if (!content_length.empty()) {
        const unsigned long long length = std::strtoull(content_length.c_str(), nullptr, 10);
        if (length > kMaxHttpBody) return false;
        if (!EnsureBytes(socket, buffer, static_cast<std::size_t>(length), kMaxHttpBody + 65536)) {
            return false;
        }
        out->body.assign(buffer->data(), static_cast<std::size_t>(length));
        buffer->erase(0, static_cast<std::size_t>(length));
    }
    return true;
}

bool SendHttpResponse(const std::shared_ptr<ServeConnection>& connection, const std::string& method,
                      const ServeResponse& response, bool keep_alive) {
    if (!connection || !connection->open.load()) return false;
    const int status = IsValidStatus(response.status) ? response.status : 200;
    std::string head = "HTTP/1.1 " + std::to_string(status) + " " +
                       (ReasonPhrase(status).empty() ? "OK" : ReasonPhrase(status)) + "\r\n";
    bool has_length = false;
    bool has_connection = false;
    for (const auto& header : response.headers) {
        head += header.first + ": " + header.second + "\r\n";
        const std::string name = ToLower(header.first);
        if (name == "content-length") has_length = true;
        if (name == "connection") has_connection = true;
    }
    if (!has_length) head += "Content-Length: " + std::to_string(response.body.size()) + "\r\n";
    if (!has_connection) {
        head += keep_alive ? "Connection: keep-alive\r\n" : "Connection: close\r\n";
    }
    head += "\r\n";
    std::lock_guard<std::mutex> lock(connection->write_mutex);
    if (!SocketSendAll(connection->socket, head.data(), head.size())) return false;
    if (method != "HEAD" && !response.body.empty()) {
        return SocketSendAll(connection->socket, response.body.data(), response.body.size());
    }
    return true;
}

struct Serve : std::enable_shared_from_this<Serve> {
    Serve(LuaState* state, uint16_t port)
        : owner_(state), port_(port) {}

    ~Serve() { Stop(); }

    uint16_t Port() const { return port_; }
    uint64_t Token() const { return token_; }
    LuaState* Owner() const { return owner_; }
    void SetToken(uint64_t token) { token_ = token; }
    bool Active() const { return active_.load(); }

    bool Start() {
        if (active_.load()) return false;
        WSADATA wsa{};
        if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) return false;
        SOCKET listener = ::socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
        if (listener == INVALID_SOCKET) return false;
        int reuse = 1;
        ::setsockopt(listener, SOL_SOCKET, SO_REUSEADDR, reinterpret_cast<char*>(&reuse),
                     sizeof(reuse));
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_ANY);
        address.sin_port = htons(port_);
        if (::bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address)) != 0 ||
            ::listen(listener, SOMAXCONN) != 0) {
            ::closesocket(listener);
            return false;
        }
        listener_ = listener;
        stopping_ = false;
        active_ = true;
        const uint64_t generation = ++generation_;
        auto self = shared_from_this();
        accept_thread_ = std::thread([self, generation] { self->AcceptLoop(generation); });
        return true;
    }

    void Stop() {
        if (!active_.exchange(false)) return;
        stopping_ = true;
        ++generation_;
        SOCKET listener = listener_.exchange(INVALID_SOCKET);
        if (listener != INVALID_SOCKET) {
            ::shutdown(listener, SD_BOTH);
            ::closesocket(listener);
        }
        if (accept_thread_.joinable() && accept_thread_.get_id() != std::this_thread::get_id()) {
            accept_thread_.join();
        }
        std::vector<std::shared_ptr<ServeConnection>> connections;
        {
            std::lock_guard<std::mutex> lock(sockets_mutex_);
            for (auto& group : sockets_) {
                for (auto& entry : group.second) connections.push_back(entry.second);
            }
            sockets_.clear();
        }
        for (auto& connection : connections) {
            connection->open = false;
            SOCKET socket = connection->socket;
            if (socket != INVALID_SOCKET) {
                ::shutdown(socket, SD_BOTH);
                ::closesocket(socket);
                connection->socket = INVALID_SOCKET;
            }
        }
        std::deque<std::shared_ptr<ServeRequest>> requests;
        {
            std::lock_guard<std::mutex> lock(queue_mutex_);
            requests.swap(requests_);
            frames_.clear();
        }
        for (auto& request : requests) {
            request->abandoned = true;
            request->MarkDone();
        }
    }

    int AddHandler(const std::string& method, const std::string& path, int reference) {
        std::lock_guard<std::mutex> lock(handlers_mutex_);
        auto& group = handlers_[method];
        auto it = group.find(path);
        if (it == group.end()) {
            group.emplace(path, reference);
            return 0;
        }
        const int old = it->second;
        it->second = reference;
        return old;
    }

    bool RemoveHandler(const std::string& method, const std::string& path, int* old) {
        std::lock_guard<std::mutex> lock(handlers_mutex_);
        auto group = handlers_.find(method);
        if (group == handlers_.end()) return false;
        auto it = group->second.find(path);
        if (it == group->second.end()) return false;
        if (old) *old = it->second;
        group->second.erase(it);
        if (group->second.empty()) handlers_.erase(group);
        return true;
    }

    int HandlerRef(const std::string& method, const std::string& path) {
        std::lock_guard<std::mutex> lock(handlers_mutex_);
        auto group = handlers_.find(method);
        if (group == handlers_.end()) return 0;
        auto any = group->second.find("ANY");
        if (any != group->second.end()) return any->second;
        auto it = group->second.find(path);
        return it == group->second.end() ? 0 : it->second;
    }

    int HandlerRefAny(const std::string& method) {
        std::lock_guard<std::mutex> lock(handlers_mutex_);
        auto group = handlers_.find(method);
        if (group == handlers_.end()) return 0;
        auto any = group->second.find("ANY");
        return any == group->second.end() ? 0 : any->second;
    }

    int HandlerRefExact(const std::string& method, const std::string& path) {
        std::lock_guard<std::mutex> lock(handlers_mutex_);
        auto group = handlers_.find(method);
        if (group == handlers_.end()) return 0;
        auto it = group->second.find(path);
        return it == group->second.end() ? 0 : it->second;
    }

    std::vector<ServeHandler> HandlerList() {
        std::lock_guard<std::mutex> lock(handlers_mutex_);
        std::vector<ServeHandler> out;
        for (const auto& group : handlers_) {
            for (const auto& entry : group.second) {
                out.push_back({group.first, entry.first, entry.second});
            }
        }
        return out;
    }

    std::vector<std::shared_ptr<ServeConnection>> SocketsFor(const std::string& path) {
        std::lock_guard<std::mutex> lock(sockets_mutex_);
        std::vector<std::shared_ptr<ServeConnection>> out;
        auto group = sockets_.find(path);
        if (group == sockets_.end()) return out;
        for (const auto& entry : group->second) out.push_back(entry.second);
        return out;
    }

    void RegisterSocket(const std::string& path, const std::shared_ptr<ServeConnection>& connection) {
        std::lock_guard<std::mutex> lock(sockets_mutex_);
        sockets_[path][connection->id] = connection;
    }

    void EraseSocket(const std::string& path, uint64_t id) {
        std::lock_guard<std::mutex> lock(sockets_mutex_);
        auto group = sockets_.find(path);
        if (group == sockets_.end()) return;
        group->second.erase(id);
        if (group->second.empty()) sockets_.erase(group);
    }

    std::shared_ptr<ServeConnection> FindSocket(const std::string& path, uint64_t id) {
        std::lock_guard<std::mutex> lock(sockets_mutex_);
        auto group = sockets_.find(path);
        if (group == sockets_.end()) return nullptr;
        auto it = group->second.find(id);
        return it == group->second.end() ? nullptr : it->second;
    }

    ServeRequest* Processing() { return processing_; }

    bool UpgradeProcessing(std::string* error) {
        ServeRequest* request = processing_;
        if (!request || !request->connection) {
            if (error) *error = "not handling a request";
            return false;
        }
        if (request->upgraded) return true;
        auto upgrade = request->headers.find("upgrade");
        auto connection = request->headers.find("connection");
        auto key = request->headers.find("sec-websocket-key");
        if (upgrade == request->headers.end() || ToLower(upgrade->second) != "websocket" ||
            connection == request->headers.end() ||
            !ContainsToken(connection->second, "upgrade") ||
            key == request->headers.end()) {
            if (error) *error = "not a websocket upgrade";
            return false;
        }
        const std::string accept = WsAcceptKey(key->second);
        const std::string response = "HTTP/1.1 101 Switching Protocols\r\n"
                                     "Upgrade: websocket\r\n"
                                     "Connection: Upgrade\r\n"
                                     "Sec-WebSocket-Accept: " + accept + "\r\n\r\n";
        {
            std::lock_guard<std::mutex> lock(request->connection->write_mutex);
            if (!SocketSendAll(request->connection->socket, response.data(), response.size())) {
                if (error) *error = "send failed";
                return false;
            }
        }
        request->upgraded = true;
        RegisterSocket(request->path, request->connection);
        request->MarkDone();
        return true;
    }

    void QueueFrame(const std::string& path, const std::shared_ptr<ServeConnection>& connection,
                    int opcode, std::string payload, int code = 1005,
                    std::string reason = {}) {
        ServeFrame frame;
        frame.path = path;
        frame.connection = connection;
        frame.opcode = opcode;
        frame.payload = std::move(payload);
        frame.code = code;
        frame.reason = std::move(reason);
        std::lock_guard<std::mutex> lock(queue_mutex_);
        frames_.push_back(std::move(frame));
    }

    bool SendDataFrame(const std::shared_ptr<ServeConnection>& connection, int opcode,
                       const std::string& payload) {
        return SendServerFrame(connection, opcode, payload);
    }

    void Pump(LuaState* L, uint64_t token) {
        if (token != token_) return;
        Bindings& b = B();

        std::deque<std::shared_ptr<ServeRequest>> requests;
        std::deque<ServeFrame> frames;
        {
            std::lock_guard<std::mutex> lock(queue_mutex_);
            requests.swap(requests_);
            frames.swap(frames_);
        }

        for (auto& request : requests) {
            {
                std::lock_guard<std::mutex> lock(request->sync_mutex);
                if (request->done || request->abandoned.load()) continue;
            }
            processing_ = request.get();
            const std::string method = ToUpperAscii(request->method);
            bool called = false;
            int reference = HandlerRefAny(method);
            if (reference > 0) {
                const int base = b.gettop(L);
                PushServeRequestTable(L, request.get());
                PushServeResponse(L, request);
                PushRef(L, reference);
                if (CallLua(L, 2, 1, "iot serve any")) {
                    called = true;
                    ApplyServeHandlerReturn(L, request.get(), -1);
                }
                b.settop(L, base);
            }
            if (!request->response.done) {
                reference = HandlerRefExact(method, request->path);
                if (reference > 0) {
                    const int base = b.gettop(L);
                    PushServeRequestTable(L, request.get());
                    PushServeResponse(L, request);
                    PushRef(L, reference);
                    if (CallLua(L, 2, 1, "iot serve route")) {
                        called = true;
                        ApplyServeHandlerReturn(L, request.get(), -1);
                    }
                    b.settop(L, base);
                }
            }
            processing_ = nullptr;
            if (!request->upgraded) {
                if (!called || !request->response.done) {
                    request->response.status = 404;
                    request->response.done = true;
                    request->response.body = "Not Found";
                }
                request->MarkDone();
            }
        }

        for (auto& frame : frames) {
            if (token != token_) break;
            const int reference = HandlerRef("SOCKET", frame.path);
            if (reference <= 0) continue;
            PushServeSocket(L, shared_from_this(), frame.path, frame.connection);
            b.pushnumber(L, static_cast<double>(frame.opcode));
            if (frame.opcode == 8) {
                b.pushnumber(L, static_cast<double>(frame.code));
                PushString(L, frame.reason);
                CallLua(L, 4, 0, "iot serve socket");
            } else {
                PushString(L, frame.payload);
                CallLua(L, 3, 0, "iot serve socket");
            }
        }
    }

    static std::string ToUpperAscii(std::string value) {
        for (char& c : value) {
            if (c >= 'a' && c <= 'z') c = static_cast<char>(c - 'a' + 'A');
        }
        return value;
    }

    static void PushServeRequestTable(LuaState* L, ServeRequest* request) {
        Bindings& b = B();
        b.createtable(L, 0, 5);
        PushString(L, request->path);
        b.setfield(L, -2, "path");
        PushString(L, request->query);
        b.setfield(L, -2, "query");
        PushString(L, request->method);
        b.setfield(L, -2, "method");
        PushString(L, request->body);
        b.setfield(L, -2, "body");
        b.createtable(L, 0, static_cast<int>(request->header_pairs.size()));
        for (const auto& header : request->header_pairs) {
            PushString(L, header.second);
            b.setfield(L, -2, header.first.c_str());
        }
        b.setfield(L, -2, "headers");
    }

    LuaState* owner_ = nullptr;
    uint16_t port_ = 0;
    uint64_t token_ = 0;
    std::atomic<bool> active_{false};
    std::atomic<bool> stopping_{false};
    std::atomic<uint64_t> generation_{0};
    std::atomic<uint64_t> next_connection_id_{1};
    std::atomic<SOCKET> listener_{INVALID_SOCKET};
    std::thread accept_thread_;

    std::mutex handlers_mutex_;
    std::unordered_map<std::string, std::unordered_map<std::string, int>> handlers_;

    std::mutex sockets_mutex_;
    std::unordered_map<std::string,
                       std::unordered_map<uint64_t, std::shared_ptr<ServeConnection>>> sockets_;

    std::mutex queue_mutex_;
    std::deque<std::shared_ptr<ServeRequest>> requests_;
    std::deque<ServeFrame> frames_;

    ServeRequest* processing_ = nullptr;

private:
    void AcceptLoop(uint64_t generation) {
        while (active_.load() && generation_.load() == generation) {
            SOCKET listener = listener_.load();
            if (listener == INVALID_SOCKET) break;
            sockaddr_in client{};
            int length = sizeof(client);
            SOCKET socket = ::accept(listener, reinterpret_cast<sockaddr*>(&client), &length);
            if (socket == INVALID_SOCKET) {
                if (!active_.load() || generation_.load() != generation) break;
                continue;
            }
            auto connection = std::make_shared<ServeConnection>();
            connection->socket = socket;
            connection->id = next_connection_id_.fetch_add(1);
            DWORD timeout = 30000;
            ::setsockopt(socket, SOL_SOCKET, SO_RCVTIMEO, reinterpret_cast<const char*>(&timeout),
                         sizeof(timeout));
            auto self = shared_from_this();
            std::thread([self, connection, generation] {
                self->ConnectionLoop(connection, generation);
            }).detach();
        }
    }

    void ConnectionLoop(const std::shared_ptr<ServeConnection>& connection, uint64_t generation) {
        std::string buffer;
        while (active_.load() && generation_.load() == generation &&
               connection->open.load()) {
            HttpRequestParts parts;
            if (!ReadHttpRequest(connection->socket, &buffer, &parts)) break;
            auto request = std::make_shared<ServeRequest>();
            request->method = parts.method;
            request->path = parts.path;
            request->query = parts.query;
            request->body = std::move(parts.body);
            request->version = parts.version;
            request->keep_alive = parts.keep_alive;
            request->expect_continue = parts.expect_continue;
            request->header_pairs = parts.headers;
            for (const auto& header : parts.headers) {
                const std::string name = ToLower(header.first);
                if (request->headers.find(name) == request->headers.end()) {
                    request->headers.emplace(name, header.second);
                }
            }
            request->connection = connection;
            {
                std::lock_guard<std::mutex> lock(queue_mutex_);
                requests_.push_back(request);
            }
            if (!request->WaitDone(kServeRequestTimeoutMs)) {
                request->abandoned = true;
                break;
            }
            if (request->abandoned.load()) break;
            if (request->upgraded) {
                ReadWebSocketLoop(request->connection, request->path, std::move(buffer), generation);
                return;
            }
            if (!request->response.done) {
                request->response.status = 404;
                request->response.body = "Not Found";
            }
            if (!SendHttpResponse(connection, request->method, request->response,
                                  request->keep_alive)) {
                break;
            }
            if (!request->keep_alive) break;
        }
        connection->open = false;
        SOCKET socket = connection->socket;
        if (socket != INVALID_SOCKET) {
            ::closesocket(socket);
            connection->socket = INVALID_SOCKET;
        }
    }

    bool ReadFromSocket(SOCKET socket, std::string* buffer, std::size_t count) {
        while (buffer->size() < count) {
            if (!ReadMore(socket, buffer, kMaxWsPayload + 14)) return false;
        }
        return true;
    }

    bool ReadServerFrame(SOCKET socket, std::string* buffer, int* opcode, bool* fin,
                         std::string* payload) {
        if (!ReadFromSocket(socket, buffer, 2)) return false;
        const unsigned char b0 = static_cast<unsigned char>((*buffer)[0]);
        const unsigned char b1 = static_cast<unsigned char>((*buffer)[1]);
        buffer->erase(0, 2);
        *fin = (b0 & 0x80) != 0;
        *opcode = b0 & 0x0F;
        const bool masked = (b1 & 0x80) != 0;
        std::uint64_t length = b1 & 0x7F;
        if (length == 126) {
            if (!ReadFromSocket(socket, buffer, 2)) return false;
            length = (static_cast<unsigned char>((*buffer)[0]) << 8) |
                     static_cast<unsigned char>((*buffer)[1]);
            buffer->erase(0, 2);
        } else if (length == 127) {
            if (!ReadFromSocket(socket, buffer, 8)) return false;
            length = 0;
            for (int i = 0; i < 8; ++i) {
                length = (length << 8) | static_cast<unsigned char>((*buffer)[i]);
            }
            buffer->erase(0, 8);
        }
        if (length > kMaxWsPayload) return false;
        if (!masked) return false;  // client frames must be masked
        if (!ReadFromSocket(socket, buffer, 4)) return false;
        unsigned char mask[4] = {
            static_cast<unsigned char>((*buffer)[0]),
            static_cast<unsigned char>((*buffer)[1]),
            static_cast<unsigned char>((*buffer)[2]),
            static_cast<unsigned char>((*buffer)[3])};
        buffer->erase(0, 4);
        if (!ReadFromSocket(socket, buffer, static_cast<std::size_t>(length))) return false;
        payload->assign(buffer->data(), static_cast<std::size_t>(length));
        buffer->erase(0, static_cast<std::size_t>(length));
        for (std::size_t i = 0; i < payload->size(); ++i) {
            (*payload)[i] = static_cast<char>((*payload)[i] ^ mask[i & 3]);
        }
        return true;
    }

    bool SendServerFrame(const std::shared_ptr<ServeConnection>& connection, int opcode,
                         const std::string& payload) {
        if (!connection || !connection->open.load()) return false;
        std::string frame;
        frame.push_back(static_cast<char>(0x80 | (opcode & 0x0F)));
        const std::size_t size = payload.size();
        if (size < 126) {
            frame.push_back(static_cast<char>(size));
        } else if (size < 65536) {
            frame.push_back(126);
            frame.push_back(static_cast<char>((size >> 8) & 0xFF));
            frame.push_back(static_cast<char>(size & 0xFF));
        } else {
            frame.push_back(127);
            for (int i = 7; i >= 0; --i) {
                frame.push_back(static_cast<char>((static_cast<std::uint64_t>(size) >> (i * 8)) & 0xFF));
            }
        }
        frame += payload;
        std::lock_guard<std::mutex> lock(connection->write_mutex);
        return SocketSendAll(connection->socket, frame.data(), frame.size());
    }

    void ReadWebSocketLoop(const std::shared_ptr<ServeConnection>& connection,
                           const std::string& path, std::string buffer, uint64_t generation) {
        std::string fragment;
        int fragment_opcode = 0;
        bool close_sent = false;
        while (active_.load() && generation_.load() == generation &&
               connection->open.load()) {
            int opcode = 0;
            bool fin = true;
            std::string payload;
            if (!ReadServerFrame(connection->socket, &buffer, &opcode, &fin, &payload)) {
                if (connection->open.load()) {
                    QueueFrame(path, connection, 8, {}, 1006, "connection closed");
                }
                break;
            }
            if (opcode == 8) {
                int code = 1005;
                std::string reason;
                if (payload.size() >= 2) {
                    code = (static_cast<unsigned char>(payload[0]) << 8) |
                           static_cast<unsigned char>(payload[1]);
                    reason = payload.substr(2);
                }
                if (!close_sent) {
                    SendServerFrame(connection, 8, payload.size() >= 2 ? payload : std::string{});
                }
                QueueFrame(path, connection, 8, {}, code, reason);
                break;
            }
            if (opcode == 9) {
                SendServerFrame(connection, 10, payload);
                QueueFrame(path, connection, 9, std::move(payload));
                continue;
            }
            if (opcode == 10) {
                QueueFrame(path, connection, 10, std::move(payload));
                continue;
            }
            if (opcode == 0) {
                if (fragment_opcode == 0) {
                    SendServerFrame(connection, 8, std::string{0x03, static_cast<char>(0xEA)});
                    QueueFrame(path, connection, 8, {}, 1002, "unexpected continuation");
                    break;
                }
                fragment += payload;
                if (frame_too_large(fragment)) {
                    SendServerFrame(connection, 8, std::string{0x03, static_cast<char>(0xF1)});
                    QueueFrame(path, connection, 8, {}, 1009, "message too big");
                    break;
                }
                if (fin) {
                    QueueFrame(path, connection, fragment_opcode, std::move(fragment));
                    fragment.clear();
                    fragment_opcode = 0;
                }
                continue;
            }
            if (opcode == 1 || opcode == 2) {
                if (!fin) {
                    fragment = payload;
                    fragment_opcode = opcode;
                } else {
                    QueueFrame(path, connection, opcode, std::move(payload));
                }
                continue;
            }
            SendServerFrame(connection, 8, std::string{0x03, static_cast<char>(0xEA)});
            QueueFrame(path, connection, 8, {}, 1002, "unsupported opcode");
            break;
        }
        EraseSocket(path, connection->id);
        connection->open = false;
        SOCKET socket = connection->socket;
        if (socket != INVALID_SOCKET) {
            ::shutdown(socket, SD_BOTH);
            ::closesocket(socket);
            connection->socket = INVALID_SOCKET;
        }
    }

    static bool frame_too_large(const std::string& payload) {
        return payload.size() > kMaxWsPayload;
    }
};

// ---------------------------------------------------------------------------
// Per-thread Lua ownership and object registries
// ---------------------------------------------------------------------------

std::atomic<uint64_t> g_net_token_counter{1};
thread_local uint64_t t_net_token = 0;
thread_local const void* t_net_token_anchor = nullptr;

std::mutex g_net_registry_mutex;
std::unordered_map<LuaState*, std::vector<std::weak_ptr<WsSocket>>> g_net_sockets;
std::unordered_map<LuaState*, std::vector<std::weak_ptr<Serve>>> g_net_serves;
std::unordered_map<LuaState*, std::unique_ptr<SignalHandle>> g_net_signals;

uint64_t CurrentToken() {
    const void* anchor = static_cast<const void*>(&t_net_token);
    if (t_net_token == 0 || t_net_token_anchor != anchor) {
        t_net_token = g_net_token_counter.fetch_add(1);
        t_net_token_anchor = anchor;
    }
    return t_net_token;
}

void TrackSocket(LuaState* L, const std::shared_ptr<WsSocket>& socket) {
    std::lock_guard<std::mutex> lock(g_net_registry_mutex);
    auto& list = g_net_sockets[L];
    list.erase(std::remove_if(list.begin(), list.end(),
                              [](const std::weak_ptr<WsSocket>& item) { return item.expired(); }),
               list.end());
    list.push_back(socket);
}

void TrackServe(const std::shared_ptr<Serve>& serve) {
    LuaState* L = serve->Owner();
    std::lock_guard<std::mutex> lock(g_net_registry_mutex);
    auto& list = g_net_serves[L];
    list.erase(std::remove_if(list.begin(), list.end(),
                              [](const std::weak_ptr<Serve>& item) { return item.expired(); }),
               list.end());
    list.push_back(serve);
}

SignalHandle& SignalsFor(LuaState* L) {
    std::lock_guard<std::mutex> lock(g_net_registry_mutex);
    auto& slot = g_net_signals[L];
    if (!slot) slot = std::make_unique<SignalHandle>();
    return *slot;
}

// ---------------------------------------------------------------------------
// Userdata boxes and method bindings
// ---------------------------------------------------------------------------

struct SocketBox {
    std::shared_ptr<WsSocket> socket;
};

struct ServeBox {
    std::shared_ptr<Serve> serve;
};

struct ServeResponseBox {
    std::shared_ptr<ServeRequest> request;
};

struct ServeSocketBox {
    std::shared_ptr<Serve> serve;
    std::string path;
    uint64_t id = 0;
};

int AbsoluteIndex(LuaState* L, int index) {
    if (index > 0 || index <= kRegistryIndex) return index;
    return B().gettop(L) + index + 1;
}

std::string UpvalueString(LuaState* L, int index) {
    std::size_t length = 0;
    const char* text = B().tolstring(L, index, &length);
    return std::string(text ? text : "", text ? length : 0);
}

template <class T>
T* CheckBox(LuaState* L, int index, const char* name) {
    return static_cast<T*>(CheckUserdata(L, index, name));
}

void ReadStringMap(LuaState* L, int index,
                   std::vector<std::pair<std::string, std::string>>* out) {
    Bindings& b = B();
    index = AbsoluteIndex(L, index);
    b.pushnil(L);
    while (b.next(L, index)) {
        const char* key = b.tolstring(L, -2, nullptr);
        const char* value = b.tolstring(L, -1, nullptr);
        if (key && value) out->emplace_back(key, value);
        b.settop(L, -1);  // pop value; lua_next pops the key on exhaustion
    }
}

void PushMethod(LuaState* L, int (*method)(LuaState*), const std::string& name) {
    Bindings& b = B();
    PushString(L, name);
    b.pushcclosure(L, method, 1);
}

bool IsSocketMethod(const std::string& name) {
    static const char* kMethods[] = {
        "add", "remove", "connect", "disconnect", "close", "text", "utf8",
        "binary", "ping", "pong", "ping_interval", "ping_message",
        "headers_add", "headers_remove", "headers_get", "headers_all",
        "get_url", "get_host", "get_port", "get_path", "is_open",
        "is_connecting", "is_closing", "is_closed", "is_tls"};
    for (const char* method : kMethods) {
        if (name == method) return true;
    }
    return false;
}

bool IsServeMethod(const std::string& name) {
    static const char* kMethods[] = {
        "start", "stop", "active", "port", "exists", "handlers", "sockets",
        "upgrade", "socket", "any", "get", "head", "post", "put", "delete",
        "options", "patch"};
    for (const char* method : kMethods) {
        if (name == method) return true;
    }
    return false;
}

bool IsServeResponseMethod(const std::string& name) {
    return name == "headers" || name == "header" || name == "body" || name == "status";
}

bool IsServeSocketMethod(const std::string& name) {
    return name == "id" || name == "disconnect" || name == "text" ||
           name == "binary" || name == "ping" || name == "pong";
}

int SocketMethod(LuaState* L);

int SocketIndex(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<SocketBox>(L, 1, "socket");
    if (!box || !box->socket) return 0;
    const char* raw = b.tolstring(L, 2, nullptr);
    const std::string key = raw ? raw : "";
    if (!IsSocketMethod(key)) {
        b.pushnil(L);
        return 1;
    }
    PushMethod(L, &SocketMethod, key);
    return 1;
}

int SocketGc(LuaState* L) {
    auto* box = static_cast<SocketBox*>(B().touserdata(L, 1));
    if (box) {
        if (box->socket) box->socket->Destroy(L);
        box->~SocketBox();
    }
    return 0;
}

int SocketToString(LuaState* L) {
    auto* box = CheckBox<SocketBox>(L, 1, "socket");
    if (!box || !box->socket) {
        B().pushcstring(L, "socket: closed");
        return 1;
    }
    PushString(L, "socket: " + box->socket->Url());
    return 1;
}

void PushSocket(LuaState* L, std::shared_ptr<WsSocket> socket) {
    Bindings& b = B();
    auto* box = static_cast<SocketBox*>(b.newuserdata(L, sizeof(SocketBox)));
    new (box) SocketBox{std::move(socket)};
    b.createtable(L, 0, 4);
    b.pushcclosure(L, &SocketIndex, 0);
    b.setfield(L, -2, "__index");
    b.pushcclosure(L, &SocketGc, 0);
    b.setfield(L, -2, "__gc");
    b.pushcclosure(L, &SocketToString, 0);
    b.setfield(L, -2, "__tostring");
    b.pushcstring(L, "socket");
    b.setfield(L, -2, "__name");
    b.setmetatable(L, -2);
    TrackSocket(L, box->socket);
}

int SocketMethod(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<SocketBox>(L, 1, "socket");
    if (!box || !box->socket) return 0;
    std::shared_ptr<WsSocket> socket = box->socket;
    const std::string method = UpvalueString(L, kUpvalue1);

    if (method == "add") {
        const std::string name = CheckString(L, 2);
        const std::string identity = CheckString(L, 3);
        b.checktype(L, 4, kTypeFunction);
        socket->listeners_.Add(L, name, identity, 4);
        return 0;
    }
    if (method == "remove") {
        socket->listeners_.Remove(L, CheckString(L, 2), CheckString(L, 3));
        return 0;
    }
    if (method == "connect") {
        socket->Connect();
        return 0;
    }
    if (method == "disconnect" || method == "close") {
        socket->Close(1000, OptString(L, 2));
        return 0;
    }
    if (method == "text" || method == "utf8") {
        socket->SendText(CheckString(L, 2));
        return 0;
    }
    if (method == "binary") {
        socket->SendBinary(CheckString(L, 2));
        return 0;
    }
    if (method == "ping") {
        socket->SendPing(OptString(L, 2));
        return 0;
    }
    if (method == "pong") {
        socket->SendPong(OptString(L, 2));
        return 0;
    }
    if (method == "ping_interval") {
        socket->SetPingInterval(b.isnumber(L, 2) ? static_cast<int>(b.tonumber(L, 2)) : 0);
        return 0;
    }
    if (method == "ping_message") {
        socket->SetPingMessage(b.isstring(L, 2) ? CheckString(L, 2) : std::string{});
        return 0;
    }
    if (method == "headers_add") {
        socket->SetHeader(CheckString(L, 2), CheckString(L, 3));
        return 0;
    }
    if (method == "headers_remove") {
        socket->RemoveHeader(CheckString(L, 2));
        return 0;
    }
    if (method == "headers_get") {
        std::string value;
        if (socket->GetHeader(CheckString(L, 2), &value)) {
            PushString(L, value);
        } else {
            b.pushnil(L);
        }
        return 1;
    }
    if (method == "headers_all") {
        const auto headers = socket->HeaderSnapshot();
        b.createtable(L, 0, static_cast<int>(headers.size()));
        for (const auto& header : headers) {
            PushString(L, header.second);
            b.setfield(L, -2, header.first.c_str());
        }
        return 1;
    }
    if (method == "get_url") {
        PushString(L, socket->Url());
        return 1;
    }
    if (method == "get_host") {
        PushString(L, socket->Host());
        return 1;
    }
    if (method == "get_port") {
        PushString(L, socket->Port());
        return 1;
    }
    if (method == "get_path") {
        PushString(L, socket->Path());
        return 1;
    }
    if (method == "is_open") {
        b.pushboolean(L, socket->StateValue() == static_cast<int>(WsState::Open) ? 1 : 0);
        return 1;
    }
    if (method == "is_connecting") {
        b.pushboolean(L, socket->StateValue() == static_cast<int>(WsState::Connecting) ? 1 : 0);
        return 1;
    }
    if (method == "is_closing") {
        b.pushboolean(L, socket->StateValue() == static_cast<int>(WsState::Closing) ? 1 : 0);
        return 1;
    }
    if (method == "is_closed") {
        b.pushboolean(L, socket->StateValue() == static_cast<int>(WsState::Closed) ? 1 : 0);
        return 1;
    }
    if (method == "is_tls") {
        b.pushboolean(L, socket->IsTls() ? 1 : 0);
        return 1;
    }
    return 0;
}

int ServeResponseMethod(LuaState* L);

int ServeResponseIndex(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<ServeResponseBox>(L, 1, "serve.response");
    if (!box || !box->request) return 0;
    const char* raw = b.tolstring(L, 2, nullptr);
    const std::string key = raw ? raw : "";
    if (!IsServeResponseMethod(key)) {
        b.pushnil(L);
        return 1;
    }
    PushMethod(L, &ServeResponseMethod, key);
    return 1;
}

int ServeResponseGc(LuaState* L) {
    auto* box = static_cast<ServeResponseBox*>(B().touserdata(L, 1));
    if (box) box->~ServeResponseBox();
    return 0;
}

void PushServeResponse(LuaState* L, const std::shared_ptr<ServeRequest>& request) {
    Bindings& b = B();
    auto* box = static_cast<ServeResponseBox*>(b.newuserdata(L, sizeof(ServeResponseBox)));
    new (box) ServeResponseBox{request};
    b.createtable(L, 0, 3);
    b.pushcclosure(L, &ServeResponseIndex, 0);
    b.setfield(L, -2, "__index");
    b.pushcclosure(L, &ServeResponseGc, 0);
    b.setfield(L, -2, "__gc");
    b.pushcstring(L, "serve.response");
    b.setfield(L, -2, "__name");
    b.setmetatable(L, -2);
}

int ServeResponseMethod(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<ServeResponseBox>(L, 1, "serve.response");
    if (!box || !box->request) return 0;
    const std::string method = UpvalueString(L, kUpvalue1);
    if (method == "status") {
        const int status = static_cast<int>(b.checknumber(L, 2));
        if (!IsValidStatus(status)) {
            b.error(L, "invalid status code %d", status);
            return 0;
        }
        box->request->response.status = status;
        box->request->response.done = true;
        return 0;
    }
    if (method == "body") {
        box->request->response.body = CheckString(L, 2);
        return 0;
    }
    if (method == "header") {
        box->request->response.headers.emplace_back(CheckString(L, 2), CheckString(L, 3));
        return 0;
    }
    if (method == "headers") {
        b.checktype(L, 2, kTypeTable);
        ReadStringMap(L, 2, &box->request->response.headers);
        return 0;
    }
    return 0;
}

void ApplyServeHandlerReturn(LuaState* L, ServeRequest* request, int index) {
    Bindings& b = B();
    index = AbsoluteIndex(L, index);
    const int type = b.type(L, index);
    if (type == kTypeTable) {
        request->response.done = true;
        b.getfield(L, index, "status");
        if (b.type(L, -1) == 3 /* LUA_TNUMBER */) {
            const int status = static_cast<int>(b.tonumber(L, -1));
            if (IsValidStatus(status)) request->response.status = status;
        }
        Pop(L, 1);
        b.getfield(L, index, "header");
        if (b.type(L, -1) == kTypeTable) {
            ReadStringMap(L, -1, &request->response.headers);
        }
        Pop(L, 1);
        b.getfield(L, index, "headers");
        if (b.type(L, -1) == kTypeTable) {
            ReadStringMap(L, -1, &request->response.headers);
        }
        Pop(L, 1);
        b.getfield(L, index, "body");
        if (b.type(L, -1) == kTypeString) request->response.body = CheckString(L, -1);
        Pop(L, 1);
        return;
    }
    if (type == 1 /* LUA_TBOOLEAN */) {
        request->response.done = true;
        if (!b.toboolean(L, index)) request->response.status = 400;
    }
}

int ServeSocketMethod(LuaState* L);

int ServeSocketIndex(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<ServeSocketBox>(L, 1, "serve.socket");
    if (!box || !box->serve) return 0;
    const char* raw = b.tolstring(L, 2, nullptr);
    const std::string key = raw ? raw : "";
    if (!IsServeSocketMethod(key)) {
        b.pushnil(L);
        return 1;
    }
    PushMethod(L, &ServeSocketMethod, key);
    return 1;
}

int ServeSocketGc(LuaState* L) {
    auto* box = static_cast<ServeSocketBox*>(B().touserdata(L, 1));
    if (box) box->~ServeSocketBox();
    return 0;
}

int ServeSocketToString(LuaState* L) {
    auto* box = CheckBox<ServeSocketBox>(L, 1, "serve.socket");
    if (!box || !box->serve) {
        B().pushcstring(L, "serve.socket: closed");
        return 1;
    }
    PushString(L, "serve.socket: " + std::to_string(box->serve->Port()) + " #" +
                      std::to_string(box->id));
    return 1;
}

void PushServeSocket(LuaState* L, const std::shared_ptr<Serve>& serve, const std::string& path,
                     const std::shared_ptr<ServeConnection>& connection) {
    Bindings& b = B();
    auto* box = static_cast<ServeSocketBox*>(b.newuserdata(L, sizeof(ServeSocketBox)));
    new (box) ServeSocketBox{serve, path, connection ? connection->id : 0};
    b.createtable(L, 0, 4);
    b.pushcclosure(L, &ServeSocketIndex, 0);
    b.setfield(L, -2, "__index");
    b.pushcclosure(L, &ServeSocketGc, 0);
    b.setfield(L, -2, "__gc");
    b.pushcclosure(L, &ServeSocketToString, 0);
    b.setfield(L, -2, "__tostring");
    b.pushcstring(L, "serve.socket");
    b.setfield(L, -2, "__name");
    b.setmetatable(L, -2);
}

int ServeSocketMethod(LuaState* L) {
    auto* box = CheckBox<ServeSocketBox>(L, 1, "serve.socket");
    if (!box || !box->serve) return 0;
    auto connection = box->serve->FindSocket(box->path, box->id);
    if (!connection) return 0;
    const std::string method = UpvalueString(L, kUpvalue1);
    if (method == "id") {
        PushString(L, std::to_string(box->id));
        return 1;
    }
    if (method == "disconnect") {
        Bindings& b = B();
        int code = 1000;
        std::string reason;
        if (b.isnumber(L, 2)) {
            code = static_cast<int>(b.tonumber(L, 2));
            reason = OptString(L, 3);
        } else if (b.isstring(L, 2)) {
            reason = CheckString(L, 2);
        }
        std::string payload;
        payload.push_back(static_cast<char>((code >> 8) & 0xFF));
        payload.push_back(static_cast<char>(code & 0xFF));
        payload += reason;
        box->serve->SendDataFrame(connection, 8, payload);
        box->serve->QueueFrame(box->path, connection, 8, {}, code, reason);
        box->serve->EraseSocket(box->path, box->id);
        connection->open = false;
        SOCKET socket = connection->socket;
        if (socket != INVALID_SOCKET) {
            ::shutdown(socket, SD_BOTH);
            ::closesocket(socket);
            connection->socket = INVALID_SOCKET;
        }
        return 0;
    }
    if (method == "text" || method == "binary") {
        box->serve->SendDataFrame(connection, method == "text" ? 1 : 2, CheckString(L, 2));
        return 0;
    }
    if (method == "ping" || method == "pong") {
        box->serve->SendDataFrame(connection, method == "ping" ? 9 : 10, OptString(L, 2));
        return 0;
    }
    return 0;
}

int ServeMethod(LuaState* L);

int ServeIndex(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<ServeBox>(L, 1, "serve");
    if (!box || !box->serve) return 0;
    const char* raw = b.tolstring(L, 2, nullptr);
    const std::string key = raw ? raw : "";
    if (!IsServeMethod(key)) {
        b.pushnil(L);
        return 1;
    }
    PushMethod(L, &ServeMethod, key);
    return 1;
}

int ServeGc(LuaState* L) {
    auto* box = static_cast<ServeBox*>(B().touserdata(L, 1));
    if (box) {
        if (box->serve) box->serve->Stop();
        box->~ServeBox();
    }
    return 0;
}

int ServeToString(LuaState* L) {
    auto* box = CheckBox<ServeBox>(L, 1, "serve");
    if (!box || !box->serve) {
        B().pushcstring(L, "serve: closed");
        return 1;
    }
    PushString(L, "serve: " + std::to_string(box->serve->Port()));
    return 1;
}

std::shared_ptr<Serve> PushServe(LuaState* L, uint16_t port) {
    Bindings& b = B();
    auto serve = std::make_shared<Serve>(L, port);
    serve->SetToken(CurrentToken());
    TrackServe(serve);
    auto* box = static_cast<ServeBox*>(b.newuserdata(L, sizeof(ServeBox)));
    new (box) ServeBox{serve};
    b.createtable(L, 0, 4);
    b.pushcclosure(L, &ServeIndex, 0);
    b.setfield(L, -2, "__index");
    b.pushcclosure(L, &ServeGc, 0);
    b.setfield(L, -2, "__gc");
    b.pushcclosure(L, &ServeToString, 0);
    b.setfield(L, -2, "__tostring");
    b.pushcstring(L, "serve");
    b.setfield(L, -2, "__name");
    b.setmetatable(L, -2);
    return serve;
}

int ServeRoute(LuaState* L, const char* method) {
    Bindings& b = B();
    auto* box = CheckBox<ServeBox>(L, 1, "serve");
    if (!box || !box->serve) return 0;
    const std::string path = CheckString(L, 2);
    if (b.type(L, 3) == 0 /* LUA_TNIL */) {
        int old = 0;
        if (box->serve->RemoveHandler(method, path, &old) && old > 0) {
            b.lunref(L, kRegistryIndex, old);
        }
        return 0;
    }
    b.checktype(L, 3, kTypeFunction);
    b.pushvalue(L, 3);
    const int reference = b.lref(L, kRegistryIndex);
    const int old = box->serve->AddHandler(method, path, reference);
    if (old > 0) b.lunref(L, kRegistryIndex, old);
    return 0;
}

int ServeMethod(LuaState* L) {
    Bindings& b = B();
    auto* box = CheckBox<ServeBox>(L, 1, "serve");
    if (!box || !box->serve) return 0;
    const std::string method = UpvalueString(L, kUpvalue1);

    if (method == "start") {
        b.pushboolean(L, box->serve->Start() ? 1 : 0);
        return 1;
    }
    if (method == "stop") {
        box->serve->Stop();
        return 0;
    }
    if (method == "active") {
        b.pushboolean(L, box->serve->Active() ? 1 : 0);
        return 1;
    }
    if (method == "port") {
        b.pushnumber(L, static_cast<double>(box->serve->Port()));
        return 1;
    }
    if (method == "exists") {
        const std::string name = Serve::ToUpperAscii(CheckString(L, 2));
        const std::string path = CheckString(L, 3);
        b.pushboolean(L, box->serve->HandlerRef(name, path) > 0 ? 1 : 0);
        return 1;
    }
    if (method == "handlers") {
        const auto handlers = box->serve->HandlerList();
        b.createtable(L, 0, static_cast<int>(handlers.size()));
        int slot = 0;
        for (const auto& handler : handlers) {
            b.createtable(L, 0, 3);
            PushString(L, handler.method);
            b.setfield(L, -2, "method");
            PushString(L, handler.path);
            b.setfield(L, -2, "path");
            PushRef(L, handler.ref);
            b.setfield(L, -2, "callback");
            b.rawseti(L, -2, ++slot);
        }
        return 1;
    }
    if (method == "sockets") {
        const std::string path = CheckString(L, 2);
        const auto sockets = box->serve->SocketsFor(path);
        if (sockets.empty()) return 0;
        b.createtable(L, 0, static_cast<int>(sockets.size()));
        int slot = 0;
        for (const auto& connection : sockets) {
            PushServeSocket(L, box->serve, path, connection);
            b.rawseti(L, -2, ++slot);
        }
        return 1;
    }
    if (method == "upgrade") {
        ServeRequest* request = box->serve->Processing();
        if (!request) return 0;
        std::string error;
        if (!box->serve->UpgradeProcessing(&error)) {
            b.pushboolean(L, 0);
            return 1;
        }
        auto connection = box->serve->FindSocket(request->path, request->connection->id);
        if (!connection) {
            b.pushboolean(L, 0);
            return 1;
        }
        PushServeSocket(L, box->serve, request->path, connection);
        return 1;
    }
    if (method == "socket") return ServeRoute(L, "SOCKET");
    if (method == "any") return ServeRoute(L, "ANY");
    if (method == "get") return ServeRoute(L, "GET");
    if (method == "head") return ServeRoute(L, "HEAD");
    if (method == "post") return ServeRoute(L, "POST");
    if (method == "put") return ServeRoute(L, "PUT");
    if (method == "delete") return ServeRoute(L, "DELETE");
    if (method == "options") return ServeRoute(L, "OPTIONS");
    if (method == "patch") return ServeRoute(L, "PATCH");
    return 0;
}

void PumpSockets(LuaState* L, uint64_t token) {
    std::vector<std::shared_ptr<WsSocket>> sockets;
    {
        std::lock_guard<std::mutex> lock(g_net_registry_mutex);
        auto it = g_net_sockets.find(L);
        if (it == g_net_sockets.end()) return;
        auto& list = it->second;
        for (std::size_t i = 0; i < list.size();) {
            auto socket = list[i].lock();
            if (!socket) {
                list.erase(list.begin() + static_cast<std::ptrdiff_t>(i));
                continue;
            }
            sockets.push_back(std::move(socket));
            ++i;
        }
    }

    Bindings& b = B();
    for (const auto& socket : sockets) {
        std::deque<WsEvent> events;
        socket->TakeEvents(&events);
        if (events.empty()) continue;
        const int base = b.gettop(L);
        for (const auto& event : events) {
            const char* name = "error";
            switch (event.kind) {
                case WsEventKind::Open: name = "open"; break;
                case WsEventKind::Error: name = "error"; break;
                case WsEventKind::Close: name = "close"; break;
                case WsEventKind::Message: name = "message"; break;
                case WsEventKind::Ping: name = "ping"; break;
                case WsEventKind::Pong: name = "pong"; break;
            }
            int argc = 0;
            switch (event.kind) {
                case WsEventKind::Open:
                    break;
                case WsEventKind::Error:
                case WsEventKind::Close:
                    b.pushnumber(L, static_cast<double>(event.status));
                    PushString(L, event.reason);
                    argc = 2;
                    break;
                case WsEventKind::Message:
                    PushString(L, event.data);
                    b.pushboolean(L, event.binary ? 1 : 0);
                    argc = 2;
                    break;
                case WsEventKind::Ping:
                case WsEventKind::Pong:
                    PushString(L, event.data);
                    argc = 1;
                    break;
            }
            socket->listeners_.Fire(L, name, argc);
            b.settop(L, base);
        }
    }
}

void PumpServes(LuaState* L, uint64_t token) {
    std::vector<std::shared_ptr<Serve>> serves;
    {
        std::lock_guard<std::mutex> lock(g_net_registry_mutex);
        auto it = g_net_serves.find(L);
        if (it == g_net_serves.end()) return;
        auto& list = it->second;
        for (std::size_t i = 0; i < list.size();) {
            auto serve = list[i].lock();
            if (!serve) {
                list.erase(list.begin() + static_cast<std::ptrdiff_t>(i));
                continue;
            }
            serves.push_back(std::move(serve));
            ++i;
        }
    }
    for (const auto& serve : serves) serve->Pump(L, token);
}

void ReadHttpOptions(LuaState* L, int index, HttpJob* job) {
    Bindings& b = B();
    index = AbsoluteIndex(L, index);
    b.getfield(L, index, "method");
    if (b.type(L, -1) == kTypeString) job->method = CheckString(L, -1);
    Pop(L, 1);
    b.getfield(L, index, "body");
    if (b.type(L, -1) == kTypeString) job->body = CheckString(L, -1);
    Pop(L, 1);
    b.getfield(L, index, "headers");
    if (b.type(L, -1) == kTypeTable) ReadStringMap(L, -1, &job->headers);
    Pop(L, 1);
    b.getfield(L, index, "parameters");
    if (b.type(L, -1) == kTypeTable) ReadStringMap(L, -1, &job->parameters);
    Pop(L, 1);
    b.getfield(L, index, "progress");
    if (b.type(L, -1) == kTypeFunction) {
        b.pushvalue(L, -1);
        job->progress_ref = b.lref(L, kRegistryIndex);
    }
    Pop(L, 1);
}

void ReadSocketOptions(LuaState* L, int index, WsSocket* socket) {
    Bindings& b = B();
    index = AbsoluteIndex(L, index);
    b.getfield(L, index, "headers");
    if (b.type(L, -1) == kTypeTable) {
        std::vector<std::pair<std::string, std::string>> headers;
        ReadStringMap(L, -1, &headers);
        for (const auto& header : headers) socket->SetHeader(header.first, header.second);
    }
    Pop(L, 1);
    b.getfield(L, index, "ping_interval");
    if (b.isnumber(L, -1)) socket->SetPingInterval(static_cast<int>(b.tonumber(L, -1)));
    Pop(L, 1);
    b.getfield(L, index, "ping_message");
    if (b.type(L, -1) == kTypeString) socket->SetPingMessage(CheckString(L, -1));
    Pop(L, 1);
}

void SubmitHttp(LuaState* L, const char* forced_method, bool stream) {
    Bindings& b = B();
    HttpJob job;
    job.token = CurrentToken();
    job.url = CheckString(L, 1);
    job.stream = stream;
    job.method = forced_method ? forced_method : "get";
    if (b.type(L, 2) == kTypeFunction) {
        b.pushvalue(L, 2);
        job.ref = b.lref(L, kRegistryIndex);
    }
    if (b.type(L, 3) == kTypeTable) ReadHttpOptions(L, 3, &job);
    if (forced_method) job.method = forced_method;
    if (job.method.empty()) job.method = "get";
    QueueHttpJob(std::move(job));
}

int IotHttp(LuaState* L) {
    SubmitHttp(L, nullptr, false);
    return 0;
}

int IotStream(LuaState* L) {
    SubmitHttp(L, nullptr, true);
    return 0;
}

int IotMethodCall(LuaState* L) {
    const std::string method = UpvalueString(L, kUpvalue1);
    SubmitHttp(L, method.c_str(), false);
    return 0;
}

int IotSocket(LuaState* L) {
    Bindings& b = B();
    const std::string url = CheckString(L, 1);
    const ParsedUrl parsed = ParseUrl(url);
    if (!parsed.ok || (parsed.scheme != "ws" && parsed.scheme != "wss")) {
        b.error(L, "iot.socket: invalid websocket url");
        return 0;
    }
    auto socket = std::make_shared<WsSocket>(L, url);
    if (b.type(L, 2) == kTypeTable) ReadSocketOptions(L, 2, socket.get());
    PushSocket(L, std::move(socket));
    return 1;
}

int IotServe(LuaState* L) {
    Bindings& b = B();
    const double raw = b.checknumber(L, 1);
    if (raw < 1 || raw > 65535) {
        b.error(L, "iot.serve: invalid port");
        return 0;
    }
    PushServe(L, static_cast<uint16_t>(raw));
    return 1;
}

int IotMethodTable(LuaState* L) {
    Bindings& b = B();
    b.createtable(L, 0, 7);
    static const std::pair<const char*, const char*> kMethods[] = {
        {"get", "GET"}, {"head", "HEAD"}, {"post", "POST"}, {"put", "PUT"},
        {"delete", "DELETE"}, {"option", "OPTION"}, {"patch", "PATCH"}};
    for (const auto& method : kMethods) {
        b.pushcstring(L, method.second);
        b.setfield(L, -2, method.first);
    }
    return 1;
}

int OpcodeValue(const std::string& name) {
    if (name == "continuation") return 0;
    if (name == "text") return 1;
    if (name == "binary") return 2;
    if (name == "close") return 8;
    if (name == "ping") return 9;
    if (name == "pong") return 10;
    return -1;
}

void AddBidirectional(LuaState* L, const char* name, int value) {
    Bindings& b = B();
    b.pushcstring(L, name);
    b.rawseti(L, -2, value);
    b.pushnumber(L, static_cast<double>(value));
    b.setfield(L, -2, name);
}

int IotOpcodeTable(LuaState* L) {
    Bindings& b = B();
    b.createtable(L, 0, 12);
    static const std::pair<const char*, int> kOpcodes[] = {
        {"continuation", 0}, {"text", 1}, {"binary", 2},
        {"close", 8}, {"ping", 9}, {"pong", 10}};
    for (const auto& opcode : kOpcodes) AddBidirectional(L, opcode.first, opcode.second);
    return 1;
}

int ClosureValue(const std::string& name) {
    if (name == "normal") return 1000;
    if (name == "going_away") return 1001;
    if (name == "protocol_error") return 1002;
    if (name == "cant_accept_data") return 1003;
    if (name == "no_status_provided") return 1005;
    if (name == "connection_lost") return 1006;
    if (name == "invalid_message_data") return 1007;
    if (name == "policy_violation") return 1008;
    if (name == "too_big_message") return 1009;
    if (name == "more_extensions_expected") return 1010;
    if (name == "unexpected_condition") return 1011;
    if (name == "unknown") return 0;
    return -1;
}

int IotClosureTable(LuaState* L) {
    Bindings& b = B();
    b.createtable(L, 0, 24);
    static const char* kNames[] = {
        "normal", "going_away", "protocol_error", "cant_accept_data",
        "no_status_provided", "connection_lost", "invalid_message_data",
        "policy_violation", "too_big_message", "more_extensions_expected",
        "unexpected_condition", "unknown"};
    for (const char* name : kNames) AddBidirectional(L, name, ClosureValue(name));
    return 1;
}

int IotStatusTable(LuaState* L) {
    Bindings& b = B();
    b.createtable(L, 0, 52);
    for (int status = 100; status <= 599; ++status) {
        if (!IsValidStatus(status)) continue;
        AddBidirectional(L, ReasonPhrase(status).c_str(), status);
    }
    return 1;
}

int IotPush(LuaState* L) {
    Bindings& b = B();
    b.createtable(L, 0, 16);
    b.pushcclosure(L, &IotHttp, 0);
    b.setfield(L, -2, "http");
    b.pushcclosure(L, &IotStream, 0);
    b.setfield(L, -2, "stream");
    b.pushcclosure(L, &IotSocket, 0);
    b.setfield(L, -2, "socket");
    b.pushcclosure(L, &IotServe, 0);
    b.setfield(L, -2, "serve");
    IotMethodTable(L);
    b.setfield(L, -2, "method");
    IotOpcodeTable(L);
    b.setfield(L, -2, "opcode");
    IotClosureTable(L);
    b.setfield(L, -2, "closure");
    IotStatusTable(L);
    b.setfield(L, -2, "status");
    static const char* kMethods[] = {
        "get", "head", "post", "put", "delete", "option", "patch"};
    for (const char* method : kMethods) {
        PushMethod(L, &IotMethodCall, method);
        b.setfield(L, -2, method);
    }
    return 1;
}

int SignalAdd(LuaState* L) {
    Bindings& b = B();
    const std::string name = CheckString(L, 1);
    const std::string identity = CheckString(L, 2);
    b.checktype(L, 3, kTypeFunction);
    SignalsFor(L).Add(L, name, identity, 3);
    return 0;
}

int SignalConnect(LuaState* L) {
    Bindings& b = B();
    const std::string name = CheckString(L, 1);
    b.checktype(L, 2, kTypeFunction);
    std::string identity = OptString(L, 3);
    if (identity.empty()) identity = "default";
    SignalsFor(L).Add(L, name, identity, 2);
    return 0;
}

int SignalRemove(LuaState* L) {
    const std::string name = CheckString(L, 1);
    const std::string identity = CheckString(L, 2);
    SignalsFor(L).Remove(L, name, identity);
    return 0;
}

int SignalGet(LuaState* L) {
    Bindings& b = B();
    const int reference = SignalsFor(L).Get(CheckString(L, 1), CheckString(L, 2));
    if (reference > 0) {
        PushRef(L, reference);
    } else {
        b.pushnil(L);
    }
    return 1;
}

int SignalCallKeep(LuaState* L) {
    Bindings& b = B();
    const std::string name = CheckString(L, 1);
    const int top = b.gettop(L);
    const int inputs = std::max(0, top - 2);
    for (int i = 0; i < inputs; ++i) {
        b.pushvalue(L, 3 + i);
    }
    return SignalsFor(L).Rfire(L, name, inputs, -1);
}

int SignalFire(LuaState* L) {
    Bindings& b = B();
    const std::string name = CheckString(L, 1);
    const int inputs = b.gettop(L) - 1;
    const int base = b.gettop(L) - inputs - 1;
    SignalsFor(L).Rfire(L, name, inputs, -1);
    b.settop(L, base);
    return 0;
}

int SignalPush(LuaState* L) {
    Bindings& b = B();
    b.createtable(L, 0, 9);
    b.pushcclosure(L, &SignalConnect, 0);
    b.setfield(L, -2, "connec");
    b.pushcclosure(L, &SignalConnect, 0);
    b.setfield(L, -2, "connect");
    b.pushcclosure(L, &SignalAdd, 0);
    b.setfield(L, -2, "add");
    b.pushcclosure(L, &SignalGet, 0);
    b.setfield(L, -2, "get");
    b.pushcclosure(L, &SignalGet, 0);
    b.setfield(L, -2, "connection");
    b.pushcclosure(L, &SignalRemove, 0);
    b.setfield(L, -2, "remove");
    b.pushcclosure(L, &SignalRemove, 0);
    b.setfield(L, -2, "disconnect");
    b.pushcclosure(L, &SignalCallKeep, 0);
    b.setfield(L, -2, "call");
    b.pushcclosure(L, &SignalFire, 0);
    b.setfield(L, -2, "fire");
    return 1;
}

int DispatchIotChild(LuaState* L, std::string_view rest) {
    Bindings& b = B();
    const auto eq = [&](const char* name) { return rest == name; };
    if (eq("http")) return IotHttp(L);
    if (eq("stream")) return IotStream(L);
    if (eq("socket")) return IotSocket(L);
    if (eq("serve")) return IotServe(L);
    if (eq("method")) { IotMethodTable(L); return 1; }
    if (StartsWith(rest, "method/")) {
        const std::string name(rest.substr(7));
        static const std::pair<const char*, const char*> kMethods[] = {
            {"get", "GET"}, {"head", "HEAD"}, {"post", "POST"}, {"put", "PUT"},
            {"delete", "DELETE"}, {"option", "OPTION"}, {"patch", "PATCH"}};
        for (const auto& method : kMethods) {
            if (name == method.first) {
                b.pushcstring(L, method.second);
                return 1;
            }
        }
        KW_WARN(Lua, "lua_net: unported path iot/method/%s", name.c_str());
        return -1;
    }
    if (eq("opcode")) { IotOpcodeTable(L); return 1; }
    if (StartsWith(rest, "opcode/")) {
        const std::string name(rest.substr(7));
        const int value = OpcodeValue(name);
        if (value < 0) {
            KW_WARN(Lua, "lua_net: unported path iot/opcode/%s", name.c_str());
            return -1;  // OPEN: unknown opcode key
        }
        b.pushnumber(L, static_cast<double>(value));
        return 1;
    }
    if (eq("closure")) { IotClosureTable(L); return 1; }
    if (StartsWith(rest, "closure/")) {
        const std::string name(rest.substr(8));
        const int value = ClosureValue(name);
        if (value < 0) {
            KW_WARN(Lua, "lua_net: unported path iot/closure/%s", name.c_str());
            return -1;  // OPEN: unknown closure key
        }
        b.pushnumber(L, static_cast<double>(value));
        return 1;
    }
    if (eq("status")) { IotStatusTable(L); return 1; }
    if (StartsWith(rest, "status/")) {
        const std::string name(rest.substr(7));
        char* end = nullptr;
        const long value = std::strtol(name.c_str(), &end, 10);
        if (end != name.c_str() && *end == '\0' && IsValidStatus(static_cast<int>(value))) {
            PushString(L, ReasonPhrase(static_cast<int>(value)));
            return 1;
        }
        for (int status = 100; status <= 599; ++status) {
            if (!IsValidStatus(status)) continue;
            if (ToLower(ReasonPhrase(status)) == ToLower(name)) {
                b.pushnumber(L, static_cast<double>(status));
                return 1;
            }
        }
        KW_WARN(Lua, "lua_net: unported path iot/status/%s", name.c_str());
        return -1;  // OPEN: status phrase not in the valid set
    }
    if (eq("get") || eq("head") || eq("post") || eq("put") || eq("delete") ||
        eq("option") || eq("patch")) {
        const std::string method(rest);
        SubmitHttp(L, method.c_str(), false);
        return 0;
    }
    KW_WARN(Lua, "lua_net: unported path iot/%s", std::string(rest).c_str());
    return -1;  // OPEN: not part of the measured table
}

}  // namespace

int NetDispatch(NetLuaState* raw, std::string_view path) {
    auto* L = static_cast<LuaState*>(raw);
    if (!L) return -1;
    Bindings& b = B();
    if (!b.ready) return -1;

    // Every Lua entry is a delivery opportunity for queued network results.
    PumpNet(raw, CurrentToken());

    if (path == "signal") return SignalPush(L);
    if (StartsWith(path, "signal/")) {
        const std::string_view rest = path.substr(7);
        if (rest == "connec" || rest == "connect") return SignalConnect(L);
        if (rest == "add" || rest == "on") return SignalAdd(L);
        if (rest == "remove" || rest == "disconnect" || rest == "off") return SignalRemove(L);
        if (rest == "get" || rest == "connection") return SignalGet(L);
        if (rest == "call" || rest == "fire") return SignalCallKeep(L);
        KW_WARN(Lua, "lua_net: unported path %s", std::string(path).c_str());
        return -1;  // OPEN: not part of the measured table
    }
    if (path == "iot") return IotPush(L);
    if (StartsWith(path, "iot/")) return DispatchIotChild(L, path.substr(4));
    return -1;
}

uint64_t CurrentNetToken() {
    return CurrentToken();
}

void PumpNet(NetLuaState* raw, uint64_t token) {
    auto* L = static_cast<LuaState*>(raw);
    if (!L) return;
    PumpHttp(L, token);
    PumpSockets(L, token);
    PumpServes(L, token);
}

void NetCleanup(NetLuaState* raw) {
    auto* L = static_cast<LuaState*>(raw);
    if (!L) return;

    std::vector<std::shared_ptr<WsSocket>> sockets;
    std::vector<std::shared_ptr<Serve>> serves;
    std::unique_ptr<SignalHandle> signals;
    {
        std::lock_guard<std::mutex> lock(g_net_registry_mutex);
        auto socket_it = g_net_sockets.find(L);
        if (socket_it != g_net_sockets.end()) {
            for (const auto& item : socket_it->second) {
                if (auto socket = item.lock()) sockets.push_back(std::move(socket));
            }
            g_net_sockets.erase(socket_it);
        }
        auto serve_it = g_net_serves.find(L);
        if (serve_it != g_net_serves.end()) {
            for (const auto& item : serve_it->second) {
                if (auto serve = item.lock()) serves.push_back(std::move(serve));
            }
            g_net_serves.erase(serve_it);
        }
        auto signal_it = g_net_signals.find(L);
        if (signal_it != g_net_signals.end()) {
            signals = std::move(signal_it->second);
            g_net_signals.erase(signal_it);
        }
    }
    for (const auto& socket : sockets) socket->Destroy(L);
    for (const auto& serve : serves) serve->Stop();
    if (signals) signals->Clear(L);
    PumpHttp(L, CurrentToken());
}

}  // namespace kirkware::lua

