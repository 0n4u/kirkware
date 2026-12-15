// RVA 0x299300  size 1230 B  kind function
// class -
// symbol sub_1E5DCE99300  category unclassified
// body is Hex-Rays output, unmodified: 00299300.c
// RVA 0x299300  EA 0x1E5DCE99300  size 1230
// name sub_1E5DCE99300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE99300(unsigned __int8 *a1, char a2)
{
  __int64 v4; // r8
  __int64 v5; // rsi
  int v6; // edi
  __int64 v7; // r8
  unsigned __int8 *v8; // rcx
  _BYTE *v9; // rax
  float *v10; // rax
  float v11; // xmm1_4
  unsigned __int8 v12; // r15
  float v13; // xmm6_4
  __int64 v14; // rdi
  size_t v15; // r8
  void **v16; // rax
  int v17; // edx
  float v18; // xmm8_4
  void *v19; // rcx
  float v20; // xmm6_4
  __int64 v21; // r11
  unsigned int v22; // eax
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned __int8 *v25; // r8
  _BYTE *v26; // rax
  unsigned __int64 v27; // r8
  int v28; // r9d
  __int64 v29; // r10
  __int64 v30; // r11
  __int64 v31; // rcx
  float v32; // xmm2_4
  float v34; // [rsp+58h] [rbp-39h] BYREF
  float v35; // [rsp+5Ch] [rbp-35h]
  float v36; // [rsp+60h] [rbp-31h]
  float v37; // [rsp+64h] [rbp-2Dh]
  __m128 v38; // [rsp+68h] [rbp-29h] BYREF
  __int128 v39; // [rsp+78h] [rbp-19h] BYREF
  __m128i si128; // [rsp+88h] [rbp-9h]
  float v41; // [rsp+F8h] [rbp+67h] BYREF
  float v42; // [rsp+FCh] [rbp+6Bh]
  char v43; // [rsp+108h] [rbp+77h] BYREF

  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v5 = *(_QWORD *)(v4 + 16456);
  v6 = sub_1E5DCDC9E60(v5, a1);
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
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 56) + 96LL) + 8LL);
  v10 = sub_1E5DCDFF070(v7, &v41, *(float *)(v7 + 20), 3.4028235e38, 0.0, a1, (unsigned __int64)v8, nullptr);
  v11 = *(float *)(v5 + 260);
  v34 = *(float *)(v5 + 256);
  v35 = v11;
  v36 = v34 + *v10;
  v37 = v11 + v10[1];
  sub_1E5DCDD66B0((__int64)&v34, v6, nullptr, 0);
  v41 = v36 - v34;
  v42 = v37 - v35;
  sub_1E5DCDD6540(&v41, -1.0);
  v12 = sub_1E5DCE08A90(&v34, v6, &v43, (char *)&v41, 0);
  v13 = *(float *)&dword_1E5DD2FABC8;
  v39 = 0;
  si128 = 0;
  v14 = -1;
  v15 = -1;
  do
    ++v15;
  while ( a1[v15] );
  std::string::string(&v39, a1, v15);
  v16 = sub_1E5DCC2A7F0((void **)&v39, "##subtab_animation", 0x12u);
  if ( (unsigned __int64)v16[3] > 0xF )
    v16 = (void **)*v16;
  v18 = sub_1E5DCE823F0((unsigned __int8 *)v16, v17, a2, 0.0, 0x3F800000u, v13).m128_f32[0];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v39;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v39 - 8);
      if ( (unsigned __int64)(v39 - (_QWORD)v19 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v19);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v39) = 0;
  v38 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
  v20 = *(float *)(qword_1E5DD3EA8C8 + 14576);
  v38.m128_f32[3] = _mm_shuffle_ps(v38, v38, 255).m128_f32[0] * v20;
  sub_1E5DCDC7170(v38.m128_f32);
  v38 = *(__m128 *)(v21 + 14836);
  v38.m128_f32[3] = _mm_shuffle_ps(v38, v38, 255).m128_f32[0] * v20;
  v22 = sub_1E5DCDC7170(v38.m128_f32);
  v38.m128_f32[0] = (float)((float)((float)((float)(unsigned __int8)v23 * 0.0039215689)
                                  - (float)((float)(unsigned __int8)v22 * 0.0039215689))
                          * v18)
                  + (float)((float)(unsigned __int8)v22 * 0.0039215689);
  v38.m128_f32[1] = (float)((float)((float)((float)BYTE1(v23) * 0.0039215689) - (float)((float)BYTE1(v22) * 0.0039215689))
                          * v18)
                  + (float)((float)BYTE1(v22) * 0.0039215689);
  v38.m128_f32[2] = (float)((float)((float)((float)BYTE2(v23) * 0.0039215689) - (float)((float)BYTE2(v22) * 0.0039215689))
                          * v18)
                  + (float)((float)BYTE2(v22) * 0.0039215689);
  v38.m128_f32[3] = (float)((float)((float)((float)HIBYTE(v23) * 0.0039215689)
                                  - (float)((float)HIBYTE(v22) * 0.0039215689))
                          * v18)
                  + (float)((float)HIBYTE(v22) * 0.0039215689);
  v24 = sub_1E5DCDC7170(v38.m128_f32);
  v38.m128_f32[0] = (float)(unsigned __int8)v24 * 0.0039215689;
  v38.m128_f32[1] = (float)BYTE1(v24) * 0.0039215689;
  v38.m128_f32[2] = (float)BYTE2(v24) * 0.0039215689;
  v38.m128_f32[3] = (float)HIBYTE(v24) * 0.0039215689;
  v25 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v25 )
        break;
      v26 = v25 + 1;
      if ( *v25 == 35 && *v26 == 35 )
        break;
      ++v25;
    }
    while ( v26 != (_BYTE *)-1LL );
  }
  v28 = sub_1E5DCDC7170(v38.m128_f32);
  v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 56) + 96LL) + 8LL);
  v32 = *(float *)(v31 + 20);
  if ( (v28 & 0xFF000000) != 0 )
  {
    if ( !v27 )
    {
      do
        ++v14;
      while ( a1[v14] );
      v27 = (unsigned __int64)&a1[v14];
    }
    if ( a1 != (unsigned __int8 *)v27 )
    {
      if ( !v31 )
        v31 = *(_QWORD *)(*(_QWORD *)(v29 + 56) + 8LL);
      if ( v32 == 0.0 )
        v32 = *(float *)(*(_QWORD *)(v29 + 56) + 16LL);
      v38 = *(__m128 *)(v29 + 136);
      sub_1E5DCDFF2D0(v31, (int *)v29, v32, &v34, v28, v38.m128_f32, a1, v27, 0.0, 0);
    }
  }
  return v12;
}

