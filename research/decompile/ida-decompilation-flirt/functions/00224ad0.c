// RVA 0x224AD0  EA 0x1E5DCE24AD0  size 880
// name sub_1E5DCE24AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE24AD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, float a6, float a7)
{
  int v10; // eax
  float v11; // xmm4_4
  int v12; // r8d
  unsigned __int64 v13; // xmm6_8
  int v14; // ecx
  float v15; // xmm1_4
  double v16; // xmm10_8
  double v17; // xmm13_8
  __m128 v18; // xmm2
  __m128 v19; // xmm5
  float v20; // xmm0_4
  double v21; // xmm9_8
  float v22; // xmm3_4
  __int128 v23; // xmm8
  double v24; // xmm1_8
  __m128 v25; // xmm11
  double v26; // xmm7_8
  float v27; // xmm1_4
  double v28; // xmm6_8
  double v29; // xmm6_8
  double v30; // xmm9_8
  double v31; // xmm6_8
  float v32; // xmm1_4
  __m128d v33; // xmm1

  if ( a3 == a4 )
  {
    return (__m128)0LL;
  }
  else
  {
    if ( a3 >= a4 )
    {
      if ( a2 >= a4 )
      {
        v10 = a2;
        if ( a2 > a3 )
          v10 = a3;
      }
      else
      {
        v10 = a4;
      }
    }
    else if ( a2 >= a3 )
    {
      v10 = a2;
      if ( a2 > a4 )
        v10 = a4;
    }
    else
    {
      v10 = a3;
    }
    if ( a5 )
    {
      v11 = a6;
      v12 = a4;
      v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284060).m128i_u64[0];
      if ( a4 >= a3 )
        v12 = a3;
      v14 = a3;
      if ( a4 >= a3 )
        v14 = a4;
      v19 = 0;
      v15 = -a6;
      v16 = (double)v12;
      v17 = a6;
      v18 = 0;
      v19.m128_f32[0] = (float)v12;
      if ( a6 > COERCE_DOUBLE(COERCE_UNSIGNED_INT64((double)v12) & v13) )
      {
        if ( v19.m128_f32[0] >= 0.0 )
          v20 = a6;
        else
          v20 = -a6;
        v16 = v20;
      }
      v21 = (double)v14;
      v22 = (float)v14;
      if ( v17 > COERCE_DOUBLE(COERCE_UNSIGNED_INT64((double)v14) & v13) )
      {
        if ( v22 < 0.0 )
          v11 = -a6;
        v21 = v11;
      }
      if ( v19.m128_f32[0] == 0.0 && v22 < 0.0 )
      {
        v16 = v15;
      }
      else if ( v22 == 0.0 && v19.m128_f32[0] < 0.0 )
      {
        v21 = v15;
      }
      v23 = 0x3F800000u;
      v24 = (double)v10;
      if ( v16 < (double)v10 )
      {
        if ( v24 < v21 )
        {
          if ( (float)(v12 * v14) >= 0.0 )
          {
            if ( v19.m128_f32[0] < 0.0 || v22 < 0.0 )
            {
              v30 = -v21;
              v31 = log(-v24 / v30);
              v18 = (__m128)0x3F800000u;
              v32 = v31 / log(-v16 / v30);
              v18.m128_f32[0] = 1.0 - v32;
            }
            else
            {
              v29 = log(v24 / v16);
              v18 = 0;
              v18.m128_f32[0] = v29 / log(v21 / v16);
            }
          }
          else
          {
            v25 = _mm_xor_ps(v19, (__m128)0x80000000);
            v25.m128_f32[0] = v25.m128_f32[0] / (float)(v22 - v19.m128_f32[0]);
            if ( (float)(int)a2 == 0.0 )
            {
              v18 = v25;
            }
            else if ( (float)(int)a2 >= 0.0 )
            {
              v28 = log(v24 / v17);
              v18 = 0;
              v18.m128_f32[0] = v28 / log(v21 / v17);
              v18.m128_f32[0] = (float)(v18.m128_f32[0] * (float)(1.0 - (float)(v25.m128_f32[0] + a7)))
                              + (float)(v25.m128_f32[0] + a7);
            }
            else
            {
              v26 = log(-v24 / v17);
              v18 = (__m128)0x3F800000u;
              v27 = v26 / log(-v16 / v17);
              v18.m128_f32[0] = (float)(1.0 - v27) * (float)(v25.m128_f32[0] - a7);
            }
          }
        }
        else
        {
          v18 = (__m128)0x3F800000u;
        }
      }
      if ( a4 >= a3 )
      {
        return v18;
      }
      else
      {
        *(float *)&v23 = 1.0 - v18.m128_f32[0];
        return (__m128)v23;
      }
    }
    else
    {
      v33 = 0;
      v33.m128d_f64[0] = (double)(v10 - (int)a3) / (double)((int)a4 - (int)a3);
      return _mm_cvtpd_ps(v33);
    }
  }
}

