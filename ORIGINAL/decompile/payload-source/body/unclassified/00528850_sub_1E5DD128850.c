// RVA 0x528850  size 769 B  kind function
// class -
// symbol sub_1E5DD128850  category unclassified
// body is Hex-Rays output, unmodified: 00528850.c
// RVA 0x528850  EA 0x1E5DD128850  size 769
// name sub_1E5DD128850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD128850(_BYTE *a1, __int8 *a2, __int8 *a3)
{
  __int8 v3; // al
  __int8 v4; // al
  __m128i v12; // xmm2
  __m128i v14; // xmm6
  __m128i v16; // xmm5
  __m128i v17; // xmm0
  __m128i v18; // xmm4
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __int64 result; // rax
  __m128i v22; // [rsp+0h] [rbp-30h] BYREF
  __m128i v23; // [rsp+10h] [rbp-20h] BYREF

  v3 = a2[15];
  v22 = 0;
  v22.m128i_i8[0] = v3;
  v4 = a3[15];
  v23 = 0;
  v23.m128i_i8[0] = v4;
  v22.m128i_i8[1] = a2[14];
  v23.m128i_i8[1] = a3[14];
  v22.m128i_i8[2] = a2[13];
  v23.m128i_i8[2] = a3[13];
  v22.m128i_i8[3] = a2[12];
  v23.m128i_i8[3] = a3[12];
  v22.m128i_i8[4] = a2[11];
  v23.m128i_i8[4] = a3[11];
  v22.m128i_i8[5] = a2[10];
  v23.m128i_i8[5] = a3[10];
  v22.m128i_i8[6] = a2[9];
  v23.m128i_i8[6] = a3[9];
  v22.m128i_i8[7] = a2[8];
  v23.m128i_i8[7] = a3[8];
  v22.m128i_i8[8] = a2[7];
  v23.m128i_i8[8] = a3[7];
  v22.m128i_i8[9] = a2[6];
  v23.m128i_i8[9] = a3[6];
  v22.m128i_i8[10] = a2[5];
  v23.m128i_i8[10] = a3[5];
  v22.m128i_i8[11] = a2[4];
  v23.m128i_i8[11] = a3[4];
  v22.m128i_i8[12] = a2[3];
  v23.m128i_i8[12] = a3[3];
  v22.m128i_i8[13] = a2[2];
  v23.m128i_i8[13] = a3[2];
  v22.m128i_i8[14] = a2[1];
  v23.m128i_i8[14] = a3[1];
  v22.m128i_i8[15] = *a2;
  _XMM4 = _mm_load_si128(&v22);
  _XMM2 = _XMM4;
  v23.m128i_i8[15] = *a3;
  _XMM0 = _XMM4;
  _XMM1 = _mm_load_si128(&v23);
  _XMM6 = _XMM4;
  __asm
  {
    pclmulqdq xmm0, xmm1, 1
    pclmulqdq xmm2, xmm1, 10h
  }
  v12 = (__m128i)_mm_xor_ps(_XMM2, _XMM0);
  __asm { pclmulqdq xmm6, xmm1, 11h }
  v14 = (__m128i)_mm_xor_ps(_XMM6, (__m128)_mm_srli_si128(v12, 8));
  __asm { pclmulqdq xmm4, xmm1, 0 }
  v16 = (__m128i)_mm_xor_ps(_XMM4, (__m128)_mm_slli_si128(v12, 8));
  v17 = _mm_srli_epi64(v16, 0x3Fu);
  v18 = (__m128i)_mm_or_ps((__m128)_mm_slli_epi64(v16, 1u), (__m128)_mm_slli_si128(v17, 8));
  v19 = (__m128i)_mm_xor_ps(
                   (__m128)_mm_slli_si128(
                             (__m128i)_mm_xor_ps(
                                        _mm_xor_ps(
                                          (__m128)_mm_slli_epi64(v18, 0x3Fu),
                                          (__m128)_mm_slli_epi64(v18, 0x3Eu)),
                                        (__m128)_mm_slli_epi64(v18, 0x39u)),
                             8),
                   (__m128)v18);
  v20 = (__m128i)_mm_xor_ps(
                   _mm_xor_ps(
                     _mm_xor_ps(
                       (__m128)_mm_srli_si128(
                                 (__m128i)_mm_xor_ps(
                                            _mm_xor_ps(
                                              (__m128)_mm_slli_epi64(v19, 0x3Fu),
                                              (__m128)_mm_slli_epi64(v19, 0x3Eu)),
                                            (__m128)_mm_slli_epi64(v19, 0x39u)),
                                 8),
                       _mm_xor_ps(
                         _mm_xor_ps((__m128)_mm_srli_epi64(v19, 2u), (__m128)_mm_srli_epi64(v19, 1u)),
                         (__m128)_mm_srli_epi64(v19, 7u))),
                     (__m128)v19),
                   _mm_or_ps(
                     _mm_or_ps((__m128)_mm_slli_si128(_mm_srli_epi64(v14, 0x3Fu), 8), (__m128)_mm_slli_epi64(v14, 1u)),
                     (__m128)_mm_srli_si128(v17, 8)));
  *a1 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 15));
  a1[1] = _mm_cvtsi128_si32(_mm_srli_si128(v20, 14));
  a1[2] = _mm_cvtsi128_si32(_mm_srli_si128(v20, 13));
  a1[3] = v20.m128i_i8[12];
  a1[4] = v20.m128i_i8[11];
  a1[5] = v20.m128i_i8[10];
  a1[6] = v20.m128i_i8[9];
  a1[7] = v20.m128i_i8[8];
  a1[8] = v20.m128i_i8[7];
  a1[9] = v20.m128i_i8[6];
  a1[10] = v20.m128i_i8[5];
  a1[11] = v20.m128i_i8[4];
  a1[12] = v20.m128i_i8[3];
  a1[13] = v20.m128i_i8[2];
  a1[14] = v20.m128i_i8[1];
  result = (unsigned int)_mm_cvtsi128_si32(v20);
  a1[15] = result;
  return result;
}

