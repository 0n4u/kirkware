// RVA 0x459510  size 525 B  kind function
// class -
// symbol sub_1E5DD059510  category unclassified
// body is Hex-Rays output, unmodified: 00459510.c
// RVA 0x459510  EA 0x1E5DD059510  size 525
// name sub_1E5DD059510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD059510(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __m128 *a8)
{
  unsigned __int64 v12; // rax
  __int64 v13; // xmm1_8
  __int32 v14; // eax
  __int64 v16; // rcx
  __m128i v18; // xmm1
  unsigned int v20; // ebx
  __m128i v22; // [rsp+20h] [rbp-50h] BYREF
  __m128i v23; // [rsp+30h] [rbp-40h] BYREF
  __m128i v24; // [rsp+40h] [rbp-30h] BYREF
  __m128 v25; // [rsp+50h] [rbp-20h] BYREF

  _RSI = a8;
  v12 = (a3 + 15) >> 4;
  if ( a6 > 0xFFFFFFFFFFFFFF1FuLL || a3 > 0xFFFFFFFFFFFFFF1FuLL || a6 < (a6 + 15) >> 4 || a3 < v12 || v12 >= 0xFFFFFFFE )
    return 0xFFFFFFFFLL;
  v13 = *(_QWORD *)a7;
  v14 = *(_DWORD *)(a7 + 8);
  v22 = 0;
  v24.m128i_i64[0] = v13;
  v24.m128i_i32[2] = v14;
  sub_1E5DD059AC0(a8, &v22, a5, a6 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (a6 & 0xF) != 0 )
  {
    v23 = 0;
    memmove(&v23, (const void *)(a6 + a5 - (a6 & 0xF)), a6 & 0xF);
    sub_1E5DD059AC0(a8, &v22, &v23, 16);
  }
  sub_1E5DD059AC0(a8, &v22, a2, a3 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (a3 & 0xF) != 0 )
  {
    v23 = 0;
    memmove(&v23, (const void *)(a2 + a3 - (a3 & 0xF)), a3 & 0xF);
    sub_1E5DD059AC0(a8, &v22, &v23, 16);
  }
  v24.m128i_i32[3] = 0x1000000;
  _RAX = a8 + 1;
  v16 = 13;
  _XMM0 = _mm_xor_ps((__m128)_mm_load_si128(&v24), *a8);
  v18 = _mm_shuffle_epi8(_mm_unpacklo_epi64((__m128i)(8 * a3), (__m128i)(8 * a6)), (__m128i)xmmword_1E5DD1C1270);
  do
  {
    __asm { aesenc  xmm0, xmmword ptr [rax] }
    ++_RAX;
    --v16;
  }
  while ( v16 );
  __asm { aesenclast xmm0, xmmword ptr [rsi+0E0h] }
  v25 = _XMM0;
  v23 = v18;
  sub_1E5DD059AC0(a8, &v22, &v23, (unsigned int)(unsigned __int8)v16 + 16);
  v25 = _mm_xor_ps((__m128)_mm_shuffle_epi8(_mm_load_si128(&v22), (__m128i)xmmword_1E5DD1C1270), v25);
  v20 = sub_1E5DD05CF50(a4, &v25);
  sub_1E5DD05D0D0(&v25, 16);
  return v20;
}

