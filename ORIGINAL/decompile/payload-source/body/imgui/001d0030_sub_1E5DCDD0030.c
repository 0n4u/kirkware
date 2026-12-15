// RVA 0x1d0030  size 1252 B  kind function
// class -
// symbol sub_1E5DCDD0030  category imgui
// body is Hex-Rays output, unmodified: 001d0030.c
// RVA 0x1D0030  EA 0x1E5DCDD0030  size 1252
// name sub_1E5DCDD0030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD0030(__int64 a1, __int64 a2, const char *a3, _BYTE *a4)
{
  __int64 v4; // rbx
  bool v9; // cl
  int v10; // r15d
  float v11; // xmm7_4
  __m128 v12; // xmm6
  __m128 v13; // xmm9
  float v14; // xmm8_4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  int v19; // eax
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  unsigned int v22; // eax
  unsigned int v23; // edi
  unsigned int v24; // eax
  unsigned int v25; // edi
  int v26; // edi
  float v27; // xmm9_4
  const char *v28; // rcx
  _BYTE *v29; // rax
  float v30; // xmm1_4
  float v31; // xmm2_4
  float v32; // xmm0_4
  float v33; // xmm2_4
  float v34; // xmm3_4
  float v35; // xmm0_4
  float v36; // xmm4_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39; // xmm1_4
  __m128 v40; // xmm7
  __m128 v41; // xmm8
  float v42; // xmm11_4
  float v43; // xmm11_4
  float v44; // xmm0_4
  unsigned int v45; // eax
  float v46[2]; // [rsp+48h] [rbp-59h] BYREF
  float v47; // [rsp+50h] [rbp-51h]
  __int32 v48; // [rsp+54h] [rbp-4Dh]
  float v49[2]; // [rsp+58h] [rbp-49h] BYREF
  float v50[2]; // [rsp+60h] [rbp-41h] BYREF
  __m128 v51; // [rsp+68h] [rbp-39h] BYREF
  __int64 v52; // [rsp+108h] [rbp+67h] BYREF
  unsigned __int64 v53; // [rsp+110h] [rbp+6Fh] BYREF
  unsigned __int64 v54; // [rsp+118h] [rbp+77h] BYREF

  v4 = qword_1E5DD3EA8C8;
  LODWORD(v52) = *(_DWORD *)(a1 + 20);
  v9 = (v52 & 0x20) == 0 && *(_DWORD *)(qword_1E5DD3EA8C8 + 14616) != -1;
  v10 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
  v11 = 0.0;
  v54 = 0;
  v53 = 0;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18832) = v10 | 0x10;
  *(_DWORD *)(a1 + 344) = 1;
  v12 = (__m128)*(unsigned int *)(v4 + 14636);
  v13 = (__m128)*(unsigned int *)(v4 + 15744);
  v14 = *(float *)(v4 + 14636);
  v15 = (__m128)*(unsigned int *)(a2 + 8);
  v16 = (__m128)*(unsigned int *)(a2 + 4);
  if ( a4 )
  {
    v17 = (__m128)*(unsigned int *)(a2 + 8);
    v18 = (__m128)*(unsigned int *)(a2 + 4);
    v18.m128_f32[0] = v16.m128_f32[0] + *(float *)(v4 + 14640);
    v17.m128_f32[0] = (float)(v15.m128_f32[0] - v12.m128_f32[0]) - v13.m128_f32[0];
    v14 = (float)(v13.m128_f32[0] + *(float *)(v4 + 14660)) + v12.m128_f32[0];
    v54 = _mm_unpacklo_ps(v17, v18).m128_u64[0];
  }
  if ( v9 )
  {
    v19 = *(_DWORD *)(v4 + 14616);
    if ( v19 == 1 )
    {
      v16.m128_f32[0] = v16.m128_f32[0] + *(float *)(v4 + 14640);
      v15.m128_f32[0] = (float)(v15.m128_f32[0] - v14) - v13.m128_f32[0];
      v14 = v14 + (float)(v13.m128_f32[0] + *(float *)(v4 + 14660));
      v53 = _mm_unpacklo_ps(v15, v16).m128_u64[0];
    }
    else if ( !v19 )
    {
      v16.m128_f32[0] = v16.m128_f32[0] + *(float *)(v4 + 14640);
      v20 = v12;
      v21 = v13;
      v20.m128_f32[0] = v12.m128_f32[0] + *(float *)a2;
      v21.m128_f32[0] = (float)(v13.m128_f32[0] + *(float *)(v4 + 14660)) + v12.m128_f32[0];
      v53 = _mm_unpacklo_ps(v20, v16).m128_u64[0];
      v12 = v21;
    }
    v22 = sub_1E5DCDC6740("#COLLAPSE", 0, *(_DWORD *)(*(_QWORD *)(a1 + 248) + 4LL * *(int *)(a1 + 240) - 4));
    v23 = v22;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 16528LL) == v22 )
      sub_1E5DCDDE8A0(v22, 11, "#COLLAPSE");
    if ( (unsigned __int8)sub_1E5DCE09A60(v23, &v53) )
      *(_BYTE *)(a1 + 186) = 1;
  }
  if ( a4 )
  {
    v24 = sub_1E5DCDC6740("#CLOSE", 0, *(_DWORD *)(*(_QWORD *)(a1 + 248) + 4LL * *(int *)(a1 + 240) - 4));
    v25 = v24;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 16528LL) == v24 )
      sub_1E5DCDDE8A0(v24, 11, "#CLOSE");
    if ( (unsigned __int8)sub_1E5DCE096E0(v25, &v54) )
      *a4 = 0;
  }
  v26 = v52;
  *(_DWORD *)(a1 + 344) = 0;
  *(_DWORD *)(v4 + 18832) = v10;
  if ( (v26 & 0x100000) != 0 )
    v27 = v13.m128_f32[0] * 0.80000001;
  else
    v27 = 0.0;
  v28 = a3;
  if ( a3 != (const char *)-1LL )
  {
    do
    {
      if ( !*v28 )
        break;
      v29 = v28 + 1;
      if ( *v28 == 35 && *v29 == 35 )
        break;
      ++v28;
    }
    while ( v29 != (_BYTE *)-1LL );
  }
  v30 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a3 == v28 )
  {
    v31 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (unsigned int)&v52,
      qword_1E5DD3EA8C8,
      0,
      -1082130432,
      (__int64)a3,
      (__int64)v28,
      0);
    v30 = *((float *)&v52 + 1);
    v31 = (float)(int)(float)(*(float *)&v52 + 0.99998999);
  }
  v32 = *(float *)(v4 + 14636);
  v33 = v31 + v27;
  *(float *)&v52 = v33;
  *((float *)&v52 + 1) = v30 + 0.0;
  if ( v12.m128_f32[0] > v32 )
    v12.m128_f32[0] = v12.m128_f32[0] + *(float *)(v4 + 14660);
  if ( v14 > v32 )
    v14 = v14 + *(float *)(v4 + 14660);
  v34 = *(float *)(v4 + 14608);
  if ( v34 > 0.0 && v34 < 1.0 )
  {
    v35 = fabs(v34 - 0.5);
    v36 = 1.0 - (float)(v35 + v35);
    if ( v36 >= 0.0 )
      v11 = fminf(1.0, v36);
    v37 = fminf(
            fmaxf(v12.m128_f32[0], v14),
            (float)((float)((float)(*(float *)(a2 + 8) - *(float *)a2) - v12.m128_f32[0]) - v14) - v33)
        * v11;
    v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v37);
    v14 = fmaxf(v14, v37);
  }
  v38 = *(float *)(a2 + 8);
  v39 = *(float *)(a2 + 4);
  v40 = (__m128)LODWORD(v38);
  v49[1] = v39;
  v40.m128_f32[0] = v38 - v14;
  v41 = (__m128)*(unsigned int *)(a2 + 12);
  v50[1] = v41.m128_f32[0];
  v46[1] = v39;
  v48 = v41.m128_i32[0];
  v50[0] = v40.m128_f32[0];
  v12.m128_f32[0] = v12.m128_f32[0] + *(float *)a2;
  v42 = v40.m128_f32[0] + *(float *)(v4 + 14660);
  v49[0] = v12.m128_f32[0];
  v46[0] = v12.m128_f32[0];
  v43 = fminf(v42, v38);
  v47 = v43;
  if ( (v26 & 0x100000) != 0 )
  {
    v44 = (float)((float)((float)((float)(v40.m128_f32[0] - v12.m128_f32[0]) - v33) * v34) + v12.m128_f32[0]) + v33;
    if ( v12.m128_f32[0] <= v44 )
      v40.m128_f32[0] = fminf(v40.m128_f32[0], v44);
    else
      v40 = v12;
    v41.m128_f32[0] = (float)(v41.m128_f32[0] + v39) * 0.5;
    if ( v40.m128_f32[0] > v12.m128_f32[0] )
    {
      v51 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
      v51.m128_f32[3] = _mm_shuffle_ps(v51, v51, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v45 = sub_1E5DCDC7170(v51.m128_f32);
      sub_1E5DCDFFBE0(*(_QWORD *)(a1 + 664), _mm_unpacklo_ps(v40, v41).m128_u64[0], v45);
      v47 = fminf(v43, v40.m128_f32[0] - (float)(int)(float)(v27 * 0.5));
    }
  }
  sub_1E5DCDC86C0(v49, v50, a3, 0, &v52, (float *)(v4 + 14608), v46);
}

