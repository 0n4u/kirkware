// RVA 0x224ad0  size 880 B  kind function
// class -
// symbol sub_1E5DCE24AD0  category unknown
// body is Hex-Rays output, unmodified: 00224ad0.c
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
  __m128 v17; // xmm2
  __m128 v18; // xmm5
  float v19; // xmm0_4
  double v20; // xmm9_8
  float v21; // xmm3_4
  __int128 v22; // xmm8
  __m128 v23; // xmm11
  double v24; // xmm7_8
  float v25; // xmm1_4
  double v26; // xmm6_8
  double v27; // xmm6_8
  double v28; // xmm6_8
  float v29; // xmm1_4
  __m128d v30; // xmm1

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
      v18 = 0;
      v15 = -a6;
      v16 = (double)v12;
      v17 = 0;
      v18.m128_f32[0] = (float)v12;
      if ( a6 > COERCE_DOUBLE(COERCE_UNSIGNED_INT64((double)v12) & v13) )
      {
        if ( v18.m128_f32[0] >= 0.0 )
          v19 = a6;
        else
          v19 = -a6;
        v16 = v19;
      }
      v20 = (double)v14;
      v21 = (float)v14;
      if ( a6 > COERCE_DOUBLE(COERCE_UNSIGNED_INT64((double)v14) & v13) )
      {
        if ( v21 < 0.0 )
          v11 = -a6;
        v20 = v11;
      }
      if ( v18.m128_f32[0] == 0.0 && v21 < 0.0 )
      {
        v16 = v15;
      }
      else if ( v21 == 0.0 && v18.m128_f32[0] < 0.0 )
      {
        v20 = v15;
      }
      v22 = 0x3F800000u;
      if ( v16 < (double)v10 )
      {
        if ( (double)v10 < v20 )
        {
          if ( (float)(v12 * v14) >= 0.0 )
          {
            if ( v18.m128_f32[0] < 0.0 || v21 < 0.0 )
            {
              v28 = sub_1E5DD1677A0();
              v17 = (__m128)0x3F800000u;
              v29 = v28 / sub_1E5DD1677A0();
              v17.m128_f32[0] = 1.0 - v29;
            }
            else
            {
              v27 = sub_1E5DD1677A0();
              v17 = 0;
              v17.m128_f32[0] = v27 / sub_1E5DD1677A0();
            }
          }
          else
          {
            v23 = _mm_xor_ps(v18, (__m128)0x80000000);
            v23.m128_f32[0] = v23.m128_f32[0] / (float)(v21 - v18.m128_f32[0]);
            if ( (float)(int)a2 == 0.0 )
            {
              v17 = v23;
            }
            else if ( (float)(int)a2 >= 0.0 )
            {
              v26 = sub_1E5DD1677A0();
              v17 = 0;
              v17.m128_f32[0] = v26 / sub_1E5DD1677A0();
              v17.m128_f32[0] = (float)(v17.m128_f32[0] * (float)(1.0 - (float)(v23.m128_f32[0] + a7)))
                              + (float)(v23.m128_f32[0] + a7);
            }
            else
            {
              v24 = sub_1E5DD1677A0();
              v17 = (__m128)0x3F800000u;
              v25 = v24 / sub_1E5DD1677A0();
              v17.m128_f32[0] = (float)(1.0 - v25) * (float)(v23.m128_f32[0] - a7);
            }
          }
        }
        else
        {
          v17 = (__m128)0x3F800000u;
        }
      }
      if ( a4 >= a3 )
      {
        return v17;
      }
      else
      {
        *(float *)&v22 = 1.0 - v17.m128_f32[0];
        return (__m128)v22;
      }
    }
    else
    {
      v30 = 0;
      v30.m128d_f64[0] = (double)(v10 - (int)a3) / (double)((int)a4 - (int)a3);
      return _mm_cvtpd_ps(v30);
    }
  }
}

