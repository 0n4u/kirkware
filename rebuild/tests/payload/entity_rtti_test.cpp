// Entity RTTI defensive contract: null objects, stack pointers and fake
// vtables must return null instead of faulting. Positive parsing needs a live
// client image, which this offline test cannot fabricate (the range check
// requires committed MEM_IMAGE pages owned by client.dll).
#include "sdk/entity_rtti.hpp"

#include <cstdio>

using namespace kirkware::sdk;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    Check(EntityRttiName(nullptr) == nullptr, "null entity has no name");
    Check(!EntityIsPlayer(nullptr), "null entity is not a player");
    Check(!IsReadableImagePointer(nullptr), "null pointer is not readable");

    int stack_value = 0;
    Check(!IsReadableImagePointer(&stack_value), "stack pointer is outside the image");

    struct Fake {
        void** vmt;
    } object{};
    Check(EntityRttiName(&object) == nullptr, "null vtable is rejected");

    void* vtable[2] = {nullptr, nullptr};
    object.vmt = &vtable[1];
    Check(EntityRttiName(&object) == nullptr, "stack vtable is rejected");

    // A locator-shaped stack block still fails the image range check.
    unsigned int locator[4] = {1, 0, 0, 0x1000};
    vtable[0] = reinterpret_cast<void*>(locator);
    Check(EntityRttiName(&object) == nullptr, "stack locator is rejected");

    Check(!EntityIsPlayer(&object), "fake object is not a player");

    if (failures) { std::printf("FAIL entity_rtti (%d)\n", failures); return 1; }
    std::printf("PASS entity_rtti: defensive rejection of non-image objects\n");
    return 0;
}
