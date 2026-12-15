// RVA 0x1029d0  size 57 B  kind function
// class -
// symbol sub_1E5DCD029D0  category unclassified
// body is Hex-Rays output, unmodified: 001029d0.c
// RVA 0x1029D0  EA 0x1E5DCD029D0  size 57
// name sub_1E5DCD029D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD029D0(__int64 *a1)
{
  __int64 v2; // rax

  *a1 = 0;
  a1[1] = 0;
  v2 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *a1 = v2;
  return a1;
}

