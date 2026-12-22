// RVA 0x240590  size 59 B  kind function
// class -
// symbol sub_1E5DCE40590  category unclassified
// body is Hex-Rays output, unmodified: 00240590.c
// RVA 0x240590  EA 0x1E5DCE40590  size 59
// name sub_1E5DCE40590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE40590(_DWORD *a1, __int64 *a2)
{
  int v2; // xmm1_4
  int v3; // xmm0_4
  __int64 v4; // rcx
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1[2];
  v6[0] = a1[1];
  v3 = a1[3];
  v4 = *a2;
  v6[1] = v2;
  v6[2] = v3;
  return sub_1E5DCD4A740((const void **)(v4 + 80), (__int64)v6);
}

