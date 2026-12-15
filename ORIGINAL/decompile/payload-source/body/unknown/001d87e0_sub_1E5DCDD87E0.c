// RVA 0x1d87e0  size 830 B  kind function
// class -
// symbol sub_1E5DCDD87E0  category unknown
// body is Hex-Rays output, unmodified: 001d87e0.c
// RVA 0x1D87E0  EA 0x1E5DCDD87E0  size 830
// name sub_1E5DCDD87E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD87E0(__int64 a1, float *a2, float *a3, unsigned int *a4, float *a5, float *a6, int a7)
{
  float v7; // xmm0_4
  float v11; // xmm7_4
  float v12; // xmm8_4
  __m128 v13; // xmm4
  float v14; // xmm9_4
  __m128 v15; // xmm5
  float v16; // xmm10_4
  float v17; // xmm6_4
  unsigned int v18; // r8d
  int v19; // edx
  unsigned int v20; // eax
  __m128 v21; // xmm2
  __m128 v22; // xmm1
  float v23; // xmm0_4
  float v24; // xmm3_4
  float v25; // xmm4_4
  float v26; // xmm4_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  unsigned int v30; // r11d
  int i; // r8d
  unsigned int v32; // ecx
  float v33; // xmm1_4
  float v34; // xmm3_4
  float v35; // xmm0_4
  float v36; // xmm2_4
  __m128i si128; // [rsp+0h] [rbp-68h]

  v7 = a2[1];
  v11 = *a3;
  v15 = (__m128)*((unsigned int *)a5 + 3);
  v12 = a5[2];
  v13 = (__m128)LODWORD(v12);
  v14 = a3[1];
  v15.m128_f32[0] = v15.m128_f32[0] - v14;
  v16 = a5[1];
  if ( v16 <= v7 )
    v15.m128_f32[0] = fminf(v15.m128_f32[0], v7);
  else
    v15 = (__m128)*((unsigned int *)a5 + 1);
  v17 = *a5;
  if ( *a5 <= *a2 )
    v13.m128_f32[0] = fminf(v12 - *a3, *a2);
  else
    v13 = (__m128)*(unsigned int *)a5;
  if ( a7 == 1 )
  {
    v18 = *a4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C90);
    v19 = -(v18 != -1);
    while ( 1 )
    {
      if ( v19 == -1 )
      {
        v20 = v18;
      }
      else
      {
        v20 = si128.m128i_u32[v19];
        if ( v20 == v18 )
          goto LABEL_25;
      }
      v21 = 0;
      v22 = 0;
      if ( v20 == 3 )
      {
        v21 = (__m128)*(unsigned int *)a6;
        v22 = (__m128)*((unsigned int *)a6 + 3);
      }
      else if ( v20 == 1 )
      {
        v22 = (__m128)*((unsigned int *)a6 + 1);
        v23 = v14;
        v21 = (__m128)*(unsigned int *)a6;
        v22.m128_f32[0] = v22.m128_f32[0] - v14;
        v24 = v14;
        goto LABEL_18;
      }
      v23 = v14;
      v24 = v14;
      if ( !v20 )
      {
        v22 = (__m128)*((unsigned int *)a6 + 3);
LABEL_20:
        v21 = (__m128)*((unsigned int *)a6 + 2);
        v24 = v23;
        v21.m128_f32[0] = v21.m128_f32[0] - v11;
        v25 = v11;
        goto LABEL_21;
      }
LABEL_18:
      v25 = v11;
      if ( v20 == 2 )
      {
        v22 = (__m128)*((unsigned int *)a6 + 1);
        v22.m128_f32[0] = v22.m128_f32[0] - v23;
        goto LABEL_20;
      }
LABEL_21:
      v26 = v25 + v21.m128_f32[0];
      v27 = v24 + v22.m128_f32[0];
      if ( v21.m128_f32[0] >= v17 && v22.m128_f32[0] >= v16 && v12 >= v26 && a5[3] >= v27 )
      {
        *a4 = v20;
        *(_QWORD *)a1 = _mm_unpacklo_ps(v21, v22).m128_u64[0];
        return a1;
      }
LABEL_25:
      if ( ++v19 >= 4 )
      {
        *a4 = -1;
        goto LABEL_27;
      }
    }
  }
  if ( a7 == 2 || !a7 )
  {
    v30 = *a4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283840);
    for ( i = -(v30 != -1); i < 4; ++i )
    {
      if ( i == -1 )
      {
        v32 = v30;
      }
      else
      {
        v32 = si128.m128i_u32[i];
        if ( v32 == v30 )
          continue;
      }
      if ( v32 )
      {
        v33 = v12;
        if ( v32 == 1 )
        {
          v34 = a6[2];
          v35 = a5[3];
          goto LABEL_40;
        }
      }
      else
      {
        v33 = *a6;
      }
      v34 = v17;
      if ( v32 == 2 )
      {
        v35 = a6[1];
LABEL_40:
        v36 = v16;
        goto LABEL_41;
      }
      v35 = a5[3];
      if ( v32 != 3 )
        goto LABEL_40;
      v36 = a6[3];
LABEL_41:
      if ( (v11 <= (float)(v33 - v34) || v32 > 1) && (v14 <= (float)(v35 - v36) || v32 - 2 > 1) )
      {
        if ( v32 )
        {
          switch ( v32 )
          {
            case 1u:
              v13 = (__m128)*((unsigned int *)a6 + 2);
              break;
            case 2u:
              v15 = (__m128)*((unsigned int *)a6 + 1);
              v15.m128_f32[0] = v15.m128_f32[0] - v14;
              break;
            case 3u:
              v15 = (__m128)*((unsigned int *)a6 + 3);
              break;
          }
        }
        else
        {
          v13 = (__m128)*(unsigned int *)a6;
          v13.m128_f32[0] = v13.m128_f32[0] - v11;
        }
        v13.m128_f32[0] = fmaxf(v13.m128_f32[0], v17);
        *a4 = v32;
        v15.m128_f32[0] = fmaxf(v15.m128_f32[0], v16);
        *(_QWORD *)a1 = _mm_unpacklo_ps(v13, v15).m128_u64[0];
        return a1;
      }
    }
  }
  *a4 = -1;
  if ( a7 == 2 )
  {
    *(float *)a1 = *a2 + 2.0;
    *(float *)(a1 + 4) = a2[1] + 2.0;
  }
  else
  {
LABEL_27:
    v28 = fmaxf(fminf(*a2 + *a3, a5[2]) - *a3, *a5);
    *(float *)(a1 + 4) = fmaxf(fminf(a3[1] + a2[1], a5[3]) - a3[1], a5[1]);
    *(float *)a1 = v28;
  }
  return a1;
}

