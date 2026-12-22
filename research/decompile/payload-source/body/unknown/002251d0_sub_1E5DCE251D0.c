// RVA 0x2251d0  size 1074 B  kind function
// class -
// symbol sub_1E5DCE251D0  category unknown
// body is Hex-Rays output, unmodified: 002251d0.c
// RVA 0x2251D0  EA 0x1E5DCE251D0  size 1074
// name sub_1E5DCE251D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE251D0(
        unsigned __int64 a1,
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
  unsigned __int64 v23; // rax
  __int128 v24; // xmm9
  __int64 v25; // r8
  float v26; // xmm3_4
  unsigned __int64 v27; // rax
  __m128 v28; // xmm11
  float v29; // xmm1_4
  unsigned __int64 v30; // rax
  double v31; // xmm7_8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  float v36; // xmm1_4
  double v37; // xmm6_8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  double v42; // xmm6_8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  double v47; // xmm6_8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  float v52; // xmm1_4
  __m128d v53; // xmm1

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
      {
        a1 = v12 & 1 | ((unsigned __int64)v12 >> 1);
        v14 = (double)(int)a1 + (double)(int)a1;
      }
      else
      {
        v14 = (double)(int)v12;
      }
      v15 = -a6;
      v16 = 0;
      if ( v12 < 0 )
      {
        a1 = v12 & 1 | ((unsigned __int64)v12 >> 1);
        v16.m128_f32[0] = (float)(int)a1 + (float)(int)a1;
      }
      else
      {
        v16.m128_f32[0] = (float)(int)v12;
      }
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
      {
        a1 = a3 & 1 | (a3 >> 1);
        v20 = (double)(int)a1 + (double)(int)a1;
      }
      else
      {
        v20 = (double)(int)a3;
      }
      if ( (a3 & 0x8000000000000000uLL) != 0LL )
      {
        a1 = a3 & 1 | (a3 >> 1);
        v21 = (float)(int)a1 + (float)(int)a1;
      }
      else
      {
        v21 = (float)(int)a3;
      }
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
      {
        v23 = a2;
        a2 &= 1u;
        v22 = (double)(int)(a2 | (v23 >> 1)) + (double)(int)(a2 | (v23 >> 1));
      }
      else
      {
        v22 = (double)(int)a2;
      }
      v24 = 0x3F800000u;
      if ( v14 < v22 )
      {
        if ( v22 < v20 )
        {
          v25 = v12 * a3;
          if ( v25 < 0 )
          {
            v27 = v25;
            v25 &= 1u;
            v26 = (float)(int)(v25 | (v27 >> 1)) + (float)(int)(v25 | (v27 >> 1));
          }
          else
          {
            v26 = (float)(int)v25;
          }
          if ( v26 >= 0.0 )
          {
            if ( v16.m128_f32[0] < 0.0 || v21 < 0.0 )
            {
              v47 = sub_1E5DD1677A0(a1, a2, v25, v9);
              v18 = (__m128)0x3F800000u;
              v52 = v47 / sub_1E5DD1677A0(v49, v48, v50, v51);
              v18.m128_f32[0] = 1.0 - v52;
            }
            else
            {
              v42 = sub_1E5DD1677A0(a1, a2, v25, v9);
              v18 = 0;
              v18.m128_f32[0] = v42 / sub_1E5DD1677A0(v44, v43, v45, v46);
            }
          }
          else
          {
            v28 = _mm_xor_ps(v16, (__m128)0x80000000);
            v28.m128_f32[0] = v28.m128_f32[0] / (float)(v21 - v16.m128_f32[0]);
            if ( v9 < 0 )
            {
              v30 = v9;
              v9 &= 1u;
              v29 = (float)(int)(v9 | (v30 >> 1)) + (float)(int)(v9 | (v30 >> 1));
            }
            else
            {
              v29 = (float)(int)v9;
            }
            if ( v29 == 0.0 )
            {
              v18 = v28;
            }
            else if ( v29 >= 0.0 )
            {
              v37 = sub_1E5DD1677A0(a1, a2, v25, v9);
              v18 = 0;
              v18.m128_f32[0] = v37 / sub_1E5DD1677A0(v39, v38, v40, v41);
              v18.m128_f32[0] = (float)(v18.m128_f32[0] * (float)(1.0 - (float)(v28.m128_f32[0] + a7)))
                              + (float)(v28.m128_f32[0] + a7);
            }
            else
            {
              v31 = sub_1E5DD1677A0(a1, a2, v25, v9);
              v18 = (__m128)0x3F800000u;
              v36 = v31 / sub_1E5DD1677A0(v33, v32, v34, v35);
              v18.m128_f32[0] = (float)(1.0 - v36) * (float)(v28.m128_f32[0] - a7);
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
        *(float *)&v24 = 1.0 - v18.m128_f32[0];
        return (__m128)v24;
      }
    }
    else
    {
      v53 = 0;
      v53.m128d_f64[0] = (double)((int)a2 - (int)a3) / (double)((int)a4 - (int)a3);
      return _mm_cvtpd_ps(v53);
    }
  }
}

