// RVA 0x23d0d0  size 661 B  kind function
// class -
// symbol sub_1E5DCE3D0D0  category unclassified
// body is Hex-Rays output, unmodified: 0023d0d0.c
// RVA 0x23D0D0  EA 0x1E5DCE3D0D0  size 661
// name sub_1E5DCE3D0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE3D0D0(__int64 a1, __int64 a2)
{
  float v4; // xmm0_4
  float v5; // xmm3_4
  __int64 v6; // rdx
  __int64 v7; // rax
  __m128 v8; // xmm2
  __int64 v9; // rax
  __m128 v10; // xmm2
  int v11; // esi
  float v12; // xmm7_4
  bool v13; // cc
  float *v14; // r8
  float *v15; // rax
  float *v16; // rdx
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm9_4
  float v20; // xmm6_4
  float v21; // xmm10_4
  int v22; // eax
  bool v23; // zf
  float v24; // xmm7_4
  float v25; // xmm6_4
  float v26[4]; // [rsp+30h] [rbp-39h] BYREF
  float v27[4]; // [rsp+40h] [rbp-29h] BYREF
  float v28; // [rsp+D0h] [rbp+67h] BYREF
  float v29; // [rsp+D4h] [rbp+6Bh]
  float v30; // [rsp+E0h] [rbp+77h] BYREF
  float v31; // [rsp+E4h] [rbp+7Bh]

  if ( *(_BYTE *)(a1 + 16) )
  {
    if ( *(_DWORD *)(a1 + 104) )
    {
      v5 = 1.0;
      goto LABEL_7;
    }
  }
  else if ( *(_DWORD *)(a1 + 104) )
  {
    return;
  }
  v4 = *(float *)(a1 + 108) / *(float *)(a1 + 112);
  v5 = 1.0 - (float)((float)((float)(v4 - 2.0) * v4) * -1.0);
LABEL_7:
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 364;
  if ( *(_BYTE *)(a1 + 18) )
    v7 = 444;
  v8 = *(__m128 *)(v7 + v6);
  v9 = 380;
  if ( *(_BYTE *)(a1 + 18) )
    v9 = 460;
  v27[0] = v8.m128_f32[0];
  LODWORD(v27[1]) = _mm_shuffle_ps(v8, v8, 85).m128_u32[0];
  LODWORD(v27[2]) = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
  v27[3] = _mm_shuffle_ps(v8, v8, 255).m128_f32[0] * v5;
  v10 = *(__m128 *)(v9 + v6);
  v26[0] = v10.m128_f32[0];
  LODWORD(v26[1]) = _mm_shuffle_ps(v10, v10, 85).m128_u32[0];
  LODWORD(v26[2]) = _mm_shuffle_ps(v10, v10, 170).m128_u32[0];
  v26[3] = _mm_shuffle_ps(v10, v10, 255).m128_f32[0] * v5;
  v11 = sub_1E5DCDC7170(v26);
  sub_1E5DCDFC560((int *)(a2 + 168), (int *)a2, 5);
  v12 = *(float *)(a1 + 20);
  v13 = v12 <= *(float *)(a1 + 28);
  v14 = (float *)(a1 + 32);
  v15 = (float *)(a1 + 20);
  v16 = (float *)(a1 + 24);
  v17 = *(float *)(a1 + 24);
  v18 = fmaxf(v12, *(float *)(a1 + 28));
  if ( !v13 )
    v15 = (float *)(a1 + 28);
  v13 = v17 <= *v14;
  v19 = *v15;
  v20 = fmaxf(v17, *v14);
  if ( !v13 )
    v16 = (float *)(a1 + 32);
  v30 = *v15;
  v28 = v18;
  v21 = *v16;
  v31 = *v16;
  v29 = v20;
  v22 = sub_1E5DCDC7170(v27);
  sub_1E5DCDF9FB0(a2, (int *)&v30, (int *)&v28, v22, 0.0, 0);
  if ( (v11 & 0xFF000000) != 0 )
  {
    v23 = (*(_BYTE *)(a2 + 48) & 1) == 0;
    v30 = v19 + 0.5;
    v31 = v21 + 0.5;
    if ( v23 )
    {
      v24 = v18 - 0.49000001;
      v25 = v20 - 0.49000001;
    }
    else
    {
      v24 = v18 - 0.5;
      v25 = v20 - 0.5;
    }
    v28 = v24;
    v29 = v25;
    sub_1E5DCDF9A50(a2, (__int64)&v30, (__int64)&v28, 0.0, 0);
    sub_1E5DCDF7B00(a2, *(float **)(a2 + 128), *(_DWORD *)(a2 + 120), v11, 1, 1.0);
    *(_DWORD *)(a2 + 120) = 0;
  }
}

