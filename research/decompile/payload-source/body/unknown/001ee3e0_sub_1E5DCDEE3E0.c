// RVA 0x1ee3e0  size 359 B  kind function
// class -
// symbol sub_1E5DCDEE3E0  category unknown
// body is Hex-Rays output, unmodified: 001ee3e0.c
// RVA 0x1EE3E0  EA 0x1E5DCDEE3E0  size 359
// name sub_1E5DCDEE3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDEE3E0(const __m128i *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // r10d
  unsigned __int64 v4; // r11
  __m128 *v5; // r9
  __int64 v6; // rax
  __m128 si128; // xmm3
  __m128 v8; // xmm4
  __m128i v9; // xmm1
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  __m128i v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm0
  __m128i v15; // xmm1
  __m128 v16; // xmm2
  __m128 v17; // xmm0
  __m128i v18; // xmm1
  __int64 result; // rax
  __int32 v20; // r8d
  __int32 v21; // eax
  int v22; // edx

  v3 = 0;
  v4 = a3 >> 2;
  v5 = (__m128 *)a2;
  if ( a3 >> 2 >= 0x10 )
  {
    v6 = (unsigned int)(v4 - 1);
    if ( a2 > (unsigned __int64)a1 + 4 * v6 || a2 + 4 * v6 < (unsigned __int64)a1 )
    {
      si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
      v8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284100);
      do
      {
        v9 = _mm_loadu_si128(a1);
        v3 += 16;
        v10 = _mm_or_ps(
                _mm_and_ps((__m128)_mm_srli_epi32(v9, 0x10u), si128),
                (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v9), 0x10u));
        v11 = _mm_and_ps(v8, (__m128)v9);
        v12 = _mm_loadu_si128(a1 + 1);
        *v5 = _mm_or_ps(v10, v11);
        v13 = _mm_or_ps(
                _mm_and_ps((__m128)_mm_srli_epi32(v12, 0x10u), si128),
                (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v12), 0x10u));
        v14 = _mm_and_ps(v8, (__m128)v12);
        v15 = _mm_loadu_si128(a1 + 2);
        v5[1] = _mm_or_ps(v13, v14);
        v16 = _mm_or_ps(
                _mm_and_ps((__m128)_mm_srli_epi32(v15, 0x10u), si128),
                (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v15), 0x10u));
        v17 = _mm_and_ps(v8, (__m128)v15);
        v18 = _mm_loadu_si128(a1 + 3);
        a1 += 4;
        v5[2] = _mm_or_ps(v16, v17);
        v5[3] = _mm_or_ps(
                  _mm_or_ps(
                    _mm_and_ps((__m128)_mm_srli_epi32(v18, 0x10u), si128),
                    (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v18), 0x10u)),
                  _mm_and_ps(v8, (__m128)v18));
        v5 += 4;
      }
      while ( v3 < (v4 & 0xFFFFFFFFFFFFFFF0uLL) );
    }
  }
  for ( result = v3; v3 < v4; v5[-1].m128_i32[3] = v20 & 0xFF00FF00 | v22 )
  {
    v20 = a1->m128i_i32[0];
    v5 = (__m128 *)((char *)v5 + 4);
    v21 = a1->m128i_i32[0];
    a1 = (const __m128i *)((char *)a1 + 4);
    ++v3;
    v22 = ((unsigned __int8)v20 << 16) | BYTE2(v21);
    result = v3;
  }
  return result;
}

