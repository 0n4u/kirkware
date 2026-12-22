// RVA 0x225df0  size 621 B  kind function
// class -
// symbol sub_1E5DCE25DF0  category unknown
// body is Hex-Rays output, unmodified: 00225df0.c
// RVA 0x225DF0  EA 0x1E5DCE25DF0  size 621
// name sub_1E5DCE25DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE25DF0(__int64 a1, __int64 a2, __int64 a3, double a4, char a5, float a6, float a7)
{
  float v7; // xmm1_4
  __m128 v8; // xmm2
  __m128 v9; // xmm4
  float v10; // xmm8_4
  __m128 v12; // xmm1
  __m128 v13; // xmm7
  __m128 v14; // xmm6
  __m128 v15; // xmm0
  float v16; // xmm1_4
  float v17; // xmm8_4
  __m128 v18; // xmm7
  __m128 v19; // xmm0
  __m128 v20; // xmm4
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  __m128 v23; // xmm7
  float v24; // xmm6_4
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128d v27; // xmm1

  v9 = 0;
  v10 = v7;
  if ( v7 > 0.0 && v8.m128_f32[0] != *(float *)&a4 )
  {
    if ( v7 >= 1.0 )
      return *(__m128 *)&a4;
    if ( a5 )
    {
      v12 = _mm_xor_ps((__m128)LODWORD(a6), (__m128)0x80000000);
      if ( a6 <= fabs(v8.m128_f32[0]) )
      {
        v13 = v8;
      }
      else if ( v8.m128_f32[0] >= 0.0 )
      {
        v13 = (__m128)LODWORD(a6);
      }
      else
      {
        v13 = v12;
      }
      if ( a6 <= fabs(*(float *)&a4) )
      {
        v14 = *(__m128 *)&a4;
      }
      else if ( *(float *)&a4 >= 0.0 )
      {
        v14 = (__m128)LODWORD(a6);
      }
      else
      {
        v14 = v12;
      }
      if ( v8.m128_f32[0] > *(float *)&a4 )
      {
        v15 = v13;
        v13 = v14;
        v14 = v15;
      }
      if ( *(float *)&a4 == 0.0 && v8.m128_f32[0] < 0.0 )
        v14 = v12;
      if ( v8.m128_f32[0] <= *(float *)&a4 )
        v16 = v10;
      else
        v16 = 1.0 - v10;
      if ( (float)(v8.m128_f32[0] * *(float *)&a4) >= 0.0 )
      {
        if ( v8.m128_f32[0] < 0.0 || *(float *)&a4 < 0.0 )
        {
          v23 = _mm_xor_ps(v13, (__m128)0x80000000);
          v24 = -v14.m128_f32[0];
          v23.m128_f32[0] = v23.m128_f32[0] / v24;
          v25 = v23;
          v25.m128_f32[0] = sub_1E5DD168060(a1, a2, a3);
          v26 = v25;
          v26.m128_f32[0] = v25.m128_f32[0] * v24;
          return _mm_xor_ps(v26, (__m128)0x80000000);
        }
        else
        {
          v14.m128_f32[0] = v14.m128_f32[0] / v13.m128_f32[0];
          v22 = v14;
          v22.m128_f32[0] = sub_1E5DD168060(a1, a2, a3);
          v9 = v22;
          v9.m128_f32[0] = v22.m128_f32[0] * v13.m128_f32[0];
        }
      }
      else
      {
        v17 = (float)-fminf(v8.m128_f32[0], *(float *)&a4) / fabs(*(float *)&a4 - v8.m128_f32[0]);
        if ( v16 < (float)(v17 - a7) || (float)(v17 + a7) < v16 )
        {
          if ( v17 <= v16 )
          {
            v14.m128_f32[0] = v14.m128_f32[0] / a6;
            v21 = v14;
            v21.m128_f32[0] = sub_1E5DD168060(a1, a2, a3);
            v9 = v21;
            v9.m128_f32[0] = v21.m128_f32[0] * a6;
          }
          else
          {
            v18 = _mm_xor_ps(v13, (__m128)0x80000000);
            v18.m128_f32[0] = v18.m128_f32[0] / a6;
            v19 = v18;
            v19.m128_f32[0] = sub_1E5DD168060(a1, a2, a3);
            v20 = v19;
            v20.m128_f32[0] = v19.m128_f32[0] * a6;
            return _mm_xor_ps(v20, (__m128)0x80000000);
          }
        }
      }
      return v9;
    }
    if ( (unsigned int)(a1 - 8) > 1 )
    {
      if ( v7 >= 1.0 )
        return v9;
      if ( v8.m128_f32[0] <= *(float *)&a4 )
        v27 = (__m128d)0x3FE0000000000000uLL;
      else
        v27 = (__m128d)0xBFE0000000000000uLL;
      v9 = _mm_cvtpd_ps(v27);
      v9.m128_f32[0] = v9.m128_f32[0] + (float)((float)(*(float *)&a4 - v8.m128_f32[0]) * v10);
    }
    else
    {
      v9 = *(__m128 *)&a4;
      v9.m128_f32[0] = (float)(*(float *)&a4 - v8.m128_f32[0]) * v7;
    }
    v9.m128_f32[0] = v9.m128_f32[0] + v8.m128_f32[0];
    return v9;
  }
  return v8;
}

