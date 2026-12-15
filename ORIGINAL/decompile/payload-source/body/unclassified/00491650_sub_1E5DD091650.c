// RVA 0x491650  size 508 B  kind function
// class -
// symbol sub_1E5DD091650  category unclassified
// body is Hex-Rays output, unmodified: 00491650.c
// RVA 0x491650  EA 0x1E5DD091650  size 508
// name sub_1E5DD091650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

signed __int64 __fastcall sub_1E5DD091650(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __m128i si128; // xmm2
  __int64 v6; // rcx
  const __m128i *v8; // rax
  __m128 v9; // xmm8
  __m128i v10; // xmm3
  unsigned __int64 v11; // r8
  __m128i v12; // xmm0
  __m128i v13; // xmm0
  __m128i v14; // xmm4
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm7
  __m128i v18; // xmm6
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  __m128 v22; // xmm1
  __m128i v23; // xmm3
  __m128 v25; // xmm3
  __m128 v26; // xmm0
  const __m128i *v27; // rdx
  const __m128i *v28; // rax
  __m128 v30; // xmm3
  bool i; // zf
  const __m128i *v33; // rcx
  __m128 v36; // xmm1
  __m128 v37; // xmm1
  __m128 v42; // xmm4
  __m128i v45; // xmm0

  if ( !a2 )
    return a3;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1CB930);
  v6 = a1 & 0xF;
  _XMM5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1CBBF0);
  v8 = (const __m128i *)(a1 & 0xFFFFFFFFFFFFFFF0uLL);
  v9 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284090);
  v10 = (__m128i)(unsigned __int64)~a3;
  v11 = v6 + a2;
  v12 = _mm_cvtsi32_si128((char)v6);
  v13 = _mm_unpacklo_epi8(v12, v12);
  v14 = _mm_sub_epi8(si128, _mm_shuffle_epi32(_mm_unpacklo_epi16(v13, v13), 0));
  v15 = _mm_cvtsi32_si128(-(char)(a1 + a2) & 0xF);
  v16 = _mm_unpacklo_epi8(v15, v15);
  v17 = _mm_sub_epi8(si128, _mm_shuffle_epi32(_mm_unpacklo_epi16(v16, v16), 0));
  v18 = _mm_blendv_epi8(_mm_loadu_si128((const __m128i *)(a1 & 0xFFFFFFFFFFFFFFF0uLL)), (__m128i)0LL, v14);
  if ( a2 > 0x10 )
  {
    v26 = (__m128)_mm_loadu_si128(v8 + 1);
    v27 = (const __m128i *)((char *)v8 + v11);
    v28 = v8 + 2;
    _XMM2 = (__m128i)_mm_xor_ps((__m128)_mm_shuffle_epi8(v10, v14), (__m128)v18);
    v30 = _mm_xor_ps((__m128)_mm_shuffle_epi8(v10, (__m128i)_mm_xor_ps((__m128)v14, v9)), v26);
    for ( i = v28 == v27; v28 < v27; i = v28 == v27 )
    {
      _XMM1 = _XMM2;
      v33 = v28;
      __asm { pclmulqdq xmm2, xmm5, 11h }
      ++v28;
      __asm { pclmulqdq xmm1, xmm5, 0 }
      v36 = _mm_xor_ps(_XMM1, v30);
      v30 = (__m128)_mm_loadu_si128(v33);
      _XMM2 = (__m128i)_mm_xor_ps(v36, _XMM2);
    }
    if ( !i )
    {
      v37 = (__m128)_mm_shuffle_epi8(_XMM2, (__m128i)_mm_xor_ps((__m128)v17, v9));
      _XMM2 = _mm_shuffle_epi8(_XMM2, v17);
      v30 = _mm_or_ps((__m128)_mm_shuffle_epi8((__m128i)v30, v17), v37);
    }
    _XMM4 = _XMM2;
    __asm { pclmulqdq xmm4, xmm5, 0 }
    __asm { pclmulqdq xmm2, xmm5, 11h }
    _XMM4 = (__m128i)_mm_xor_ps(_mm_xor_ps(_XMM4, v30), _XMM2);
    v25 = (__m128)_mm_srli_si128(_XMM4, 8);
  }
  else
  {
    v19 = _mm_cvtsi32_si128((char)(a2 - 16));
    v20 = _mm_unpacklo_epi8(v19, v19);
    v21 = _mm_add_epi8(_mm_shuffle_epi32(_mm_unpacklo_epi16(v20, v20), 0), si128);
    v22 = (__m128)_mm_shuffle_epi8(v10, v21);
    v23 = _mm_shuffle_epi8(v10, (__m128i)_mm_xor_ps((__m128)v21, v9));
    if ( v11 > 0x10 )
      _XMM4 = (__m128i)_mm_xor_ps(
                         (__m128)_mm_shuffle_epi8(_mm_loadu_si128(v8 + 1), v17),
                         _mm_xor_ps(v22, (__m128)_mm_shuffle_epi8(v18, (__m128i)_mm_xor_ps((__m128)v17, v9))));
    else
      _XMM4 = (__m128i)_mm_xor_ps((__m128)_mm_shuffle_epi8(v18, v17), v22);
    v25 = (__m128)_mm_alignr_epi8(v23, _XMM4, 8);
  }
  __asm { pclmulqdq xmm4, xmm5, 10h }
  v42 = _mm_xor_ps(_XMM4, v25);
  _XMM1 = v42;
  __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1CBBE0, 0 }
  v45 = _XMM1;
  __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1CBBE0, 10h }
  return ~_mm_extract_epi64((__m128i)_mm_xor_ps(_mm_xor_ps((__m128)_mm_slli_si128(v45, 8), v42), _XMM1), 1);
}

