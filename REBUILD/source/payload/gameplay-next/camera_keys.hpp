// Camera key predicate, reconstructed from payload RVA 0x1D4B0 (805 bytes).
//
// The original body is the shared "is a camera feature's bind active right
// now" query used by the view setup (0x300D80), input (0x1BF8E0), and local
// model/render gates (0x31BAF0, 0x31BD50, 0x31E550, 0x31F8C0, 0x31FC20,
// 0x3358F0, 0x335950). Measured flow:
//
//   active = false
//   if (config_byte("misc_freecam") && ResolveKeybind("misc_freecam_key", 0))
//       active = true
//   if (!active && config_byte("misc_thirdperson") &&
//       ResolveKeybind("misc_thirdperson_key", 0))
//       active = true
//   if (!active && config_byte("misc_zoom") &&
//       ResolveKeybind("misc_zoom_key", 0))
//       active = true
//   return active
//
// Every resolver call passes toggle_only = 0 (the full hold/toggle/always
// keybind semantics of 0x65E0). Disabled features never consult their
// resolver. The order matters only for call counts in the original; the pure
// host seam here models the same short-circuit. The live host evaluates each
// feature resolver once per tick (the reference resolver's state is shared per
// name) and feeds those cached results here, so the predicate verdict matches
// the measured body while the feature bodies reuse the same state.
//
// Whole-body original-byte replay: tools/camera_keys_oracle.py, frozen in
// tests/payload/camera_keys_vectors.txt.
#pragma once

namespace kirkware::gameplay {

struct CameraKeyInput {
    bool freecam_enabled = false;
    bool freecam_active = false;
    bool thirdperson_enabled = false;
    bool thirdperson_active = false;
    bool zoom_enabled = false;
    bool zoom_active = false;
};

struct CameraKeyOutput {
    bool active = false;
    // Which feature answered true (0 none, 1 freecam, 2 thirdperson, 3 zoom).
    // Purely observational for proof lines; the original only returns bool.
    int source = 0;
};

inline CameraKeyOutput EvaluateCameraKeys(const CameraKeyInput& in) {
    CameraKeyOutput out;
    if (in.freecam_enabled && in.freecam_active) {
        out.active = true;
        out.source = 1;
        return out;
    }
    if (in.thirdperson_enabled && in.thirdperson_active) {
        out.active = true;
        out.source = 2;
        return out;
    }
    if (in.zoom_enabled && in.zoom_active) {
        out.active = true;
        out.source = 3;
    }
    return out;
}

}  // namespace kirkware::gameplay
