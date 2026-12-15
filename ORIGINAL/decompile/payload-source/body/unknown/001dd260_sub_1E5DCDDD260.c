// RVA 0x1dd260  size 619 B  kind function
// class -
// symbol sub_1E5DCDDD260  category unknown
// body is Hex-Rays output, unmodified: 001dd260.c
// RVA 0x1DD260  EA 0x1E5DCDDD260  size 619
// name sub_1E5DCDDD260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDD260(__m128 *a1)
{
  __int64 v1; // rax
  __m128 v2; // xmm6
  __int64 v3; // rsi
  float v4; // xmm1_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm3_4
  float v8; // xmm8_4
  float v9; // xmm7_4
  float v10; // xmm9_4
  float v11; // xmm6_4
  char v12; // bp
  __int64 v13; // rcx
  float *v14; // rax
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  __int64 v18; // rbx
  __int64 result; // rax
  int v20; // r9d
  int v21; // r14d
  bool v22; // zf
  float v23; // xmm7_4
  float v24; // xmm6_4
  __int64 v25; // rcx
  int v26; // eax
  _OWORD *v27; // rax
  __m128 v28; // [rsp+30h] [rbp-68h] BYREF
  float v29; // [rsp+A0h] [rbp+8h] BYREF
  float v30; // [rsp+A4h] [rbp+Ch]
  float v31; // [rsp+A8h] [rbp+10h] BYREF
  float v32; // [rsp+ACh] [rbp+14h]

  v1 = qword_1E5DD3EA8C8;
  v2 = *a1;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v4 = *(float *)(v3 + 568);
  v5 = *(float *)(v3 + 572);
  v6 = *(float *)(v3 + 580);
  v7 = *(float *)(v3 + 576);
  v8 = fmaxf(_mm_shuffle_ps(*a1, *a1, 85).m128_f32[0], v5) - 3.5;
  v9 = fminf(_mm_shuffle_ps(v2, v2, 170).m128_f32[0], v7) + 3.5;
  v10 = fmaxf(COERCE_FLOAT(*a1), v4) - 3.5;
  v11 = fminf(_mm_shuffle_ps(v2, v2, 255).m128_f32[0], v6) + 3.5;
  if ( v10 < v4 || v8 < v5 || v7 < v9 || v6 < v11 )
  {
    v13 = *(_QWORD *)(v3 + 664);
    v12 = 1;
    v14 = *(float **)(v13 + 56);
    v15 = v14[10];
    v29 = v14[9];
    v16 = v14[7];
    v30 = v15;
    v17 = v14[8];
    v31 = v16;
    v32 = v17;
    sub_1E5DCDF7650(v13, &v31, &v29, 0);
    v1 = qword_1E5DD3EA8C8;
  }
  else
  {
    v12 = 0;
  }
  v18 = *(_QWORD *)(v3 + 664);
  v28 = *(__m128 *)(v1 + 15636);
  v28.m128_f32[3] = _mm_shuffle_ps(v28, v28, 255).m128_f32[0] * *(float *)(v1 + 14576);
  result = sub_1E5DCDC7170(v28.m128_f32);
  v21 = result;
  if ( (result & 0xFF000000) != 0 )
  {
    v22 = (*(_BYTE *)(v18 + 48) & 1) == 0;
    v31 = v10 + 0.5;
    v32 = v8 + 0.5;
    if ( v22 )
    {
      v23 = v9 - 0.49000001;
      v24 = v11 - 0.49000001;
    }
    else
    {
      v23 = v9 - 0.5;
      v24 = v11 - 0.5;
    }
    v29 = v23;
    v30 = v24;
    sub_1E5DCDF9A50(v18, (unsigned int)&v31, (unsigned int)&v29, v20, 0);
    result = sub_1E5DCDF7B00(v18, *(_QWORD *)(v18 + 128), *(_DWORD *)(v18 + 120), v21, 1, 0x40000000);
    *(_DWORD *)(v18 + 120) = 0;
  }
  if ( v12 )
  {
    v25 = *(_QWORD *)(v3 + 664);
    v26 = *(_DWORD *)(v25 + 88) - 1;
    *(_DWORD *)(v25 + 88) = v26;
    if ( v26 )
      v27 = (_OWORD *)(*(_QWORD *)(v25 + 96) + 16LL * (v26 - 1));
    else
      v27 = (_OWORD *)(*(_QWORD *)(v25 + 56) + 28LL);
    *(_OWORD *)(v25 + 136) = *v27;
    return sub_1E5DCDF7450(v25);
  }
  return result;
}

