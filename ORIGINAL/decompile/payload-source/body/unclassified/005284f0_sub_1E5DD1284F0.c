// RVA 0x5284f0  size 741 B  kind function
// class -
// symbol sub_1E5DD1284F0  category unclassified
// body is Hex-Rays output, unmodified: 005284f0.c
// RVA 0x5284F0  EA 0x1E5DD1284F0  size 741
// name sub_1E5DD1284F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1284F0(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm1
  __m128 v5; // xmm3
  __m128i v6; // xmm1
  __m128 v7; // xmm3
  __m128i v8; // xmm1
  __m128 v11; // xmm4
  __m128i v12; // xmm2
  __m128 v13; // xmm4
  __m128i v14; // xmm2
  __m128 v17; // xmm1
  __m128i v18; // xmm3
  __m128i v19; // xmm2
  __m128 v22; // xmm1
  __m128i v23; // xmm0
  __m128i v24; // xmm4
  __m128 v27; // xmm1
  __m128i v28; // xmm0
  __m128i v29; // xmm2
  __m128 v32; // xmm1
  __m128i v33; // xmm0
  __m128i v34; // xmm3
  __m128 v37; // xmm1
  __m128i v38; // xmm0
  __m128i v39; // xmm4
  __m128 v42; // xmm1
  __m128i v43; // xmm0
  __m128i v44; // xmm2
  __m128 v47; // xmm1
  __m128i v48; // xmm0
  __m128i v49; // xmm3
  __m128 v52; // xmm1
  __m128i v53; // xmm0
  __m128i v54; // xmm4
  __m128 v57; // xmm1
  __m128i v58; // xmm0
  __m128i v59; // xmm2
  __m128 v62; // xmm1
  __m128i v63; // xmm0
  __m128i v64; // xmm3
  __m128 v67; // xmm1
  __m128i v68; // xmm0
  __m128i v69; // xmm4
  __m128 v72; // xmm1
  __m128i v73; // xmm2
  __m128 v74; // xmm0
  __m128i v75; // xmm1

  v2 = *a2;
  *(__m128i *)a1 = *a2;
  _XMM2 = a2[1];
  __asm { aeskeygenassist xmm0, xmm2, 1 }
  v5 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)v2);
  v6 = _mm_slli_si128(v2, 4);
  v7 = _mm_xor_ps(v5, (__m128)v6);
  v8 = _mm_slli_si128(v6, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps(v7, (__m128)v8), (__m128)_mm_slli_si128(v8, 4));
  __asm { aeskeygenassist xmm0, xmm3, 0 }
  v11 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM2);
  *(__m128i *)(a1 + 32) = _XMM3;
  *(__m128i *)(a1 + 16) = _XMM2;
  v12 = _mm_slli_si128(_XMM2, 4);
  v13 = _mm_xor_ps(v11, (__m128)v12);
  v14 = _mm_slli_si128(v12, 4);
  _XMM4 = (__m128i)_mm_xor_ps(_mm_xor_ps(v13, (__m128)v14), (__m128)_mm_slli_si128(v14, 4));
  __asm { aeskeygenassist xmm0, xmm4, 2 }
  v17 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 48) = _XMM4;
  v18 = _mm_slli_si128(_XMM3, 4);
  v19 = _mm_slli_si128(v18, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v19, _mm_xor_ps(v17, (__m128)v18)), (__m128)_mm_slli_si128(v19, 4));
  __asm { aeskeygenassist xmm0, xmm2, 0 }
  v22 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM4);
  *(__m128i *)(a1 + 64) = _XMM2;
  v23 = _mm_slli_si128(_XMM4, 4);
  v24 = _mm_slli_si128(v23, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v24, _mm_xor_ps((__m128)v23, v22)), (__m128)_mm_slli_si128(v24, 4));
  __asm { aeskeygenassist xmm0, xmm3, 4 }
  v27 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM2);
  *(__m128i *)(a1 + 80) = _XMM3;
  v28 = _mm_slli_si128(_XMM2, 4);
  v29 = _mm_slli_si128(v28, 4);
  _XMM4 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v29, _mm_xor_ps((__m128)v28, v27)), (__m128)_mm_slli_si128(v29, 4));
  __asm { aeskeygenassist xmm0, xmm4, 0 }
  v32 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM3);
  *(__m128i *)(a1 + 96) = _XMM4;
  v33 = _mm_slli_si128(_XMM3, 4);
  v34 = _mm_slli_si128(v33, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v34, _mm_xor_ps((__m128)v33, v32)), (__m128)_mm_slli_si128(v34, 4));
  __asm { aeskeygenassist xmm0, xmm2, 8 }
  v37 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM4);
  *(__m128i *)(a1 + 112) = _XMM2;
  v38 = _mm_slli_si128(_XMM4, 4);
  v39 = _mm_slli_si128(v38, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v39, _mm_xor_ps((__m128)v38, v37)), (__m128)_mm_slli_si128(v39, 4));
  __asm { aeskeygenassist xmm0, xmm3, 0 }
  v42 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM2);
  *(__m128i *)(a1 + 128) = _XMM3;
  v43 = _mm_slli_si128(_XMM2, 4);
  v44 = _mm_slli_si128(v43, 4);
  _XMM4 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v44, _mm_xor_ps((__m128)v43, v42)), (__m128)_mm_slli_si128(v44, 4));
  __asm { aeskeygenassist xmm0, xmm4, 10h }
  v47 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM3);
  *(__m128i *)(a1 + 144) = _XMM4;
  v48 = _mm_slli_si128(_XMM3, 4);
  v49 = _mm_slli_si128(v48, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v49, _mm_xor_ps((__m128)v48, v47)), (__m128)_mm_slli_si128(v49, 4));
  __asm { aeskeygenassist xmm0, xmm2, 0 }
  v52 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM4);
  *(__m128i *)(a1 + 160) = _XMM2;
  v53 = _mm_slli_si128(_XMM4, 4);
  v54 = _mm_slli_si128(v53, 4);
  _XMM3 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v54, _mm_xor_ps((__m128)v53, v52)), (__m128)_mm_slli_si128(v54, 4));
  __asm { aeskeygenassist xmm0, xmm3, 20h ; ' ' }
  v57 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM2);
  *(__m128i *)(a1 + 176) = _XMM3;
  v58 = _mm_slli_si128(_XMM2, 4);
  v59 = _mm_slli_si128(v58, 4);
  _XMM4 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v59, _mm_xor_ps((__m128)v58, v57)), (__m128)_mm_slli_si128(v59, 4));
  __asm { aeskeygenassist xmm0, xmm4, 0 }
  v62 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM3);
  *(__m128i *)(a1 + 192) = _XMM4;
  v63 = _mm_slli_si128(_XMM3, 4);
  v64 = _mm_slli_si128(v63, 4);
  _XMM2 = (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)v64, _mm_xor_ps((__m128)v63, v62)), (__m128)_mm_slli_si128(v64, 4));
  __asm { aeskeygenassist xmm0, xmm2, 40h ; '@' }
  v67 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 255), (__m128)_XMM4);
  *(__m128i *)(a1 + 208) = _XMM2;
  v68 = _mm_slli_si128(_XMM4, 4);
  v69 = _mm_slli_si128(v68, 4);
  _XMM1 = _mm_xor_ps(_mm_xor_ps((__m128)v69, _mm_xor_ps((__m128)v68, v67)), (__m128)_mm_slli_si128(v69, 4));
  __asm { aeskeygenassist xmm0, xmm1, 0 }
  *(__m128 *)(a1 + 224) = _XMM1;
  v72 = _mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 170), (__m128)_XMM2);
  v73 = _mm_slli_si128(_XMM2, 4);
  v74 = _mm_xor_ps((__m128)v73, v72);
  v75 = _mm_slli_si128(v73, 4);
  *(__m128 *)(a1 + 240) = _mm_xor_ps(_mm_xor_ps((__m128)v75, v74), (__m128)_mm_slli_si128(v75, 4));
}

