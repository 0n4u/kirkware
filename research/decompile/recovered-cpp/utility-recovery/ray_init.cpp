#include "ray_init.hpp"

// KW_RAY_INIT_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_ray_init.py. Zero is the
// recovered behaviour.
#ifndef KW_RAY_INIT_MUTANT
#define KW_RAY_INIT_MUTANT 0
#endif

namespace kirkware::utility_recovery {

void InitRay(Ray* ray, const Vector3& start, const Vector3& end,
             const Vector3& mins, const Vector3& maxs) noexcept {
    // The body reads end and start before it writes anything.
    const float dx = end.x - start.x;
    const float dy = end.y - start.y;
    const float dz = end.z - start.z;

#if KW_RAY_INIT_MUTANT == 8
    // Mutant: the delta points from end to start.
    const float stored_dx = -dx;
    const float stored_dy = -dy;
    const float stored_dz = -dz;
#else
    const float stored_dx = dx;
    const float stored_dy = dy;
    const float stored_dz = dz;
#endif

    ray->delta.x = stored_dx;
#if KW_RAY_INIT_MUTANT == 9
    // Mutant: the y and z delta lanes are swapped.
    ray->delta.y = stored_dz;
    ray->delta.z = stored_dy;
#else
    ray->delta.y = stored_dy;
    ray->delta.z = stored_dz;
#endif

    // (x*x + y*y) + z*z, exactly as the body groups it. This sum is only
    // observed through != 0; because every term is a square, no association
    // change can turn a positive sum into zero, so the grouping is not
    // separately observable through this body's flags.
    const float delta_sq = (dx * dx + dy * dy) + dz * dz;

#if KW_RAY_INIT_MUTANT == 5
    // Mutant: the swept flag is inverted.
    ray->is_swept = !(delta_sq != 0.0f);
#elif KW_RAY_INIT_MUTANT == 6
    // Mutant: > 0.0f instead of != 0.0f. This is false for a NaN sum, where
    // the body's unordered compare falls through to true.
    ray->is_swept = delta_sq > 0.0f;
#elif KW_RAY_INIT_MUTANT == 7
    // Mutant: the swept flag is hard-wired true, the shape of the two-point
    // initialiser at 0x76D0 (which writes the word 0x0101).
    (void)delta_sq;
    ray->is_swept = true;
#else
    ray->is_swept = delta_sq != 0.0f;
#endif

    // maxs + mins, then halved. Subtraction and halving stay separate: the
    // body forms maxs - mins, multiplies by 0.5 and stores that.
#if KW_RAY_INIT_MUTANT == 10
    // Mutant: the centre is maxs - mins.
    const float cx2 = maxs.x - mins.x;
    const float cy2 = maxs.y - mins.y;
    const float cz2 = maxs.z - mins.z;
#else
    const float cx2 = maxs.x + mins.x;
    const float cy2 = maxs.y + mins.y;
    const float cz2 = maxs.z + mins.z;
#endif

#if KW_RAY_INIT_MUTANT == 14
    // Mutant: the extents are not halved.
    const float hx = maxs.x - mins.x;
    const float hy = maxs.y - mins.y;
    const float hz = maxs.z - mins.z;
#else
    const float hx = (maxs.x - mins.x) * 0.5f;
    const float hy = (maxs.y - mins.y) * 0.5f;
    const float hz = (maxs.z - mins.z) * 0.5f;
#endif

    ray->extents.x = hx;
    ray->extents.y = hy;
    ray->extents.z = hz;

    // The body squares y first, then x, then z: (y*y + x*x) + z*z.
#if KW_RAY_INIT_MUTANT == 15
    // Mutant: right-grouped radius sum. Addition is not associative.
    const float radius_sq = hy * hy + (hx * hx + hz * hz);
#elif KW_RAY_INIT_MUTANT == 16
    // Mutant: the x extent is dropped from the radius sum.
    const float radius_sq = hy * hy + hz * hz;
#else
    const float radius_sq = (hy * hy + hx * hx) + hz * hz;
#endif

#if KW_RAY_INIT_MUTANT == 1
    // Mutant: the ray flag is inverted.
    ray->is_ray = !(static_cast<double>(radius_sq) < 1e-6);
#elif KW_RAY_INIT_MUTANT == 2
    // Mutant: the ray flag is taken from the delta, not the extents.
    (void)radius_sq;
    ray->is_ray = static_cast<double>(delta_sq) < 1e-6;
#elif KW_RAY_INIT_MUTANT == 3
    // Mutant: a float 1e-6f comparison instead of the double 1e-6. The exact
    // float value 0x358637BD separates them.
    ray->is_ray = radius_sq < 1e-6f;
#elif KW_RAY_INIT_MUTANT == 4
    // Mutant: a 1e-5 threshold.
    ray->is_ray = static_cast<double>(radius_sq) < 1e-5;
#else
    // The threshold at 0x6831F8 is the double 1e-6.
    ray->is_ray = static_cast<double>(radius_sq) < 1e-6;
#endif

    const float cx = cx2 * 0.5f;
    const float cy = cy2 * 0.5f;
    const float cz = cz2 * 0.5f;

#if KW_RAY_INIT_MUTANT == 11
    // Mutant: the start offset is the negated extent, not the negated centre.
    ray->start_offset.x = -hx;
    ray->start_offset.y = -hy;
    ray->start_offset.z = -hz;
#else
    ray->start_offset.x = -cx;
    ray->start_offset.y = -cy;
    ray->start_offset.z = -cz;
#endif

#if KW_RAY_INIT_MUTANT == 12
    // Mutant: the start lane drops the original start point.
    ray->start.x = cx;
    ray->start.y = cy;
    ray->start.z = cz;
#elif KW_RAY_INIT_MUTANT == 13
    // Mutant: the start point is shifted by the extents, not the centre.
    ray->start.x = start.x + hx;
    ray->start.y = start.y + hy;
    ray->start.z = start.z + hz;
#else
    ray->start.x = cx + start.x;
    ray->start.y = cy + start.y;
    ray->start.z = cz + start.z;
#endif
}

}  // namespace kirkware::utility_recovery
