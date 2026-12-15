// RVA 0x4e23b0  size 61 B  kind function
// class -
// symbol sub_1E5DD0E23B0  category crt-stl
// body is Hex-Rays output, unmodified: 004e23b0.c
// RVA 0x4E23B0  EA 0x1E5DD0E23B0  size 61
// name sub_1E5DD0E23B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int16 __fastcall sub_1E5DD0E23B0(double a1)
{
  int v1; // eax

  v1 = _mm_cvtsi128_si32(*(__m128i *)&a1);
  if ( (v1 & 0x7F800000) == 0x7F800000 )
    return ((v1 & 0x7FFFFF) != 0) + 1;
  if ( (v1 & 0x7F800000) != 0 )
    return -1;
  return (v1 & 0x7FFFFFFF) != 0 ? 0xFFFE : 0;
}

