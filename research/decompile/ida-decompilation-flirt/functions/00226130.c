// RVA 0x226130  EA 0x1E5DCE26130  size 851
// name sub_1E5DCE26130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE26130(__int64 a1, double a2, double a3, double a4, char a5, float a6, float a7)
{
  double v7; // xmm4_8
  bool v10; // bl
  double v11; // xmm0_8
  float v12; // xmm7_4
  __int64 v13; // xmm8_8
  float v14; // xmm1_4
  double v15; // xmm12_8
  double v16; // xmm11_8
  double v17; // xmm10_8
  float v18; // xmm8_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm7_4
  double v22; // xmm7_8
  float v23; // xmm1_4
  double v24; // xmm6_8
  float v25; // xmm8_4
  double v26; // xmm6_8
  double v27; // xmm10_8
  double v28; // xmm6_8
  float v29; // xmm1_4

  v7 = a3;
  if ( a3 == a4 )
    return 0.0;
  if ( a4 > a3 )
  {
    if ( a3 > a2 )
      goto LABEL_7;
    a3 = a4;
    goto LABEL_6;
  }
  if ( a4 <= a2 )
  {
LABEL_6:
    a3 = fmin(a3, a2);
    goto LABEL_7;
  }
  a3 = a4;
LABEL_7:
  if ( !a5 )
    return (a3 - v7) / (a4 - v7);
  v10 = v7 > a4;
  if ( v7 > a4 )
  {
    v11 = v7;
    v7 = a4;
    a4 = v11;
  }
  v12 = a6;
  v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284060).m128i_i64[0];
  v14 = -a6;
  v15 = a6;
  if ( a6 <= COERCE_DOUBLE(*(_QWORD *)&v7 & v13) )
  {
    v16 = v7;
  }
  else if ( v7 >= 0.0 )
  {
    v16 = a6;
  }
  else
  {
    v16 = v14;
  }
  if ( v15 <= COERCE_DOUBLE(*(_QWORD *)&a4 & v13) )
  {
    v17 = a4;
  }
  else
  {
    if ( a4 < 0.0 )
      v12 = -a6;
    v17 = v12;
  }
  if ( v7 == 0.0 && a4 < 0.0 )
  {
    v16 = v14;
  }
  else if ( a4 == 0.0 && v7 < 0.0 )
  {
    v17 = v14;
  }
  if ( v16 < a3 )
  {
    if ( a3 < v17 )
    {
      if ( v7 * a4 >= 0.0 )
      {
        if ( v7 < 0.0 || a4 < 0.0 )
        {
          v27 = -v17;
          v28 = log(-a3 / v27);
          v29 = v28 / log(-v16 / v27);
          v18 = 1.0 - v29;
        }
        else
        {
          v26 = log(a3 / v16);
          v18 = v26 / log(v17 / v16);
        }
      }
      else
      {
        v19 = v7;
        v20 = a4;
        v18 = (float)-v19 / (float)(v20 - v19);
        v21 = v18 + a7;
        if ( a2 != 0.0 )
        {
          if ( a2 >= 0.0 )
          {
            v24 = log(a3 / v15);
            v25 = v24 / log(v17 / v15);
            v18 = (float)(v25 * (float)(1.0 - v21)) + v21;
          }
          else
          {
            v22 = log(-a3 / v15);
            v23 = v22 / log(-v16 / v15);
            v18 = (float)(1.0 - v23) * (float)(v18 - a7);
          }
        }
      }
    }
    else
    {
      v18 = 1.0;
    }
  }
  else
  {
    v18 = 0.0;
  }
  if ( v10 )
    return 1.0 - v18;
  else
    return v18;
}

