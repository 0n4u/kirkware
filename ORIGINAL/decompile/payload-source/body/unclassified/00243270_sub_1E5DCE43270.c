// RVA 0x243270  size 625 B  kind function
// class -
// symbol sub_1E5DCE43270  category unclassified
// body is Hex-Rays output, unmodified: 00243270.c
// RVA 0x243270  EA 0x1E5DCE43270  size 625
// name sub_1E5DCE43270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCE43270(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  _OWORD *v7; // rax
  __int64 v8; // r13
  __int64 v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rcx
  float *v13; // r9
  float *v14; // r11
  float *v15; // rbx
  float *v16; // rdi
  __int64 v17; // r15
  float *v18; // rcx
  float *v19; // r8
  float *v20; // rax
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float *v25; // r8
  float *v26; // r9
  float *v27; // r11
  float *v28; // rbx
  float *v29; // r14
  float *v30; // rax
  __int64 v31; // rdi
  float *v32; // rcx
  float v33; // xmm3_4
  float v34; // xmm1_4
  float v35; // xmm2_4
  float v36; // xmm0_4
  __int64 v39; // [rsp+50h] [rbp+28h]

  v7 = a4;
  v8 = a3 - 1;
  v39 = a2;
  v10 = (a3 - 1) >> 1;
  v11 = a2;
  v12 = a2;
  if ( a2 < v10 )
  {
    v13 = (float *)(a5 + 1456);
    v14 = (float *)(a5 + 1448);
    v15 = (float *)(a5 + 1460);
    v16 = (float *)(a5 + 1452);
    do
    {
      v17 = 2 * v12;
      v18 = *(float **)(a1 + 32 * v12 + 24);
      v19 = *(float **)(a1 + 16 * v17 + 40);
      v20 = *(float **)(a5 + 1424);
      if ( v19 == v20 )
      {
        v21 = *v13 - *v14;
        v22 = *v15 - *v16;
      }
      else
      {
        v21 = v19[30] - v19[28];
        v22 = v19[31] - v19[29];
      }
      if ( v18 == v20 )
      {
        v23 = *v13 - *v14;
        v24 = *v15 - *v16;
      }
      else
      {
        v13 = (float *)(a5 + 1456);
        v14 = (float *)(a5 + 1448);
        v23 = v18[30] - v18[28];
        v24 = v18[31] - v18[29];
        v15 = (float *)(a5 + 1460);
        v16 = (float *)(a5 + 1452);
      }
      v12 = v17 + ((float)(v22 * v21) <= (float)(v24 * v23)) + 1LL;
      *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)(a1 + 16 * v12);
      a2 = v12;
    }
    while ( v12 < v10 );
    v11 = v39;
    v7 = a4;
  }
  if ( v12 == v10 && (a3 & 1) == 0 )
  {
    *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)(a1 + 16 * a3 - 16);
    a2 = v8;
  }
  if ( v11 < a2 )
  {
    v25 = (float *)(a5 + 1456);
    v26 = (float *)(a5 + 1448);
    v27 = (float *)(a5 + 1460);
    v28 = (float *)(a5 + 1452);
    do
    {
      v29 = *(float **)(a5 + 1424);
      v30 = *((float **)v7 + 1);
      v31 = (a2 - 1) >> 1;
      v32 = *(float **)(a1 + 16 * v31 + 8);
      if ( v32 == v29 )
      {
        v33 = *v25 - *v26;
        v34 = *v27 - *v28;
      }
      else
      {
        v33 = v32[30] - v32[28];
        v34 = v32[31] - v32[29];
      }
      if ( v30 == v29 )
      {
        v35 = *v25 - *v26;
        v36 = *v27 - *v28;
      }
      else
      {
        v25 = (float *)(a5 + 1456);
        v26 = (float *)(a5 + 1448);
        v35 = v30[30] - v30[28];
        v36 = v30[31] - v30[29];
        v27 = (float *)(a5 + 1460);
        v28 = (float *)(a5 + 1452);
      }
      if ( (float)(v34 * v33) <= (float)(v36 * v35) )
        break;
      v7 = a4;
      *(_OWORD *)(a1 + 16 * a2) = *(_OWORD *)(a1 + 16 * ((a2 - 1) >> 1));
      a2 = (a2 - 1) >> 1;
    }
    while ( v11 < v31 );
  }
  *(_OWORD *)(a1 + 16 * a2) = *a4;
  return a4;
}

