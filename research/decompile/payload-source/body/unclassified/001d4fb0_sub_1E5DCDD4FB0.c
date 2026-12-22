// RVA 0x1d4fb0  size 941 B  kind function
// class -
// symbol sub_1E5DCDD4FB0  category unclassified
// body is Hex-Rays output, unmodified: 001d4fb0.c
// RVA 0x1D4FB0  EA 0x1E5DCDD4FB0  size 941
// name sub_1E5DCDD4FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCDD4FB0()
{
  __int64 v0; // rcx
  bool v1; // al
  float *v2; // rdx
  float *v3; // rax
  float v4; // xmm1_4
  int v5; // r8d
  int v6; // eax
  float *v7; // rax
  __int64 v8; // r8
  float v9; // xmm0_4
  float v10; // xmm1_4
  __m128 v11; // xmm1
  float v12; // xmm2_4
  float v13; // xmm0_4
  _BYTE *v14; // r8
  __int64 v15; // rbx
  __int64 v16; // r11
  _WORD *v17; // r9
  __int64 v18; // r10
  bool v19; // al
  bool v20; // al
  float v21; // xmm0_4
  float v22; // xmm0_4
  float v23; // xmm1_4
  float *v24; // rax
  float v25; // xmm2_4
  float v26; // xmm1_4
  float *v27; // rax
  float v28; // xmm1_4
  bool result; // al

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3685) && !*(_BYTE *)(qword_1E5DD3EA8C8 + 89);
  v2 = (float *)(qword_1E5DD3EA8C8 + 3656);
  *(_BYTE *)(qword_1E5DD3EA8C8 + 14485) = v1;
  v3 = (float *)(v0 + 3656);
  if ( v0 == -3656 )
    v3 = nullptr;
  if ( *v3 >= -256000.0 && v3[1] >= -256000.0 )
  {
    v4 = *(float *)(v0 + 3660);
    v5 = (int)v4;
    if ( v4 < 0.0 && (float)v5 != v4 )
      --v5;
    v6 = (int)*v2;
    if ( *v2 < 0.0 && (float)v6 != *v2 )
      --v6;
    *(float *)(v0 + 20160) = (float)v6;
    *(float *)(v0 + 20164) = (float)v5;
    *v2 = (float)v6;
    *(float *)(v0 + 3660) = (float)v5;
  }
  v7 = (float *)(v0 + 3656);
  if ( v0 == -3656 )
    v7 = nullptr;
  if ( *v7 < -256000.0 || v7[1] < -256000.0 )
    goto LABEL_25;
  v8 = v0 + 14352;
  if ( v0 == -14352 )
    v8 = -10696;
  if ( *(float *)v8 < -256000.0 || *(float *)(v8 + 4) < -256000.0 )
  {
LABEL_25:
    v11 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL);
    v9 = v11.m128_f32[0];
    v10 = _mm_shuffle_ps(v11, v11, 85).m128_f32[0];
  }
  else
  {
    v9 = *v2 - *(float *)(v0 + 14352);
    v10 = *(float *)(v0 + 3660) - *(float *)(v0 + 14356);
  }
  *(float *)(v0 + 232) = v9;
  *(float *)(v0 + 236) = v10;
  if ( *(_DWORD *)(v0 + 3680) )
    v12 = 3.0;
  else
    v12 = 2.0;
  if ( (float)(v12 * v12) < (float)((float)(v10 * v10) + (float)(v9 * v9)) )
    v13 = 0.0;
  else
    v13 = *(float *)(v0 + 24) + *(float *)(v0 + 20156);
  *(float *)(v0 + 20156) = v13;
  if ( *(float *)(v0 + 232) != 0.0 || *(float *)(v0 + 236) != 0.0 )
    *(_BYTE *)(v0 + 19299) = 0;
  v14 = (_BYTE *)(v0 + 3664);
  v15 = 5;
  v16 = v0 + 14360;
  v17 = (_WORD *)(v0 + 14460);
  v18 = v0 + 14488;
  do
  {
    v19 = *v14 && *(float *)v18 < 0.0;
    v14[10776] = v19;
    *(v17 - 5) = 0;
    v20 = !*v14 && *(float *)v18 >= 0.0;
    v14[10806] = v20;
    v21 = *(float *)v18;
    *(_DWORD *)(v18 + 20) = *(_DWORD *)v18;
    if ( *v14 )
    {
      if ( v21 >= 0.0 )
        v22 = v21 + *(float *)(v0 + 24);
      else
        v22 = 0.0;
    }
    else
    {
      v22 = -1.0;
    }
    *(float *)v18 = v22;
    if ( v14[10776] )
    {
      v23 = *(double *)(v0 + 16280) - *(double *)(v16 + 40);
      if ( *(float *)(v0 + 100) <= v23 )
        goto LABEL_59;
      v24 = (float *)(v0 + 3656);
      if ( v0 == -3656 )
        v24 = nullptr;
      if ( *v24 < -256000.0 || v24[1] < -256000.0 )
      {
        v25 = 0.0;
        v26 = 0.0;
      }
      else
      {
        v25 = *v2 - *(float *)v16;
        v26 = *(float *)(v0 + 3660) - *(float *)(v16 + 4);
      }
      if ( (float)(*(float *)(v0 + 104) * *(float *)(v0 + 104)) <= (float)((float)(v26 * v26) + (float)(v25 * v25)) )
LABEL_59:
        *v17 = 1;
      else
        ++*v17;
      *(_QWORD *)(v16 + 40) = *(_QWORD *)(v0 + 16280);
      *(_QWORD *)v16 = *(_QWORD *)v2;
      *(v17 - 5) = *v17;
      *(_DWORD *)(v18 + 40) = 0;
    }
    else if ( *v14 )
    {
      v27 = (float *)(v0 + 3656);
      if ( v0 == -3656 )
        v27 = nullptr;
      if ( *v27 < -256000.0 || v27[1] < -256000.0 )
        v28 = 0.0;
      else
        v28 = (float)((float)(*(float *)(v0 + 3660) - *(float *)(v16 + 4))
                    * (float)(*(float *)(v0 + 3660) - *(float *)(v16 + 4)))
            + (float)((float)(*v2 - *(float *)v16) * (float)(*v2 - *(float *)v16));
      *(float *)(v18 + 40) = fmaxf(*(float *)(v18 + 40), v28);
    }
    result = *(v17 - 5) == 2;
    v14[10781] = result;
    if ( v14[10776] )
      *(_BYTE *)(v0 + 19299) = 0;
    v18 += 4;
    ++v17;
    v16 += 8;
    ++v14;
    --v15;
  }
  while ( v15 );
  return result;
}

