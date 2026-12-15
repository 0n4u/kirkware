#pragma once
// Bone capture from the model draw hook.
//
// The engine hands every DrawModel/DrawModelExecute call the bone-to-world
// matrix array it is about to render. Capturing that pointer per player index
// gives the live, animated skeleton without calling an unverified virtual and
// without guessing the C_BaseAnimating layout. The array is owned by the
// renderer and valid for the frame; consumers must copy what they need while
// the stamp is fresh.
#include <windows.h>

#include <cstdint>
#include <cstring>
#include <mutex>

namespace kirkware::gameplay {

// Source matrix3x4_t: three rows of four floats, 48 bytes.
struct BoneMatrix {
    float m[3][4];
};

struct DrawBoneCapture {
    void* entity = nullptr;
    const void* model = nullptr;
    const BoneMatrix* bones = nullptr;  // last observed pointer, probe only
    BoneMatrix matrices[128]{};         // copied under the render call
    int matrix_count = 0;
    // ModelRenderInfo_t::origin at +0x00: the exact position the engine is
    // about to draw this model at. For players the engine interpolates it
    // between server ticks, so it is the render-time origin; the snapshot's
    // netvar origin tracks the newest received tick and runs ahead of what is
    // on screen. ESP boxes anchor to this when it is fresh.
    float render_origin[3] = {0.0f, 0.0f, 0.0f};
    bool have_origin = false;
    std::uint64_t stamp_ms = 0;
    std::uint64_t frame = 0;
    bool valid = false;
};

inline bool MemoryReadable(const void* pointer, std::size_t bytes) noexcept {
    if (!pointer || bytes == 0) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(pointer, &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if (mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
    const auto start = reinterpret_cast<std::uintptr_t>(pointer);
    return start + bytes <=
           reinterpret_cast<std::uintptr_t>(mbi.BaseAddress) + mbi.RegionSize;
}

inline constexpr int kBoneCaptureMax = 64;

class BoneCaptureStore {
public:
    // Called once per rendered frame before any Record; the frame id is what
    // lets Record keep the previous copy when a player is drawn twice in the
    // same frame (shadow pass / model neighbours) without re-reading 6 KB.
    void AdvanceFrame() noexcept {
        std::lock_guard<std::mutex> lock(mutex_);
        ++frame_;
        if (frame_ == 0) frame_ = 1;
    }

    void Record(int index, void* entity, const void* model,
                const BoneMatrix* bones, int count = 128,
                const float* origin = nullptr) noexcept {
        if (index <= 0 || index > kBoneCaptureMax || !bones) return;
        const int limit = (count > 0 && count < 128) ? count : 128;
        // One probe for the whole block is the normal case; the per-bone walk
        // only runs when the block straddles a page boundary (audit #5).
        int readable = 0;
        if (MemoryReadable(bones,
                           sizeof(BoneMatrix) * static_cast<std::size_t>(limit))) {
            readable = limit;
        } else {
            while (readable < limit &&
                   MemoryReadable(bones + readable, sizeof(BoneMatrix))) {
                ++readable;
            }
        }
        if (readable <= 0) return;
        const ULONGLONG now = GetTickCount64();
        std::lock_guard<std::mutex> lock(mutex_);
        DrawBoneCapture& slot = slots_[index];
        const bool same_frame =
            slot.valid && slot.bones == bones && slot.matrix_count == readable &&
            slot.frame == frame_;
        slot.entity = entity;
        slot.model = model;
        slot.bones = bones;
        if (!same_frame) {
            std::memcpy(slot.matrices, bones,
                        static_cast<std::size_t>(readable) * sizeof(BoneMatrix));
            slot.matrix_count = readable;
        }
        slot.have_origin = origin != nullptr;
        if (origin) {
            slot.render_origin[0] = origin[0];
            slot.render_origin[1] = origin[1];
            slot.render_origin[2] = origin[2];
        }
        slot.stamp_ms = now;
        slot.frame = frame_;
        slot.valid = true;
    }

    DrawBoneCapture Get(int index) const noexcept {
        if (index <= 0 || index > kBoneCaptureMax) return {};
        std::lock_guard<std::mutex> lock(mutex_);
        return slots_[index];
    }

private:
    mutable std::mutex mutex_;
    std::uint64_t frame_ = 0;
    DrawBoneCapture slots_[kBoneCaptureMax + 1];
};

inline BoneCaptureStore& DrawBones() noexcept {
    static BoneCaptureStore store;
    return store;
}

} // namespace kirkware::gameplay
