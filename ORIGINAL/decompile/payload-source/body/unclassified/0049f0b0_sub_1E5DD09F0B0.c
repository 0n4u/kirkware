// RVA 0x49f0b0  size 361 B  kind function
// class -
// symbol sub_1E5DD09F0B0  category unclassified
// body is Hex-Rays output, unmodified: 0049f0b0.c
// RVA 0x49F0B0  EA 0x1E5DD09F0B0  size 361
// name sub_1E5DD09F0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 *__fastcall sub_1E5DD09F0B0(__m128 *a1, __m128 *a2)
{
  float v2; // xmm5_4
  __m128 v3; // xmm2
  __m128 *v4; // r8
  unsigned __int64 v5; // rax
  __m128i si128; // xmm8
  __m128 *v7; // r9
  __m128i v8; // xmm9
  __m128 *v9; // r11
  __m128i v10; // xmm4
  __m128i v11; // xmm6
  __m128 *i; // r10
  __m128 v13; // xmm0
  __m128 v14; // xmm3
  __m128i v15; // xmm3
  __m128i v16; // xmm2
  __m128i v17; // xmm1
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __m128i v21; // [rsp+0h] [rbp-58h]

  v2 = INFINITY;
  v3 = *a1;
  v4 = a1;
  v5 = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFF0uLL;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C80);
  v7 = a1;
  if ( v5 > 0x1000000000LL )
    v5 = 0x1000000000LL;
  v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0);
  v9 = a1;
  v10 = 0;
  v11 = 0;
  for ( i = (__m128 *)((char *)a1 + v5); ; i = (__m128 *)((char *)i + v19) )
  {
    while ( 1 )
    {
      ++v4;
      v11 = _mm_add_epi32(v11, si128);
      if ( v4 == i )
        break;
      v10 = _mm_blendv_epi8(v10, v11, (__m128i)_mm_cmplt_ps(*v4, v3));
      v3 = _mm_min_ps(*v4, v3);
    }
    v13 = _mm_min_ps(_mm_shuffle_ps(v3, v3, 177), v3);
    v14 = _mm_min_ps(_mm_shuffle_ps(v13, v13, 78), v13);
    if ( v2 > v14.m128_f32[0] )
    {
      v2 = v14.m128_f32[0];
      v15 = (__m128i)_mm_cmpeq_ps(v14, v3);
      v16 = _mm_blendv_epi8(v8, v10, v15);
      v17 = _mm_min_epu32(v16, _mm_shuffle_epi32(v16, 78));
      v21 = v10;
      _BitScanForward(
        (unsigned int *)&v18,
        _mm_movemask_epi8(v15)
      & _mm_movemask_epi8(_mm_cmpeq_epi32(_mm_min_epu32(v17, _mm_shuffle_epi32(v17, 177)), v16)));
      v7 = (__m128 *)((char *)&v9[v21.m128i_u32[v18 >> 2]] + (unsigned int)v18);
    }
    v19 = ((char *)a2 - (char *)v4) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( !v19 )
      break;
    v3 = *v4;
    v9 = v4;
    v10 = 0;
    if ( v19 > 0x1000000000LL )
      v19 = 0x1000000000LL;
  }
  for ( ; v4 != a2; v4 = (__m128 *)((char *)v4 + 4) )
  {
    if ( v2 > v4->m128_f32[0] )
    {
      v7 = v4;
      v2 = v4->m128_f32[0];
    }
  }
  return v7;
}

