// RVA 0x458f60  size 214 B  kind function
// class -
// symbol sub_1E5DD058F60  category unclassified
// body is Hex-Rays output, unmodified: 00458f60.c
// RVA 0x458F60  EA 0x1E5DD058F60  size 214
// name sub_1E5DD058F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD058F60(
        const char *a1,
        int a2,
        int a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // r15d
  int v12; // ebp
  unsigned int v13; // ebx
  _BYTE v15[512]; // [rsp+50h] [rbp-238h] BYREF

  v9 = (int)a4;
  v12 = (int)a1;
  _mm_prefetch(a1, 2);
  _mm_prefetch(a4, 2);
  _mm_prefetch(a6, 2);
  sub_1E5DD058EE0((__int64)v15, a9);
  v13 = sub_1E5DD059040(v12, a2, a3, v9, a5, (__int64)a6, a7, a8, (__int64)v15);
  sub_1E5DD05D0D0(v15, 512);
  return v13;
}

