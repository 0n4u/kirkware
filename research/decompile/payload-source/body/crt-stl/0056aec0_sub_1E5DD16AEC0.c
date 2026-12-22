// RVA 0x56aec0  size 9 B  kind function
// class -
// symbol sub_1E5DD16AEC0  category crt-stl
// body is Hex-Rays output, unmodified: 0056aec0.c
// RVA 0x56AEC0  EA 0x1E5DD16AEC0  size 9
// name sub_1E5DD16AEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DD16AEC0(int a1)
{
  __m128 result; // xmm0

  _ECX = a1 | 0x400000;
  __asm { vmovd   xmm0, ecx }
  return result;
}

