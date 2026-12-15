// RVA 0x4e43d0  size 29 B  kind function
// class -
// symbol sub_1E5DD0E43D0  category crt-stl
// body is Hex-Rays output, unmodified: 004e43d0.c
// RVA 0x4E43D0  EA 0x1E5DD0E43D0  size 29
// name sub_1E5DD0E43D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E43D0()
{
  int v0; // et0

  v0 = _mm_getcsr();
  _mm_setcsr(v0 & 0xFFFFFFC0);
  return v0 & 0x3F;
}

