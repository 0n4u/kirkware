// RVA 0x4593e0  size 295 B  kind function
// class -
// symbol sub_1E5DD0593E0  category unclassified
// body is Hex-Rays output, unmodified: 004593e0.c
// RVA 0x4593E0  EA 0x1E5DD0593E0  size 295
// name sub_1E5DD0593E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0593E0(
        void *a1,
        __m128i *a2,
        _QWORD *a3,
        __int64 a4,
        size_t a5,
        __int64 a6,
        unsigned __int64 a7,
        int a8,
        __int64 a9,
        const __m128i *a10)
{
  unsigned __int64 v11; // rax
  __int64 v12; // xmm1_8
  __m128 v14; // [rsp+50h] [rbp-58h] BYREF
  __m128i v15; // [rsp+60h] [rbp-48h] BYREF

  if ( a3 )
    *a3 = 0;
  v11 = (a5 + 15) >> 4;
  if ( a7 > 0xFFFFFFFFFFFFFF1FuLL || a5 > 0xFFFFFFFFFFFFFF1FuLL || a7 < (a7 + 15) >> 4 || a5 < v11 || v11 >= 0xFFFFFFFE )
  {
    *a2 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1290);
    memset(a1, 0, a5);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v12 = *(_QWORD *)a9;
    v15.m128i_i32[2] = *(_DWORD *)(a9 + 8);
    v14 = 0;
    v15.m128i_i64[0] = v12;
    v15.m128i_i32[3] = 0x2000000;
    sub_1E5DD057590(a10, &v14, a2, (__int64)a1, a4, a5, a6, a7, &v15);
    if ( a3 )
      *a3 = 16;
    return 0;
  }
}

