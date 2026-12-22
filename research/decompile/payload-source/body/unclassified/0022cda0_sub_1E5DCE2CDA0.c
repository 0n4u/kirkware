// RVA 0x22cda0  size 578 B  kind function
// class -
// symbol sub_1E5DCE2CDA0  category unclassified
// body is Hex-Rays output, unmodified: 0022cda0.c
// RVA 0x22CDA0  EA 0x1E5DCE2CDA0  size 578
// name sub_1E5DCE2CDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2CDA0(__int64 a1, float *a2, float *a3)
{
  float v3; // xmm1_4
  float v4; // xmm3_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  float v7; // xmm3_4
  float v8; // xmm4_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm5_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm5_4
  float v25; // xmm4_4
  float v26; // xmm2_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm1_4
  __int64 result; // rax
  float v31; // xmm1_4

  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v3 = a2[2];
  if ( *a3 < v3 )
  {
    v4 = a3[2];
    if ( *a2 < v4 )
      v3 = (float)(fmaxf(*a2, *a3) + fminf(v3, v4)) * 0.5;
    else
      v3 = *a2;
  }
  v5 = a2[3];
  v6 = a3[1];
  if ( v6 < v5 )
  {
    v7 = a2[1];
    v8 = a3[3];
    if ( v7 < v8 )
      v5 = (float)(fmaxf(v7, v6) + fminf(v5, v8)) * 0.5;
    else
      v5 = a2[1];
  }
  *(float *)a1 = v3;
  *(float *)(a1 + 4) = v5;
  v9 = a3[2];
  if ( *a2 < v9 )
  {
    v10 = a2[2];
    if ( *a3 < v10 )
      v9 = (float)(fmaxf(*a3, *a2) + fminf(v9, v10)) * 0.5;
    else
      v9 = *a3;
  }
  v11 = a3[3];
  v12 = a2[1];
  if ( v12 < v11 )
  {
    v13 = a3[1];
    v14 = a2[3];
    if ( v13 < v14 )
      v11 = (float)(fmaxf(v13, v12) + fminf(v11, v14)) * 0.5;
    else
      v11 = a3[1];
  }
  *(float *)(a1 + 8) = v9;
  *(float *)(a1 + 12) = v11;
  v15 = a3[2];
  v16 = *a2;
  v17 = *a3;
  if ( *a2 < v15 )
  {
    v18 = a2[2];
    if ( v17 < v18 )
    {
      v19 = v18 - v16;
      v20 = v15 - v17;
      if ( v19 <= v20 )
      {
        if ( v20 > v19 )
        {
          v22 = (float)(v19 + v16) - (float)((float)((float)(v9 - v17) * v19) / v20);
          *(float *)a1 = v22;
          *(float *)(a1 + 8) = v22;
        }
      }
      else
      {
        v21 = (float)(v20 + v17) - (float)((float)((float)(*(float *)a1 - v16) * v20) / v19);
        *(float *)(a1 + 8) = v21;
        *(float *)a1 = v21;
      }
    }
  }
  v23 = a3[3];
  v24 = a2[1];
  v25 = a3[1];
  if ( v24 >= v23 )
    return a1;
  v26 = a2[3];
  if ( v25 >= v26 )
    return a1;
  v27 = v26 - v24;
  v28 = v23 - v25;
  if ( v27 > v28 )
  {
    v29 = (float)(v28 + v25) - (float)((float)((float)(*(float *)(a1 + 4) - v24) * v28) / v27);
    *(float *)(a1 + 12) = v29;
    *(float *)(a1 + 4) = v29;
    return a1;
  }
  result = a1;
  if ( v28 > v27 )
  {
    v31 = (float)(v27 + v24) - (float)((float)((float)(*(float *)(a1 + 12) - v25) * v27) / v28);
    *(float *)(a1 + 4) = v31;
    *(float *)(a1 + 12) = v31;
  }
  return result;
}

