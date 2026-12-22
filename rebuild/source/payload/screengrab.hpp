#pragma once
// M14 screengrab: capture-command recognition and the hold window that hides
// chams while a capture is in flight. Engine-free so the matcher and the hold
// are testable offline; chams.cpp owns the logging, the event feed and the
// screenshot-folder poll.

#include <cstdint>
#include <cstring>

namespace kirkware::screengrab {

// True when the command's first token is a Source capture command. Arguments
// are allowed ("jpeg 100", "screenshot foo"); similarly named cvars such as
// "jpeg_quality" or "screenshot_format" are not captures and do not match.
inline bool IsCaptureCommand(const char* command) noexcept {
    if (!command) return false;
    while (*command == ' ' || *command == '\t') ++command;
    auto token_is = [&](const char* name) {
        const std::size_t length = std::strlen(name);
        if (std::strncmp(command, name, length) != 0) return false;
        const char next = command[length];
        return next == '\0' || next == ' ' || next == '\t' || next == ';' ||
               next == '\r' || next == '\n';
    };
    return token_is("jpeg") || token_is("screenshot");
}

// Hides chams for a short window around a capture. A command capture renders
// synchronously inside the command call, so the window opens before the engine
// runs the command and stays open long enough for slow multi-frame captures.
class CaptureHold {
public:
    static constexpr std::uint64_t kDefaultHoldMs = 750;

    void Note(std::uint64_t now_ms,
              std::uint64_t hold_ms = kDefaultHoldMs) noexcept {
        until_ms_ = now_ms + hold_ms;
        last_ms_ = now_ms;
        ++count_;
    }

    bool Active(std::uint64_t now_ms) const noexcept {
        return until_ms_ > now_ms;
    }

    void Reset() noexcept {
        until_ms_ = 0;
        last_ms_ = 0;
        count_ = 0;
    }

    std::uint64_t LastMs() const noexcept { return last_ms_; }
    int Count() const noexcept { return count_; }

private:
    std::uint64_t until_ms_ = 0;
    std::uint64_t last_ms_ = 0;
    int count_ = 0;
};

} // namespace kirkware::screengrab
