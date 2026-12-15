// RVA 0x4e44b0  size 13 B  kind function
// class -
// symbol sub_1E5DD0E44B0  category crt-stl
// body is Hex-Rays output, unmodified: 004e44b0.c
// RVA 0x4E44B0  EA 0x1E5DD0E44B0  size 13
// name sub_1E5DD0E44B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E44B0()
{
  return _mm_getcsr() & 0x3F;
}

