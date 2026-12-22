// RVA 0x1fcb50  size 712 B  kind function
// class -
// symbol sub_1E5DCDFCB50  category unclassified
// body is Hex-Rays output, unmodified: 001fcb50.c
// RVA 0x1FCB50  EA 0x1E5DCDFCB50  size 712
// name sub_1E5DCDFCB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDFCB50(__int64 a1, int a2, int a3, float *a4, float *a5, float *a6, float *a7)
{
  float v7; // xmm7_4
  float *result; // rax
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm0_4
  __int64 v14; // r11
  __int64 v15; // r8
  float v16; // xmm9_4
  float v17; // xmm8_4
  __int64 v18; // rdx
  float v19; // xmm0_4
  float v20; // xmm3_4
  float *v21; // r8
  unsigned __int64 v22; // r11
  float v23; // xmm5_4
  float v24; // xmm6_4
  float v25; // xmm2_4
  float v26; // xmm1_4
  float v27; // xmm4_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm2_4
  float v31; // xmm2_4
  float v32; // xmm1_4
  float v33; // xmm4_4
  float v34; // xmm2_4
  float v35; // xmm1_4
  float v36; // xmm2_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  float v39; // xmm4_4
  float v40; // xmm2_4
  float v41; // xmm1_4
  float v42; // xmm2_4
  float v43; // xmm2_4
  float v44; // xmm1_4
  float v45; // xmm4_4
  float v46; // xmm2_4
  float *v47; // rcx
  float v48; // xmm2_4
  float v49; // xmm1_4
  float v50; // xmm4_4
  float v51; // xmm2_4

  v7 = 0.0;
  result = a7;
  v9 = a5[1] - a4[1];
  v10 = *a6;
  v11 = a6[1];
  v12 = *a7;
  v13 = *a5 - *a4;
  v14 = a3;
  v15 = a2;
  v16 = a7[1];
  if ( v9 == 0.0 )
    v17 = 0.0;
  else
    v17 = (float)(a7[1] - v11) / v9;
  if ( v13 != 0.0 )
    v7 = (float)(*a7 - v10) / v13;
  v18 = *(_QWORD *)(a1 + 40);
  v19 = fminf(v10, v12);
  v20 = fminf(v11, v16);
  v21 = (float *)(v18 + 20 * v15);
  v22 = v18 + 20 * v14;
  v23 = fmaxf(v10, v12);
  v24 = fmaxf(v11, v16);
  if ( (unsigned __int64)v21 < v22 )
  {
    if ( v22 - (unsigned __int64)v21 + 19 < 0x50 )
      goto LABEL_35;
    result = v21 + 8;
    do
    {
      v25 = (float)((float)(*(result - 7) - a4[1]) * v17) + a6[1];
      v26 = (float)((float)(*v21 - *a4) * v7) + *a6;
      if ( v20 <= v25 )
        v27 = fminf(v24, v25);
      else
        v27 = v20;
      if ( v19 <= v26 )
        v28 = fminf(v23, v26);
      else
        v28 = v19;
      v29 = *(result - 3);
      *(result - 6) = v28;
      v30 = *(result - 2);
      *(result - 5) = v27;
      v31 = (float)((float)(v30 - a4[1]) * v17) + a6[1];
      v32 = (float)((float)(v29 - *a4) * v7) + *a6;
      if ( v20 <= v31 )
        v33 = fminf(v24, v31);
      else
        v33 = v20;
      if ( v19 <= v32 )
        v34 = fminf(v23, v32);
      else
        v34 = v19;
      v35 = result[2];
      *(result - 1) = v34;
      v36 = result[3];
      *result = v33;
      v37 = (float)((float)(v36 - a4[1]) * v17) + a6[1];
      v38 = (float)((float)(v35 - *a4) * v7) + *a6;
      if ( v20 <= v37 )
        v39 = fminf(v24, v37);
      else
        v39 = v20;
      if ( v19 <= v38 )
        v40 = fminf(v23, v38);
      else
        v40 = v19;
      v41 = result[7];
      result[4] = v40;
      v42 = result[8];
      result[5] = v39;
      v43 = (float)((float)(v42 - a4[1]) * v17) + a6[1];
      v44 = (float)((float)(v41 - *a4) * v7) + *a6;
      if ( v20 <= v43 )
        v45 = fminf(v24, v43);
      else
        v45 = v20;
      if ( v19 <= v44 )
        v46 = fminf(v23, v44);
      else
        v46 = v19;
      result[9] = v46;
      v21 += 20;
      result[10] = v45;
      result += 20;
    }
    while ( (unsigned __int64)v21 < v22 - 60 );
    if ( (unsigned __int64)v21 < v22 )
    {
LABEL_35:
      v47 = v21 + 1;
      do
      {
        v48 = (float)((float)(*v47 - a4[1]) * v17) + a6[1];
        v49 = (float)((float)(*(v47 - 1) - *a4) * v7) + *a6;
        if ( v20 <= v48 )
          v50 = fminf(v24, v48);
        else
          v50 = v20;
        if ( v19 <= v49 )
          v51 = fminf(v23, v49);
        else
          v51 = v19;
        v47[1] = v51;
        v47[2] = v50;
        v47 += 5;
        result = v47 - 1;
      }
      while ( (unsigned __int64)(v47 - 1) < v22 );
    }
  }
  return result;
}

