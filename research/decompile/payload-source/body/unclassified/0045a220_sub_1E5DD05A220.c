// RVA 0x45a220  size 339 B  kind function
// class -
// symbol sub_1E5DD05A220  category unclassified
// body is Hex-Rays output, unmodified: 0045a220.c
// RVA 0x45A220  EA 0x1E5DD05A220  size 339
// name sub_1E5DD05A220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A220(const __m128i *a1, int a2, unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdx
  const __m128i *v8; // rcx
  __m128 v9; // xmm6
  __m128 v10; // xmm5
  __m128i v16; // xmm3
  unsigned __int64 v19; // rax
  __m128i v20; // xmm1
  __m128i v23; // xmm2
  __m128 v31; // xmm0
  __m128i v33; // xmm1

  _XMM7 = _mm_loadu_si128(a1);
  result = 0x7FFFFFFF;
  v5 = a2 & 0xFFFFFFFE;
  if ( v5 < a3 )
  {
    _XMM8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1260);
    v8 = &a1[v5 + 1];
    v9 = (__m128)_mm_slli_si128((__m128i)0LL, 8);
    v10 = (__m128)_mm_srli_si128((__m128i)0LL, 8);
    do
    {
      _XMM4 = _mm_loadu_si128(v8 - 2);
      v8 += 2;
      _XMM3 = _XMM4;
      _XMM0 = _XMM4;
      __asm
      {
        pclmulqdq xmm0, xmm7, 1
        pclmulqdq xmm3, xmm7, 10h
      }
      v16 = (__m128i)_mm_xor_ps(_XMM3, _XMM0);
      _XMM1 = _XMM4;
      __asm { pclmulqdq xmm1, xmm7, 0 }
      v19 = v5;
      v5 += 2LL;
      v20 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_slli_si128(v16, 8));
      _XMM2 = v20;
      __asm { pclmulqdq xmm2, xmm8, 0 }
      v23 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v20, 78));
      _XMM1 = v23;
      __asm { pclmulqdq xmm1, xmm8, 0 }
      result = v19 >> 1;
      __asm { pclmulqdq xmm4, xmm7, 11h }
      v8[-3] = (const __m128i)_mm_xor_ps(
                                _mm_xor_ps(_XMM4, (__m128)_mm_srli_si128(v16, 8)),
                                _mm_xor_ps(_XMM1, (__m128)_mm_shuffle_epi32(v23, 78)));
      _XMM3 = _mm_loadu_si128(&a1[result]);
      _XMM0 = _XMM3;
      __asm { pclmulqdq xmm0, xmm3, 0 }
      _XMM1 = (__m128i)_mm_xor_ps(_XMM0, v9);
      v31 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
      __asm { pclmulqdq xmm1, xmm8, 0 }
      v33 = (__m128i)_mm_xor_ps(_XMM1, v31);
      _XMM2 = v33;
      __asm { pclmulqdq xmm2, xmm8, 0 }
      __asm { pclmulqdq xmm3, xmm3, 11h }
      v8[-2] = (const __m128i)_mm_xor_ps(_mm_xor_ps(_XMM2, (__m128)_mm_shuffle_epi32(v33, 78)), _mm_xor_ps(_XMM3, v10));
    }
    while ( v5 < a3 );
  }
  return result * 2;
}

