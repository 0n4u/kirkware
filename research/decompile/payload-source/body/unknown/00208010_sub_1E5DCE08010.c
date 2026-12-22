// RVA 0x208010  size 2011 B  kind function
// class -
// symbol sub_1E5DCE08010  category unknown
// body is Hex-Rays output, unmodified: 00208010.c
// RVA 0x208010  EA 0x1E5DCE08010  size 2011
// name sub_1E5DCE08010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE08010(unsigned __int8 *a1, const char *a2, char a3)
{
  __int64 v3; // rsi
  char v4; // r12
  __int64 v5; // r9
  const char *v6; // rdi
  unsigned __int8 *v7; // rbx
  __int64 v8; // rax
  float v10; // xmm7_4
  float v11; // xmm10_4
  __m128 v12; // xmm13
  float v13; // xmm6_4
  float v14; // xmm7_4
  float v15; // xmm12_4
  int v16; // r12d
  int v17; // r15d
  unsigned __int64 v18; // r14
  float v19; // xmm0_4
  float v20; // xmm9_4
  float v21; // xmm10_4
  float *v22; // rax
  const char *v23; // r14
  float v24; // xmm0_4
  int v25; // r15d
  int v26; // r12d
  unsigned __int64 v27; // r14
  float v28; // xmm0_4
  float v29; // xmm9_4
  float v30; // xmm6_4
  __int64 v31; // r11
  __m128 v32; // xmm0
  float *v33; // rax
  __m128 v34; // xmm0
  __m128 v35; // xmm0
  __m128 v36; // xmm0
  bool v37; // cc
  int v38; // r10d
  __int64 v39; // r11
  float v40; // xmm7_4
  float v41; // xmm0_4
  float v42; // xmm1_4
  __int64 v43; // r11
  __m128 v44; // xmm8
  __m128 v45; // xmm8
  __m128 v46; // xmm8
  float *v47; // rax
  __m128 v48; // xmm8
  int v49; // r10d
  __int64 v50; // r11
  __int64 v51; // [rsp+48h] [rbp-C0h]
  float v52[2]; // [rsp+50h] [rbp-B8h] BYREF
  __m128 v53; // [rsp+58h] [rbp-B0h] BYREF
  float v55; // [rsp+160h] [rbp+58h] BYREF
  float v56; // [rsp+164h] [rbp+5Ch]

  v3 = qword_1E5DD3EA8C8;
  v4 = a3;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v5 = *(_QWORD *)(v3 + 16456);
  if ( *(_BYTE *)(v5 + 187) )
    return;
  v6 = byte_1E5DD243C45;
  v7 = byte_1E5DD243C45;
  if ( a1 != (unsigned __int8 *)a2 )
  {
    v6 = a2;
    v7 = a1;
  }
  if ( !v6 )
  {
    v8 = -1;
    while ( v7[++v8] != 0 )
      ;
    v6 = (const char *)&v7[v8];
  }
  v10 = *(float *)(v5 + 448);
  v11 = *(float *)(v5 + 312) + *(float *)(v5 + 260);
  v12 = (__m128)*(unsigned int *)(v5 + 256);
  v55 = v11;
  if ( v6 - (const char *)v7 <= 2000 )
  {
    if ( v10 < 0.0 )
      goto LABEL_63;
  }
  else if ( v10 < 0.0 )
  {
    v13 = 0.0;
    v14 = v11;
    v15 = *(float *)(v3 + 15744);
    v52[0] = 0.0;
    v51 = __PAIR64__(LODWORD(v11), v12.m128_u32[0]);
    if ( !*(_BYTE *)(v3 + 24496) )
    {
      *((float *)&v51 + 1) = v11;
      v16 = (int)(float)((float)(*(float *)(v5 + 572) - v11) / v15);
      if ( v16 > 0 )
      {
        v17 = 0;
        if ( v7 < (unsigned __int8 *)v6 )
        {
          do
          {
            if ( v17 >= v16 )
              break;
            v18 = sub_1E5DD16BB50(v7, 10);
            if ( !v18 )
              v18 = (unsigned __int64)v6;
            if ( (a3 & 1) == 0 )
            {
              if ( v7 == (unsigned __int8 *)v18 )
              {
                v19 = 0.0;
              }
              else
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(v3 + 15736),
                  v53.m128_f32,
                  *(float *)(v3 + 15744),
                  3.4028235e38,
                  -1.0,
                  v7,
                  v18,
                  nullptr);
                v19 = (float)(int)(float)(v53.m128_f32[0] + 0.99998999);
                v53.m128_f32[0] = v19;
              }
              v13 = fmaxf(v13, v19);
              v52[0] = v13;
            }
            v7 = (unsigned __int8 *)(v18 + 1);
            ++v17;
          }
          while ( v18 + 1 < (unsigned __int64)v6 );
        }
        v14 = (float)((float)v17 * v15) + v11;
        *((float *)&v51 + 1) = v14;
      }
      v4 = a3;
    }
    if ( v7 < (unsigned __int8 *)v6 )
    {
      v20 = v14 + v15;
      v21 = v14;
      do
      {
        v22 = *(float **)(v3 + 16456);
        if ( (v20 <= v22[143]
           || v22[145] <= v21
           || (float)(v12.m128_f32[0] + 3.4028235e38) <= v22[142]
           || v22[144] <= v12.m128_f32[0])
          && !*(_BYTE *)(v3 + 24496) )
        {
          break;
        }
        v23 = (const char *)sub_1E5DD16BB50(v7, 10);
        if ( !v23 )
          v23 = v6;
        if ( v7 == (unsigned __int8 *)v23 )
        {
          v24 = 0.0;
        }
        else
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(v3 + 15736),
            v53.m128_f32,
            *(float *)(v3 + 15744),
            3.4028235e38,
            -1.0,
            v7,
            (unsigned __int64)v23,
            nullptr);
          v24 = (float)(int)(float)(v53.m128_f32[0] + 0.99998999);
          v53.m128_f32[0] = v24;
        }
        v13 = fmaxf(v13, v24);
        v52[0] = v13;
        sub_1E5DCDC7DB0(v51, (const char *)v7, v23, 0);
        v3 = qword_1E5DD3EA8C8;
        v14 = v14 + v15;
        v7 = (unsigned __int8 *)(v23 + 1);
        v21 = v21 + v15;
        v20 = v20 + v15;
        *((float *)&v51 + 1) = v14;
      }
      while ( v23 + 1 < v6 );
      v25 = 0;
      if ( v7 < (unsigned __int8 *)v6 )
      {
        v26 = v4 & 1;
        do
        {
          v27 = sub_1E5DD16BB50(v7, 10);
          if ( !v27 )
            v27 = (unsigned __int64)v6;
          if ( !v26 )
          {
            if ( v7 == (unsigned __int8 *)v27 )
            {
              v28 = 0.0;
            }
            else
            {
              sub_1E5DCDFF070(
                *(_QWORD *)(v3 + 15736),
                v53.m128_f32,
                *(float *)(v3 + 15744),
                3.4028235e38,
                -1.0,
                v7,
                v27,
                nullptr);
              v28 = (float)(int)(float)(v53.m128_f32[0] + 0.99998999);
              v53.m128_f32[0] = v28;
            }
            v13 = fmaxf(v13, v28);
            v52[0] = v13;
          }
          v7 = (unsigned __int8 *)(v27 + 1);
          ++v25;
        }
        while ( v27 + 1 < (unsigned __int64)v6 );
      }
      v11 = v55;
      v14 = v14 + (float)((float)v25 * v15);
    }
    v29 = v12.m128_f32[0] + v13;
    v52[1] = v14 - v11;
    v30 = v11 + (float)(v14 - v11);
    sub_1E5DCDD6540(v52, 0.0);
    v31 = qword_1E5DD3EA8C8;
    v32 = _mm_shuffle_ps(v12, v12, 225);
    v32.m128_f32[0] = v11;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                           | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
    v33 = *(float **)(v31 + 16456);
    v34 = _mm_shuffle_ps(v32, v32, 198);
    v34.m128_f32[0] = v29;
    *(_DWORD *)(v31 + 18872) = 0;
    v35 = _mm_shuffle_ps(v34, v34, 39);
    v35.m128_f32[0] = v30;
    *(_DWORD *)(v31 + 18880) = 0;
    v36 = _mm_shuffle_ps(v35, v35, 57);
    *(__m128 *)(v31 + 18884) = v36;
    *(_QWORD *)(v31 + 18840) = 0;
    *(__m128 *)(v31 + 18900) = v36;
    v37 = v30 <= v33[143];
    v53 = v36;
    if ( v37 || v33[145] <= v11 || v29 <= v33[142] || v33[144] <= v12.m128_f32[0] )
    {
      if ( !*(_BYTE *)(v31 + 24496) )
        return;
    }
    else
    {
      *(_DWORD *)(v31 + 18880) = 512;
    }
    if ( sub_1E5DCDD4650(&v53, &v53.m128_u64[1], 1) )
      *(_DWORD *)(v39 + 18880) = v38;
    return;
  }
  if ( v10 >= 0.0 )
  {
    if ( v10 == 0.0 )
    {
      v40 = fmaxf(*(float *)(v5 + 544) - v12.m128_f32[0], 1.0);
    }
    else
    {
      if ( v10 > 0.0 )
        v10 = (float)(*(float *)(v5 + 32) - *(float *)(v5 + 132)) + v10;
      v40 = fmaxf(v10 - v12.m128_f32[0], 1.0);
    }
    goto LABEL_64;
  }
LABEL_63:
  v40 = 0.0;
LABEL_64:
  v41 = *(float *)(v3 + 15744);
  if ( v7 == (unsigned __int8 *)v6 )
  {
    v42 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(v3 + 15736),
      v53.m128_f32,
      *(float *)(v3 + 15744),
      3.4028235e38,
      v40,
      v7,
      (unsigned __int64)v6,
      nullptr);
    v41 = v53.m128_f32[1];
    v42 = (float)(int)(float)(v53.m128_f32[0] + 0.99998999);
  }
  v55 = v42;
  v56 = v41;
  sub_1E5DCDD6540(&v55, 0.0);
  v43 = qword_1E5DD3EA8C8;
  v44 = _mm_shuffle_ps(v12, v12, 225);
  v44.m128_f32[0] = v11;
  v45 = _mm_shuffle_ps(v44, v44, 198);
  v45.m128_f32[0] = v12.m128_f32[0] + v42;
  v46 = _mm_shuffle_ps(v45, v45, 39);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                         | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
  v46.m128_f32[0] = v11 + v41;
  v47 = *(float **)(v43 + 16456);
  v48 = _mm_shuffle_ps(v46, v46, 57);
  *(__m128 *)(v43 + 18884) = v48;
  *(_DWORD *)(v43 + 18872) = 0;
  *(__m128 *)(v43 + 18900) = v48;
  *(_DWORD *)(v43 + 18880) = 0;
  *(_QWORD *)(v43 + 18840) = 0;
  v37 = (float)(v11 + v41) <= v47[143];
  v53 = v48;
  if ( v37 || v47[145] <= v11 || (float)(v12.m128_f32[0] + v42) <= v47[142] || v47[144] <= v12.m128_f32[0] )
  {
    if ( !*(_BYTE *)(v43 + 24496) )
      return;
  }
  else
  {
    *(_DWORD *)(v43 + 18880) = 512;
  }
  if ( sub_1E5DCDD4650(&v53, &v53.m128_u64[1], 1) )
    *(_DWORD *)(v50 + 18880) = v49;
  sub_1E5DCDC80E0(v48.m128_i64[0], (const char *)v7, v6, v40);
}

