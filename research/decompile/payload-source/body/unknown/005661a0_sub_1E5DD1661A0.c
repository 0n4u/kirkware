// RVA 0x5661a0  size 540 B  kind function
// class -
// symbol sub_1E5DD1661A0  category unknown
// body is Hex-Rays output, unmodified: 005661a0.c
// RVA 0x5661A0  EA 0x1E5DD1661A0  size 540
// name sub_1E5DD1661A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD1661A0(double result)
{
  __m128i v1; // xmm5
  int v2; // ecx
  unsigned int v3; // edx
  __m128 v4; // xmm3
  __m128i v5; // xmm4
  float v6; // xmm6_4
  __m128d v7; // xmm0
  float v8; // eax
  __m128d v9; // xmm2

  v1 = 0;
  v2 = _mm_cvtsi128_si32(*(__m128i *)&result);
  v3 = (unsigned __int8)((unsigned int)v2 >> 23);
  if ( (v2 & 0x7FFFFFFFu) <= 0x7F800000 )
  {
    if ( v3 >= 0x65 )
    {
      if ( v3 < 0x7F )
      {
        v4 = *(__m128 *)&result;
        if ( v2 < 0 )
          v4 = _mm_xor_ps(*(__m128 *)&result, (__m128)xmmword_1E5DD284080);
        if ( v3 < 0x7E )
        {
          *(float *)v5.m128i_i32 = v4.m128_f32[0] * v4.m128_f32[0];
        }
        else
        {
          v5 = (__m128i)0x3F800000u;
          *(float *)v5.m128i_i32 = (float)(1.0 - v4.m128_f32[0]) * 0.5;
          v1 = v5;
          *(float *)v1.m128i_i32 = fsqrt(*(float *)v5.m128i_i32);
          v4 = (__m128)v1;
        }
        v6 = (float)((float)((float)((float)((float)((float)(-0.013381929
                                                           - (float)(*(float *)v5.m128i_i32 * 0.0039613745))
                                                   * *(float *)v5.m128i_i32)
                                           - 0.056529868)
                                   * *(float *)v5.m128i_i32)
                           + 0.1841616)
                   * *(float *)v5.m128i_i32)
           / (float)(1.1049696 - (float)(*(float *)v5.m128i_i32 * 0.8364113));
        if ( v3 < 0x7E )
        {
          v9 = (__m128d)0x3FF921FB54442D18uLL;
          v9.m128d_f64[0] = 1.570796326794897
                          - (*(float *)&result
                           - (6.123233995736766e-17
                            - (float)(v6 * *(float *)&result)));
          *(__m128 *)&result = _mm_cvtpd_ps(v9);
        }
        else if ( v2 >= 0 )
        {
          LODWORD(v8) = _mm_cvtsi128_si32(v1) & 0xFFFF0000;
          v4.m128_f32[0] = (float)((float)((float)(v4.m128_f32[0] + v4.m128_f32[0]) * v6)
                                 + (float)((float)((float)(*(float *)v5.m128i_i32 - (float)(v8 * v8))
                                                 / (float)(v8 + *(float *)v1.m128i_i32))
                                         + (float)((float)(*(float *)v5.m128i_i32 - (float)(v8 * v8))
                                                 / (float)(v8 + *(float *)v1.m128i_i32))))
                         + (float)(v8 + v8);
          *(__m128 *)&result = v4;
        }
        else
        {
          v7 = (__m128d)0x400921FB54442D18uLL;
          v7.m128d_f64[0] = 3.141592653589793
                          - ((float)(v4.m128_f32[0] * v6)
                           - 6.123233995736766e-17
                           + *(float *)v1.m128i_i32
                           + (float)(v4.m128_f32[0] * v6)
                           - 6.123233995736766e-17
                           + *(float *)v1.m128i_i32);
          *(__m128 *)&result = _mm_cvtpd_ps(v7);
        }
      }
      else if ( *(float *)&result == 1.0 )
      {
        *(_OWORD *)&result = 0;
      }
      else if ( *(float *)&result == -1.0 )
      {
        sub_1E5DD0E4490(32);
        *(_OWORD *)&result = 0x40490FDBu;
      }
      else
      {
        *(float *)&result = sub_1E5DD0E0570((__int64)"acosf", 13, -4194304, 1u, 8, 33, *(float *)&result, 0.0, 1);
      }
    }
    else
    {
      sub_1E5DD0E4490(32);
      *(_OWORD *)&result = 0x3FC90FDBu;
    }
  }
  else
  {
    *(__m128i *)&result = sub_1E5DD0E06D0(v2);
  }
  return result;
}

