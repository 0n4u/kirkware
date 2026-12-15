// RVA 0x1acd00  size 91 B  kind function
// class -
// symbol sub_1E5DCDACD00  category unclassified
// body is Hex-Rays output, unmodified: 001acd00.c
// RVA 0x1ACD00  EA 0x1E5DCDACD00  size 91
// name sub_1E5DCDACD00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDACD00(__int64 a1, float *a2)
{
  float v3; // xmm6_4

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v3 = *a2;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 7;
  *(double *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

