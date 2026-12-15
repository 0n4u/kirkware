// RVA 0x2988f0  size 778 B  kind function
// class -
// symbol sub_1E5DCE988F0  category unclassified
// body is Hex-Rays output, unmodified: 002988f0.c
// RVA 0x2988F0  EA 0x1E5DCE988F0  size 778
// name sub_1E5DCE988F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE988F0(__int64 a1)
{
  unsigned __int8 *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rbx
  int v4; // eax
  float v5; // xmm8_4
  int v6; // esi
  unsigned __int8 *v7; // rcx
  __int64 v8; // r14
  float v9; // xmm7_4
  float v10; // xmm6_4
  _BYTE *v11; // rax
  float v12; // xmm0_4
  float v13; // xmm8_4
  float v14; // xmm6_4
  __int32 v15; // xmm7_4
  unsigned __int8 *v16; // rbx
  _BYTE *v17; // rax
  unsigned __int64 result; // rax
  __int64 v19; // r9
  int v20; // esi
  unsigned __int8 *v21; // rdx
  _BYTE *v22; // rcx
  float v23; // xmm1_4
  __int64 v25; // rcx
  float v26; // xmm2_4
  __int64 v27; // rcx
  __m128 v28; // [rsp+58h] [rbp-9h] BYREF
  float v29; // [rsp+C8h] [rbp+67h] BYREF
  float v30; // [rsp+CCh] [rbp+6Bh]

  v1 = (unsigned __int8 *)a1;
  if ( *(_QWORD *)(a1 + 24) > 0xFu )
    v1 = *(unsigned __int8 **)a1;
  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v3 = *(_QWORD *)(v2 + 16456);
  v4 = sub_1E5DCDC9E60(v3, v1);
  v5 = *(float *)(v3 + 256);
  v6 = v4;
  v7 = v1;
  v8 = *(_QWORD *)(v3 + 664);
  v9 = *(float *)(v3 + 260);
  v10 = (float)(v5 + *(float *)(v3 + 40)) - (float)(*(float *)&dword_1E5DD2FAA50 * 22.0);
  if ( v1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v7 )
        break;
      v11 = v7 + 1;
      if ( *v7 == 35 && *v11 == 35 )
        break;
      ++v7;
    }
    while ( v11 != (_BYTE *)-1LL );
  }
  v12 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( v1 != v7 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v29,
      v12,
      3.4028235e38,
      -1.0,
      v1,
      (unsigned __int64)v7,
      nullptr);
    v12 = v30;
  }
  v28.m128_u64[0] = __PAIR64__(LODWORD(v9), LODWORD(v5));
  v28.m128_f32[2] = v10;
  v28.m128_f32[3] = v9 + v12;
  sub_1E5DCDD66B0((__int64)&v28, v6, nullptr, 0);
  v13 = v28.m128_f32[3];
  v14 = v28.m128_f32[1];
  v15 = v28.m128_i32[0];
  v30 = v28.m128_f32[3] - v28.m128_f32[1];
  v29 = v28.m128_f32[2] - v28.m128_f32[0];
  sub_1E5DCDD6540(&v29, -1.0);
  v16 = v1;
  if ( v1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v16 )
        break;
      v17 = v16 + 1;
      if ( *v16 == 35 && *v17 == 35 )
        break;
      ++v16;
    }
    while ( v17 != (_BYTE *)-1LL );
  }
  v28 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v28.m128_f32[3] = _mm_shuffle_ps(v28, v28, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  result = sub_1E5DCDC7170(v28.m128_f32);
  v20 = result;
  v21 = v1;
  if ( v1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v21 )
        break;
      v22 = v21 + 1;
      if ( *v21 == 35 && *v22 == 35 )
        break;
      ++v21;
    }
    while ( v22 != (_BYTE *)-1LL );
  }
  v23 = *(float *)(v19 + 15744);
  if ( v1 != v21 )
  {
    result = (unsigned __int64)sub_1E5DCDFF070(
                                 *(_QWORD *)(v19 + 15736),
                                 &v29,
                                 *(float *)(v19 + 15744),
                                 3.4028235e38,
                                 -1.0,
                                 v1,
                                 (unsigned __int64)v21,
                                 nullptr);
    v23 = v30;
  }
  v29 = *(float *)&v15;
  v30 = (float)((float)(v14 + v13) * 0.5) - (float)(v23 * 0.5);
  if ( (v20 & 0xFF000000) != 0 )
  {
    if ( !v16 )
    {
      result = -1;
      while ( v1[++result] != 0 )
        ;
      v16 = &v1[result];
    }
    if ( v1 != v16 )
    {
      v25 = *(_QWORD *)(v8 + 56);
      v26 = *(float *)(v25 + 16);
      v27 = *(_QWORD *)(v25 + 8);
      v28 = *(__m128 *)(v8 + 136);
      return sub_1E5DCDFF2D0(v27, (int *)v8, v26, &v29, v20, v28.m128_f32, v1, (unsigned __int64)v16, 0.0, 0);
    }
  }
  return result;
}

