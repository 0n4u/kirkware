#include <secretservice/recovered/Runtime.hpp>

#include <algorithm>
#include <array>

namespace secretservice::recovered {

namespace {

constexpr std::array<std::pair<RuntimeState, RuntimeState>, 12> VALID_TRANSITIONS{{
    {RuntimeState::Created, RuntimeState::InterfacesReady},
    {RuntimeState::InterfacesReady, RuntimeState::HooksDescribed},
    {RuntimeState::HooksDescribed, RuntimeState::RendererReady},
    {RuntimeState::RendererReady, RuntimeState::Running},
    {RuntimeState::Running, RuntimeState::Stopping},
    {RuntimeState::Stopping, RuntimeState::Stopped},
    // Failure can happen from any state
    {RuntimeState::Created, RuntimeState::Failed},
    {RuntimeState::InterfacesReady, RuntimeState::Failed},
    {RuntimeState::HooksDescribed, RuntimeState::Failed},
    {RuntimeState::RendererReady, RuntimeState::Failed},
    {RuntimeState::Running, RuntimeState::Failed},
    {RuntimeState::Stopping, RuntimeState::Failed},
}};

} // namespace

RuntimeState Runtime::currentState() const noexcept {
    return state_;
}

bool Runtime::canTransition(RuntimeState target) const noexcept {
    return validateTransition(state_, target).valid;
}

RuntimeTransition Runtime::attemptTransition(RuntimeState target) noexcept {
    auto result = validateTransition(state_, target);
    if (result.valid) {
        state_ = target;
    } else if (target == RuntimeState::Failed) {
        state_ = RuntimeState::Failed;
    }
    return result;
}

std::vector<RuntimeState> Runtime::validNextStates() const noexcept {
    std::vector<RuntimeState> result;
    for (const auto& [from, to] : VALID_TRANSITIONS) {
        if (from == state_) {
            result.push_back(to);
        }
    }
    return result;
}

RuntimeTransition Runtime::validateTransition(RuntimeState from, RuntimeState to) {
    // Check explicit valid transitions
    for (const auto& [validFrom, validTo] : VALID_TRANSITIONS) {
        if (validFrom == from && validTo == to) {
            return {from, to, true, ""};
        }
    }
    return {from, to, false, "invalid state transition: " + std::to_string(static_cast<int>(from)) + " -> " + std::to_string(static_cast<int>(to))};
}

void Runtime::onInterfacesReady() noexcept {
    attemptTransition(RuntimeState::InterfacesReady);
}

void Runtime::onHooksDescribed() noexcept {
    attemptTransition(RuntimeState::HooksDescribed);
}

void Runtime::onRendererReady() noexcept {
    attemptTransition(RuntimeState::RendererReady);
}

void Runtime::onStart() noexcept {
    attemptTransition(RuntimeState::Running);
}

void Runtime::onStop() noexcept {
    attemptTransition(RuntimeState::Stopping);
}

void Runtime::onFailure(std::string_view reason) noexcept {
    failureReason_ = std::string(reason);
    attemptTransition(RuntimeState::Failed);
}

std::optional<std::string> Runtime::failureReason() const noexcept {
    return failureReason_;
}

void Runtime::reset() noexcept {
    state_ = RuntimeState::Created;
    failureReason_.reset();
}

}  // namespace secretservice::recovered