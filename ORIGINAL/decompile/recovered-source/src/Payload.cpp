#include <secretservice/recovered/Payload.hpp>

#include <secretservice/recovered/ConfigCodec.hpp>

namespace secretservice::recovered {

Payload::Payload() noexcept  // larpware-gate: allow-empty ctor body is the init-list wrap; all work happens in member initializers
    : externalIo_(runtime_),
      codec_() {}

bool Payload::initialize() noexcept {
    runtime_.onInterfacesReady();
    runtime_.onHooksDescribed();
    runtime_.onRendererReady();
    runtime_.onStart();
    return runtime_.currentState() == RuntimeState::Running;
}

void Payload::shutdown() noexcept {
    runtime_.onStop();
}

}  // namespace secretservice::recovered