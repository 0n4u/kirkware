// RVA 0x28a430  size 1494 B  kind function
// class -
// symbol sub_1E5DCE8A430  category unknown
// body is Hex-Rays output, unmodified: 0028a430.c
// RVA 0x28A430  EA 0x1E5DCE8A430  size 1494
// name sub_1E5DCE8A430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE8A430(
        __int64 a1,
        __int64 a2,
        float a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        __int64 a6,
        float a7)
{
  __m128 v9; // xmm1
  float v10; // xmm8_4
  float v11; // xmm6_4
  float v12; // xmm11_4
  __int64 v13; // rax
  float v14; // xmm15_4
  __int64 v15; // rdx
  float v16; // xmm10_4
  __int64 v17; // r12
  float v18; // xmm9_4
  float v19; // xmm14_4
  float v20; // xmm7_4
  int v21; // eax
  float v22; // xmm0_4
  int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rax
  bool v26; // zf
  __int64 v27; // r14
  unsigned __int64 v28; // r15
  float v29; // xmm0_4
  int v30; // r8d
  unsigned __int64 v31; // rcx
  float v32; // xmm2_4
  __int64 v33; // rax
  _BYTE *v34; // r9
  float v35; // xmm6_4
  _BYTE *v36; // rax
  float v37; // xmm0_4
  int v38; // eax
  unsigned __int64 v39; // r9
  unsigned __int8 *v40; // r10
  float v41; // xmm9_4
  int v42; // r11d
  float *v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  float v46; // xmm2_4
  __int64 v47; // rcx
  __int64 v48; // rbx
  float v49; // xmm0_4
  int v50; // eax
  __int64 v51; // rcx
  float v52; // xmm2_4
  __int64 v53; // rcx
  float v55; // [rsp+58h] [rbp-B0h] BYREF
  float v56; // [rsp+5Ch] [rbp-ACh]
  __m128 v57; // [rsp+60h] [rbp-A8h] BYREF
  __m128 v58; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int8 v59[152]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v61; // [rsp+170h] [rbp+68h] BYREF

  v9 = *(__m128 *)(qword_1E5DD3EA8C8 + 14900);
  v61 = a2;
  v10 = *(float *)&a2;
  v11 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.85000002;
  v12 = *(float *)&a2 + a3;
  v13 = *(_QWORD *)(qword_1E5DD3EA8C8 + 56);
  v14 = a7;
  v57 = v9;
  v15 = *(_QWORD *)(v13 + 96);
  v55 = v12;
  v17 = *(_QWORD *)(v15 + 8);
  a7 = a7 * 8.0;
  v16 = a7;
  v18 = *(float *)(v17 + 20) * 0.86000001;
  v19 = fmaxf(v18, *(float *)(qword_1E5DD3EA8C8 + 15744)) + (float)(a7 * 1.85);
  v20 = v19 + *((float *)&v61 + 1);
  v57.m128_f32[3] = _mm_shuffle_ps(v9, v9, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.34);
  v56 = v19 + *((float *)&v61 + 1);
  v21 = sub_1E5DCDC7170(v57.m128_f32);
  sub_1E5DCDF9FB0(a1, (int *)&v61, (int *)&v55, v21, v11, 0);
  v22 = *(float *)(qword_1E5DD3EA8C8 + 14576) * 0.17;
  v58 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v56 = v20 - 1.0;
  v57.m128_f32[1] = v20 - 1.0;
  v58.m128_f32[3] = _mm_shuffle_ps(v58, v58, 255).m128_f32[0] * v22;
  v55 = v12 - (float)(v16 * 0.44999999);
  v57.m128_f32[0] = (float)(v16 * 0.44999999) + v10;
  v23 = sub_1E5DCDC7170(v58.m128_f32);
  sub_1E5DCDF9D50(a1, v57.m128_f32, &v55, v23, 1.0);
  v24 = -1;
  v25 = -1;
  do
    v26 = a4[++v25] == 0;
  while ( !v26 );
  v27 = qword_1E5DD3EA8C8;
  v28 = (unsigned __int64)&a4[v25];
  v29 = *(float *)(qword_1E5DD3EA8C8 + 14576) * 0.88;
  v58 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v58.m128_f32[3] = _mm_shuffle_ps(v58, v58, 255).m128_f32[0] * v29;
  v30 = sub_1E5DCDC7170(v58.m128_f32);
  v31 = v28;
  v32 = v18;
  v57.m128_f32[0] = v16 + v10;
  v57.m128_f32[1] = (float)((float)(v19 - v18) * 0.5) + *((float *)&v61 + 1);
  if ( (v30 & 0xFF000000) != 0 )
  {
    if ( !v28 )
    {
      v33 = -1;
      do
        v26 = a4[++v33] == 0;
      while ( !v26 );
      v31 = (unsigned __int64)&a4[v33];
    }
    if ( a4 != (unsigned __int8 *)v31 )
    {
      if ( v18 == 0.0 )
        v32 = *(float *)(*(_QWORD *)(a1 + 56) + 16LL);
      v58 = *(__m128 *)(a1 + 136);
      sub_1E5DCDFF2D0(v17, (int *)a1, v32, v57.m128_f32, v30, v58.m128_f32, a4, v31, 0.0, 0);
      v27 = qword_1E5DD3EA8C8;
    }
  }
  sub_1E5DCDFF070(v17, v57.m128_f32, v18, 3.4028235e38, 0.0, a4, v28, nullptr);
  v34 = (_BYTE *)a5;
  v35 = (float)((float)(v19 - *(float *)(v27 + 15744)) * 0.5) + *((float *)&v61 + 1);
  if ( a5 != -1 )
  {
    do
    {
      if ( !*v34 )
        break;
      v36 = v34 + 1;
      if ( *v34 == 35 && *v36 == 35 )
        break;
      ++v34;
    }
    while ( v36 != (_BYTE *)-1LL );
  }
  v37 = *(float *)(v27 + 14576) * 0.94;
  v58 = *(__m128 *)(v27 + 14820);
  v58.m128_f32[3] = _mm_shuffle_ps(v58, v58, 255).m128_f32[0] * v37;
  v38 = sub_1E5DCDC7170(v58.m128_f32);
  v41 = a7;
  v42 = v38;
  *((float *)&a5 + 1) = v35;
  *(float *)&a5 = (float)((float)(v10 + a7) + *v43) + (float)(v14 * 6.0);
  if ( (v38 & 0xFF000000) != 0 )
  {
    if ( !v39 )
    {
      v44 = -1;
      do
        v26 = v40[++v44] == 0;
      while ( !v26 );
      v39 = (unsigned __int64)&v40[v44];
    }
    if ( v40 != (unsigned __int8 *)v39 )
    {
      v45 = *(_QWORD *)(a1 + 56);
      v46 = *(float *)(v45 + 16);
      v47 = *(_QWORD *)(v45 + 8);
      v58 = *(__m128 *)(a1 + 136);
      sub_1E5DCDFF2D0(v47, (int *)a1, v46, (float *)&a5, v42, v58.m128_f32, v40, v39, 0.0, 0);
    }
  }
  sub_1E5DCC2B4F0((int)v59, 24, (int)&unk_1E5DD27A0B8, a6);
  v48 = qword_1E5DD3EA8C8;
  sub_1E5DCDFF070(
    *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
    (float *)&a5,
    *(float *)(qword_1E5DD3EA8C8 + 15744),
    3.4028235e38,
    -1.0,
    v59,
    0,
    nullptr);
  v49 = *(float *)(v48 + 14576) * 0.51999998;
  v58 = *(__m128 *)(v48 + 14836);
  v58.m128_f32[3] = _mm_shuffle_ps(v58, v58, 255).m128_f32[0] * v49;
  v50 = sub_1E5DCDC7170(v58.m128_f32);
  *((float *)&a5 + 1) = v35;
  *(float *)&a5 = (float)(v12 - v41) - (float)(int)(float)(*(float *)&a5 + 0.99998999);
  if ( (v50 & 0xFF000000) != 0 )
  {
    do
      ++v24;
    while ( v59[v24] );
    if ( v59 != &v59[v24] )
    {
      v51 = *(_QWORD *)(a1 + 56);
      v52 = *(float *)(v51 + 16);
      v53 = *(_QWORD *)(v51 + 8);
      v58 = *(__m128 *)(a1 + 136);
      sub_1E5DCDFF2D0(v53, (int *)a1, v52, (float *)&a5, v50, v58.m128_f32, v59, (unsigned __int64)&v59[v24], 0.0, 0);
    }
  }
  a5 = __PAIR64__(LODWORD(v19), LODWORD(a3));
  return sub_1E5DCE0CA60((float *)&a5);
}

