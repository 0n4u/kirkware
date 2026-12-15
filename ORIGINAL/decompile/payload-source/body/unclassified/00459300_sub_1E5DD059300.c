// RVA 0x459300  size 217 B  kind function
// class -
// symbol sub_1E5DD059300  category unclassified
// body is Hex-Rays output, unmodified: 00459300.c
// RVA 0x459300  EA 0x1E5DD059300  size 217
// name sub_1E5DD059300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD059300(
        const char *a1,
        int a2,
        int a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v10; // r15d
  int v13; // esi
  unsigned int v14; // ebx
  _BYTE v16[512]; // [rsp+50h] [rbp-248h] BYREF

  v10 = (int)a4;
  v13 = (int)a1;
  _mm_prefetch(a1, 2);
  _mm_prefetch(a4, 2);
  _mm_prefetch(a6, 2);
  sub_1E5DD058EE0((__int64)v16, a10);
  v14 = sub_1E5DD0593E0(v13, a2, a3, v10, a5, (__int64)a6, a7, a8, a9, (__int64)v16);
  sub_1E5DD05D0D0(v16, 512);
  return v14;
}

