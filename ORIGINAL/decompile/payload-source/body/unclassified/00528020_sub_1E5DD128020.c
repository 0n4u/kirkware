// RVA 0x528020  size 518 B  kind function
// class -
// symbol sub_1E5DD128020  category unclassified
// body is Hex-Rays output, unmodified: 00528020.c
// RVA 0x528020  EA 0x1E5DD128020  size 518
// name sub_1E5DD128020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD128020(__int64 a1, __m128 *a2)
{
  __m128 v4; // xmm3
  __m128i v5; // xmm1
  __m128 v6; // xmm3
  __m128i v7; // xmm1
  __m128 v10; // xmm1
  __m128i v11; // xmm0
  __m128i v12; // xmm3
  __m128 v15; // xmm1
  __m128i v16; // xmm0
  __m128i v17; // xmm2
  __m128 v20; // xmm1
  __m128i v21; // xmm0
  __m128i v22; // xmm3
  __m128 v25; // xmm1
  __m128i v26; // xmm0
  __m128i v27; // xmm2
  __m128 v30; // xmm1
  __m128i v31; // xmm0
  __m128i v32; // xmm3
  __m128 v35; // xmm1
  __m128i v36; // xmm0
  __m128i v37; // xmm2
  __m128 v40; // xmm1
  __m128i v41; // xmm0
  __m128i v42; // xmm3
  __m128 v45; // xmm1
  __m128i v46; // xmm0
  __m128i v47; // xmm2
  __m128 v50; // xmm1
  __m128i v51; // xmm0
  __m128i v52; // xmm3

  _XMM1 = *(__m128i *)a2;
  __asm { aeskeygenassist xmm0, xmm1, 1 }
  v4 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), *a2);
  *(__m128 *)a1 = *a2;
  v5 = _mm_slli_si128(_XMM1, 4);
  v6 = _mm_xor_ps(v4, (__m128)v5);
  v7 = _mm_slli_si128(v5, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps(v6, (__m128)v7), (__m128)_mm_slli_si128(v7, 4));
  __asm { aeskeygenassist xmm0, xmm3, 2 }
  v10 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 16) = _XMM3;
  v11 = _mm_slli_si128(_XMM3, 4);
  v12 = _mm_slli_si128(v11, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v12, _mm_xor_ps((__m128)v11, v10)), (__m128)_mm_slli_si128(v12, 4));
  __asm { aeskeygenassist xmm0, xmm2, 4 }
  v15 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM2);
  *(__m128i *)(a1 + 32) = _XMM2;
  v16 = _mm_slli_si128(_XMM2, 4);
  v17 = _mm_slli_si128(v16, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v17, _mm_xor_ps((__m128)v16, v15)), (__m128)_mm_slli_si128(v17, 4));
  __asm { aeskeygenassist xmm0, xmm3, 8 }
  v20 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 48) = _XMM3;
  v21 = _mm_slli_si128(_XMM3, 4);
  v22 = _mm_slli_si128(v21, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v22, _mm_xor_ps((__m128)v21, v20)), (__m128)_mm_slli_si128(v22, 4));
  __asm { aeskeygenassist xmm0, xmm2, 10h }
  v25 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM2);
  *(__m128i *)(a1 + 64) = _XMM2;
  v26 = _mm_slli_si128(_XMM2, 4);
  v27 = _mm_slli_si128(v26, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v27, _mm_xor_ps((__m128)v26, v25)), (__m128)_mm_slli_si128(v27, 4));
  __asm { aeskeygenassist xmm0, xmm3, 20h ; ' ' }
  v30 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 80) = _XMM3;
  v31 = _mm_slli_si128(_XMM3, 4);
  v32 = _mm_slli_si128(v31, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v32, _mm_xor_ps((__m128)v31, v30)), (__m128)_mm_slli_si128(v32, 4));
  __asm { aeskeygenassist xmm0, xmm2, 40h ; '@' }
  v35 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM2);
  *(__m128i *)(a1 + 96) = _XMM2;
  v36 = _mm_slli_si128(_XMM2, 4);
  v37 = _mm_slli_si128(v36, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v37, _mm_xor_ps((__m128)v36, v35)), (__m128)_mm_slli_si128(v37, 4));
  __asm { aeskeygenassist xmm0, xmm3, 80h }
  v40 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 112) = _XMM3;
  v41 = _mm_slli_si128(_XMM3, 4);
  v42 = _mm_slli_si128(v41, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v42, _mm_xor_ps((__m128)v41, v40)), (__m128)_mm_slli_si128(v42, 4));
  __asm { aeskeygenassist xmm0, xmm2, 1Bh }
  v45 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM2);
  *(__m128i *)(a1 + 128) = _XMM2;
  v46 = _mm_slli_si128(_XMM2, 4);
  v47 = _mm_slli_si128(v46, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v47, _mm_xor_ps((__m128)v46, v45)), (__m128)_mm_slli_si128(v47, 4));
  __asm { aeskeygenassist xmm0, xmm3, 36h ; '6' }
  v50 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 144) = _XMM3;
  v51 = _mm_slli_si128(_XMM3, 4);
  v52 = _mm_slli_si128(v51, 4);
  *(__m128 *)(a1 + 160) = _mm_xor_ps(
                            _mm_xor_ps((__m128)v52, _mm_xor_ps((__m128)v51, v50)),
                            (__m128)_mm_slli_si128(v52, 4));
}

