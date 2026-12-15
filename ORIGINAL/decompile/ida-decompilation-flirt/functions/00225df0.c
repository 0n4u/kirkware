// RVA 0x225DF0  EA 0x1E5DCE25DF0  size 621
// name sub_1E5DCE25DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE25DF0(int a1, float a2, double a3, double a4, char a5, float a6, float a7)
{
  __m128 v7; // xmm4
  __m128 v10; // xmm1
  __m128 v11; // xmm7
  __m128 v12; // xmm6
  __m128 v13; // xmm0
  float v14; // xmm1_4
  float v15; // xmm8_4
  float v16; // xmm2_4
  __m128 v17; // xmm7
  __m128 v18; // xmm0
  __m128 v19; // xmm4
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  __m128 v22; // xmm7
  float v23; // xmm6_4
  __m128 v24; // xmm0
  __m128 v25; // xmm4
  __m128d v26; // xmm1

  v7 = 0;
  if ( a2 > 0.0 && *(float *)&a3 != *(float *)&a4 )
  {
    if ( a2 >= 1.0 )
      return *(__m128 *)&a4;
    if ( a5 )
    {
      v10 = _mm_xor_ps((__m128)LODWORD(a6), (__m128)0x80000000);
      if ( a6 <= fabs(*(float *)&a3) )
      {
        v11 = *(__m128 *)&a3;
      }
      else if ( *(float *)&a3 >= 0.0 )
      {
        v11 = (__m128)LODWORD(a6);
      }
      else
      {
        v11 = v10;
      }
      if ( a6 <= fabs(*(float *)&a4) )
      {
        v12 = *(__m128 *)&a4;
      }
      else if ( *(float *)&a4 >= 0.0 )
      {
        v12 = (__m128)LODWORD(a6);
      }
      else
      {
        v12 = v10;
      }
      if ( *(float *)&a3 > *(float *)&a4 )
      {
        v13 = v11;
        v11 = v12;
        v12 = v13;
      }
      if ( *(float *)&a4 == 0.0 && *(float *)&a3 < 0.0 )
        v12 = v10;
      if ( *(float *)&a3 <= *(float *)&a4 )
        v14 = a2;
      else
        v14 = 1.0 - a2;
      if ( (float)(*(float *)&a3 * *(float *)&a4) >= 0.0 )
      {
        if ( *(float *)&a3 < 0.0 || *(float *)&a4 < 0.0 )
        {
          v22 = _mm_xor_ps(v11, (__m128)0x80000000);
          v23 = -v12.m128_f32[0];
          v22.m128_f32[0] = v22.m128_f32[0] / v23;
          v24 = v22;
          v24.m128_f32[0] = powf(v22.m128_f32[0], 1.0 - v14);
          v25 = v24;
          v25.m128_f32[0] = v24.m128_f32[0] * v23;
          return _mm_xor_ps(v25, (__m128)0x80000000);
        }
        else
        {
          v12.m128_f32[0] = v12.m128_f32[0] / v11.m128_f32[0];
          v21 = v12;
          v21.m128_f32[0] = powf(v12.m128_f32[0], v14);
          v7 = v21;
          v7.m128_f32[0] = v21.m128_f32[0] * v11.m128_f32[0];
        }
      }
      else
      {
        v15 = (float)-fminf(*(float *)&a3, *(float *)&a4) / fabs(*(float *)&a4 - *(float *)&a3);
        v16 = v15 + a7;
        if ( v14 < (float)(v15 - a7) || v16 < v14 )
        {
          if ( v15 <= v14 )
          {
            v12.m128_f32[0] = v12.m128_f32[0] / a6;
            v20 = v12;
            v20.m128_f32[0] = powf(v12.m128_f32[0], (float)(v14 - v16) / (float)(1.0 - v16));
            v7 = v20;
            v7.m128_f32[0] = v20.m128_f32[0] * a6;
          }
          else
          {
            v17 = _mm_xor_ps(v11, (__m128)0x80000000);
            v17.m128_f32[0] = v17.m128_f32[0] / a6;
            v18 = v17;
            v18.m128_f32[0] = powf(v17.m128_f32[0], 1.0 - (float)(v14 / (float)(v15 - a7)));
            v19 = v18;
            v19.m128_f32[0] = v18.m128_f32[0] * a6;
            return _mm_xor_ps(v19, (__m128)0x80000000);
          }
        }
      }
      return v7;
    }
    if ( (unsigned int)(a1 - 8) > 1 )
    {
      if ( a2 >= 1.0 )
        return v7;
      if ( *(float *)&a3 <= *(float *)&a4 )
        v26 = (__m128d)0x3FE0000000000000uLL;
      else
        v26 = (__m128d)0xBFE0000000000000uLL;
      v7 = _mm_cvtpd_ps(v26);
      v7.m128_f32[0] = v7.m128_f32[0] + (float)((float)(*(float *)&a4 - *(float *)&a3) * a2);
    }
    else
    {
      v7 = *(__m128 *)&a4;
      v7.m128_f32[0] = (float)(*(float *)&a4 - *(float *)&a3) * a2;
    }
    v7.m128_f32[0] = v7.m128_f32[0] + *(float *)&a3;
    return v7;
  }
  return *(__m128 *)&a3;
}

