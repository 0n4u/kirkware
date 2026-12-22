// RVA 0x296970  size 1233 B  kind function
// class -
// symbol sub_1E5DCE96970  category imgui
// body is Hex-Rays output, unmodified: 00296970.c
// RVA 0x296970  EA 0x1E5DCE96970  size 1233
// name sub_1E5DCE96970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE96970(unsigned __int8 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  int v4; // edi
  unsigned __int8 *v5; // rdx
  _BYTE *v6; // rcx
  float v7; // xmm1_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  unsigned __int8 v10; // r14
  float v11; // xmm6_4
  __int64 v12; // rdi
  size_t v13; // r8
  void **v14; // rax
  int v15; // edx
  float v16; // xmm8_4
  void *v17; // rcx
  float v18; // xmm6_4
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned __int8 *v23; // r8
  _BYTE *v24; // rax
  int v25; // eax
  unsigned __int64 v26; // r8
  __int64 v27; // r10
  __int64 v28; // rcx
  float v30; // [rsp+58h] [rbp-29h] BYREF
  float v31; // [rsp+5Ch] [rbp-25h]
  float v32; // [rsp+60h] [rbp-21h]
  float v33; // [rsp+64h] [rbp-1Dh]
  __m128 v34; // [rsp+68h] [rbp-19h] BYREF
  __int128 v35; // [rsp+78h] [rbp-9h] BYREF
  __m128i si128; // [rsp+88h] [rbp+7h]
  float v37; // [rsp+E8h] [rbp+67h] BYREF
  float v38; // [rsp+ECh] [rbp+6Bh]
  char v39; // [rsp+F0h] [rbp+6Fh] BYREF

  v2 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v3 = *(_QWORD *)(v2 + 16456);
  v4 = sub_1E5DCDC9E60(v3, a1);
  v5 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v5 )
        break;
      v6 = v5 + 1;
      if ( *v5 == 35 && *v6 == 35 )
        break;
      ++v5;
    }
    while ( v6 != (_BYTE *)-1LL );
  }
  v7 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 == v5 )
  {
    v8 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v37,
      v7,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v5,
      nullptr);
    v7 = v38;
    v8 = (float)(int)(float)(v37 + 0.99998999);
  }
  v9 = *(float *)(v3 + 260);
  v30 = *(float *)(v3 + 256);
  v31 = v9;
  v32 = v8 + v30;
  v33 = v7 + v9;
  sub_1E5DCDD66B0((__int64)&v30, v4, nullptr, 0);
  v37 = v32 - v30;
  v38 = v33 - v31;
  sub_1E5DCDD6540(&v37, -1.0);
  v10 = sub_1E5DCE08A90(&v30, v4, (char *)&v37, &v39, 0);
  v11 = *(float *)&dword_1E5DD2FABC8;
  v35 = 0;
  si128 = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( a1[v13] );
  std::string::string(&v35, a1, v13);
  v14 = sub_1E5DCC2A7F0((void **)&v35, "##text_animation", 0x10u);
  if ( (unsigned __int64)v14[3] > 0xF )
    v14 = (void **)*v14;
  v16 = sub_1E5DCE823F0((unsigned __int8 *)v14, v15, SLOBYTE(v37), 0.0, 0x3F800000u, v11).m128_f32[0];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v35;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v35) = 0;
  v34 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v18 = *(float *)(qword_1E5DD3EA8C8 + 14576);
  v34.m128_f32[3] = _mm_shuffle_ps(v34, v34, 255).m128_f32[0] * v18;
  sub_1E5DCDC7170(v34.m128_f32);
  v34 = *(__m128 *)(v19 + 14836);
  v34.m128_f32[3] = _mm_shuffle_ps(v34, v34, 255).m128_f32[0] * v18;
  v20 = sub_1E5DCDC7170(v34.m128_f32);
  v34.m128_f32[0] = (float)((float)((float)((float)(unsigned __int8)v21 * 0.0039215689)
                                  - (float)((float)(unsigned __int8)v20 * 0.0039215689))
                          * v16)
                  + (float)((float)(unsigned __int8)v20 * 0.0039215689);
  v34.m128_f32[1] = (float)((float)((float)((float)BYTE1(v21) * 0.0039215689) - (float)((float)BYTE1(v20) * 0.0039215689))
                          * v16)
                  + (float)((float)BYTE1(v20) * 0.0039215689);
  v34.m128_f32[2] = (float)((float)((float)((float)BYTE2(v21) * 0.0039215689) - (float)((float)BYTE2(v20) * 0.0039215689))
                          * v16)
                  + (float)((float)BYTE2(v20) * 0.0039215689);
  v34.m128_f32[3] = (float)((float)((float)((float)HIBYTE(v21) * 0.0039215689)
                                  - (float)((float)HIBYTE(v20) * 0.0039215689))
                          * v16)
                  + (float)((float)HIBYTE(v20) * 0.0039215689);
  v22 = sub_1E5DCDC7170(v34.m128_f32);
  v34.m128_f32[0] = (float)(unsigned __int8)v22 * 0.0039215689;
  v34.m128_f32[1] = (float)BYTE1(v22) * 0.0039215689;
  v34.m128_f32[2] = (float)BYTE2(v22) * 0.0039215689;
  v34.m128_f32[3] = (float)HIBYTE(v22) * 0.0039215689;
  v23 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v23 )
        break;
      v24 = v23 + 1;
      if ( *v23 == 35 && *v24 == 35 )
        break;
      ++v23;
    }
    while ( v24 != (_BYTE *)-1LL );
  }
  v25 = sub_1E5DCDC7170(v34.m128_f32);
  if ( (v25 & 0xFF000000) != 0 )
  {
    if ( !v26 )
    {
      do
        ++v12;
      while ( a1[v12] );
      v26 = (unsigned __int64)&a1[v12];
    }
    if ( a1 != (unsigned __int8 *)v26 )
    {
      v28 = *(_QWORD *)(v27 + 56);
      v34 = *(__m128 *)(v27 + 136);
      sub_1E5DCDFF2D0(*(_QWORD *)(v28 + 8), (int *)v27, *(float *)(v28 + 16), &v30, v25, v34.m128_f32, a1, v26, 0.0, 0);
    }
  }
  return v10;
}

