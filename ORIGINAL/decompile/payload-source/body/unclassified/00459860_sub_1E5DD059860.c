// RVA 0x459860  size 599 B  kind function
// class -
// symbol sub_1E5DD059860  category unclassified
// body is Hex-Rays output, unmodified: 00459860.c
// RVA 0x459860  EA 0x1E5DD059860  size 599
// name sub_1E5DD059860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD059860(const __m128i *a1, __int64 a2)
{
  __m128i v3; // xmm0
  __m128i v4; // xmm1
  __m128i v7; // xmm0
  __m128 v8; // xmm2
  __m128i v11; // xmm0
  __m128 v12; // xmm3
  __m128i v15; // xmm0
  __m128 v16; // xmm2
  __m128i v19; // xmm0
  __m128 v20; // xmm3
  __m128i v23; // xmm0
  __m128 v24; // xmm2
  __m128i v27; // xmm0
  __m128 v28; // xmm3
  __m128i v31; // xmm0
  __m128 v32; // xmm2
  __m128i v35; // xmm0
  __m128 v36; // xmm3
  __m128i v39; // xmm0
  __m128 v40; // xmm2
  __m128i v43; // xmm0
  __m128 v44; // xmm4
  __m128i v47; // xmm0
  __m128 v48; // xmm3
  __m128i v51; // xmm0
  __m128 v52; // xmm2

  _XMM2 = _mm_loadu_si128(a1 + 1);
  v3 = _mm_loadu_si128(a1);
  *(__m128i *)(a2 + 16) = _XMM2;
  *(__m128i *)a2 = v3;
  v4 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(v3, 4), (__m128)v3);
  __asm { aeskeygenassist xmm0, xmm2, 1 }
  _XMM3 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_slli_si128(v4, 8), (__m128)v4),
                     (__m128)_mm_shuffle_epi32(_XMM0, 255));
  v7 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM2, 4), (__m128)_XMM2);
  *(__m128i *)(a2 + 32) = _XMM3;
  v8 = _mm_xor_ps((__m128)_mm_slli_si128(v7, 8), (__m128)v7);
  __asm { aeskeygenassist xmm0, xmm3, 1 }
  _XMM2 = (__m128i)_mm_xor_ps(v8, (__m128)_mm_shuffle_epi32(_XMM0, 170));
  v11 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM3, 4), (__m128)_XMM3);
  *(__m128i *)(a2 + 48) = _XMM2;
  v12 = _mm_xor_ps((__m128)_mm_slli_si128(v11, 8), (__m128)v11);
  __asm { aeskeygenassist xmm0, xmm2, 2 }
  _XMM3 = (__m128i)_mm_xor_ps(v12, (__m128)_mm_shuffle_epi32(_XMM0, 255));
  v15 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM2, 4), (__m128)_XMM2);
  *(__m128i *)(a2 + 64) = _XMM3;
  v16 = _mm_xor_ps((__m128)_mm_slli_si128(v15, 8), (__m128)v15);
  __asm { aeskeygenassist xmm0, xmm3, 2 }
  _XMM2 = (__m128i)_mm_xor_ps(v16, (__m128)_mm_shuffle_epi32(_XMM0, 170));
  v19 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM3, 4), (__m128)_XMM3);
  *(__m128i *)(a2 + 80) = _XMM2;
  v20 = _mm_xor_ps((__m128)_mm_slli_si128(v19, 8), (__m128)v19);
  __asm { aeskeygenassist xmm0, xmm2, 4 }
  _XMM3 = (__m128i)_mm_xor_ps(v20, (__m128)_mm_shuffle_epi32(_XMM0, 255));
  v23 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM2, 4), (__m128)_XMM2);
  *(__m128i *)(a2 + 96) = _XMM3;
  v24 = _mm_xor_ps((__m128)_mm_slli_si128(v23, 8), (__m128)v23);
  __asm { aeskeygenassist xmm0, xmm3, 4 }
  _XMM2 = (__m128i)_mm_xor_ps(v24, (__m128)_mm_shuffle_epi32(_XMM0, 170));
  v27 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM3, 4), (__m128)_XMM3);
  *(__m128i *)(a2 + 112) = _XMM2;
  v28 = _mm_xor_ps((__m128)_mm_slli_si128(v27, 8), (__m128)v27);
  __asm { aeskeygenassist xmm0, xmm2, 8 }
  _XMM3 = (__m128i)_mm_xor_ps(v28, (__m128)_mm_shuffle_epi32(_XMM0, 255));
  v31 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM2, 4), (__m128)_XMM2);
  *(__m128i *)(a2 + 128) = _XMM3;
  v32 = _mm_xor_ps((__m128)_mm_slli_si128(v31, 8), (__m128)v31);
  __asm { aeskeygenassist xmm0, xmm3, 8 }
  _XMM2 = (__m128i)_mm_xor_ps(v32, (__m128)_mm_shuffle_epi32(_XMM0, 170));
  v35 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM3, 4), (__m128)_XMM3);
  *(__m128i *)(a2 + 144) = _XMM2;
  v36 = _mm_xor_ps((__m128)_mm_slli_si128(v35, 8), (__m128)v35);
  __asm { aeskeygenassist xmm0, xmm2, 10h }
  _XMM3 = (__m128i)_mm_xor_ps(v36, (__m128)_mm_shuffle_epi32(_XMM0, 255));
  v39 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM2, 4), (__m128)_XMM2);
  *(__m128i *)(a2 + 160) = _XMM3;
  v40 = _mm_xor_ps((__m128)_mm_slli_si128(v39, 8), (__m128)v39);
  __asm { aeskeygenassist xmm0, xmm3, 10h }
  _XMM2 = (__m128i)_mm_xor_ps(v40, (__m128)_mm_shuffle_epi32(_XMM0, 170));
  v43 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM3, 4), (__m128)_XMM3);
  *(__m128i *)(a2 + 176) = _XMM2;
  v44 = _mm_xor_ps((__m128)_mm_slli_si128(v43, 8), (__m128)v43);
  __asm { aeskeygenassist xmm0, xmm2, 20h ; ' ' }
  _XMM4 = (__m128i)_mm_xor_ps(v44, (__m128)_mm_shuffle_epi32(_XMM0, 255));
  v47 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM2, 4), (__m128)_XMM2);
  *(__m128i *)(a2 + 192) = _XMM4;
  v48 = _mm_xor_ps((__m128)_mm_slli_si128(v47, 8), (__m128)v47);
  __asm { aeskeygenassist xmm0, xmm4, 20h ; ' ' }
  _XMM3 = _mm_xor_ps(v48, (__m128)_mm_shuffle_epi32(_XMM0, 170));
  v51 = (__m128i)_mm_xor_ps((__m128)_mm_slli_si128(_XMM4, 4), (__m128)_XMM4);
  *(__m128 *)(a2 + 208) = _XMM3;
  v52 = _mm_xor_ps((__m128)_mm_slli_si128(v51, 8), (__m128)v51);
  __asm { aeskeygenassist xmm0, xmm3, 40h ; '@' }
  *(__m128 *)(a2 + 224) = _mm_xor_ps(v52, (__m128)_mm_shuffle_epi32(_XMM0, 255));
}

