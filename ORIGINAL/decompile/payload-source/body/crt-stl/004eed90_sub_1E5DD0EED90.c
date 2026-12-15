// RVA 0x4eed90  size 115 B  kind function
// class -
// symbol sub_1E5DD0EED90  category crt-stl
// body is Hex-Rays output, unmodified: 004eed90.c
// RVA 0x4EED90  EA 0x1E5DD0EED90  size 115
// name sub_1E5DD0EED90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EED90(int a1)
{
  int v1; // ecx
  int v2; // et0

  v1 = ((a1 & 0x20000000) != 0 ? 2 : 0)
     | ((a1 & 0x10000000) != 0)
     | ((a1 & 0x8000000) != 0 ? 4 : 0)
     | ((a1 & 0x4000000) != 0 ? 8 : 0)
     | ((a1 & 0x2000000) != 0 ? 0x10 : 0)
     | ((a1 & 0x1000000) != 0 ? 0x20 : 0);
  v2 = _mm_getcsr();
  _mm_setcsr(v1 | v2 & 0xFFFFFFC0);
  return v1 | v2 & 0xFFFFFFC0;
}

