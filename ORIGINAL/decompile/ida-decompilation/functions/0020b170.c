// RVA 0x20B170  EA 0x1E5DCE0B170  size 3600
// name sub_1E5DCE0B170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE0B170(unsigned __int8 *a1, int *a2, _DWORD *a3, char a4)
{
  int *v4; // rsi
  __int64 v6; // r14
  __int64 v7; // rdi
  int v9; // r13d
  unsigned __int8 *v10; // rdx
  _BYTE *v11; // rcx
  unsigned int v12; // xmm1_4
  unsigned int v13; // xmm8_4
  float v14; // xmm6_4
  float v15; // xmm7_4
  __int64 v16; // r8
  char v17; // r15
  int v18; // ebx
  int v19; // edi
  _BYTE *v20; // rsi
  int v21; // edi
  _BYTE *v22; // rsi
  unsigned __int64 v23; // r15
  float v24; // xmm6_4
  __m128 v25; // xmm0
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rbx
  float v29; // xmm6_4
  int v30; // edi
  __int64 v31; // rax
  unsigned __int64 v32; // rsi
  char *v33; // r13
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rbx
  __int128 *v36; // rdx
  unsigned __int64 v37; // r8
  unsigned __int64 *v38; // rax
  void *v39; // rcx
  unsigned __int64 v40; // r8
  unsigned __int64 *v41; // rax
  void *v42; // rcx
  float v43; // xmm6_4
  __int64 v44; // rbx
  float v45; // xmm6_4
  __int64 v46; // rbx
  unsigned int v47; // eax
  __int64 v48; // rax
  float v49; // xmm2_4
  float v50; // xmm3_4
  float v51; // xmm1_4
  unsigned __int64 *v52; // rax
  unsigned __int8 *v53; // rdx
  unsigned int v54; // eax
  __int64 v55; // rcx
  bool v56; // bl
  void *v57; // rcx
  _QWORD *v58; // rdi
  int v59; // ebx
  unsigned __int64 v60; // rdx
  _QWORD *v61; // r14
  __int64 v62; // rax
  float v63; // xmm1_4
  float *v64; // rcx
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // r8
  __int64 v68; // rax
  void *v69; // rcx
  char v70; // [rsp+40h] [rbp-C0h]
  bool v71; // [rsp+41h] [rbp-BFh]
  __m128 v72; // [rsp+48h] [rbp-B8h] BYREF
  float v73; // [rsp+58h] [rbp-A8h] BYREF
  float v74; // [rsp+5Ch] [rbp-A4h]
  float v75; // [rsp+60h] [rbp-A0h] BYREF
  float v76; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v77; // [rsp+68h] [rbp-98h] BYREF
  __int128 v78; // [rsp+70h] [rbp-90h] BYREF
  __int64 v79; // [rsp+80h] [rbp-80h]
  unsigned __int64 v80; // [rsp+88h] [rbp-78h]
  __int128 v81; // [rsp+90h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-60h]
  __int128 v83; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v84; // [rsp+C0h] [rbp-40h]
  __int128 v85; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v86; // [rsp+E0h] [rbp-20h]
  unsigned __int8 v87[96]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = a2;
  v6 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v6 + 16456);
  v72.m128_u64[0] = v7;
  if ( *(_BYTE *)(v7 + 187) )
    return 0;
  v9 = sub_1E5DCDC9E60(v7, a1);
  v10 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v10 )
        break;
      v11 = v10 + 1;
      if ( *v10 == 35 && *v11 == 35 )
        break;
      ++v10;
    }
    while ( v11 != (_BYTE *)-1LL );
  }
  if ( a1 != v10 )
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v73,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v10,
      nullptr);
  *(float *)&v12 = (float)(*(float *)&dword_1E5DD2FAA50 * 16.0) + *(float *)(v7 + 260);
  *(float *)&v13 = (float)(*(float *)&dword_1E5DD2FAA50 * 74.0) + *(float *)(v7 + 256);
  v75 = *(float *)(v7 + 256);
  v76 = *(float *)(v7 + 260);
  v77 = __PAIR64__(v12, v13);
  v14 = *(float *)(v7 + 256);
  v15 = *(float *)(v7 + 260);
  sub_1E5DCDD66B0((__int64)&v75, v9, nullptr, 0);
  v73 = (float)((float)(*(float *)&v13 - v14) + v14) - v14;
  v74 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 13.0) + v15) - v15;
  sub_1E5DCDD6540(&v73, -1.0);
  v71 = sub_1E5DCDCA450(0);
  v16 = qword_1E5DD3EA8C8;
  if ( v71 )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16532) = v9;
    *(_BYTE *)(v16 + 16540) = 0;
    if ( v9 && *(_DWORD *)(v16 + 16536) != v9 )
      *(_QWORD *)(v16 + 16544) = 0;
    if ( *(_BYTE *)(v6 + 14440) )
    {
      if ( *(_DWORD *)(v6 + 16552) != v9 )
      {
        *(_DWORD *)(v6 + 3664) = 0;
        *(_BYTE *)(v6 + 3668) = 0;
        sub_1E5DD16B110(v6 + 2904, 0, 666);
        *v4 = 0;
      }
      sub_1E5DCDCA250(v9, v7);
      sub_1E5DCDD2B30(v7, 0);
      goto LABEL_21;
    }
  }
  else if ( *(_BYTE *)(v6 + 14440) && *(_DWORD *)(v6 + 16552) == v9 )
  {
    sub_1E5DCDCA250(0, 0);
LABEL_21:
    v16 = qword_1E5DD3EA8C8;
  }
  v17 = 0;
  v70 = 0;
  v18 = *v4;
  if ( *(_DWORD *)(v6 + 16552) != v9 )
    goto LABEL_53;
  v19 = 0;
  v20 = (_BYTE *)(v6 + 3664);
  do
  {
    if ( *v20 )
    {
      if ( v19 )
      {
        switch ( v19 )
        {
          case 1:
            v18 = 2;
            break;
          case 2:
            v18 = 4;
            break;
          case 3:
            v18 = 5;
            break;
          case 4:
            v18 = 6;
            break;
        }
      }
      else
      {
        v18 = 1;
      }
      v17 = 1;
      sub_1E5DCDCA250(0, 0);
    }
    ++v19;
    ++v20;
  }
  while ( v19 < 5 );
  v70 = v17;
  if ( !v17 )
  {
    v21 = 8;
    v22 = (_BYTE *)(v6 + 2912);
    do
    {
      if ( *v22 )
      {
        v18 = v21;
        v70 = 1;
        sub_1E5DCDCA250(0, 0);
      }
      ++v21;
      ++v22;
    }
    while ( v21 <= 165 );
    if ( *(_BYTE *)(v6 + 3123) )
    {
      v18 = 219;
LABEL_48:
      v70 = 1;
      sub_1E5DCDCA250(0, 0);
      goto LABEL_49;
    }
    if ( *(_BYTE *)(v6 + 3125) )
    {
      v18 = 221;
      goto LABEL_48;
    }
    if ( *(_BYTE *)(v6 + 3096) )
    {
      v18 = 192;
      goto LABEL_48;
    }
  }
LABEL_49:
  v4 = a2;
  if ( sub_1E5DCDD4290(0x20Eu, 0, 1) )
  {
    *a2 = 0;
    sub_1E5DCDCA250(0, 0);
  }
  else
  {
    *a2 = v18;
  }
  v7 = v72.m128_u64[0];
  v16 = qword_1E5DD3EA8C8;
LABEL_53:
  v78 = 0;
  v79 = 4;
  v23 = 15;
  v80 = 15;
  strcpy((char *)&v78, "NONE");
  v24 = *(float *)(v6 + 14644);
  if ( *(_DWORD *)(v6 + 16552) == v9 )
  {
    v25 = *(__m128 *)(v16 + 15012);
  }
  else if ( v71 )
  {
    v25 = *(__m128 *)(v16 + 14996);
  }
  else
  {
    v25 = *(__m128 *)(v16 + 14980);
  }
  v72 = v25;
  v72.m128_f32[3] = _mm_shuffle_ps(v25, v25, 255).m128_f32[0] * *(float *)(v16 + 14576);
  v26 = sub_1E5DCDC7170(v72.m128_f32);
  v72.m128_u64[0] = v77;
  v73 = v75;
  v74 = v76;
  sub_1E5DCDF9FB0(*(_QWORD *)(*(_QWORD *)(v27 + 16456) + 664LL), (int *)&v73, (int *)&v72, v26, v24, 0);
  v28 = *(_QWORD *)(v7 + 664);
  v29 = *(float *)(v6 + 14644);
  v72 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v72.m128_f32[3] = _mm_shuffle_ps(v72, v72, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v30 = sub_1E5DCDC7170(v72.m128_f32);
  if ( (v30 & 0xFF000000) != 0 )
  {
    if ( (*(_BYTE *)(v28 + 48) & 1) != 0 )
    {
      v72.m128_f32[0] = *(float *)&v77 - 0.5;
      v72.m128_f32[1] = *((float *)&v77 + 1) - 0.5;
    }
    else
    {
      v72.m128_f32[0] = *(float *)&v77 - 0.49000001;
      v72.m128_f32[1] = *((float *)&v77 + 1) - 0.49000001;
    }
    v73 = v75 + 0.5;
    v74 = v76 + 0.5;
    sub_1E5DCDF9A50(v28, (__int64)&v73, (__int64)&v72, v29, 0);
    sub_1E5DCDF7B00(v28, *(float **)(v28 + 128), *(_DWORD *)(v28 + 120), v30, 1, 1.0);
    *(_DWORD *)(v28 + 120) = 0;
  }
  v31 = *v4;
  v32 = -1;
  if ( !(_DWORD)v31 )
  {
    if ( *(_DWORD *)(v6 + 16552) != v9 )
      goto LABEL_82;
    goto LABEL_81;
  }
  if ( *(_DWORD *)(v6 + 16552) == v9 )
  {
LABEL_81:
    v79 = 3;
    LOWORD(v78) = *(_WORD *)"...";
    WORD1(v78) = (unsigned __int8)asc_1E5DD26E7F0[2];
    goto LABEL_82;
  }
  switch ( (_DWORD)v31 )
  {
    case 0xDB:
      v79 = 1;
      LOWORD(v78) = 91;
      break;
    case 0xDD:
      v79 = 1;
      LOWORD(v78) = 93;
      break;
    case 0xC0:
      v79 = 1;
      LOWORD(v78) = 96;
      break;
    default:
      v33 = off_1E5DD25AC10[v31];
      v34 = -1;
      do
        ++v34;
      while ( v33[v34] );
      if ( v34 > 0xF )
      {
        v23 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = v34 | 0xF;
          if ( (v34 | 0xF) < 0x16 )
            v23 = 22;
        }
        v35 = sub_1E5DCC108E0(v23 + 1);
        v79 = v34;
        v80 = v23;
        sub_1E5DD16B4D0(v35, v33, v34);
        *(_BYTE *)(v35 + v34) = 0;
        *(_QWORD *)&v78 = v35;
      }
      else
      {
        v79 = v34;
        sub_1E5DD16B4D0(&v78, v33, v34);
        *((_BYTE *)&v78 + v34) = 0;
        v23 = v80;
      }
      break;
  }
LABEL_82:
  v72.m128_u64[0] = 0x3F0000003F000000LL;
  v81 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)&v81, "key: ");
  v36 = &v78;
  if ( v23 > 0xF )
    v36 = (__int128 *)v78;
  v37 = -1;
  do
    ++v37;
  while ( *((_BYTE *)v36 + v37) );
  v38 = sub_1E5DCC2A7F0((unsigned __int64 *)&v81, (__int64)v36, v37);
  if ( v38[3] > 0xF )
    v38 = (unsigned __int64 *)*v38;
  sub_1E5DCDC86C0(&v75, (float *)&v77, (const char *)v38, 0, nullptr, v72.m128_f32, nullptr);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v39 = (void *)v81;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v39 = *(void **)(v81 - 8);
      if ( (unsigned __int64)(v81 - (_QWORD)v39 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v39);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v81) = 0;
  if ( v71 && *(_BYTE *)(v6 + 14441) && a4 )
  {
    v83 = 0;
    v84 = 0;
    v40 = -1;
    do
      ++v40;
    while ( a1[v40] );
    sub_1E5DCC0CA90((__int64 *)&v83, (__int64)a1, v40);
    v41 = sub_1E5DCC2A7F0((unsigned __int64 *)&v83, (__int64)"##popup_modes", 0xDu);
    if ( v41[3] > 0xF )
      v41 = (unsigned __int64 *)*v41;
    sub_1E5DCDD7E80((unsigned __int8 *)v41);
    if ( v84.m128i_i64[1] > 0xFuLL )
    {
      v42 = (void *)v83;
      if ( (unsigned __int64)(v84.m128i_i64[1] + 1) >= 0x1000 )
      {
        v42 = *(void **)(v83 - 8);
        if ( (unsigned __int64)(v83 - (_QWORD)v42 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v42);
    }
    v84 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v83) = 0;
  }
  v43 = *(float *)&dword_1E5DD2FAA50 * 4.0;
  v44 = qword_1E5DD3EA8C8;
  v72.m128_i32[0] = 14;
  *(unsigned __int64 *)((char *)v72.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14652);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v72);
  *(float *)(v44 + 14652) = v43;
  *(float *)(v44 + 14656) = v43;
  v45 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  v46 = qword_1E5DD3EA8C8;
  v72.m128_i32[0] = 2;
  *(unsigned __int64 *)((char *)v72.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v72);
  *(float *)(v46 + 14584) = v45;
  *(float *)(v46 + 14588) = v45;
  v72 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v72.m128_f32[3] = _mm_shuffle_ps(v72, v72, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v47 = sub_1E5DCDC7170(v72.m128_f32);
  sub_1E5DCDC77F0(8, v47);
  v48 = qword_1E5DD3EA8C8;
  v49 = *(float *)(qword_1E5DD3EA8C8 + 14588);
  v50 = *(float *)(qword_1E5DD3EA8C8 + 14656);
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  v51 = *(float *)&dword_1E5DD2FAA50;
  *(float *)(v48 + 18968) = *(float *)&dword_1E5DD2FAA50 * 65.0;
  *(float *)(v48 + 18972) = (float)((float)(v50 + v50) + (float)((float)(v51 * 25.0) * 3.0)) + (float)(v49 + v49);
  *(_DWORD *)(v48 + 18944) = 1;
  v85 = 0;
  v86 = 0;
  do
    ++v32;
  while ( a1[v32] );
  sub_1E5DCC0CA90((__int64 *)&v85, (__int64)a1, v32);
  v52 = sub_1E5DCC2A7F0((unsigned __int64 *)&v85, (__int64)"##popup_modes", 0xDu);
  v53 = (unsigned __int8 *)v52;
  if ( v52[3] > 0xF )
    v53 = (unsigned __int8 *)*v52;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
LABEL_115:
    v56 = 0;
    goto LABEL_116;
  }
  v54 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), v53);
  v55 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= (int)v55
    || *(_DWORD *)(56 * v55 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) != v54 )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    goto LABEL_115;
  }
  sub_1E5DCDC65B0((__int64)v87, 20, (int)"##Popup_%08x", v54);
  v56 = sub_1E5DCDD0520(v87, nullptr, 67109247);
  if ( !v56 )
    sub_1E5DCDD8650();
LABEL_116:
  if ( v86.m128i_i64[1] > 0xFuLL )
  {
    v57 = (void *)v85;
    if ( (unsigned __int64)(v86.m128i_i64[1] + 1) >= 0x1000 )
    {
      v57 = *(void **)(v85 - 8);
      if ( (unsigned __int64)(v85 - (_QWORD)v57 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_154;
      }
    }
    sub_1E5DD09C290(v57);
  }
  v86 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v85) = 0;
  if ( v56 )
  {
    *(_QWORD *)&v83 = "hold";
    *((_QWORD *)&v83 + 1) = "toggle";
    v84.m128i_i64[0] = (__int64)"always";
    v58 = (_QWORD *)sub_1E5DCC108E0(0x18u);
    *(_QWORD *)&v81 = v58;
    si128.m128i_i64[0] = (__int64)(v58 + 3);
    sub_1E5DD16B4D0(v58, &v83, 24);
    *((_QWORD *)&v81 + 1) = v58 + 3;
    v59 = 0;
    v60 = 0;
    v61 = v58;
    do
    {
      v62 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 18840) & 1) != 0 )
        v63 = *(float *)(qword_1E5DD3EA8C8 + 18848);
      else
        v63 = *(float *)(v62 + 444);
      if ( v63 < 0.0 )
      {
        if ( *(_QWORD *)(v62 + 424) || (v64 = (float *)(v62 + 592), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
          v64 = (float *)(v62 + 544);
        v63 = fmaxf(1.0, (float)(*v64 - *(float *)(v62 + 256)) + v63);
      }
      v72.m128_f32[0] = (float)(int)v63 - (float)(*(float *)&dword_1E5DD2FAA50 * 7.0);
      v72.m128_f32[1] = *(float *)&dword_1E5DD2FAA50 * 25.0;
      if ( v60 >= 3 )
        sub_1E5DCCD2C60();
      if ( (unsigned __int8)sub_1E5DCE1D3C0(*v61, *a3 == v59, 0x4000000, &v72) )
        *a3 = v59;
      ++v59;
      ++v61;
      v60 = v59;
    }
    while ( (unsigned __int64)v59 < 3 );
    v65 = qword_1E5DD3EA8C8;
    v66 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) == v66
      && *(_BYTE *)(qword_1E5DD3EA8C8 + 19369)
      && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19280) )
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 19372) &= 0xFFFFFFF2;
      *(_DWORD *)(v65 + 19372) |= 2u;
    }
    if ( (*(_DWORD *)(v66 + 20) & 0x1000000) != 0 )
      *(_BYTE *)(v65 + 16302) = 1;
    sub_1E5DCDD2910();
    *(_BYTE *)(v65 + 16302) = 0;
    if ( v58 )
      sub_1E5DD09C290(v58);
  }
  sub_1E5DCDC7B50(2);
  v67 = qword_1E5DD3EA8C8;
  v68 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v68 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v68 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v68 - 16);
    --*(_DWORD *)(v67 + 19056);
  }
  if ( v80 <= 0xF )
    return v70;
  v69 = (void *)v78;
  if ( v80 + 1 >= 0x1000 )
  {
    v69 = *(void **)(v78 - 8);
    if ( (unsigned __int64)(v78 - (_QWORD)v69 - 8) > 0x1F )
    {
LABEL_154:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v69);
  return v70;
}

