// RVA 0x103fc0  size 35 B  kind function
// class -
// symbol sub_1E5DCD03FC0  category unclassified
// body is Hex-Rays output, unmodified: 00103fc0.c
// RVA 0x103FC0  EA 0x1E5DCD03FC0  size 35
// name sub_1E5DCD03FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD03FC0(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0;
  a1[1] = 0;
  *a1 = *a2;
  a1[1] = a2[1];
  *a2 = 0;
  a2[1] = 0;
  return a1;
}

