// RVA 0x2096e0  size 889 B  kind function
// class -
// symbol sub_1E5DCE096E0  category unknown
// body is Hex-Rays output, unmodified: 002096e0.c
// RVA 0x2096E0  EA 0x1E5DCE096E0  size 889
// name sub_1E5DCE096E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE096E0(int a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  unsigned __int64 v5; // xmm10_8
  float v6; // xmm7_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm2_4
  char v13; // bl
  __int64 result; // rax
  unsigned __int8 v15; // r15
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r8
  int v19; // r14d
  __int64 v20; // rbx
  float v21; // xmm2_4
  float v22; // xmm9_4
  float v23; // xmm9_4
  int v24; // eax
  __int64 v25; // rcx
  float v26; // xmm11_4
  float v27; // xmm10_4
  float v28; // xmm8_4
  float v29; // xmm7_4
  int v30; // ebx
  float v31; // xmm6_4
  float v32; // xmm9_4
  __int64 v33; // rcx
  __m128 v34; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 v35; // [rsp+48h] [rbp-49h]
  float v36; // [rsp+100h] [rbp+6Fh] BYREF
  float v37; // [rsp+104h] [rbp+73h]
  float v38; // [rsp+108h] [rbp+77h] BYREF
  float v39; // [rsp+10Ch] [rbp+7Bh]

  v2 = qword_1E5DD3EA8C8;
  v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v5 = *(_QWORD *)a2;
  v6 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v7 = v6 + *(float *)(a2 + 4);
  v8 = v6 + *(float *)a2;
  v9 = *(float *)(v4 + 496) - *(float *)(v4 + 488);
  v10 = *(float *)(v4 + 500) - *(float *)(v4 + 492);
  v35 = v5;
  v34.m128_u64[0] = v5;
  v34.m128_u64[1] = __PAIR64__(LODWORD(v7), LODWORD(v8));
  if ( (float)((float)(v10 * v9) / (float)((float)(v7 - *((float *)&v5 + 1)) * (float)(v8 - *(float *)&v5))) < 1.5 )
  {
    v11 = (float)(int)(float)((float)(v8 - *(float *)&v5) * -0.25);
    v12 = (float)(int)(float)((float)(v7 - *((float *)&v5 + 1)) * -0.25);
    v34.m128_f32[0] = *(float *)&v5 - v11;
    v34.m128_f32[2] = v11 + v8;
    v34.m128_f32[1] = *((float *)&v5 + 1) - v12;
    v34.m128_f32[3] = v12 + v7;
  }
  v13 = sub_1E5DCDD66B0((__int64)&v34, a1, nullptr, 0);
  result = sub_1E5DCE08A90(v34.m128_f32, a1, (char *)&v38, (char *)&v36, 0);
  v15 = result;
  if ( v13 )
  {
    v16 = 644;
    if ( LOBYTE(v36) )
      v16 = 660;
    v34 = *(__m128 *)(v16 + qword_1E5DD3EA8C8 + 14576);
    v34.m128_f32[3] = _mm_shuffle_ps(v34, v34, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v17 = sub_1E5DCDC7170(v34.m128_f32);
    v19 = v17;
    *(float *)&v5 = (float)(*(float *)&v5 + v8) * 0.5;
    v36 = *(float *)&v5;
    v37 = (float)(*((float *)&v5 + 1) + v7) * 0.5;
    if ( LOBYTE(v38) )
    {
      v20 = *(_QWORD *)(v4 + 664);
      v21 = fmaxf(2.0, (float)(*(float *)(v2 + 15744) * 0.5) + 1.0);
      if ( (v17 & 0xFF000000) != 0 && v21 >= 0.5 )
      {
        sub_1E5DCDF8FB0(v20, (__int64)&v36, v21, 0, 48);
        sub_1E5DCDF8A20(v20, *(__int64 **)(v20 + 128), --*(_DWORD *)(v20 + 120), v19);
        v18 = qword_1E5DD3EA8C8;
        *(_DWORD *)(v20 + 120) = 0;
      }
    }
    v22 = *(float *)(v2 + 15744);
    v34 = *(__m128 *)(v18 + 14820);
    v34.m128_f32[3] = _mm_shuffle_ps(v34, v34, 255).m128_f32[0] * *(float *)(v18 + 14576);
    v23 = (float)((float)(v22 * 0.5) * 0.70709997) - 1.0;
    v24 = sub_1E5DCDC7170(v34.m128_f32);
    v25 = *(_QWORD *)(v4 + 664);
    v26 = (float)((float)(*((float *)&v5 + 1) + v7) * 0.5) - 0.5;
    v27 = *(float *)&v5 - 0.5;
    v28 = v26 - v23;
    v29 = v27 - v23;
    v30 = v24;
    v31 = v23 + v27;
    v32 = v23 + v26;
    v37 = v28;
    v36 = v29;
    v38 = v31;
    v39 = v32;
    sub_1E5DCDF9D50(v25, &v38, &v36, v24, 1.0);
    v33 = *(_QWORD *)(v4 + 664);
    v36 = v29;
    v37 = v32;
    v38 = v31;
    v39 = v28;
    sub_1E5DCDF9D50(v33, &v38, &v36, v30, 1.0);
    return v15;
  }
  return result;
}

