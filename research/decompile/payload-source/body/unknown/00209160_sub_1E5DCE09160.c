// RVA 0x209160  size 1125 B  kind function
// class -
// symbol sub_1E5DCE09160  category unknown
// body is Hex-Rays output, unmodified: 00209160.c
// RVA 0x209160  EA 0x1E5DCE09160  size 1125
// name sub_1E5DCE09160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE09160(unsigned __int8 *a1, unsigned __int64 *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v7; // rbx
  int v8; // r15d
  unsigned __int8 *v9; // rdx
  _BYTE *v10; // rcx
  float v11; // xmm1_4
  float v12; // xmm4_4
  float v13; // xmm8_4
  float v14; // xmm7_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm6_4
  double v18; // xmm2_8
  char v19; // r14
  __int64 v20; // rcx
  float v21; // xmm6_4
  float v22; // xmm7_4
  float v23; // xmm8_4
  float v24; // xmm9_4
  float v25; // xmm0_4
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rbx
  int v29; // r15d
  float v30; // xmm1_4
  float v31; // xmm0_4
  char v33[8]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-51h] BYREF
  float v35; // [rsp+58h] [rbp-49h] BYREF
  float v36; // [rsp+5Ch] [rbp-45h]
  float v37; // [rsp+60h] [rbp-41h] BYREF
  float v38; // [rsp+64h] [rbp-3Dh]
  __int64 v39; // [rsp+68h] [rbp-39h]
  __m128 v40; // [rsp+70h] [rbp-31h] BYREF
  __int64 v41; // [rsp+120h] [rbp+7Fh] BYREF

  v3 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v3 + 16456);
  if ( *(_BYTE *)(v7 + 187) )
    return 0;
  v8 = sub_1E5DCDC9E60(*(_QWORD *)(v3 + 16456), a1);
  v9 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v9 )
        break;
      v10 = v9 + 1;
      if ( *v9 == 35 && *v10 == 35 )
        break;
      ++v9;
    }
    while ( v10 != (_BYTE *)-1LL );
  }
  v11 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 == v9 )
  {
    v12 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&v41,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v9,
      nullptr);
    v11 = *((float *)&v41 + 1);
    v12 = (float)(int)(float)(*(float *)&v41 + 0.99998999);
  }
  v13 = *(float *)(v7 + 256);
  v14 = *(float *)(v7 + 260);
  v34 = __PAIR64__(LODWORD(v11), LODWORD(v12));
  if ( (a3 & 0x8000) != 0 )
  {
    v15 = *(float *)(v7 + 312);
    v16 = *(float *)(v3 + 14640);
    if ( v15 > v16 )
      v14 = v14 + (float)(v15 - v16);
  }
  v17 = *(float *)(v3 + 14640);
  *(_QWORD *)&v18 = *(unsigned int *)(v3 + 14636);
  *(float *)&v18 = (float)(*(float *)&v18 + *(float *)&v18) + v12;
  sub_1E5DCDD6DA0(&v41, *a2, v18, (float)(v17 + v17) + v11);
  v38 = v14;
  v37 = v13;
  *((float *)&v39 + 1) = v14 + *((float *)&v41 + 1);
  *(float *)&v39 = v13 + *(float *)&v41;
  sub_1E5DCDD6540((float *)&v41, v17);
  if ( !sub_1E5DCDD66B0((__int64)&v37, v8, nullptr, 0) )
    return 0;
  v19 = sub_1E5DCE08A90(&v37, v8, (char *)&v41, v33, a3);
  if ( v33[0] && (_BYTE)v41 )
    v20 = 27;
  else
    v20 = ((_BYTE)v41 != 0) + 25LL;
  v21 = *(float *)&v39;
  v22 = *((float *)&v39 + 1);
  v23 = v37;
  v24 = v38;
  v40 = *(__m128 *)(qword_1E5DD3EA8C8 + 16 * v20 + 14804);
  v25 = _mm_shuffle_ps(v40, v40, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v41 = v39;
  v40.m128_f32[3] = v25;
  v35 = v37;
  v36 = v38;
  v26 = sub_1E5DCDC7170(v40.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(*(_QWORD *)(v27 + 16456) + 664LL), (int *)&v35, (int *)&v41, v26, 3.0, 0);
  v28 = *(_QWORD *)(v7 + 664);
  v40 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v40.m128_f32[3] = _mm_shuffle_ps(v40, v40, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v29 = sub_1E5DCDC7170(v40.m128_f32);
  if ( (v29 & 0xFF000000) != 0 )
  {
    if ( (*(_BYTE *)(v28 + 48) & 1) != 0 )
    {
      *(float *)&v41 = v21 - 0.5;
      *((float *)&v41 + 1) = v22 - 0.5;
    }
    else
    {
      *(float *)&v41 = v21 - 0.49000001;
      *((float *)&v41 + 1) = v22 - 0.49000001;
    }
    v35 = v23 + 0.5;
    v36 = v24 + 0.5;
    sub_1E5DCDF9A50(v28, (__int64)&v35, (__int64)&v41, 3.0, 0);
    sub_1E5DCDF7B00(v28, *(float **)(v28 + 128), *(_DWORD *)(v28 + 120), v29, 1, 1.0);
    *(_DWORD *)(v28 + 120) = 0;
  }
  v30 = *(float *)(v3 + 14636);
  v31 = *(float *)(v3 + 14640);
  *(float *)&v41 = v21 - v30;
  *((float *)&v41 + 1) = v22 - v31;
  v35 = v23 + v30;
  v36 = v24 + v31;
  sub_1E5DCDC86C0(&v35, (float *)&v41, (const char *)a1, 0, (__int64 *)&v34, (float *)(v3 + 14736), &v37);
  return v19;
}

