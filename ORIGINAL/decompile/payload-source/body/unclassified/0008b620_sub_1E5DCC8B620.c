// RVA 0x8b620  size 29 B  kind function
// class -
// symbol sub_1E5DCC8B620  category unclassified
// body is Hex-Rays output, unmodified: 0008b620.c
// RVA 0x8B620  EA 0x1E5DCC8B620  size 29
// name sub_1E5DCC8B620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC8B620(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rax

  v3 = *a1;
  a2[1] = a3 & 0x1F;
  *a2 = v3 + 4 * (a3 >> 5);
  return a2;
}

