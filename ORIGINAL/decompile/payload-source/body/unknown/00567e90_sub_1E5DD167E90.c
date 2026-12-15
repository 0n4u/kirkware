// RVA 0x567e90  size 460 B  kind function
// class -
// symbol sub_1E5DD167E90  category unknown
// body is Hex-Rays output, unmodified: 00567e90.c
// RVA 0x567E90  EA 0x1E5DD167E90  size 460
// name sub_1E5DD167E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i __fastcall sub_1E5DD167E90(int a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  float v6; // xmm5_4
  int v7; // xmm2_4
  __int64 v8; // rax
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  __m128i v12; // xmm2
  int v13; // eax
  __m128i result; // xmm0

  if ( !dword_1E5DD3E62B4 )
  {
    v2 = _mm_cvtsi128_si32(result) & 0x7FFFFFFF;
    if ( v2 >= 0x7F800000 )
    {
      v13 = _mm_cvtsi128_si32(result);
      if ( v13 == 2139095040 )
        return result;
      if ( v13 != -8388608 )
        return _mm_cvtsi32_si128(v13 | 0x400000u);
    }
    else
    {
      if ( *(float *)result.m128i_i32 > 0.0 )
      {
        v3 = v2;
        v4 = v2 & 0x7FFFFF;
        v5 = v3 >> 23;
        if ( v5 )
        {
          v6 = (float)(int)(v5 - 127);
        }
        else
        {
          v12 = _mm_cvtsi32_si128(v4 | 0x3F800000);
          *(float *)v12.m128i_i32 = *(float *)v12.m128i_i32 - 1.0;
          v4 = _mm_cvtsi128_si32(v12) & 0x7FFFFF;
          v6 = _mm_cvtepi32_ps(_mm_sub_epi32(_mm_srli_epi32(v12, 0x17u), (__m128i)xmmword_1E5DD284ED0)).m128_f32[0];
        }
        if ( fabs(*(float *)result.m128i_i32 - 1.0) < 0.0625 )
        {
          v10 = *(float *)result.m128i_i32 - 1.0;
          v11 = v10 / (float)(v10 + 2.0);
          *(float *)result.m128i_i32 = v10
                                     + (float)((float)((float)((float)((float)((float)(v11 + v11) * (float)(v11 + v11))
                                                                     * 0.0125)
                                                             + 0.083333336)
                                                     * (float)((float)(v11 + v11)
                                                             * (float)((float)(v11 + v11) * (float)(v11 + v11))))
                                             - (float)(v10 * v11));
        }
        else
        {
          v7 = v4 | 0x3F000000;
          v8 = __CFSHR__(v4, 16) + HIWORD(v4);
          v9 = (float)(COERCE_FLOAT(((_DWORD)v8 << 16) | 0x3F000000) - *(float *)&v7) * flt_1E5DD287860[v8];
          result = (__m128i)xmmword_1E5DD284F20;
          *(float *)result.m128i_i32 = (float)((float)(0.69311523 * v6) + flt_1E5DD287440[v8])
                                     + (float)((float)((float)(0.000031946183 * v6)
                                                     - (float)(v9
                                                             + (float)((float)((float)(v9 * 0.33333334) + 0.5)
                                                                     * (float)(v9 * v9))))
                                             + flt_1E5DD287650[v8]);
        }
        return result;
      }
      if ( *(float *)result.m128i_i32 == 0.0 )
      {
        sub_1E5DD0EFE70(a1, a2, 1);
        return result;
      }
    }
    sub_1E5DD0EFE70(a1, a2, 2);
    return result;
  }
  __asm { vmovd   eax, xmm0 }
  if ( (_EAX & 0x7FFFFFFFu) < 0x7F800000 )
  {
    __asm
    {
      vxorps  xmm1, xmm1, xmm1
      vcomiss xmm0, xmm1
    }
LABEL_4:
    __asm { vmovaps xmm1, cs:xmmword_1E5DD284E90 }
    sub_1E5DD0EFE70(a1, a2, 2);
    return result;
  }
  __asm { vmovd   eax, xmm0 }
  if ( _EAX != 2139095040 )
  {
    if ( _EAX == -8388608 )
      goto LABEL_4;
    _EAX = _EAX | 0x400000;
    __asm { vmovd   xmm1, eax }
    sub_1E5DD0EFE70(a1, a2, 3);
  }
  return result;
}

