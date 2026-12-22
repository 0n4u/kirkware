// RVA 0x1ce590  size 573 B  kind function
// class -
// symbol sub_1E5DCDCE590  category unknown
// body is Hex-Rays output, unmodified: 001ce590.c
// RVA 0x1CE590  EA 0x1E5DCDCE590  size 573
// name sub_1E5DCDCE590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDCE590(float *a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rbp
  __m128 v6; // xmm0
  float v7; // xmm2_4
  __int128 v8; // xmm2
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float *v12; // rdi
  void (__fastcall *v13)(__int64 *); // rdx
  int v14; // xmm1_4
  __int64 v15; // rax
  int v16; // xmm0_4
  int v17; // xmm1_4
  int v18; // eax
  __int64 v19; // r8
  float v20; // xmm2_4
  float v21; // xmm0_4
  float v22; // xmm3_4
  __int64 v23; // rdx
  float v24; // xmm0_4
  __int64 v25; // rax
  float v26; // xmm1_4
  float v27; // xmm1_4
  __int64 v29; // [rsp+20h] [rbp-38h] BYREF
  int v30; // [rsp+28h] [rbp-30h]
  int v31; // [rsp+2Ch] [rbp-2Ch]
  int v32; // [rsp+30h] [rbp-28h]
  int v33; // [rsp+34h] [rbp-24h]
  int v34; // [rsp+38h] [rbp-20h]
  float v35; // [rsp+3Ch] [rbp-1Ch]

  v3 = qword_1E5DD3EA8C8;
  *(_QWORD *)a1 = *a3;
  if ( (*(_BYTE *)(v3 + 18936) & 0x10) != 0 )
  {
    v6 = *(__m128 *)(v3 + 18996);
    if ( v6.m128_f32[0] < 0.0 || (v7 = _mm_shuffle_ps(v6, v6, 170).m128_f32[0], v7 < 0.0) )
    {
      LODWORD(v8) = *((_DWORD *)a2 + 12);
    }
    else if ( v6.m128_f32[0] <= *a1 )
    {
      *(float *)&v8 = fminf(v7, *a1);
    }
    else
    {
      v8 = *(_OWORD *)(v3 + 18996);
    }
    *(_DWORD *)a1 = v8;
    v9 = _mm_shuffle_ps(v6, v6, 85).m128_f32[0];
    if ( v9 < 0.0 || (v10 = _mm_shuffle_ps(v6, v6, 255).m128_f32[0], v10 < 0.0) )
    {
      v9 = *((float *)a2 + 13);
      v12 = a1 + 1;
    }
    else
    {
      v11 = a1[1];
      v12 = a1 + 1;
      if ( v9 <= v11 )
        v9 = fminf(v10, v11);
    }
    v13 = *(void (__fastcall **)(__int64 *))(v3 + 19016);
    *v12 = v9;
    if ( v13 )
    {
      v14 = *((_DWORD *)a2 + 9);
      v15 = *(_QWORD *)(v3 + 19024);
      v30 = *((_DWORD *)a2 + 8);
      v16 = *((_DWORD *)a2 + 12);
      v31 = v14;
      v17 = *((_DWORD *)a2 + 13);
      v32 = v16;
      v33 = v17;
      v34 = v8;
      v35 = v9;
      v29 = v15;
      v13(&v29);
      LODWORD(v8) = v34;
      v9 = v35;
      *v12 = v35;
    }
    *a1 = (float)(int)*(float *)&v8;
    *v12 = (float)(int)v9;
  }
  else
  {
    v12 = a1 + 1;
  }
  v18 = *((_DWORD *)a2 + 5);
  if ( (v18 & 0x1000040) == 0 )
  {
    v19 = *a2;
    v20 = fmaxf(*v12, *(float *)(v3 + 14604));
    v21 = fmaxf(*a1, *(float *)(v3 + 14600));
    *v12 = v20;
    *a1 = v21;
    if ( (v18 & 1) != 0 )
    {
      v22 = 0.0;
    }
    else
    {
      v23 = a2[109];
      v24 = *(float *)(v19 + 15748) * *((float *)a2 + 164);
      if ( v23 )
        v24 = v24 * *(float *)(v23 + 656);
      v12 = a1 + 1;
      v22 = (float)(*(float *)(v19 + 14640) + *(float *)(v19 + 14640)) + v24;
    }
    if ( (v18 & 0x400) != 0 )
    {
      v25 = a2[109];
      v26 = *((float *)a2 + 164) * *(float *)(v19 + 15748);
      if ( v25 )
      {
        v26 = v26 * *(float *)(v25 + 656);
        v12 = a1 + 1;
      }
      v27 = (float)(v26 + *((float *)a2 + 90)) + (float)(*(float *)(v19 + 14640) + *(float *)(v19 + 14640));
    }
    else
    {
      v27 = 0.0;
    }
    *v12 = fmaxf(v20, fmaxf(0.0, *(float *)(v3 + 14592) - 1.0) + (float)(v27 + v22));
  }
  return a1;
}

