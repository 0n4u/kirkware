// RVA 0x226130  size 851 B  kind function
// class -
// symbol sub_1E5DCE26130  category unknown
// body is Hex-Rays output, unmodified: 00226130.c
// RVA 0x226130  EA 0x1E5DCE26130  size 851
// name sub_1E5DCE26130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE26130(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, float a6, float a7)
{
  double v7; // xmm1_8
  double v8; // xmm2_8
  double v9; // xmm3_8
  double v10; // xmm4_8
  double v11; // xmm6_8
  bool v13; // bl
  double v14; // xmm0_8
  float v15; // xmm7_4
  __int64 v16; // xmm8_8
  float v17; // xmm1_4
  double v18; // xmm11_8
  double v19; // xmm10_8
  float v20; // xmm8_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm7_4
  double v24; // xmm7_8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  float v29; // xmm1_4
  double v30; // xmm6_8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  float v35; // xmm8_4
  double v36; // xmm6_8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  double v41; // xmm6_8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  float v46; // xmm1_4

  v10 = v8;
  v11 = v7;
  if ( v8 == v9 )
    return 0.0;
  if ( v9 > v8 )
  {
    if ( v8 > v7 )
      goto LABEL_7;
    v8 = v9;
    goto LABEL_6;
  }
  if ( v9 <= v7 )
  {
LABEL_6:
    v8 = fmin(v8, v7);
    goto LABEL_7;
  }
  v8 = v9;
LABEL_7:
  if ( !a5 )
    return (v8 - v10) / (v9 - v10);
  v13 = v10 > v9;
  if ( v10 > v9 )
  {
    v14 = v10;
    v10 = v9;
    v9 = v14;
  }
  v15 = a6;
  v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284060).m128i_i64[0];
  v17 = -a6;
  if ( a6 <= COERCE_DOUBLE(*(_QWORD *)&v10 & v16) )
  {
    v18 = v10;
  }
  else if ( v10 >= 0.0 )
  {
    v18 = a6;
  }
  else
  {
    v18 = v17;
  }
  if ( a6 <= COERCE_DOUBLE(*(_QWORD *)&v9 & v16) )
  {
    v19 = v9;
  }
  else
  {
    if ( v9 < 0.0 )
      v15 = -a6;
    v19 = v15;
  }
  if ( v10 == 0.0 && v9 < 0.0 )
  {
    v18 = v17;
  }
  else if ( v9 == 0.0 && v10 < 0.0 )
  {
    v19 = v17;
  }
  if ( v18 < v8 )
  {
    if ( v8 < v19 )
    {
      if ( v10 * v9 >= 0.0 )
      {
        if ( v10 < 0.0 || v9 < 0.0 )
        {
          v41 = sub_1E5DD1677A0(a1, a2, a3, a4);
          v46 = v41 / sub_1E5DD1677A0(v43, v42, v44, v45);
          v20 = 1.0 - v46;
        }
        else
        {
          v36 = sub_1E5DD1677A0(a1, a2, a3, a4);
          v20 = v36 / sub_1E5DD1677A0(v38, v37, v39, v40);
        }
      }
      else
      {
        v21 = v10;
        v22 = v9;
        v20 = (float)-v21 / (float)(v22 - v21);
        v23 = v20 + a7;
        if ( v11 != 0.0 )
        {
          if ( v11 >= 0.0 )
          {
            v30 = sub_1E5DD1677A0(a1, a2, a3, a4);
            v35 = v30 / sub_1E5DD1677A0(v32, v31, v33, v34);
            v20 = (float)(v35 * (float)(1.0 - v23)) + v23;
          }
          else
          {
            v24 = sub_1E5DD1677A0(a1, a2, a3, a4);
            v29 = v24 / sub_1E5DD1677A0(v26, v25, v27, v28);
            v20 = (float)(1.0 - v29) * (float)(v20 - a7);
          }
        }
      }
    }
    else
    {
      v20 = 1.0;
    }
  }
  else
  {
    v20 = 0.0;
  }
  if ( v13 )
    return 1.0 - v20;
  else
    return v20;
}

