// RVA 0x49ecc0  size 465 B  kind function
// class -
// symbol sub_1E5DD09ECC0  category unclassified
// body is Hex-Rays output, unmodified: 0049ecc0.c
// RVA 0x49ECC0  EA 0x1E5DD09ECC0  size 465
// name sub_1E5DD09ECC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD09ECC0(const __m128i *a1, const __m128i *a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // edi
  __m128i si128; // xmm8
  __m128i v7; // xmm9
  const __m128i *v8; // r9
  int v9; // r10d
  __m128i v10; // xmm4
  __m128i v11; // xmm5
  const __m128i *v12; // r8
  __m128i v13; // xmm6
  const __m128i *v14; // rbx
  __m128i v15; // xmm2
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  __m128i v18; // xmm3
  __m128i v19; // xmm3
  int v20; // eax
  __m128i v21; // xmm3
  __m128i v22; // xmm2
  __m128i v23; // xmm1
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int32 v26; // eax
  unsigned int i; // eax
  unsigned __int32 v28; // edx
  __m128i v30; // [rsp+0h] [rbp-58h]

  v3 = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFF0uLL;
  v4 = a3;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C80);
  v7 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0);
  if ( v3 > 0x1000000000LL )
    v3 = 0x1000000000LL;
  v8 = a1;
  v9 = 0x7FFFFFFF;
  v10 = 0;
  v11 = 0;
  v12 = (const __m128i *)((char *)a1 + v3);
  v13 = _mm_loadu_si128(&xmmword_1E5DD1D49D0[v4]);
  while ( 1 )
  {
    v14 = a1;
    v15 = _mm_sub_epi32(_mm_loadu_si128(a1), v13);
    while ( 1 )
    {
      ++a1;
      v11 = _mm_add_epi32(v11, si128);
      if ( a1 == v12 )
        break;
      v16 = _mm_sub_epi32(_mm_loadu_si128(a1), v13);
      v17 = _mm_cmpgt_epi32(v15, v16);
      v15 = _mm_min_epi32(v15, v16);
      v10 = _mm_blendv_epi8(v10, v11, v17);
    }
    v18 = _mm_min_epi32(v15, _mm_shuffle_epi32(v15, 78));
    v19 = _mm_min_epi32(v18, _mm_shuffle_epi32(v18, 177));
    v20 = _mm_cvtsi128_si32(v19);
    if ( v20 < v9 )
    {
      v21 = _mm_cmpeq_epi32(v19, v15);
      v9 = v20;
      v22 = _mm_blendv_epi8(v7, v10, v21);
      v23 = _mm_min_epu32(v22, _mm_shuffle_epi32(v22, 78));
      v30 = v10;
      _BitScanForward(
        (unsigned int *)&v24,
        _mm_movemask_epi8(v21)
      & _mm_movemask_epi8(_mm_cmpeq_epi32(_mm_min_epu32(v23, _mm_shuffle_epi32(v23, 177)), v22)));
      v8 = (const __m128i *)((char *)&v14[v30.m128i_u32[v24 >> 2]] + (unsigned int)v24);
    }
    v25 = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( !v25 )
      break;
    v10 = 0;
    if ( v25 > 0x1000000000LL )
      v25 = 0x1000000000LL;
    v12 = (const __m128i *)((char *)v12 + v25);
  }
  if ( (_BYTE)v4 )
  {
    for ( ; a1 != a2; v9 = v26 )
    {
      v26 = a1->m128i_i32[0];
      if ( a1->m128i_i32[0] < v9 )
        v8 = a1;
      a1 = (const __m128i *)((char *)a1 + 4);
      if ( v26 >= v9 )
        v26 = v9;
    }
  }
  else
  {
    for ( i = v9 + 0x80000000; a1 != a2; i = v28 )
    {
      v28 = a1->m128i_i32[0];
      if ( a1->m128i_i32[0] < i )
        v8 = a1;
      a1 = (const __m128i *)((char *)a1 + 4);
      if ( v28 >= i )
        v28 = i;
    }
  }
  return v8;
}

