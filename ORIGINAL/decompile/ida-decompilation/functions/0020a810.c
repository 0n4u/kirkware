// RVA 0x20A810  EA 0x1E5DCE0A810  size 2396
// name sub_1E5DCE0A810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE0A810(unsigned __int8 *a1, bool *a2, char a3, char a4, __int64 a5, __int64 a6, char a7)
{
  __int64 v9; // r10
  __int64 v10; // r14
  int v11; // edi
  __int64 v12; // r13
  unsigned __int8 *v13; // rcx
  _BYTE *v14; // rax
  float v15; // xmm11_4
  float v16; // xmm13_4
  float v17; // xmm1_4
  __int64 v18; // rcx
  int v19; // edx
  int v20; // xmm6_4
  bool v21; // si
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // r8
  unsigned __int64 *v24; // rax
  int v25; // edx
  int v26; // r9d
  double v27; // xmm0_8
  float v28; // xmm7_4
  void *v29; // rcx
  float v30; // xmm6_4
  __m128 v31; // xmm0
  int v32; // eax
  int v33; // eax
  __int64 v34; // rsi
  float v35; // xmm9_4
  __int64 v36; // r9
  int v37; // r12d
  int v38; // r13d
  float v39; // xmm6_4
  unsigned int v40; // eax
  __int64 v41; // r9
  __int64 v42; // r8
  __m128 v43; // xmm0
  unsigned __int8 *v44; // rax
  _BYTE *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rsi
  int v51; // xmm9_4
  int v52; // xmm11_4
  float v53; // xmm8_4
  float v54; // xmm7_4
  float v55; // xmm6_4
  __int64 (__fastcall ***v56)(_QWORD, _BYTE *); // rcx
  unsigned __int64 *v57; // rax
  void *v58; // rcx
  __int64 v59; // rcx
  __m128 v61; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v62; // [rsp+60h] [rbp-A0h] BYREF
  float v63; // [rsp+70h] [rbp-90h] BYREF
  float v64; // [rsp+74h] [rbp-8Ch]
  float v65; // [rsp+78h] [rbp-88h]
  float v66; // [rsp+7Ch] [rbp-84h]
  __int128 v67; // [rsp+80h] [rbp-80h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  _BYTE v70[56]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v71; // [rsp+E0h] [rbp-20h]
  _BYTE *v72; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int8 v73; // [rsp+1C8h] [rbp+C8h] BYREF
  char v74; // [rsp+1D0h] [rbp+D0h]
  char v75; // [rsp+1D8h] [rbp+D8h]

  v75 = a4;
  v74 = a3;
  v9 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v10 = *(_QWORD *)(v9 + 16456);
  v11 = sub_1E5DCDC9E60(v10, a1);
  v12 = qword_1E5DD3EA8C8;
  v69 = qword_1E5DD3EA8C8;
  v13 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v13 )
        break;
      v14 = v13 + 1;
      if ( *v13 == 35 && *v14 == 35 )
        break;
      ++v13;
    }
    while ( v14 != (_BYTE *)-1LL );
  }
  v15 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 == v13 )
  {
    v16 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&v72,
      v15,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v13,
      nullptr);
    v16 = (float)(int)(float)(*(float *)&v72 + 0.99998999);
    v15 = *((float *)&v72 + 1);
  }
  v17 = *(float *)(v10 + 260);
  LODWORD(v62) = *(_DWORD *)(v10 + 256);
  *((float *)&v62 + 1) = v17;
  *((float *)&v62 + 2) = *(float *)&v62 + (float)(*(float *)&dword_1E5DD2FAA50 * 13.0);
  *((float *)&v62 + 3) = v17 + (float)(*(float *)&dword_1E5DD2FAA50 * 13.0);
  v63 = *(float *)&v62;
  v64 = v17;
  v65 = (float)((float)(v16 + (float)(*(float *)&dword_1E5DD2FAA50 * 13.0)) + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0))
      + *(float *)&v62;
  v66 = *((float *)&v62 + 3);
  sub_1E5DCDD66B0((__int64)&v63, v11, &v62, 0);
  *(float *)&v72 = v65 - v63;
  *((float *)&v72 + 1) = v66 - v64;
  sub_1E5DCDD6540((float *)&v72, -1.0);
  v73 = sub_1E5DCE08A90(&v63, v11, (char *)&v72, (char *)&v73, 0);
  if ( v73 )
  {
    *a2 = !*a2;
    v18 = qword_1E5DD3EA8C8;
    if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
    {
      v19 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
      if ( v19 == v11 || !v19 )
        *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
      *(_DWORD *)(v18 + 18880) |= 4u;
    }
  }
  v20 = dword_1E5DD2FABC8;
  v21 = *a2;
  v67 = 0;
  si128 = 0;
  v22 = -1;
  v23 = -1;
  do
    ++v23;
  while ( a1[v23] );
  sub_1E5DCC0CA90((__int64 *)&v67, (__int64)a1, v23);
  v24 = sub_1E5DCC2A7F0((unsigned __int64 *)&v67, (__int64)"##checkbox_anim", 0xFu);
  if ( v24[3] > 0xF )
    v24 = (unsigned __int64 *)*v24;
  v27 = sub_1E5DCE823F0((_DWORD)v24, v25, v21, v26, 1065353216, v20);
  v28 = *(float *)&v27;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v29 = (void *)v67;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v29 = *(void **)(v67 - 8);
      if ( (unsigned __int64)(v67 - (_QWORD)v29 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE0B16BLL);
      }
    }
    sub_1E5DD09C290(v29);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v67) = 0;
  v30 = *(float *)(v12 + 14644);
  if ( (_BYTE)v72 )
    v31 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
  else
    v31 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v61 = v31;
  v61.m128_f32[3] = _mm_shuffle_ps(v31, v31, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v32 = sub_1E5DCDC7170(v61.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v10 + 664), (int *)&v62, (int *)&v62 + 2, v32, v30, 0);
  v61 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
  v61.m128_f32[3] = _mm_shuffle_ps(v61, v61, 255).m128_f32[0] * (float)(v28 * *(float *)(qword_1E5DD3EA8C8 + 14576));
  v33 = sub_1E5DCDC7170(v61.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v10 + 664), (int *)&v62, (int *)&v62 + 2, v33, *(float *)(v12 + 14644), 0);
  v34 = *(_QWORD *)(v10 + 664);
  v35 = *(float *)(v12 + 14644);
  v61 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v61.m128_f32[3] = _mm_shuffle_ps(v61, v61, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v37 = sub_1E5DCDC7170(v61.m128_f32);
  v38 = 1;
  v39 = *((float *)&v62 + 1);
  if ( (v37 & 0xFF000000) != 0 )
  {
    if ( (*(_BYTE *)(v34 + 48) & 1) != 0 )
    {
      *(float *)&v72 = *((float *)&v62 + 2) - 0.5;
      *((float *)&v72 + 1) = *((float *)&v62 + 3) - 0.5;
    }
    else
    {
      *(float *)&v72 = *((float *)&v62 + 2) - 0.49000001;
      *((float *)&v72 + 1) = *((float *)&v62 + 3) - 0.49000001;
    }
    v61.m128_f32[0] = *(float *)&v62 + 0.5;
    v61.m128_f32[1] = *((float *)&v62 + 1) + 0.5;
    sub_1E5DCDF9A50(v34, (__int64)&v61, (__int64)&v72, v35, 0);
    sub_1E5DCDF7B00(v34, *(float **)(v34 + 128), *(_DWORD *)(v34 + 120), v37, 1, 1.0);
    *(_DWORD *)(v34 + 120) = 0;
    v34 = *(_QWORD *)(v10 + 664);
    v36 = qword_1E5DD3EA8C8;
  }
  if ( a7 )
  {
    v61 = *(__m128 *)(v36 + 14852);
    v61.m128_f32[3] = _mm_shuffle_ps(v61, v61, 255).m128_f32[0] * *(float *)(v36 + 14576);
    v40 = sub_1E5DCDC7170(v61.m128_f32);
    v42 = v40;
    if ( !*a2 )
      v42 = v40 & 0xFFFFFF | ((HIBYTE(v40) & 0xFFFFFFFE) << 23);
  }
  else
  {
    if ( *a2 )
      v43 = *(__m128 *)(v36 + 14820);
    else
      v43 = *(__m128 *)(v36 + 14836);
    v61 = v43;
    v61.m128_f32[3] = _mm_shuffle_ps(v43, v43, 255).m128_f32[0] * *(float *)(v36 + 14576);
    v42 = (unsigned int)sub_1E5DCDC7170(v61.m128_f32);
  }
  v44 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v44 )
        break;
      v45 = v44 + 1;
      if ( *v44 == 35 && *v45 == 35 )
        break;
      ++v44;
    }
    while ( v45 != (_BYTE *)-1LL );
  }
  *(float *)&v72 = v65 - v16;
  *((float *)&v72 + 1) = (float)((float)(v39 + *((float *)&v62 + 3)) * 0.5) - (float)(v15 * 0.5);
  if ( (v42 & 0xFF000000) != 0 )
  {
    if ( !v44 )
    {
      v46 = -1;
      do
        ++v46;
      while ( a1[v46] );
      v44 = &a1[v46];
    }
    if ( a1 != v44 )
    {
      v47 = *(_QWORD *)(v34 + 56);
      v62 = *(_OWORD *)(v34 + 136);
      sub_1E5DCDFF2D0(
        *(_QWORD *)(v47 + 8),
        (int *)v34,
        *(float *)(v47 + 16),
        (float *)&v72,
        v42,
        (float *)&v62,
        a1,
        (unsigned __int64)v44,
        0.0,
        0);
      v41 = qword_1E5DD3EA8C8;
    }
  }
  v48 = a6;
  if ( a6 )
  {
    sub_1E5DCDD6870(0.0, -1.0);
    sub_1E5DCEA1A00(v49);
    v41 = qword_1E5DD3EA8C8;
  }
  v50 = a5;
  if ( *(_QWORD *)(a5 + 56) )
  {
    v51 = *(_DWORD *)(v10 + 256);
    v52 = *(_DWORD *)(v10 + 260);
    if ( v75 )
      v53 = *(float *)&dword_1E5DD2FAA50 * 70.0;
    else
      v53 = 0.0;
    if ( v74 )
    {
      v54 = *(float *)&dword_1E5DD2FAA50 * 13.0;
      if ( v75 )
        v38 = 2;
    }
    else
    {
      v54 = 0.0;
      if ( !v75 )
        v38 = 0;
    }
    v55 = *(float *)(v10 + 40) + *(float *)(v10 + 32);
    sub_1E5DCDFF070(
      *(_QWORD *)(v41 + 15736),
      (float *)&v72,
      *(float *)(v41 + 15744),
      3.4028235e38,
      -1.0,
      byte_1E5DD2703D0,
      0,
      nullptr);
    *(float *)(v10 + 256) = (float)((float)((float)((float)(v55 - *(float *)(v69 + 14584))
                                                  - (float)(int)(float)(*(float *)&v72 + 0.99998999))
                                          - v53)
                                  - v54)
                          - (float)((float)(*(float *)(v69 + 14652) / 1.5) * (float)v38);
    *(float *)(v10 + 260) = v64;
    v72 = v70;
    v71 = 0;
    v56 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(v50 + 56);
    if ( v56 )
      v71 = (**v56)(v56, v70);
    v67 = 0;
    si128 = 0;
    do
      ++v22;
    while ( a1[v22] );
    sub_1E5DCC0CA90((__int64 *)&v67, (__int64)a1, v22);
    v57 = sub_1E5DCC2A7F0((unsigned __int64 *)&v67, (__int64)"##cnt", 5u);
    if ( v57[3] > 0xF )
      v57 = (unsigned __int64 *)*v57;
    sub_1E5DCE958C0(v57, v70);
    v48 = si128.m128i_i64[1];
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v58 = (void *)v67;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v58 = *(void **)(v67 - 8);
        if ( (unsigned __int64)(v67 - (_QWORD)v58 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v58);
    }
    *(_DWORD *)(v10 + 256) = v51;
    *(_DWORD *)(v10 + 260) = v52;
  }
  v59 = *(_QWORD *)(v50 + 56);
  if ( v59 )
  {
    LOBYTE(v48) = v59 != v50;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v59 + 32LL))(v59, v48, v42, v41);
    *(_QWORD *)(v50 + 56) = 0;
  }
  return v73;
}

