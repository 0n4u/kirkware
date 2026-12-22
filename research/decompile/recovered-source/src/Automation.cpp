#include <secretservice/recovered/Automation.hpp>

namespace secretservice::recovered {

AutomationResponse Automation::dispatch(const AutomationCommand& command) noexcept {
    AutomationResponse response;
    response.correlationId = command.correlationId;

    switch (command.type) {
        case AutomationCommand::Type::ExecuteLua:
            // In a real implementation, this would execute the Lua code
            // For the recovery model, we just acknowledge the command
            response.success = true;
            response.payload = "lua_executed";
            break;
        case AutomationCommand::Type::LoadScript:
            response.success = true;
            response.payload = "script_loaded";
            break;
        case AutomationCommand::Type::UnloadScript:
            response.success = true;
            response.payload = "script_unloaded";
            break;
        case AutomationCommand::Type::GetConfig:
            response.success = true;
            response.payload = "config_data";
            break;
        case AutomationCommand::Type::SetConfig:
            response.success = true;
            response.payload = "config_set";
            break;
        case AutomationCommand::Type::GetState:
            response.success = true;
            response.payload = "state_data";
            break;
        case AutomationCommand::Type::SetState:
            response.success = true;
            response.payload = "state_set";
            break;
        default:
            response.success = false;
            response.error = "unknown command type";
            break;
    }

    return response;
}

std::size_t Automation::pendingCount() const noexcept {
    return pending_.size();
}

std::optional<AutomationCommand> Automation::popPending() noexcept {
    if (pending_.empty()) return std::nullopt;
    AutomationCommand cmd = pending_.front();
    pending_.erase(pending_.begin());
    return cmd;
}

void Automation::enqueue(const AutomationCommand& command) noexcept {
    pending_.push_back(command);
}

void Automation::clear() noexcept {
    pending_.clear();
}

}  // namespace secretservice::recovered