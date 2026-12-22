// RVA 0x4590e0  size 393 B  kind function
// class -
// symbol sub_1E5DD0590E0  category unclassified
// body is Hex-Rays output, unmodified: 004590e0.c
// RVA 0x4590E0  EA 0x1E5DD0590E0  size 393
// name sub_1E5DD0590E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0590E0(
        void *a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        const __m128i *a9)
{
  unsigned __int64 v12; // rax
  __int64 v13; // xmm1_8
  __m128 v14; // [rsp+50h] [rbp-58h] BYREF
  __m128i v15; // [rsp+60h] [rbp-48h] BYREF
  __m128i v16; // [rsp+70h] [rbp-38h] BYREF

  if ( !a1 )
    return sub_1E5DD059510(a2, a3, a4, a5, a6, a7, a8, (__int64)a9);
  v12 = (a4 + 15) >> 4;
  if ( a7 > 0xFFFFFFFFFFFFFF1FuLL || a4 > 0xFFFFFFFFFFFFFF1FuLL || a7 < (a7 + 15) >> 4 || a4 < v12 || v12 >= 0xFFFFFFFE )
    return 0xFFFFFFFFLL;
  v13 = *(_QWORD *)a8;
  v15.m128i_i32[2] = *(_DWORD *)(a8 + 8);
  v14 = 0;
  v15.m128i_i64[0] = v13;
  v15.m128i_i32[3] = 0x2000000;
  sub_1E5DD056210(a9, &v14, &v16, (__int64)a1, a3, a4, a6, a7, &v15);
  if ( (unsigned int)sub_1E5DD05CF50(a5, &v16) )
  {
    sub_1E5DD05D0D0(&v16, 16);
    memset(a1, 208, a4);
    return 0xFFFFFFFFLL;
  }
  return 0;
}

