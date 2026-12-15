// RVA 0x4eec00  size 85 B  kind function
// class -
// symbol sub_1E5DD0EEC00  category crt-stl
// body is Hex-Rays output, unmodified: 004eec00.c
// RVA 0x4EEC00  EA 0x1E5DD0EEC00  size 85
// name sub_1E5DD0EEC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0EEC00()
{
  unsigned int v0; // r8d
  char v2; // [rsp+8h] [rbp+8h]

  v2 = _mm_getcsr();
  v0 = (16 * (v2 & 1))
     | (2 * (v2 & 4 | (8 * (v2 & 2))))
     | ((v2 & 8 | ((v2 & 0x10 | ((unsigned __int8)(v2 & 0x3F) >> 2) & 8u) >> 2)) >> 1);
  return v0 | (v0 << 24);
}

