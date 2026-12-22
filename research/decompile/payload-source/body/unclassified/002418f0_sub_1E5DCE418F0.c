// RVA 0x2418f0  size 726 B  kind function
// class -
// symbol sub_1E5DCE418F0  category unclassified
// body is Hex-Rays output, unmodified: 002418f0.c
// RVA 0x2418F0  EA 0x1E5DCE418F0  size 726
// name sub_1E5DCE418F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE418F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r15
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r13
  __m128i v9; // xmm4
  float **v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  float *v13; // r10
  float *v14; // r11
  float *v15; // rbx
  float *v16; // rdi
  __int64 v17; // rbp
  float *v18; // rdx
  float *v19; // r9
  float v20; // xmm3_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  float *v24; // r9
  float *v25; // r10
  float *v26; // rdx
  float *v27; // r11
  float *v28; // rbx
  __int64 v29; // rdi
  float *v30; // rax
  float v31; // xmm3_4
  float v32; // xmm1_4
  float v33; // xmm2_4
  float v34; // xmm0_4
  __int64 v35; // [rsp+40h] [rbp+8h]
  __int64 v36; // [rsp+48h] [rbp+10h]
  __int64 v37; // [rsp+58h] [rbp+20h]

  result = (a2 - a1) >> 4;
  v36 = result;
  v5 = (a2 - a1) >> 5;
  if ( v5 > 0 )
  {
    v6 = result - 1;
    v7 = (result - 1) >> 1;
    v37 = v7;
    v8 = a1 + 16 * v5;
    v35 = result - 1;
    do
    {
      v9 = *(__m128i *)(v8 - 16);
      --v5;
      v8 -= 16;
      v10 = (float **)(a3 + 1424);
      v11 = v5;
      v12 = v5;
      if ( v5 < v7 )
      {
        v13 = (float *)(a3 + 1456);
        v14 = (float *)(a3 + 1448);
        v15 = (float *)(a3 + 1460);
        v16 = (float *)(a3 + 1452);
        do
        {
          v17 = 2 * v12;
          v18 = *(float **)(a1 + 32 * v12 + 24);
          v19 = *(float **)(a1 + 16 * v17 + 40);
          if ( v19 == *v10 )
          {
            v20 = *v13 - *v14;
            v21 = *v15 - *v16;
          }
          else
          {
            v20 = v19[30] - v19[28];
            v21 = v19[31] - v19[29];
          }
          if ( v18 == *v10 )
          {
            v22 = *v13 - *v14;
            v23 = *v15 - *v16;
          }
          else
          {
            v13 = (float *)(a3 + 1456);
            v14 = (float *)(a3 + 1448);
            v22 = v18[30] - v18[28];
            v23 = v18[31] - v18[29];
            v15 = (float *)(a3 + 1460);
            v16 = (float *)(a3 + 1452);
          }
          v12 = v17 + ((float)(v21 * v20) <= (float)(v23 * v22)) + 1LL;
          *(_OWORD *)(a1 + 16 * v11) = *(_OWORD *)(a1 + 16 * v12);
          v11 = v12;
        }
        while ( v12 < v7 );
        result = v36;
        v6 = v35;
      }
      if ( v11 == v7 && (result & 1) == 0 )
      {
        *(_OWORD *)(a1 + 16 * v11) = *(_OWORD *)(a1 + 16 * result - 16);
        v11 = v6;
      }
      if ( v5 < v11 )
      {
        v24 = (float *)(a3 + 1456);
        v25 = (float *)(a3 + 1448);
        v26 = (float *)_mm_srli_si128(v9, 8).m128i_u64[0];
        v27 = (float *)(a3 + 1460);
        v28 = (float *)(a3 + 1452);
        do
        {
          v29 = (v11 - 1) >> 1;
          v30 = *(float **)(a1 + 16 * v29 + 8);
          if ( v30 == *v10 )
          {
            v31 = *v24 - *v25;
            v32 = *v27 - *v28;
          }
          else
          {
            v31 = v30[30] - v30[28];
            v32 = v30[31] - v30[29];
          }
          if ( v26 == *v10 )
          {
            v33 = *v24 - *v25;
            v34 = *v27 - *v28;
          }
          else
          {
            v24 = (float *)(a3 + 1456);
            v25 = (float *)(a3 + 1448);
            v33 = v26[30] - v26[28];
            v34 = v26[31] - v26[29];
            v27 = (float *)(a3 + 1460);
            v28 = (float *)(a3 + 1452);
          }
          if ( (float)(v32 * v31) <= (float)(v34 * v33) )
            break;
          *(_OWORD *)(a1 + 16 * v11) = *(_OWORD *)(a1 + 16 * ((v11 - 1) >> 1));
          v11 = (v11 - 1) >> 1;
        }
        while ( v5 < v29 );
        v7 = v37;
      }
      result = v36;
      v6 = v36 - 1;
      *(__m128i *)(a1 + 16 * v11) = v9;
    }
    while ( v5 > 0 );
  }
  return result;
}

