// RVA 0x22dd10  size 959 B  kind function
// class -
// symbol sub_1E5DCE2DD10  category unclassified
// body is Hex-Rays output, unmodified: 0022dd10.c
// RVA 0x22DD10  EA 0x1E5DCE2DD10  size 959
// name sub_1E5DCE2DD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2DD10(
        __int64 a1,
        unsigned __int64 *a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6,
        float *a7)
{
  float v13; // xmm11_4
  float v14; // xmm13_4
  int v15; // eax
  float *v16; // rcx
  __int64 v17; // rdx
  float v18; // xmm9_4
  float v19; // xmm10_4
  float v20; // xmm8_4
  float v21; // xmm7_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float v24; // xmm2_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm6_4
  float v28; // xmm5_4
  bool v29; // cf
  bool v30; // cf
  float v32[4]; // [rsp+30h] [rbp-D8h] BYREF
  float v33; // [rsp+130h] [rbp+28h]
  float v34; // [rsp+138h] [rbp+30h]

  v13 = *a7;
  v14 = a7[1];
  v33 = *a6;
  v34 = a6[1];
  v15 = sub_1E5DCE2E0D0(
          a1,
          (_DWORD)a2,
          (_DWORD)a3,
          (_DWORD)a4,
          (float)((float)((float)(*a7 - v33) * v34) + (float)((float)(v34 - v14) * v33))
        + (float)((float)((float)(v33 - *a7) * _mm_shuffle_ps((__m128)*a2, (__m128)*a2, 85).m128_f32[0])
                + (float)((float)(v14 - v34) * COERCE_FLOAT(*a2))),
          (__int64)v32);
  v16 = (float *)(a1 + 4);
  v17 = 0;
  *(_QWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  v18 = fminf(v33, v13);
  *(_DWORD *)(a1 + 20) = 0;
  v19 = fminf(v34, v14);
  *(_DWORD *)(a1 + 24) = 0;
  v20 = fmaxf(v33, v13);
  v21 = fmaxf(v34, v14);
  if ( v15 > 0 )
  {
    while ( 1 )
    {
      v22 = v32[v17];
      if ( v22 < 0.0 || v22 > 1.0 )
        goto LABEL_16;
      v23 = 1.0 - v22;
      v24 = (float)((float)(v22 * 3.0) * (float)(1.0 - v22)) * (float)(1.0 - v22);
      v25 = (float)((float)(v22 * 3.0) * v22) * (float)(1.0 - v22);
      v26 = (float)(v22 * v22) * v22;
      v27 = (float)((float)((float)(v24 * *a3) + (float)((float)((float)(v23 * v23) * v23) * *(float *)a2))
                  + (float)(v25 * *a4))
          + (float)(v26 * *a5);
      v28 = (float)((float)((float)((float)((float)(v23 * v23) * v23) * *((float *)a2 + 1)) + (float)(v24 * a3[1]))
                  + (float)(v25 * a4[1]))
          + (float)(v26 * a5[1]);
      if ( *a6 == *a7 )
        break;
      if ( a6[1] != a7[1] )
      {
        if ( v27 < v18 || v28 < v19 )
          goto LABEL_16;
        v29 = v20 < v27;
        goto LABEL_12;
      }
      if ( v27 >= v18 )
      {
        v30 = v20 < v27;
        goto LABEL_14;
      }
LABEL_16:
      if ( ++v17 >= v15 )
        goto LABEL_17;
    }
    v29 = v28 < v19;
LABEL_12:
    if ( !v29 )
    {
      v30 = v21 < v28;
LABEL_14:
      if ( !v30 )
      {
        *v16 = v27;
        v16[1] = v28;
        v16 += 2;
      }
      goto LABEL_16;
    }
    goto LABEL_16;
  }
LABEL_17:
  *(_DWORD *)a1 = ((__int64)v16 - a1 - 4) >> 3;
  return a1;
}

