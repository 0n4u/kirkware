// RVA 0x4ef410  size 1451 B  kind function
// class -
// symbol sub_1E5DD0EF410  category unknown
// body is Hex-Rays output, unmodified: 004ef410.c
// RVA 0x4EF410  EA 0x1E5DD0EF410  size 1451
// name sub_1E5DD0EF410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0EF410(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  __m128i v4; // xmm3
  double v5; // xmm6_8
  __m128i v6; // xmm2
  __m128i v7; // xmm2

  if ( !dword_1E5DD3E62B4 )
  {
    result = _XMM0.m128i_i64[0];
    v4 = _mm_sub_epi64(_mm_srli_epi64(_XMM0, 0x34u), (__m128i)xmmword_1E5DD1FEB10);
    if ( COERCE_DOUBLE(_XMM0.m128i_i64[0] & 0x7FF0000000000000LL) == INFINITY )
    {
      if ( _XMM0.m128i_i64[0] == 0x7FF0000000000000LL )
        return result;
      if ( _XMM0.m128i_i64[0] != 0xFFF0000000000000uLL )
        return _XMM0.m128i_i64[0] | 0x8000000000000LL;
    }
    else
    {
      v5 = _mm_cvtepi32_pd(v4).m128d_f64[0];
      if ( *(double *)_XMM0.m128i_i64 > 0.0 )
      {
        v6 = _mm_and_si128(_XMM0, (__m128i)xmmword_1E5DD1FEB30);
        if ( v5 == -1023.0 )
        {
          v7 = _mm_or_si128(v6, (__m128i)xmmword_1E5DD1FEBC0);
          *(double *)v7.m128i_i64 = *(double *)v7.m128i_i64 - 1.0;
          result = _mm_and_si128(v7, (__m128i)xmmword_1E5DD1FEB30).m128i_u64[0];
        }
        result = 2 * (result & 0x80000000000LL) + (result & 0xFF00000000000LL);
        if ( fabs(*(double *)_XMM0.m128i_i64 - 1.0) >= 0.0625 )
          result >>= 44;
        return result;
      }
      if ( *(double *)_XMM0.m128i_i64 == 0.0 )
        return sub_1E5DD0EFD90(a1, a2, 1);
    }
    return sub_1E5DD0EFD90(a1, a2, 2);
  }
  __asm
  {
    vpsrlq  xmm3, xmm0, 34h ; '4'
    vmovq   rax, xmm0
    vpsubq  xmm3, xmm3, cs:xmmword_1E5DD1FEB10
    vcvtdq2pd xmm6, xmm3
    vpand   xmm5, xmm0, cs:xmmword_1E5DD1FEAE0
    vcomisd xmm5, qword ptr cs:xmmword_1E5DD1FEAE0
  }
  if ( result != 0x7FF0000000000000LL )
  {
    if ( result == 0xFFF0000000000000uLL )
    {
      __asm { vmovsd  xmm1, cs:qword_1E5DD1FEAF0 }
      result = sub_1E5DD0EFD90(a1, a2, 2);
      __asm { vmovdqa xmm6, [rsp+58h+var_38] }
      return result;
    }
    result = sub_1E5DD0EFD90(a1, a2, 3);
  }
  __asm { vmovdqa xmm6, [rsp+58h+var_38] }
  return result;
}

