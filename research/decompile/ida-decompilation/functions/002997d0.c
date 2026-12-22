// RVA 0x2997D0  EA 0x1E5DCE997D0  size 1704
// name sub_1E5DCE997D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE997D0(unsigned __int8 *a1, char a2)
{
  __int64 v4; // r8
  __int64 v5; // rsi
  int v6; // edi
  unsigned __int8 *v7; // rdx
  _BYTE *v8; // rcx
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  unsigned __int8 v12; // r15
  float v13; // xmm6_4
  __int64 v14; // rdi
  unsigned __int64 v15; // r8
  unsigned __int64 *v16; // rax
  int v17; // edx
  float v18; // xmm9_4
  void *v19; // rcx
  float v20; // xmm8_4
  unsigned __int64 v21; // r8
  unsigned __int64 *v22; // rax
  int v23; // edx
  float v24; // xmm8_4
  void *v25; // rcx
  float v26; // xmm6_4
  __int64 v27; // r8
  __int64 v28; // r8
  unsigned int v29; // eax
  unsigned int v30; // r9d
  unsigned int v31; // eax
  unsigned int v32; // r10d
  unsigned int v33; // eax
  unsigned __int8 *v34; // r8
  _BYTE *v35; // rax
  int v36; // eax
  unsigned __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // rcx
  float v41; // [rsp+58h] [rbp-49h] BYREF
  float v42; // [rsp+5Ch] [rbp-45h]
  float v43; // [rsp+60h] [rbp-41h]
  float v44; // [rsp+64h] [rbp-3Dh]
  __m128 v45; // [rsp+68h] [rbp-39h] BYREF
  __int128 v46; // [rsp+78h] [rbp-29h] BYREF
  __m128i si128; // [rsp+88h] [rbp-19h]
  float v48; // [rsp+108h] [rbp+67h] BYREF
  float v49; // [rsp+10Ch] [rbp+6Bh]
  char v50; // [rsp+118h] [rbp+77h] BYREF

  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v5 = *(_QWORD *)(v4 + 16456);
  v6 = sub_1E5DCDC9E60(v5, a1);
  v7 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v7 )
        break;
      v8 = v7 + 1;
      if ( *v7 == 35 && *v8 == 35 )
        break;
      ++v7;
    }
    while ( v8 != (_BYTE *)-1LL );
  }
  v9 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 == v7 )
  {
    v10 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v48,
      v9,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v7,
      nullptr);
    v9 = v49;
    v10 = (float)(int)(float)(v48 + 0.99998999);
  }
  v11 = *(float *)(v5 + 260);
  v41 = *(float *)(v5 + 256);
  v42 = v11;
  v43 = v41 + v10;
  v44 = v11 + v9;
  sub_1E5DCDD66B0((__int64)&v41, v6, nullptr, 0);
  v48 = v43 - v41;
  v49 = v44 - v42;
  sub_1E5DCDD6540(&v48, -1.0);
  v12 = sub_1E5DCE08A90(&v41, v6, (char *)&v48, &v50, 0);
  v13 = *(float *)&dword_1E5DD2FABC8;
  v46 = 0;
  si128 = 0;
  v14 = -1;
  v15 = -1;
  do
    ++v15;
  while ( a1[v15] );
  sub_1E5DCC0CA90((__int64 *)&v46, (__int64)a1, v15);
  v16 = sub_1E5DCC2A7F0((unsigned __int64 *)&v46, (__int64)"##item_anim", 0xBu);
  if ( v16[3] > 0xF )
    v16 = (unsigned __int64 *)*v16;
  v18 = sub_1E5DCE823F0((unsigned __int8 *)v16, v17, a2, 0.0, 0x3F800000u, v13).m128_f32[0];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v46;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v19 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE99E77LL);
      }
    }
    sub_1E5DD09C290(v19);
  }
  v20 = *(float *)&dword_1E5DD2FABC8;
  v46 = 0;
  si128 = 0;
  v21 = -1;
  do
    ++v21;
  while ( a1[v21] );
  sub_1E5DCC0CA90((__int64 *)&v46, (__int64)a1, v21);
  v22 = sub_1E5DCC2A7F0((unsigned __int64 *)&v46, (__int64)"##item_hover", 0xCu);
  if ( v22[3] > 0xF )
    v22 = (unsigned __int64 *)*v22;
  v24 = sub_1E5DCE823F0((unsigned __int8 *)v22, v23, SLOBYTE(v48), 0.0, 0x3F800000u, v20).m128_f32[0];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v46;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v25 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v25);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
  v45 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v26 = *(float *)(qword_1E5DD3EA8C8 + 14576);
  v45.m128_f32[3] = _mm_shuffle_ps(v45, v45, 255).m128_f32[0] * v26;
  sub_1E5DCDC7170(v45.m128_f32);
  v45 = *(__m128 *)(v27 + 14820);
  v45.m128_f32[3] = _mm_shuffle_ps(v45, v45, 255).m128_f32[0] * v26;
  sub_1E5DCDC7170(v45.m128_f32);
  v45 = *(__m128 *)(v28 + 14836);
  v45.m128_f32[3] = _mm_shuffle_ps(v45, v45, 255).m128_f32[0] * v26;
  v29 = sub_1E5DCDC7170(v45.m128_f32);
  v45.m128_f32[0] = (float)((float)((float)((float)(unsigned __int8)v30 * 0.0039215689)
                                  - (float)((float)(unsigned __int8)v29 * 0.0039215689))
                          * v24)
                  + (float)((float)(unsigned __int8)v29 * 0.0039215689);
  v45.m128_f32[1] = (float)((float)((float)((float)BYTE1(v30) * 0.0039215689) - (float)((float)BYTE1(v29) * 0.0039215689))
                          * v24)
                  + (float)((float)BYTE1(v29) * 0.0039215689);
  v45.m128_f32[2] = (float)((float)((float)((float)BYTE2(v30) * 0.0039215689) - (float)((float)BYTE2(v29) * 0.0039215689))
                          * v24)
                  + (float)((float)BYTE2(v29) * 0.0039215689);
  v45.m128_f32[3] = (float)((float)((float)((float)HIBYTE(v30) * 0.0039215689)
                                  - (float)((float)HIBYTE(v29) * 0.0039215689))
                          * v24)
                  + (float)((float)HIBYTE(v29) * 0.0039215689);
  v31 = sub_1E5DCDC7170(v45.m128_f32);
  v45.m128_f32[0] = (float)((float)((float)((float)(unsigned __int8)v32 * 0.0039215689)
                                  - (float)((float)(unsigned __int8)v31 * 0.0039215689))
                          * v18)
                  + (float)((float)(unsigned __int8)v31 * 0.0039215689);
  v45.m128_f32[1] = (float)((float)((float)((float)BYTE1(v32) * 0.0039215689) - (float)((float)BYTE1(v31) * 0.0039215689))
                          * v18)
                  + (float)((float)BYTE1(v31) * 0.0039215689);
  v45.m128_f32[2] = (float)((float)((float)((float)BYTE2(v32) * 0.0039215689) - (float)((float)BYTE2(v31) * 0.0039215689))
                          * v18)
                  + (float)((float)BYTE2(v31) * 0.0039215689);
  v45.m128_f32[3] = (float)((float)((float)((float)HIBYTE(v32) * 0.0039215689)
                                  - (float)((float)HIBYTE(v31) * 0.0039215689))
                          * v18)
                  + (float)((float)HIBYTE(v31) * 0.0039215689);
  v33 = sub_1E5DCDC7170(v45.m128_f32);
  v45.m128_f32[0] = (float)(unsigned __int8)v33 * 0.0039215689;
  v45.m128_f32[1] = (float)BYTE1(v33) * 0.0039215689;
  v45.m128_f32[2] = (float)BYTE2(v33) * 0.0039215689;
  v45.m128_f32[3] = (float)HIBYTE(v33) * 0.0039215689;
  v34 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v34 )
        break;
      v35 = v34 + 1;
      if ( *v34 == 35 && *v35 == 35 )
        break;
      ++v34;
    }
    while ( v35 != (_BYTE *)-1LL );
  }
  v36 = sub_1E5DCDC7170(v45.m128_f32);
  if ( (v36 & 0xFF000000) != 0 )
  {
    if ( !v37 )
    {
      do
        ++v14;
      while ( a1[v14] );
      v37 = (unsigned __int64)&a1[v14];
    }
    if ( a1 != (unsigned __int8 *)v37 )
    {
      v39 = *(_QWORD *)(v38 + 56);
      v45 = *(__m128 *)(v38 + 136);
      sub_1E5DCDFF2D0(*(_QWORD *)(v39 + 8), (int *)v38, *(float *)(v39 + 16), &v41, v36, v45.m128_f32, a1, v37, 0.0, 0);
    }
  }
  return v12;
}

