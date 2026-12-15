// RVA 0x2251D0  EA 0x1E5DCE251D0  size 1074
// name sub_1E5DCE251D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE251D0(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5,
        float a6,
        float a7)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  float v11; // xmm5_4
  __int64 v12; // r10
  double v13; // xmm13_8
  double v14; // xmm10_8
  float v15; // xmm3_4
  __m128 v16; // xmm4
  __int64 v17; // xmm6_8
  __m128 v18; // xmm2
  float v19; // xmm0_4
  double v20; // xmm8_8
  float v21; // xmm1_4
  double v22; // xmm0_8
  __int128 v23; // xmm9
  __int64 v24; // r8
  float v25; // xmm3_4
  __m128 v26; // xmm11
  float v27; // xmm1_4
  double v28; // xmm7_8
  float v29; // xmm1_4
  double v30; // xmm6_8
  double v31; // xmm6_8
  double v32; // xmm8_8
  double v33; // xmm6_8
  float v34; // xmm1_4
  __m128d v35; // xmm1

  v8 = a3;
  v9 = a2;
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
        if ( a2 > a3 )
          a2 = a3;
      }
      else
      {
        a2 = a4;
      }
    }
    else if ( a2 >= a3 )
    {
      if ( a2 > a4 )
        a2 = a4;
    }
    else
    {
      a2 = a3;
    }
    if ( a5 )
    {
      v11 = a6;
      v12 = a4;
      if ( a4 >= a3 )
      {
        v12 = a3;
        a3 = a4;
      }
      v13 = a6;
      if ( v12 < 0 )
        v14 = (double)(int)(v12 & 1 | ((unsigned __int64)v12 >> 1))
            + (double)(int)(v12 & 1 | ((unsigned __int64)v12 >> 1));
      else
        v14 = (double)(int)v12;
      v15 = -a6;
      v16 = 0;
      if ( v12 < 0 )
        v16.m128_f32[0] = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
                        + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
      else
        v16.m128_f32[0] = (float)(int)v12;
      v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284060).m128i_i64[0];
      v18 = 0;
      if ( v13 > COERCE_DOUBLE(*(_QWORD *)&v14 & v17) )
      {
        if ( v16.m128_f32[0] >= 0.0 )
          v19 = a6;
        else
          v19 = -a6;
        v14 = v19;
      }
      if ( (a3 & 0x8000000000000000uLL) != 0LL )
        v20 = (double)(int)(a3 & 1 | (a3 >> 1)) + (double)(int)(a3 & 1 | (a3 >> 1));
      else
        v20 = (double)(int)a3;
      if ( (a3 & 0x8000000000000000uLL) != 0LL )
        v21 = (float)(int)(a3 & 1 | (a3 >> 1)) + (float)(int)(a3 & 1 | (a3 >> 1));
      else
        v21 = (float)(int)a3;
      if ( v13 > COERCE_DOUBLE(*(_QWORD *)&v20 & v17) )
      {
        if ( v21 < 0.0 )
          v11 = -a6;
        v20 = v11;
      }
      if ( v16.m128_f32[0] == 0.0 && v21 < 0.0 )
      {
        v14 = v15;
      }
      else if ( v21 == 0.0 && v16.m128_f32[0] < 0.0 )
      {
        v20 = v15;
      }
      if ( (a2 & 0x8000000000000000uLL) != 0LL )
        v22 = (double)(int)(a2 & 1 | (a2 >> 1)) + (double)(int)(a2 & 1 | (a2 >> 1));
      else
        v22 = (double)(int)a2;
      v23 = 0x3F800000u;
      if ( v14 < v22 )
      {
        if ( v22 < v20 )
        {
          v24 = v12 * a3;
          if ( v24 < 0 )
            v25 = (float)(v24 & 1 | (unsigned int)((unsigned __int64)v24 >> 1))
                + (float)(v24 & 1 | (unsigned int)((unsigned __int64)v24 >> 1));
          else
            v25 = (float)(int)v24;
          if ( v25 >= 0.0 )
          {
            if ( v16.m128_f32[0] < 0.0 || v21 < 0.0 )
            {
              v32 = -v20;
              v33 = log(-v22 / v32);
              v18 = (__m128)0x3F800000u;
              v34 = v33 / log(-v14 / v32);
              v18.m128_f32[0] = 1.0 - v34;
            }
            else
            {
              v31 = log(v22 / v14);
              v18 = 0;
              v18.m128_f32[0] = v31 / log(v20 / v14);
            }
          }
          else
          {
            v26 = _mm_xor_ps(v16, (__m128)0x80000000);
            v26.m128_f32[0] = v26.m128_f32[0] / (float)(v21 - v16.m128_f32[0]);
            if ( v9 < 0 )
              v27 = (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1))
                  + (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1));
            else
              v27 = (float)(int)v9;
            if ( v27 == 0.0 )
            {
              v18 = v26;
            }
            else if ( v27 >= 0.0 )
            {
              v30 = log(v22 / v13);
              v18 = 0;
              v18.m128_f32[0] = v30 / log(v20 / v13);
              v18.m128_f32[0] = (float)(v18.m128_f32[0] * (float)(1.0 - (float)(v26.m128_f32[0] + a7)))
                              + (float)(v26.m128_f32[0] + a7);
            }
            else
            {
              v28 = log(-v22 / v13);
              v18 = (__m128)0x3F800000u;
              v29 = v28 / log(-v14 / v13);
              v18.m128_f32[0] = (float)(1.0 - v29) * (float)(v26.m128_f32[0] - a7);
            }
          }
        }
        else
        {
          v18 = (__m128)0x3F800000u;
        }
      }
      if ( a4 >= v8 )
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
      v35 = 0;
      v35.m128d_f64[0] = (double)((int)a2 - (int)a3) / (double)((int)a4 - (int)a3);
      return _mm_cvtpd_ps(v35);
    }
  }
}

