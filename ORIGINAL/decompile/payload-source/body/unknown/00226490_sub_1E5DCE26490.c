// RVA 0x226490  size 716 B  kind function
// class -
// symbol sub_1E5DCE26490  category unknown
// body is Hex-Rays output, unmodified: 00226490.c
// RVA 0x226490  EA 0x1E5DCE26490  size 716
// name sub_1E5DCE26490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE26490(int a1, float a2, double a3, double a4, char a5, float a6, float a7)
{
  __m128 v7; // xmm5
  __m128 v8; // xmm4
  __int128 v10; // xmm2
  float v11; // xmm3_4
  __int64 v12; // xmm7_8
  float v13; // xmm6_4
  double v14; // xmm10_8
  __m128 v15; // xmm8
  __m128 v16; // xmm7
  __m128 v17; // xmm0
  float v18; // xmm3_4
  float v19; // xmm1_4
  float v20; // xmm6_4
  float v21; // xmm0_4
  float v22; // xmm6_4
  __m128 v23; // xmm2
  __m128 v24; // xmm2
  double v25; // xmm3_8

  v7 = *(__m128 *)&a4;
  v8 = *(__m128 *)&a3;
  if ( a2 > 0.0 && a3 != a4 )
  {
    if ( a2 >= 1.0 )
      return *(__m128 *)&a4;
    v10 = 0;
    if ( a5 )
    {
      v11 = a6;
      v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284060).m128i_i64[0];
      v13 = -a6;
      v14 = a6;
      if ( a6 <= COERCE_DOUBLE(v8.m128_u64[0] & v12) )
      {
        v15 = v8;
      }
      else
      {
        v15 = 0;
        if ( *(double *)v8.m128_u64 >= 0.0 )
          *(double *)v15.m128_u64 = a6;
        else
          *(double *)v15.m128_u64 = v13;
      }
      if ( v14 <= COERCE_DOUBLE(v7.m128_u64[0] & v12) )
      {
        v16 = v7;
      }
      else
      {
        if ( *(double *)v7.m128_u64 < 0.0 )
          v11 = -a6;
        v16 = 0;
        *(double *)v16.m128_u64 = v11;
      }
      if ( *(double *)v8.m128_u64 > *(double *)v7.m128_u64 )
      {
        v17 = v15;
        v15 = v16;
        v16 = v17;
      }
      if ( *(double *)v7.m128_u64 == 0.0 && *(double *)v8.m128_u64 < 0.0 )
      {
        v16 = 0;
        *(double *)v16.m128_u64 = v13;
      }
      if ( *(double *)v8.m128_u64 <= *(double *)v7.m128_u64 )
        v18 = a2;
      else
        v18 = 1.0 - a2;
      if ( *(double *)v8.m128_u64 * *(double *)v7.m128_u64 >= 0.0 )
      {
        if ( *(double *)v8.m128_u64 < 0.0 || *(double *)v7.m128_u64 < 0.0 )
        {
          v24.m128_u64[1] = _mm_xor_ps(v15, (__m128)0x8000000000000000uLL).m128_u64[1];
          *(double *)v24.m128_u64 = sub_1E5DD0D7CA0() * -*(double *)v16.m128_u64;
          return _mm_xor_ps(v24, (__m128)0x8000000000000000uLL);
        }
        else
        {
          *((_QWORD *)&v10 + 1) = v16.m128_u64[1];
          *(double *)&v10 = sub_1E5DD0D7CA0() * *(double *)v15.m128_u64;
        }
      }
      else
      {
        v19 = *(double *)v7.m128_u64;
        v20 = fmin(*(double *)v8.m128_u64, *(double *)v7.m128_u64);
        v21 = *(double *)v8.m128_u64;
        v22 = (float)-v20 / fabs(v19 - v21);
        if ( v18 < (float)(v22 - a7) || (float)(v22 + a7) < v18 )
        {
          if ( v22 <= v18 )
          {
            *((_QWORD *)&v10 + 1) = v16.m128_u64[1];
            *(double *)&v10 = sub_1E5DD0D7CA0() * v14;
          }
          else
          {
            v23.m128_u64[1] = _mm_xor_ps(v15, (__m128)xmmword_1E5DD284070).m128_u64[1];
            *(double *)v23.m128_u64 = sub_1E5DD0D7CA0() * v14;
            return _mm_xor_ps(v23, (__m128)xmmword_1E5DD284070);
          }
        }
      }
      return (__m128)v10;
    }
    if ( (unsigned int)(a1 - 8) > 1 )
    {
      if ( a2 >= 1.0 )
        return (__m128)v10;
      v25 = (a4 - *(double *)v8.m128_u64) * a2;
      if ( *(double *)v8.m128_u64 <= *(double *)v7.m128_u64 )
        v10 = 0x3FE0000000000000uLL;
      else
        v10 = 0xBFE0000000000000uLL;
      *(double *)&v10 = *(double *)&v10 + v25;
    }
    else
    {
      *((double *)&v10 + 1) = *(&a4 + 1);
      *(double *)&v10 = (a4 - *(double *)v8.m128_u64) * a2;
    }
    *(double *)&v10 = *(double *)&v10 + *(double *)v8.m128_u64;
    return (__m128)v10;
  }
  return *(__m128 *)&a3;
}

