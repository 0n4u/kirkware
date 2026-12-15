// RVA 0x528230  size 692 B  kind function
// class -
// symbol sub_1E5DD128230  category unclassified
// body is Hex-Rays output, unmodified: 00528230.c
// RVA 0x528230  EA 0x1E5DD128230  size 692
// name sub_1E5DD128230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD128230(__int64 a1, __int64 a2)
{
  __m128i v2; // xmm1
  __m128i v5; // xmm1
  __m128i v6; // xmm3
  __m128i v7; // xmm5
  __m128i v8; // xmm1
  __m128i v10; // xmm2
  __m128i v12; // xmm4
  __m128i v13; // xmm1
  __m128i v15; // xmm2
  __m128i v17; // xmm3
  __m128i v18; // xmm1
  __m128i v20; // xmm2
  __m128i v22; // xmm4
  __m128i v25; // xmm1
  __m128i v26; // xmm2
  __m128i v27; // xmm3
  __m128i v28; // xmm1
  __m128i v30; // xmm2
  __m128i v32; // xmm4
  __m128i v33; // xmm1
  __m128i v35; // xmm2
  __m128i v37; // xmm5
  __m128i v38; // xmm1
  __m128i v40; // xmm2
  __m128i v42; // xmm3
  unsigned __int64 result; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v2 = (__m128i)*(unsigned __int64 *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v2.m128i_i64[0];
  _XMM4 = _mm_move_epi64(v2);
  __asm { aeskeygenassist xmm0, xmm4, 1 }
  v5 = _mm_slli_si128(_mm_loadu_si128((const __m128i *)a1), 4);
  v6 = _mm_slli_si128(v5, 4);
  v7 = (__m128i)_mm_xor_ps(
                  _mm_xor_ps(
                    _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), *(__m128 *)a1), (__m128)v5),
                    (__m128)v6),
                  (__m128)_mm_slli_si128(v6, 4));
  *(__m128i *)(a1 + 24) = v7;
  v8 = _mm_slli_si128(v7, 4);
  _XMM3 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v7, 255), (__m128)_XMM4),
                     (__m128)_mm_slli_si128(_XMM4, 4));
  v10 = _mm_slli_si128(v8, 4);
  __asm { aeskeygenassist xmm0, xmm3, 2 }
  *(_QWORD *)(a1 + 40) = _XMM3.m128i_i64[0];
  v12 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v7), (__m128)v8),
                     (__m128)v10),
                   (__m128)_mm_slli_si128(v10, 4));
  *(__m128i *)(a1 + 48) = v12;
  v13 = _mm_slli_si128(v12, 4);
  _XMM5 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v12, 255), (__m128)_XMM3),
                     (__m128)_mm_slli_si128(_XMM3, 4));
  v15 = _mm_slli_si128(v13, 4);
  __asm { aeskeygenassist xmm0, xmm5, 4 }
  *(_QWORD *)(a1 + 64) = _XMM5.m128i_i64[0];
  v17 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v12), (__m128)v13),
                     (__m128)v15),
                   (__m128)_mm_slli_si128(v15, 4));
  v18 = _mm_slli_si128(v17, 4);
  _XMM6 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v17, 255), (__m128)_XMM5),
                     (__m128)_mm_slli_si128(_XMM5, 4));
  v20 = _mm_slli_si128(v18, 4);
  __asm { aeskeygenassist xmm0, xmm6, 8 }
  *(_QWORD *)(a1 + 88) = _XMM6.m128i_i64[0];
  v22 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v17), (__m128)v18),
                     (__m128)v20),
                   (__m128)_mm_slli_si128(v20, 4));
  _XMM5 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v22, 255), (__m128)_XMM6),
                     (__m128)_mm_slli_si128(_XMM6, 4));
  *(__m128i *)(a1 + 72) = v17;
  *(__m128i *)(a1 + 96) = v22;
  *(_QWORD *)(a1 + 112) = _XMM5.m128i_i64[0];
  __asm { aeskeygenassist xmm0, xmm5, 10h }
  v25 = _mm_slli_si128(v22, 4);
  v26 = _mm_slli_si128(v25, 4);
  v27 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v22), (__m128)v25),
                     (__m128)v26),
                   (__m128)_mm_slli_si128(v26, 4));
  *(__m128i *)(a1 + 120) = v27;
  v28 = _mm_slli_si128(v27, 4);
  _XMM6 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v27, 255), (__m128)_XMM5),
                     (__m128)_mm_slli_si128(_XMM5, 4));
  v30 = _mm_slli_si128(v28, 4);
  __asm { aeskeygenassist xmm0, xmm6, 20h ; ' ' }
  *(_QWORD *)(a1 + 136) = _XMM6.m128i_i64[0];
  v32 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v27), (__m128)v28),
                     (__m128)v30),
                   (__m128)_mm_slli_si128(v30, 4));
  *(__m128i *)(a1 + 144) = v32;
  v33 = _mm_slli_si128(v32, 4);
  _XMM3 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v32, 255), (__m128)_XMM6),
                     (__m128)_mm_slli_si128(_XMM6, 4));
  v35 = _mm_slli_si128(v33, 4);
  __asm { aeskeygenassist xmm0, xmm3, 40h ; '@' }
  *(_QWORD *)(a1 + 160) = _XMM3.m128i_i64[0];
  v37 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v32), (__m128)v33),
                     (__m128)v35),
                   (__m128)_mm_slli_si128(v35, 4));
  *(__m128i *)(a1 + 168) = v37;
  v38 = _mm_slli_si128(v37, 4);
  _XMM4 = (__m128i)_mm_xor_ps(
                     _mm_xor_ps((__m128)_mm_shuffle_epi32(v37, 255), (__m128)_XMM3),
                     (__m128)_mm_slli_si128(_XMM3, 4));
  v40 = _mm_slli_si128(v38, 4);
  __asm { aeskeygenassist xmm0, xmm4, 80h }
  *(_QWORD *)(a1 + 184) = _XMM4.m128i_i64[0];
  v42 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(_mm_xor_ps((__m128)_mm_shuffle_epi32(_XMM0, 85), (__m128)v37), (__m128)v38),
                     (__m128)v40),
                   (__m128)_mm_slli_si128(v40, 4));
  result = _mm_shuffle_epi32(v42, 255).m128i_u64[0] ^ _XMM4.m128i_i64[0] ^ _mm_slli_si128(_XMM4, 4).m128i_u64[0];
  *(_QWORD *)(a1 + 208) = result;
  *(__m128i *)(a1 + 192) = v42;
  return result;
}

