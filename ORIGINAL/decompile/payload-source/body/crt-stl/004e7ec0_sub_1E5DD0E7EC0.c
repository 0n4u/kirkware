// RVA 0x4e7ec0  size 55 B  kind function
// class -
// symbol sub_1E5DD0E7EC0  category crt-stl
// body is Hex-Rays output, unmodified: 004e7ec0.c
// RVA 0x4E7EC0  EA 0x1E5DD0E7EC0  size 55
// name sub_1E5DD0E7EC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DD0E7EC0(double a1)
{
  __int128 v1; // xmm6

  *((double *)&v1 + 1) = *(&a1 + 1);
  *(double *)&v1 = (a1 - a1) / (a1 - a1);
  *(_DWORD *)sub_1E5DD0C5C70() = 33;
  return (__m128)v1;
}

