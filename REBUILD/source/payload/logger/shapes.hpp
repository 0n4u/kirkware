// Logger row shapes and the filter language.
//
// The logger ring stores one line of text per row. The recovered logger panels
// expect structured rows (net message fields, file call/path/mode, HTTP
// method/url/type, SQL text, cvar name/value, verbose source/line/count), so
// DescribeRow() parses the stored line into labelled fields on demand. Nothing
// is invented: a field only exists when the line actually carries it.
//
// Filters are display-only (block rules drop rows, filters just hide them).
// Tokens are ANDed:
//   text             case-insensitive substring anywhere in the row
//   -text            exclusion
//   key=value        field match; keys: method, path, url, cmd, kind, src,
//                    name, value, subnet
//   subnet=10.0.0.   IPv4 prefix (also accepts 10.0.0.0/8)
#pragma once

#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <string_view>
#include <vector>

namespace kirkware::logger {

struct ShapeField {
    std::string label;
    std::string value;
};

struct Shape {
    std::string kind;
    std::vector<ShapeField> fields;
};

inline char LowerChar(char c) noexcept {
    return (c >= 'A' && c <= 'Z') ? static_cast<char>(c + ('a' - 'A')) : c;
}

inline std::string LowerCopy(std::string_view text) {
    std::string out(text);
    for (char& c : out) c = LowerChar(c);
    return out;
}

inline bool ContainsCI(std::string_view haystack, std::string_view needle) noexcept {
    if (needle.empty()) return true;
    if (needle.size() > haystack.size()) return false;
    for (std::size_t i = 0; i + needle.size() <= haystack.size(); ++i) {
        bool match = true;
        for (std::size_t j = 0; j < needle.size(); ++j) {
            if (LowerChar(haystack[i + j]) != LowerChar(needle[j])) {
                match = false;
                break;
            }
        }
        if (match) return true;
    }
    return false;
}

inline bool StartsWithCI(std::string_view text, std::string_view prefix) noexcept {
    if (prefix.size() > text.size()) return false;
    for (std::size_t i = 0; i < prefix.size(); ++i) {
        if (LowerChar(text[i]) != LowerChar(prefix[i])) return false;
    }
    return true;
}

inline std::string TrimCopy(std::string_view text) {
    std::size_t begin = 0;
    std::size_t end = text.size();
    while (begin < end && (text[begin] == ' ' || text[begin] == '\t')) ++begin;
    while (end > begin && (text[end - 1] == ' ' || text[end - 1] == '\t' ||
                           text[end - 1] == '\r' || text[end - 1] == '\n')) {
        --end;
    }
    return std::string(text.substr(begin, end - begin));
}

inline std::string FirstToken(std::string_view text) {
    std::size_t begin = 0;
    while (begin < text.size() && (text[begin] == ' ' || text[begin] == '\t')) ++begin;
    std::size_t end = begin;
    while (end < text.size() && text[end] != ' ' && text[end] != '\t') ++end;
    return std::string(text.substr(begin, end - begin));
}

inline std::string RestAfterToken(std::string_view text) {
    std::size_t begin = 0;
    while (begin < text.size() && (text[begin] == ' ' || text[begin] == '\t')) ++begin;
    while (begin < text.size() && text[begin] != ' ' && text[begin] != '\t') ++begin;
    while (begin < text.size() && (text[begin] == ' ' || text[begin] == '\t')) ++begin;
    return std::string(text.substr(begin));
}

inline std::string FirstQuoted(std::string_view text) {
    const std::size_t open = text.find('"');
    if (open == std::string_view::npos) return {};
    const std::size_t close = text.find('"', open + 1);
    if (close == std::string_view::npos) return {};
    return std::string(text.substr(open + 1, close - open - 1));
}

inline std::string ClampText(std::string_view text, std::size_t max_len) {
    if (text.size() <= max_len) return std::string(text);
    std::string out(text.substr(0, max_len));
    out += "...";
    return out;
}

inline void AddField(Shape& shape, const char* label, std::string value) {
    if (value.empty()) return;
    shape.fields.push_back(ShapeField{label, std::move(value)});
}

// Returns true when an IPv4 literal in text matches spec. Spec forms:
//   "192.168."        dotted prefix
//   "192.168.1"       exact address or prefix followed by '.'
//   "192.168.1.0/24"  CIDR
inline bool Ipv4PrefixMatch(std::string_view text, std::string_view spec) {
    const std::string prefix = TrimCopy(spec);
    if (prefix.empty()) return false;
    int cidr_bits = -1;
    std::string network = prefix;
    if (const std::size_t slash = prefix.find('/'); slash != std::string::npos) {
        network = prefix.substr(0, slash);
        cidr_bits = std::atoi(prefix.c_str() + slash + 1);
        if (cidr_bits < 0 || cidr_bits > 32) return false;
    }

    auto parse_ipv4 = [](std::string_view octets, std::uint32_t& out) {
        std::uint32_t value = 0;
        int parts = 0;
        std::size_t i = 0;
        while (i < octets.size()) {
            if (parts == 4) return false;
            int number = 0;
            int digits = 0;
            while (i < octets.size() && octets[i] >= '0' && octets[i] <= '9') {
                number = number * 10 + (octets[i] - '0');
                ++i;
                ++digits;
                if (digits > 3) return false;
            }
            if (digits == 0 || number > 255) return false;
            value = (value << 8) | static_cast<std::uint32_t>(number);
            ++parts;
            if (i < octets.size()) {
                if (octets[i] != '.') return false;
                ++i;
            }
        }
        if (parts != 4) return false;
        out = value;
        return true;
    };

    std::uint32_t network_value = 0;
    const bool network_is_ip = parse_ipv4(network, network_value);
    std::uint32_t mask = 0xFFFFFFFFu;
    if (cidr_bits >= 0 && network_is_ip) {
        mask = cidr_bits == 0 ? 0u : (0xFFFFFFFFu << (32 - cidr_bits));
    }

    for (std::size_t start = 0; start < text.size(); ++start) {
        if (text[start] < '0' || text[start] > '9') continue;
        if (start > 0) {
            const char prev = text[start - 1];
            if (prev == '.' || (prev >= '0' && prev <= '9')) continue;
        }
        std::size_t end = start;
        int dots = 0;
        while (end < text.size() &&
               ((text[end] >= '0' && text[end] <= '9') || text[end] == '.')) {
            if (text[end] == '.') ++dots;
            ++end;
        }
        if (dots != 3) continue;
        std::string_view candidate = text.substr(start, end - start);
        if (candidate.back() == '.') continue;
        if (end < text.size()) {
            const char next = text[end];
            if (next >= '0' && next <= '9') continue;
        }
        std::uint32_t candidate_value = 0;
        if (!parse_ipv4(candidate, candidate_value)) continue;

        if (cidr_bits >= 0) {
            if (!network_is_ip) continue;
            if ((candidate_value & mask) == (network_value & mask)) return true;
        } else if (!network.empty() && network.back() == '.') {
            if (candidate.substr(0, network.size()) == network) return true;
        } else {
            if (candidate.size() == network.size() && candidate == network) return true;
            if (candidate.size() > network.size() &&
                candidate.compare(0, network.size(), network) == 0 &&
                candidate[network.size()] == '.') {
                return true;
            }
        }
    }
    return false;
}

// Cvar rows come from ClientCmd ("set name value") and from the engine's own
// find output:  "sv_gravity" = "600" ( def. "600" ) - World gravity.
inline Shape DescribeCvar(const std::string& text) {
    Shape shape{"cvar", {}};
    // Follow segments appended by the console tail: " || flags: ..." and
    // " || help: ...".
    std::string base = text;
    std::vector<std::string> extras;
    {
        std::size_t marker = text.find(" || ");
        if (marker != std::string::npos) {
            base = text.substr(0, marker);
            std::size_t pos = marker;
            while (pos != std::string::npos && pos < text.size()) {
                const std::size_t begin = pos + 4;
                if (begin >= text.size()) break;
                const std::size_t next = text.find(" || ", begin);
                extras.push_back(text.substr(
                    begin, next == std::string::npos ? std::string::npos : next - begin));
                pos = next;
            }
        }
    }
    if (StartsWithCI(base, "find ")) {
        AddField(shape, "query", TrimCopy(std::string_view(base).substr(5)));
        AddField(shape, "origin", "engine find");
        return shape;
    }
    if (StartsWithCI(base, "set ") || StartsWithCI(base, "seta ")) {
        const std::string rest = RestAfterToken(base);
        AddField(shape, "name", FirstToken(rest));
        AddField(shape, "value", TrimCopy(RestAfterToken(rest)));
        AddField(shape, "origin", "clientcmd");
        return shape;
    }
    if (!base.empty() && base[0] == '"') {
        const std::string name = FirstQuoted(base);
        AddField(shape, "name", name);
        const std::size_t assign = base.find("\" = \"");
        if (assign != std::string::npos) {
            const std::size_t value_begin = assign + 5;
            const std::size_t value_end = base.find('"', value_begin);
            if (value_end != std::string::npos) {
                AddField(shape, "value",
                         base.substr(value_begin, value_end - value_begin));
            }
        }
        const std::size_t def = base.find("def.");
        if (def != std::string::npos) {
            AddField(shape, "default", FirstQuoted(base.substr(def)));
        }
        const std::size_t help = base.find(" - ");
        if (help != std::string::npos) {
            AddField(shape, "help", TrimCopy(std::string_view(base).substr(help + 3)));
        }
        AddField(shape, "origin", "engine find");
    } else {
        AddField(shape, "text", ClampText(base, 240));
    }
    for (const auto& extra : extras) {
        if (StartsWithCI(extra, "flags: ")) {
            AddField(shape, "flags", TrimCopy(std::string_view(extra).substr(7)));
        } else if (StartsWithCI(extra, "help: ")) {
            AddField(shape, "help", TrimCopy(std::string_view(extra).substr(6)));
        }
    }
    return shape;
}

inline Shape DescribeFile(const std::string& text) {
    Shape shape{"file", {}};
    std::size_t begin = 0;
    while (begin < text.size() && text[begin] == ' ') ++begin;
    const std::size_t end = text.find_first_of("( \t", begin);
    const std::string call =
        text.substr(begin, end == std::string::npos ? std::string::npos : end - begin);
    AddField(shape, "call", call);
    const std::size_t open = text.find('(');
    if (open != std::string::npos) {
        const std::size_t close = text.rfind(')');
        const std::string args = close != std::string::npos && close > open
                                     ? text.substr(open + 1, close - open - 1)
                                     : text.substr(open + 1);
        AddField(shape, "path", FirstQuoted(args));
        const std::size_t comma = args.rfind(',');
        if (comma != std::string::npos) {
            AddField(shape, "mode", TrimCopy(std::string_view(args).substr(comma + 1)));
        }
    } else {
        AddField(shape, "path", FirstQuoted(text));
    }
    AddField(shape, "raw", ClampText(text, 240));
    return shape;
}

inline Shape DescribeHttp(const std::string& text) {
    Shape shape{"http", {}};
    static const char* kMethods[] = {"GET", "POST", "PUT", "DELETE", "HEAD", "PATCH"};
    std::string method;
    for (const char* candidate : kMethods) {
        if (ContainsCI(text, candidate)) {
            method = candidate;
            break;
        }
    }
    AddField(shape, "method", method);
    std::string url;
    for (std::size_t i = 0; i + 4 <= text.size(); ++i) {
        if (StartsWithCI(std::string_view(text).substr(i), "http")) {
            const std::size_t url_end = text.find_first_of(" \t\"", i);
            url = text.substr(i, url_end == std::string::npos ? std::string::npos
                                                              : url_end - i);
            break;
        }
    }
    if (url.empty()) {
        const std::size_t slash = text.find('/');
        if (slash != std::string::npos) url = FirstToken(text.substr(slash));
    }
    AddField(shape, "url", url);
    const std::size_t type = text.find("type=");
    if (type != std::string::npos) {
        AddField(shape, "type", FirstToken(text.substr(type + 5)));
    } else {
        const std::size_t content_type = text.find("Content-Type:");
        if (content_type != std::string::npos) {
            AddField(shape, "type", FirstToken(text.substr(content_type + 13)));
        }
    }
    if (const std::size_t query = text.find('?'); query != std::string::npos) {
        AddField(shape, "params", FirstToken(text.substr(query + 1)));
    }
    if (method == "POST" || method == "PUT") {
        const std::size_t url_pos = url.empty() ? std::string::npos : text.find(url);
        if (url_pos != std::string::npos) {
            const std::string body =
                TrimCopy(std::string_view(text).substr(url_pos + url.size()));
            AddField(shape, "body", ClampText(body, 160));
        }
    }
    if (!shape.fields.empty()) {
        const std::size_t body_pos = text.find("body=");
        if (body_pos != std::string::npos) {
            AddField(shape, "body", ClampText(text.substr(body_pos + 5), 160));
        }
    }
    int headers = 0;
    for (std::size_t pos = 0; (pos = text.find("header", pos)) != std::string::npos;
         pos += 6) {
        ++headers;
    }
    if (headers > 0) AddField(shape, "headers", std::to_string(headers));
    AddField(shape, "bytes", std::to_string(text.size()));
    return shape;
}

inline Shape DescribeSql(const std::string& text) {
    Shape shape{"sql", {}};
    AddField(shape, "statement", FirstToken(text));
    AddField(shape, "bytes", std::to_string(text.size()));
    AddField(shape, "text", ClampText(text, 320));
    return shape;
}

inline Shape DescribeVerbose(const std::string& text, std::uint64_t seq,
                             std::uint32_t count) {
    Shape shape{"verbose", {}};
    // Sink format: "[Info] [Combat] message".
    if (!text.empty() && text[0] == '[') {
        const std::size_t close = text.find(']');
        if (close != std::string::npos) {
            AddField(shape, "level", text.substr(1, close - 1));
            std::string rest = TrimCopy(std::string_view(text).substr(close + 1));
            if (!rest.empty() && rest[0] == '[') {
                const std::size_t cat_close = rest.find(']');
                if (cat_close != std::string::npos) {
                    AddField(shape, "source", rest.substr(1, cat_close - 1));
                    rest = TrimCopy(std::string_view(rest).substr(cat_close + 1));
                }
            }
            AddField(shape, "message", ClampText(rest, 240));
        }
    } else {
        AddField(shape, "message", ClampText(text, 240));
    }
    AddField(shape, "line", std::to_string(seq));
    AddField(shape, "count", std::to_string(count));
    return shape;
}

inline Shape DescribeRow(int source, const std::string& text, std::uint64_t seq,
                         std::uint32_t count) {
    // 0 servers 1 incoming 2 outgoing 3 file 4 http 5 sql 6 cvar 7 verbose
    switch (source) {
        case 0: {
            Shape shape{"server", {}};
            const std::size_t tab = text.find('\t');
            if (tab != std::string::npos) {
                AddField(shape, "name", text.substr(0, tab));
                AddField(shape, "address", text.substr(tab + 1));
            } else {
                AddField(shape, "text", text);
            }
            AddField(shape, "line", std::to_string(seq));
            return shape;
        }
        case 1: {
            Shape shape{"incoming", {}};
            std::string body = text;
            if (StartsWithCI(body, "net ")) body = body.substr(4);
            if (StartsWithCI(body, "event ")) {
                shape.kind = "event";
                AddField(shape, "event", FirstToken(body.substr(6)));
                AddField(shape, "params", RestAfterToken(body.substr(6)));
            } else {
                AddField(shape, "type", FirstToken(body));
                AddField(shape, "params", RestAfterToken(body));
                AddField(shape, "bytes", std::to_string(text.size()));
            }
            return shape;
        }
        case 2: {
            Shape shape{"command", {}};
            AddField(shape, "command", FirstToken(text));
            AddField(shape, "args", RestAfterToken(text));
            AddField(shape, "bytes", std::to_string(text.size()));
            return shape;
        }
        case 3: return DescribeFile(text);
        case 4: return DescribeHttp(text);
        case 5: return DescribeSql(text);
        case 6: return DescribeCvar(text);
        case 7: return DescribeVerbose(text, seq, count);
        default: {
            Shape shape{"text", {}};
            AddField(shape, "text", text);
            return shape;
        }
    }
}

inline bool FilterKeyMatchesField(std::string_view key, std::string_view label) {
    if (ContainsCI(label, key)) return true;
    // Shape labels are the contract names; accept the documented shorthand.
    if (key == "cmd" && label == "command") return true;
    if (key == "src" && label == "source") return true;
    return false;
}

inline bool RowMatchesFilter(int source, const std::string& text,
                             std::uint64_t seq, std::uint32_t count,
                             std::string_view expression) {
    if (expression.empty()) return true;
    const std::string filter = TrimCopy(expression);
    if (filter.empty()) return true;

    Shape shape;
    bool shape_ready = false;
    auto ensure_shape = [&]() -> const Shape& {
        if (!shape_ready) {
            shape = DescribeRow(source, text, seq, count);
            shape_ready = true;
        }
        return shape;
    };

    std::size_t pos = 0;
    int tokens = 0;
    while (pos < filter.size() && tokens < 16) {
        while (pos < filter.size() && (filter[pos] == ' ' || filter[pos] == '\t')) ++pos;
        if (pos >= filter.size()) break;
        std::size_t end = pos;
        while (end < filter.size() && filter[end] != ' ' && filter[end] != '\t') ++end;
        const std::string token = filter.substr(pos, end - pos);
        pos = end;
        ++tokens;

        if (token.size() > 1 && token[0] == '-') {
            const std::string needle = token.substr(1);
            if (ContainsCI(text, needle)) return false;
            if (shape_ready) {
                for (const auto& field : shape.fields) {
                    if (ContainsCI(field.value, needle)) return false;
                }
            }
            continue;
        }

        const std::size_t equals = token.find('=');
        if (equals != std::string::npos && equals > 0) {
            const std::string key = token.substr(0, equals);
            const std::string value = token.substr(equals + 1);
            if (value.empty()) continue;
            if (ContainsCI(key, "subnet")) {
                if (!Ipv4PrefixMatch(text, value)) return false;
                continue;
            }
            bool matched = false;
            for (const auto& field : ensure_shape().fields) {
                if (FilterKeyMatchesField(key, field.label) &&
                    ContainsCI(field.value, value)) {
                    matched = true;
                    break;
                }
            }
            if (!matched) return false;
            continue;
        }

        if (!ContainsCI(text, token)) {
            bool matched = false;
            for (const auto& field : ensure_shape().fields) {
                if (ContainsCI(field.value, token)) {
                    matched = true;
                    break;
                }
            }
            if (!matched) return false;
        }
    }
    return true;
}

inline std::vector<std::string> FormatDetails(int source, const std::string& text,
                                              std::uint64_t seq,
                                              std::uint32_t count) {
    const Shape shape = DescribeRow(source, text, seq, count);
    std::vector<std::string> lines;
    lines.push_back("kind: " + shape.kind);
    for (const auto& field : shape.fields) {
        lines.push_back(field.label + ": " + field.value);
    }
    return lines;
}

}  // namespace kirkware::logger
