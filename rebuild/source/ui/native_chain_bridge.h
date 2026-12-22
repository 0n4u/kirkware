#pragma once

#include <memory>
#include <string>
#include <string_view>
#include <thread>

namespace kirkware
{

enum class NativeChainStatus
{
    Idle,
    Injecting,
    Succeeded,
    Failed
};

enum class NativeChainPhase
{
    CleaningTraces,
    WaitingForGame,
    PleaseWait,
    Injecting
};

struct NativeChainSnapshot
{
    NativeChainStatus status = NativeChainStatus::Idle;
    NativeChainPhase phase = NativeChainPhase::WaitingForGame;
    int exit_code = 0;
    std::string failure_stage = "none";
    unsigned long target_process_id = 0;
    bool run_garrys_mod_requested = false;
};

class NativeChainBridge
{
public:
    NativeChainBridge();
    ~NativeChainBridge();
    NativeChainBridge(const NativeChainBridge&) = delete;
    NativeChainBridge& operator=(const NativeChainBridge&) = delete;

    bool Start(std::wstring_view username,
               bool clean_traces,
               bool run_garrys_mod);
    // Status-only queries stay allocation-free, including window close guards.
    NativeChainStatus Status() const noexcept;
    // Copying the owned diagnostic string may throw std::bad_alloc.
    NativeChainSnapshot Poll() const;

private:
    struct SharedState;
    std::shared_ptr<SharedState> state_;
    std::thread worker_;
};

}
