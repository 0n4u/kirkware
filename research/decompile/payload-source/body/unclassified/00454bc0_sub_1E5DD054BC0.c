// RVA 0x454bc0  size 278 B  kind function
// class -
// symbol sub_1E5DD054BC0  category unclassified
// body is Hex-Rays output, unmodified: 00454bc0.c
// RVA 0x454BC0  EA 0x1E5DD054BC0  size 278
// name sub_1E5DD054BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054BC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __m128i v4; // xmm8
  __m128i v5; // xmm7
  __int64 v6; // r8
  __m128i v7; // xmm5
  __m128i v8; // xmm2
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm3
  __m128i v12; // xmm4
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128 v17; // xmm2
  __m128 v18; // xmm1

  result = *(_QWORD *)(a1 + 8) + 4LL;
  v4 = 0;
  v5 = 0;
  if ( *(_QWORD *)(a1 + 8) < 0xFFFFFFFFFFFFFFFCuLL && result != 4 )
  {
    v6 = a3 - a2;
    result = ((unsigned __int64)(*(_QWORD *)(a1 + 8) - 1LL) >> 2) + 1;
    do
    {
      a2 += 4;
      v7 = v4;
      v4 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(v6 + a2 - 4)), (__m128i)0LL);
      v8 = _mm_sub_epi16(v5, v7);
      v9 = _mm_sub_epi16(v4, v7);
      v10 = _mm_cmpgt_epi16((__m128i)0LL, v9);
      v11 = _mm_add_epi16(v8, v9);
      v12 = _mm_sub_epi16((__m128i)_mm_xor_ps((__m128)v10, (__m128)v9), v10);
      v13 = _mm_cmpgt_epi16((__m128i)0LL, v8);
      v14 = _mm_sub_epi16((__m128i)_mm_xor_ps((__m128)v13, (__m128)v8), v13);
      v15 = _mm_cmpgt_epi16((__m128i)0LL, v11);
      v16 = _mm_min_epi16(_mm_sub_epi16((__m128i)_mm_xor_ps((__m128)v15, (__m128)v11), v15), _mm_min_epi16(v12, v14));
      v17 = (__m128)_mm_cmpeq_epi16(v16, v12);
      v18 = (__m128)_mm_cmpeq_epi16(v16, v14);
      v5 = _mm_add_epi8(
             (__m128i)_mm_or_ps(
                        _mm_andnot_ps(v17, _mm_or_ps(_mm_andnot_ps(v18, (__m128)v7), _mm_and_ps(v18, (__m128)v4))),
                        _mm_and_ps(v17, (__m128)v5)),
             _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)(a2 - 4)), (__m128i)0LL));
      *(_DWORD *)(a2 - 4) = _mm_cvtsi128_si32(_mm_packus_epi16(v5, v5));
      --result;
    }
    while ( result );
  }
  return result;
}

