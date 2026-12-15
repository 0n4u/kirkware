// RVA 0x20c000  size 1426 B  kind function
// class -
// symbol sub_1E5DCE0C000  category unknown
// body is Hex-Rays output, unmodified: 0020c000.c
// RVA 0x20C000  EA 0x1E5DCE0C000  size 1426
// name sub_1E5DCE0C000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE0C000(unsigned __int8 *a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // r14
  int v5; // eax
  __int64 v6; // rsi
  int v7; // r15d
  unsigned __int8 *v8; // rdx
  _BYTE *v9; // rcx
  float v10; // xmm2_4
  float v11; // xmm11_4
  float v12; // xmm3_4
  float v13; // xmm12_4
  float v14; // xmm7_4
  float v15; // xmm6_4
  float v16; // xmm1_4
  float v17; // xmm10_4
  float v18; // xmm0_4
  float v19; // xmm15_4
  float v20; // xmm8_4
  char v21; // r12
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rsi
  int v25; // r13d
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // r9
  char v29; // si
  __int64 v30; // rsi
  int v31; // r15d
  float v32; // xmm2_4
  float v33; // xmm6_4
  __m128 v34; // xmm0
  unsigned int v35; // eax
  unsigned int v36; // eax
  bool v37; // zf
  float v38; // xmm7_4
  const char *v39; // rdx
  float v41[2]; // [rsp+48h] [rbp-99h] BYREF
  __int64 v42; // [rsp+50h] [rbp-91h] BYREF
  __m128 v43; // [rsp+58h] [rbp-89h] BYREF
  float v45; // [rsp+158h] [rbp+77h] BYREF
  float v46; // [rsp+15Ch] [rbp+7Bh]
  char v47; // [rsp+160h] [rbp+7Fh] BYREF

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v4 = *(_QWORD *)(v2 + 16456);
  if ( *(_BYTE *)(v4 + 187) )
    return 0;
  v5 = sub_1E5DCDC9E60(*(_QWORD *)(v2 + 16456), a1);
  v6 = qword_1E5DD3EA8C8;
  v7 = v5;
  v8 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v8 )
        break;
      v9 = v8 + 1;
      if ( *v8 == 35 && *v9 == 35 )
        break;
      ++v8;
    }
    while ( v9 != (_BYTE *)-1LL );
  }
  v10 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 == v8 )
  {
    v11 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v45,
      v10,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v8,
      nullptr);
    v10 = v46;
    v11 = (float)(int)(float)(v45 + 0.99998999);
  }
  v12 = *(float *)(v2 + 14640);
  v13 = *(float *)(v4 + 256);
  v14 = *(float *)(v4 + 260);
  v15 = (float)(*(float *)(v6 + 14640) + *(float *)(v6 + 14640)) + *(float *)(v6 + 15744);
  v16 = (float)(v12 + v12) + v10;
  v17 = v13 + v15;
  v18 = v11 <= 0.0 ? 0.0 : v11 + *(float *)(v2 + 14660);
  v43.m128_i32[0] = *(_DWORD *)(v4 + 256);
  v43.m128_f32[1] = v14;
  v43.m128_f32[3] = v16 + v14;
  v46 = (float)(v16 + v14) - v14;
  v43.m128_f32[2] = (float)(v18 + v15) + v13;
  v45 = v43.m128_f32[2] - v13;
  sub_1E5DCDD6540(&v45, v12);
  if ( !sub_1E5DCDD66B0((__int64)&v43, v7, nullptr, 0) )
    return 0;
  v19 = (float)(int)(float)((float)((float)((float)(v14 + v15) + v14) * 0.5) + 0.5);
  v41[0] = (float)(int)(float)((float)((float)(v17 + v13) * 0.5) + 0.5);
  v41[1] = v19;
  v20 = (float)(v15 - 1.0) * 0.5;
  v21 = sub_1E5DCE08A90(v43.m128_f32, v7, (char *)&v45, &v47, 0);
  if ( v21 )
  {
    v22 = qword_1E5DD3EA8C8;
    if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
    {
      v23 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
      if ( v23 == v7 || !v23 )
        *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
      *(_DWORD *)(v22 + 18880) |= 4u;
    }
  }
  sub_1E5DCDC8B00(&v43, v7, 1);
  v24 = *(_QWORD *)(v4 + 664);
  v25 = sub_1E5DCDF75C0(v24, v20);
  if ( v47 && LOBYTE(v45) )
    v26 = 13;
  else
    v26 = (LOBYTE(v45) != 0) + 11LL;
  v43 = *(__m128 *)(qword_1E5DD3EA8C8 + 16 * v26 + 14804);
  v43.m128_f32[3] = _mm_shuffle_ps(v43, v43, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v27 = sub_1E5DCDC7170(v43.m128_f32);
  sub_1E5DCDFBA30(v24, (__int64)v41, v20, v27, v25);
  v29 = a2;
  if ( a2 )
  {
    v30 = *(_QWORD *)(v4 + 664);
    v43 = *(__m128 *)(qword_1E5DD3EA8C8 + 15156);
    v43.m128_f32[3] = _mm_shuffle_ps(v43, v43, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v31 = sub_1E5DCDC7170(v43.m128_f32);
    v32 = v20 - fmaxf(1.0, (float)(int)(float)(v15 / 6.0));
    if ( (v31 & 0xFF000000) != 0 && v32 >= 0.5 )
    {
      sub_1E5DCDF8FB0(v30, (__int64)v41, v32, 0, 48);
      sub_1E5DCDF8A20(v30, *(__int64 **)(v30 + 128), --*(_DWORD *)(v30 + 120), v31);
      *(_DWORD *)(v30 + 120) = 0;
    }
    v29 = a2;
  }
  v33 = *(float *)(v2 + 14648);
  if ( v33 > 0.0 )
  {
    v34 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
    v45 = (float)(int)(float)((float)((float)(v17 + v13) * 0.5) + 0.5) + 1.0;
    v43 = v34;
    v34.m128_f32[0] = _mm_shuffle_ps(v34, v34, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v46 = v19 + 1.0;
    v43.m128_i32[3] = v34.m128_i32[0];
    v35 = sub_1E5DCDC7170(v43.m128_f32);
    sub_1E5DCDFB950(*(_QWORD *)(v4 + 664), (__int64)&v45, v20, v35, v25, v33);
    v43 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v43.m128_f32[3] = _mm_shuffle_ps(v43, v43, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v36 = sub_1E5DCDC7170(v43.m128_f32);
    sub_1E5DCDFB950(*(_QWORD *)(v4 + 664), (__int64)v41, v20, v36, v25, *(float *)(v2 + 14648));
  }
  v37 = *(_BYTE *)(v2 + 24496) == 0;
  v38 = v14 + *(float *)(v2 + 14640);
  *(float *)&v42 = v17 + *(float *)(v2 + 14660);
  *((float *)&v42 + 1) = v38;
  if ( !v37 )
  {
    v39 = "( )";
    if ( v29 )
      v39 = "(x)";
    sub_1E5DCDDD5E0((__int64)&v42, v39, nullptr, v28);
  }
  if ( v11 > 0.0 )
    sub_1E5DCDC7DB0(v42, (const char *)a1, nullptr, 1);
  return v21;
}

