// RVA 0x454970  EA 0x1E5DD054970  size 590
// name sub_1E5DD054970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054970(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  __m128 v5; // xmm9
  __m128 v6; // xmm10
  unsigned __int64 v7; // rdx
  __m128 v8; // xmm5
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  __m128i v13; // xmm4
  __m128 v14; // xmm0
  __m128i v15; // xmm1
  __m128 v16; // xmm0
  __m128i v17; // xmm0
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  int v20; // eax
  __int64 result; // rax
  __m128 v22; // xmm2
  __m128 v23; // xmm7
  __m128 v24; // xmm1
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128i v27; // xmm6
  __m128 v28; // xmm0
  __m128i v29; // xmm3
  __m128 v30; // xmm0
  __m128i v31; // xmm1
  __m128 v32; // xmm5
  __m128 v33; // xmm1
  __m128i v34; // xmm2
  int v35; // eax
  unsigned int v36; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  if ( v3 >= 4 )
  {
    v7 = (v3 - 1) / 3;
    v3 += -3LL * v7;
    do
    {
      v8 = v6;
      v9 = (__m128)_mm_sub_epi16((__m128i)v5, (__m128i)v6);
      v6 = (__m128)_mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)a3), (__m128i)0LL);
      v10 = (__m128)_mm_sub_epi16((__m128i)v6, (__m128i)v8);
      a3 += 3;
      v11 = (__m128)_mm_cmpgt_epi16((__m128i)0LL, (__m128i)v10);
      v12 = (__m128)_mm_add_epi16((__m128i)v9, (__m128i)v10);
      v13 = _mm_sub_epi16((__m128i)_mm_xor_ps(v11, v10), (__m128i)v11);
      v14 = (__m128)_mm_cmpgt_epi16((__m128i)0LL, (__m128i)v9);
      v15 = _mm_sub_epi16((__m128i)_mm_xor_ps(v14, v9), (__m128i)v14);
      v16 = (__m128)_mm_cmpgt_epi16((__m128i)0LL, (__m128i)v12);
      v17 = _mm_min_epi16(_mm_sub_epi16((__m128i)_mm_xor_ps(v16, v12), (__m128i)v16), _mm_min_epi16(v13, v15));
      v18 = (__m128)_mm_cmpeq_epi16(v17, v13);
      v19 = (__m128)_mm_cmpeq_epi16(v17, v15);
      v5 = (__m128)_mm_add_epi8(
                     (__m128i)_mm_or_ps(
                                _mm_andnot_ps(v18, _mm_or_ps(_mm_andnot_ps(v19, v8), _mm_and_ps(v19, v6))),
                                _mm_and_ps(v18, v5)),
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)a2), (__m128i)0LL));
      v20 = _mm_cvtsi128_si32(_mm_packus_epi16((__m128i)v5, (__m128i)v5));
      *(_WORD *)a2 = v20;
      result = BYTE2(v20);
      *(_BYTE *)(a2 + 2) = result;
      a2 += 3;
      --v7;
    }
    while ( v7 );
  }
  if ( v3 )
  {
    v22 = (__m128)_mm_sub_epi16((__m128i)v5, (__m128i)v6);
    LOWORD(v36) = *(_WORD *)a3;
    HIWORD(v36) = *(unsigned __int8 *)(a3 + 2);
    v23 = (__m128)_mm_unpacklo_epi8(_mm_cvtsi32_si128(v36), (__m128i)0LL);
    v24 = (__m128)_mm_sub_epi16((__m128i)v23, (__m128i)v6);
    LOWORD(v36) = *(_WORD *)a2;
    v25 = (__m128)_mm_cmpgt_epi16((__m128i)0LL, (__m128i)v24);
    HIWORD(v36) = *(unsigned __int8 *)(a2 + 2);
    v26 = (__m128)_mm_add_epi16((__m128i)v22, (__m128i)v24);
    v27 = _mm_sub_epi16((__m128i)_mm_xor_ps(v25, v24), (__m128i)v25);
    v28 = (__m128)_mm_cmpgt_epi16((__m128i)0LL, (__m128i)v22);
    v29 = _mm_sub_epi16((__m128i)_mm_xor_ps(v28, v22), (__m128i)v28);
    v30 = (__m128)_mm_cmpgt_epi16((__m128i)0LL, (__m128i)v26);
    v31 = _mm_min_epi16(_mm_sub_epi16((__m128i)_mm_xor_ps(v30, v26), (__m128i)v30), _mm_min_epi16(v27, v29));
    v32 = (__m128)_mm_cmpeq_epi16(v31, v27);
    v33 = (__m128)_mm_cmpeq_epi16(v31, v29);
    v34 = _mm_add_epi8(
            (__m128i)_mm_or_ps(
                       _mm_andnot_ps(v32, _mm_or_ps(_mm_andnot_ps(v33, v6), _mm_and_ps(v33, v23))),
                       _mm_and_ps(v32, v5)),
            _mm_unpacklo_epi8(_mm_cvtsi32_si128(v36), (__m128i)0LL));
    v35 = _mm_cvtsi128_si32(_mm_packus_epi16(v34, v34));
    *(_WORD *)a2 = v35;
    result = BYTE2(v35);
    *(_BYTE *)(a2 + 2) = result;
  }
  return result;
}

