// RVA 0x852b0  size 40 B  kind function
// class -
// symbol sub_1E5DCC852B0  category unclassified
// body is Hex-Rays output, unmodified: 000852b0.c
// RVA 0x852B0  EA 0x1E5DCC852B0  size 40
// name sub_1E5DCC852B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC852B0(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r8

  v2 = *a2;
  v3 = a2[2];
  v4 = a2[1];
  a2[2] = 0;
  a2[1] = 0;
  *a2 = 0;
  *a1 = v2;
  a1[1] = v4;
  a1[2] = v3;
  return a1;
}

