// RVA 0x45a380  size 223 B  kind function
// class -
// symbol sub_1E5DD05A380  category unclassified
// body is Hex-Rays output, unmodified: 0045a380.c
// RVA 0x45A380  EA 0x1E5DD05A380  size 223
// name sub_1E5DD05A380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05A380(__int64 a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r8
  __m128i v5; // xmm2
  __m128i v9; // xmm1
  __m128 v14; // xmm0

  v4 = 14;
  v5 = _mm_shuffle_epi8(_mm_loadu_si128(a2), (__m128i)xmmword_1E5DD1C1270);
  if ( a3 < 0xE )
    v4 = a3;
  _XMM5 = _mm_xor_ps(
            _mm_and_ps(
              (__m128)_mm_shuffle_epi32(_mm_sub_epi64((__m128i)0LL, _mm_srli_epi64(v5, 0x3Fu)), 255),
              (__m128)xmmword_1E5DD1C1280),
            _mm_or_ps((__m128)_mm_srli_epi64(_mm_slli_si128(v5, 8), 0x3Fu), (__m128)_mm_slli_epi64(v5, 1u)));
  _XMM1 = _XMM5;
  __asm { pclmulqdq xmm1, xmm5, 0 }
  v9 = (__m128i)_mm_xor_ps(_XMM1, (__m128)_mm_slli_si128((__m128i)0LL, 8));
  *(__m128 *)a1 = _XMM5;
  _XMM3 = v9;
  __asm { pclmulqdq xmm3, cs:xmmword_1E5DD1C1260, 0 }
  __asm { pclmulqdq xmm5, xmm5, 11h }
  _XMM1 = (__m128i)_mm_xor_ps(_XMM3, (__m128)_mm_shuffle_epi32(v9, 78));
  v14 = (__m128)_mm_shuffle_epi32(_XMM1, 78);
  __asm { pclmulqdq xmm1, cs:xmmword_1E5DD1C1260, 0 }
  *(__m128 *)(a1 + 16) = _mm_xor_ps(_mm_xor_ps(_XMM5, (__m128)_mm_srli_si128((__m128i)0LL, 8)), _mm_xor_ps(_XMM1, v14));
  return sub_1E5DD05A220((const __m128i *)a1, 2, v4);
}

