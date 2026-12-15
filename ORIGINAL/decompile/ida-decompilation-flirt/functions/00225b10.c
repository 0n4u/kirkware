// RVA 0x225B10  EA 0x1E5DCE25B10  size 729
// name sub_1E5DCE25B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE25B10(__int64 a1, float a2, double a3, double a4, char a5, float a6, float a7)
{
  __m128 v9; // xmm1
  bool v10; // bl
  int v11; // xmm0_4
  __int32 v12; // xmm6_4
  __m128 v13; // xmm7
  float v14; // xmm10_4
  float v15; // xmm8_4
  __int128 v16; // xmm9
  __m128 v17; // xmm12
  float v18; // xmm6_4
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  float v21; // xmm8_4
  float v22; // xmm6_4

  if ( *(float *)&a3 == *(float *)&a4 )
    return (__m128)0LL;
  if ( *(float *)&a4 <= *(float *)&a3 )
  {
    if ( *(float *)&a4 > a2 )
    {
      v9 = *(__m128 *)&a4;
      goto LABEL_11;
    }
    v9 = *(__m128 *)&a3;
  }
  else
  {
    if ( *(float *)&a3 > a2 )
    {
      v9 = *(__m128 *)&a3;
      goto LABEL_11;
    }
    v9 = *(__m128 *)&a4;
  }
  v9.m128_f32[0] = fminf(v9.m128_f32[0], a2);
LABEL_11:
  if ( a5 )
  {
    v10 = *(float *)&a3 > *(float *)&a4;
    if ( *(float *)&a3 > *(float *)&a4 )
    {
      v11 = LODWORD(a3);
      *(_OWORD *)&a3 = *(_OWORD *)&a4;
      LODWORD(a4) = v11;
    }
    v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
    v13 = 0;
    if ( a6 <= COERCE_FLOAT(LODWORD(a3) & v12) )
    {
      v14 = *(float *)&a3;
    }
    else if ( *(float *)&a3 >= 0.0 )
    {
      v14 = a6;
    }
    else
    {
      v14 = -a6;
    }
    if ( a6 <= COERCE_FLOAT(LODWORD(a4) & v12) )
    {
      v15 = *(float *)&a4;
    }
    else if ( *(float *)&a4 >= 0.0 )
    {
      v15 = a6;
    }
    else
    {
      v15 = -a6;
    }
    if ( *(float *)&a3 == 0.0 && *(float *)&a4 < 0.0 )
    {
      v14 = -a6;
    }
    else if ( *(float *)&a4 == 0.0 && *(float *)&a3 < 0.0 )
    {
      v15 = -a6;
    }
    v16 = 0x3F800000u;
    if ( v14 < v9.m128_f32[0] )
    {
      if ( v9.m128_f32[0] < v15 )
      {
        if ( (float)(*(float *)&a3 * *(float *)&a4) >= 0.0 )
        {
          if ( *(float *)&a3 < 0.0 || *(float *)&a4 < 0.0 )
          {
            v21 = -v15;
            v22 = logf((float)-v9.m128_f32[0] / v21);
            v13 = (__m128)0x3F800000u;
            v13.m128_f32[0] = 1.0 - (float)(v22 / logf((float)-v14 / v21));
          }
          else
          {
            v9.m128_f32[0] = v9.m128_f32[0] / v14;
            v20 = v9;
            v20.m128_f32[0] = logf(v9.m128_f32[0]);
            v13 = v20;
            v13.m128_f32[0] = v20.m128_f32[0] / logf(v15 / v14);
          }
        }
        else
        {
          v17 = _mm_xor_ps(*(__m128 *)&a3, (__m128)0x80000000);
          v17.m128_f32[0] = v17.m128_f32[0] / (float)(*(float *)&a4 - *(float *)&a3);
          if ( a2 == 0.0 )
          {
            v13 = v17;
          }
          else if ( a2 >= 0.0 )
          {
            v9.m128_f32[0] = v9.m128_f32[0] / a6;
            v19 = v9;
            v19.m128_f32[0] = logf(v9.m128_f32[0]);
            v13 = v19;
            v13.m128_f32[0] = (float)((float)(v19.m128_f32[0] / logf(v15 / a6))
                                    * (float)(1.0 - (float)(v17.m128_f32[0] + a7)))
                            + (float)(v17.m128_f32[0] + a7);
          }
          else
          {
            v18 = logf((float)-v9.m128_f32[0] / a6);
            v13 = (__m128)0x3F800000u;
            v13.m128_f32[0] = (float)(1.0 - (float)(v18 / logf((float)-v14 / a6))) * (float)(v17.m128_f32[0] - a7);
          }
        }
      }
      else
      {
        v13 = (__m128)0x3F800000u;
      }
    }
    if ( !v10 )
      return v13;
    *(float *)&v16 = 1.0 - v13.m128_f32[0];
    return (__m128)v16;
  }
  else
  {
    v9.m128_f32[0] = (float)(v9.m128_f32[0] - *(float *)&a3) / (float)(*(float *)&a4 - *(float *)&a3);
    return v9;
  }
}

