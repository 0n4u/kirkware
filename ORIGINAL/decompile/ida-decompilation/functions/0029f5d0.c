// RVA 0x29F5D0  EA 0x1E5DCE9F5D0  size 5102
// name sub_1E5DCE9F5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE9F5D0()
{
  char v0; // bl
  void *v1; // rcx
  char *v2; // rdi
  char *v3; // rbx
  _BYTE *v4; // r9
  __int64 v5; // r10
  __int64 v6; // rbx
  float v7; // xmm8_4
  float v8; // xmm7_4
  bool v9; // cf
  __m128i v10; // xmm12
  int v11; // xmm6_4
  int v12; // xmm0_4
  void *v13; // rcx
  __m128i v14; // xmm0
  void *v15; // rcx
  float v16; // xmm11_4
  float v17; // xmm8_4
  float v18; // xmm6_4
  int v19; // r15d
  __int64 v20; // r14
  __int64 v21; // rsi
  char *v22; // r8
  char *v23; // rcx
  _BYTE *v24; // rax
  float v25; // xmm0_4
  __int64 v26; // rbx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rcx
  __m128 v31; // xmm6
  __m128 v32; // xmm5
  __m128 v33; // xmm4
  __m128 v34; // xmm3
  __int64 v35; // r10
  __int64 v36; // rcx
  float v37; // xmm7_4
  float v38; // xmm6_4
  bool v39; // bl
  void *v40; // rcx
  void *v41; // rcx
  bool v42; // bl
  void *v43; // rcx
  void *v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rbx
  unsigned int v49; // eax
  int v50; // esi
  __int64 v51; // r8
  float *v52; // rax
  int v53; // eax
  __int64 v54; // r8
  __int64 v55; // r8
  float *v56; // rax
  float v57; // xmm2_4
  int v58; // eax
  __int64 v59; // r8
  __int64 v60; // rbx
  float v61; // xmm1_4
  float v62; // xmm2_4
  float v63; // xmm1_4
  float *v64; // rax
  float v65; // xmm2_4
  float v66; // xmm3_4
  unsigned int v67; // eax
  int v68; // r8d
  int v69; // r10d
  int v70; // r11d
  __int64 v71; // r8
  float *v72; // rax
  float v73; // xmm2_4
  float v74; // xmm3_4
  int v75; // eax
  __int64 v76; // r8
  __int64 v77; // rbx
  __int64 v78; // rsi
  int v79; // r14d
  float v80; // xmm7_4
  __int64 v81; // r8
  float v82; // xmm6_4
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rsi
  int v86; // r14d
  __int64 v87; // r8
  float v88; // xmm7_4
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rcx
  float v94; // xmm6_4
  __int64 v95; // rbx
  float v96; // xmm6_4
  float v97; // xmm7_4
  __int64 v98; // rbx
  __int64 v99; // rbx
  __int64 v100; // rdx
  float *v101; // rcx
  __int64 v102; // rbx
  unsigned int v103; // eax
  int v104; // edi
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  float *v108; // rbx
  float *v109; // rdi
  __m128 v110; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v111; // [rsp+60h] [rbp-A0h]
  __m128 v112; // [rsp+70h] [rbp-90h] BYREF
  __int128 v113; // [rsp+80h] [rbp-80h] BYREF
  __m128i v114; // [rsp+90h] [rbp-70h]
  __m128 v115; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  __m128 v117; // [rsp+C0h] [rbp-40h] BYREF
  float v118; // [rsp+1A0h] [rbp+A0h] BYREF
  float v119; // [rsp+1A4h] [rbp+A4h]
  unsigned __int64 v120; // [rsp+1A8h] [rbp+A8h] BYREF

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v115, "menu_spectator", 14);
  v115.m128_i16[7] = (unsigned __int8)aMenuSpectators[14];
  v0 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v112, &v115) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v115.m128_u64[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v115.m128_u64[0] - 8);
      if ( v115.m128_u64[0] - (unsigned __int64)v1 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_84;
      }
    }
    sub_1E5DD09C290(v1);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v115.m128_i8[0] = 0;
  if ( !v0 )
  {
    v2 = (char *)xmmword_1E5DD3D5F20;
    v3 = (char *)qword_1E5DD3D5F18;
    if ( qword_1E5DD3D5F18 != (LPVOID)xmmword_1E5DD3D5F20 )
    {
      do
      {
        sub_1E5DCC10CE0((__int64)v3);
        v3 += 48;
      }
      while ( v3 != v2 );
      *(_QWORD *)&xmmword_1E5DD3D5F20 = qword_1E5DD3D5F18;
    }
    return;
  }
  v4 = qword_1E5DD3D5F18;
  v5 = xmmword_1E5DD3D5F20;
  byte_1E5DD76C400 = (_QWORD)xmmword_1E5DD3D5F20 != (_QWORD)qword_1E5DD3D5F18;
  v6 = qword_1E5DD3EA8C8;
  v7 = *(float *)(qword_1E5DD3EA8C8 + 24);
  if ( (LPVOID)xmmword_1E5DD3D5F20 != qword_1E5DD3D5F18 || byte_1E5DD76BC18 )
  {
    v8 = *(float *)&dword_1E5DD76C710;
    if ( *(float *)&dword_1E5DD76C710 < 1.0 )
    {
      v8 = *(float *)&dword_1E5DD76C710 + (float)(v7 * 10.0);
      dword_1E5DD76C710 = LODWORD(v8);
      if ( v8 > 1.0 )
      {
        v8 = 1.0;
        dword_1E5DD76C710 = 1065353216;
        goto LABEL_19;
      }
    }
    goto LABEL_17;
  }
  v8 = *(float *)&dword_1E5DD76C710;
  if ( *(float *)&dword_1E5DD76C710 <= 0.0 )
  {
LABEL_17:
    v9 = v8 > 0.0;
    goto LABEL_18;
  }
  v8 = *(float *)&dword_1E5DD76C710 - (float)(v7 * 10.0);
  dword_1E5DD76C710 = LODWORD(v8);
  v9 = v8 > 0.0;
  if ( v8 < 0.0 )
  {
    dword_1E5DD76C710 = 0;
    return;
  }
LABEL_18:
  if ( !v9 )
    return;
LABEL_19:
  v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 3664)
    || *(float *)(qword_1E5DD3EA8C8 + 14528) < (float)(*(float *)(qword_1E5DD3EA8C8 + 108)
                                                     * *(float *)(qword_1E5DD3EA8C8 + 108)) )
  {
    v113 = 0;
    v114 = 0;
    *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
    v114 = v10;
    strcpy((char *)v113, "menu_spectators_y");
    v11 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v117, &v113) + 48LL);
    v110 = 0;
    v110.m128_u64[0] = sub_1E5DCC108E0(0x20u);
    v111 = v10;
    strcpy((char *)v110.m128_u64[0], "menu_spectators_x");
    v12 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v117, &v110) + 48LL);
    v6 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 1u;
    *(_DWORD *)(v6 + 18952) = v12;
    *(_DWORD *)(v6 + 18956) = v11;
    *(_QWORD *)(v6 + 18960) = 0;
    *(_DWORD *)(v6 + 18940) = 1;
    if ( v111.m128i_i64[1] <= 0xFuLL )
    {
LABEL_25:
      v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v111 = v14;
      v110.m128_i8[0] = 0;
      if ( v114.m128i_i64[1] <= 0xFuLL )
      {
LABEL_29:
        v114 = v14;
        LOBYTE(v113) = 0;
        v5 = xmmword_1E5DD3D5F20;
        v4 = qword_1E5DD3D5F18;
        v8 = *(float *)&dword_1E5DD76C710;
        goto LABEL_30;
      }
      v15 = (void *)v113;
      if ( (unsigned __int64)(v114.m128i_i64[1] + 1) < 0x1000
        || (v15 = *(void **)(v113 - 8), (unsigned __int64)(v113 - (_QWORD)v15 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v15);
        v6 = qword_1E5DD3EA8C8;
        v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        goto LABEL_29;
      }
LABEL_85:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
    v13 = (void *)v110.m128_u64[0];
    if ( (unsigned __int64)(v111.m128i_i64[1] + 1) < 0x1000
      || (v13 = *(void **)(v110.m128_u64[0] - 8), v110.m128_u64[0] - (unsigned __int64)v13 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      v6 = qword_1E5DD3EA8C8;
      goto LABEL_25;
    }
LABEL_84:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_85;
  }
LABEL_30:
  if ( v7 >= 0.0 )
    v16 = fminf(0.02, v7);
  else
    v16 = 0.0;
  v17 = *(float *)&dword_1E5DD2FAA50;
  v18 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 34.0) + (float)(*(float *)&dword_1E5DD2FAA50 * 11.0))
      + (float)(*(float *)&dword_1E5DD2FAA50 * 11.0);
  v19 = 0;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v5 - (__int64)v4) >> 4) )
  {
    v20 = 0;
    v21 = 0;
    do
    {
      v22 = &v4[v21];
      if ( !v4[v21 + 44] )
      {
        if ( *((_QWORD *)v22 + 3) > 0xFu )
          v22 = *(char **)v22;
        v23 = v22;
        if ( v22 != (char *)-1LL )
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
        v25 = *(float *)(v6 + 15744);
        if ( v22 != v23 )
        {
          sub_1E5DCDFF070(
            *(_QWORD *)(v6 + 15736),
            &v118,
            v25,
            3.4028235e38,
            -1.0,
            (unsigned __int8 *)v22,
            (unsigned __int64)v23,
            nullptr);
          v118 = (float)(int)(float)(v118 + 0.99998999);
          v25 = v119;
          v5 = xmmword_1E5DD3D5F20;
          v4 = qword_1E5DD3D5F18;
        }
        v18 = v18 + v25;
        if ( v20 != 0xAAAAAAAAAAAAAAABuLL * ((v5 - (__int64)v4) >> 4) - 1 )
          v18 = v18 + (float)(v17 * 8.0);
      }
      ++v19;
      ++v20;
      v21 += 48;
    }
    while ( v19 < 0xAAAAAAAAAAAAAAABuLL * ((v5 - (__int64)v4) >> 4) );
  }
  *(float *)&dword_1E5DD76C648 = (float)((float)(v18 - *(float *)&dword_1E5DD76C648) * (float)(v16 * 21.0))
                               + *(float *)&dword_1E5DD76C648;
  sub_1E5DCDC7A40(0, v8);
  sub_1E5DCDC7A40(3, *(float *)&dword_1E5DD2FAA50 * 6.0);
  v26 = qword_1E5DD3EA8C8;
  v110.m128_i32[0] = 2;
  *(unsigned __int64 *)((char *)v110.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v110);
  *(_QWORD *)(v26 + 14584) = 0;
  v27 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  *(float *)(v27 + 18968) = *(float *)&dword_1E5DD2FAA50 * 165.0;
  *(_DWORD *)(v27 + 18972) = dword_1E5DD76C648;
  *(_DWORD *)(v27 + 18944) = 1;
  sub_1E5DCDD0520("spectator list", nullptr, 299);
  sub_1E5DCDCAA90(**(_QWORD **)(qword_1E5DD3EA8C8 + 19216), 0, (__int64)"##Background");
  v110 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
  v110.m128_f32[3] = _mm_shuffle_ps(v110, v110, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v28 = sub_1E5DCDC7170(v110.m128_f32);
  v30 = *(_QWORD *)(v29 + 16456);
  v31 = (__m128)*(unsigned int *)(v30 + 32);
  v32 = (__m128)*(unsigned int *)(v30 + 36);
  v33 = v31;
  v33.m128_f32[0] = v31.m128_f32[0] + *(float *)(v30 + 40);
  v34 = v32;
  v34.m128_f32[0] = v32.m128_f32[0] + *(float *)(v30 + 44);
  v110.m128_f32[0] = (float)(unsigned __int8)v28 * 0.0039215689;
  v110.m128_f32[1] = (float)BYTE1(v28) * 0.0039215689;
  v110.m128_f32[2] = (float)BYTE2(v28) * 0.0039215689;
  v110.m128_f32[3] = (float)HIBYTE(v28) * 0.0039215689;
  sub_1E5DCE820B0(
    v30,
    _mm_unpacklo_ps(v31, v32).m128_u64[0],
    _mm_unpacklo_ps(v33, v34).m128_u64[0],
    v110.m128_f32,
    *(float *)(v29 + 14592) + 4.0,
    4.0,
    v35);
  v36 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v37 = *(float *)(v36 + 32);
  v38 = *(float *)(v36 + 36);
  v113 = 0;
  v114 = 0;
  *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
  v114 = v10;
  strcpy((char *)v113, "menu_spectators_x");
  v39 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v112, &v113) + 48LL) != v37;
  if ( v114.m128i_i64[1] > 0xFuLL )
  {
    v40 = (void *)v113;
    if ( (unsigned __int64)(v114.m128i_i64[1] + 1) >= 0x1000 )
    {
      v40 = *(void **)(v113 - 8);
      if ( (unsigned __int64)(v113 - (_QWORD)v40 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v40);
  }
  if ( v39 )
  {
    v113 = 0;
    v114 = 0;
    *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
    v114 = v10;
    strcpy((char *)v113, "menu_spectators_x");
    *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v112, &v113) + 48LL) = v37;
    if ( v114.m128i_i64[1] > 0xFuLL )
    {
      v41 = (void *)v113;
      if ( (unsigned __int64)(v114.m128i_i64[1] + 1) >= 0x1000 )
      {
        v41 = *(void **)(v113 - 8);
        if ( (unsigned __int64)(v113 - (_QWORD)v41 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v41);
    }
  }
  v113 = 0;
  v114 = 0;
  *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
  v114 = v10;
  strcpy((char *)v113, "menu_spectators_y");
  v42 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v112, &v113) + 48LL) != v38;
  if ( v114.m128i_i64[1] > 0xFuLL )
  {
    v43 = (void *)v113;
    if ( (unsigned __int64)(v114.m128i_i64[1] + 1) >= 0x1000 )
    {
      v43 = *(void **)(v113 - 8);
      if ( (unsigned __int64)(v113 - (_QWORD)v43 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEA09BDLL);
      }
    }
    sub_1E5DD09C290(v43);
  }
  v114 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v113) = 0;
  if ( v42 )
  {
    v115 = 0;
    si128 = 0;
    v115.m128_u64[0] = sub_1E5DCC108E0(0x20u);
    si128 = v10;
    strcpy((char *)v115.m128_u64[0], "menu_spectators_y");
    *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v117, &v115) + 48LL) = v38;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v44 = (void *)v115.m128_u64[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v44 = *(void **)(v115.m128_u64[0] - 8);
        if ( v115.m128_u64[0] - (unsigned __int64)v44 - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v44);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v115.m128_i8[0] = 0;
  }
  v45 = qword_1E5DD3EA8C8;
  v110.m128_i32[0] = 14;
  *(unsigned __int64 *)((char *)v110.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14652);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v110);
  *(_QWORD *)(v45 + 14652) = 0;
  v46 = qword_1E5DD3EA8C8;
  v47 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v118 = *(float *)(v47 + 40);
  v119 = *(float *)&dword_1E5DD2FAA50 * 34.0;
  *(_BYTE *)(v47 + 184) = 1;
  v48 = *(_QWORD *)(v46 + 16456);
  v49 = sub_1E5DCDC6740("spectators header", 0, *(_DWORD *)(*(_QWORD *)(v48 + 248) + 4LL * *(int *)(v48 + 240) - 4));
  v50 = v49;
  if ( *(_DWORD *)(*(_QWORD *)v48 + 16528LL) == v49 )
    sub_1E5DCDDE8A0(v49, 11, (__int64)"spectators header");
  sub_1E5DCDCD990("spectators header", v50, &v118, 0, 128);
  v51 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v110 = *(__m128 *)(v51 + 14884);
  v110.m128_f32[3] = _mm_shuffle_ps(v110, v110, 255).m128_f32[0] * *(float *)(v51 + 14576);
  v52 = *(float **)(v51 + 16456);
  v118 = v52[10] + v52[8];
  v119 = v52[11] + v52[9];
  v120 = *((_QWORD *)v52 + 4);
  v53 = sub_1E5DCDC7170(v110.m128_f32);
  sub_1E5DCDF9FB0(
    *(_QWORD *)(*(_QWORD *)(v54 + 16456) + 664LL),
    (int *)&v120,
    (int *)&v118,
    v53,
    *(float *)(v54 + 14592),
    48);
  v55 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v110 = *(__m128 *)(v55 + 14948);
  v110.m128_f32[3] = _mm_shuffle_ps(v110, v110, 255).m128_f32[0] * *(float *)(v55 + 14576);
  v56 = *(float **)(v55 + 16456);
  v57 = v56[8];
  v118 = v57 + v56[10];
  v119 = (float)(v56[9] + v56[11]) - 1.0;
  v120 = __PAIR64__(LODWORD(v119), LODWORD(v57));
  v58 = sub_1E5DCDC7170(v110.m128_f32);
  sub_1E5DCDF9D50(*(_QWORD *)(*(_QWORD *)(v59 + 16456) + 664LL), (float *)&v120, &v118, v58, 1.0);
  v60 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v110 = *(__m128 *)(v60 + 14804);
  v61 = *(float *)(v60 + 14576);
  v62 = v61 * 0.1;
  v110.m128_f32[3] = _mm_shuffle_ps(v110, v110, 255).m128_f32[0] * (float)(v61 * 0.1);
  v115 = *(__m128 *)(v60 + 14804);
  v63 = v61 * 0.0;
  v115.m128_f32[3] = _mm_shuffle_ps(v115, v115, 255).m128_f32[0] * v63;
  v117 = *(__m128 *)(v60 + 14804);
  v117.m128_f32[3] = _mm_shuffle_ps(v117, v117, 255).m128_f32[0] * v63;
  v112 = *(__m128 *)(v60 + 14804);
  v112.m128_f32[3] = _mm_shuffle_ps(v112, v112, 255).m128_f32[0] * v62;
  v64 = *(float **)(v60 + 16456);
  v65 = v64[8];
  v66 = v64[9];
  v118 = (float)(*(float *)&dword_1E5DD2FAA50 * 20.0) + v65;
  v119 = (float)(v66 + v64[11]) - (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  *(float *)&v120 = v65 + (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  *((float *)&v120 + 1) = v66 + (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  sub_1E5DCDC7170(v110.m128_f32);
  sub_1E5DCDC7170(v115.m128_f32);
  sub_1E5DCDC7170(v117.m128_f32);
  v67 = sub_1E5DCDC7170(v112.m128_f32);
  sub_1E5DCDFA160(*(_QWORD *)(*(_QWORD *)(v60 + 16456) + 664LL), (__int64)&v120, &v118, v67, v68, v69, v70);
  v71 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v112 = *(__m128 *)(v71 + 14804);
  v112.m128_f32[3] = _mm_shuffle_ps(v112, v112, 255).m128_f32[0] * *(float *)(v71 + 14576);
  v72 = *(float **)(v71 + 16456);
  v73 = v72[8];
  v74 = v72[9];
  v118 = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + v73;
  v119 = (float)(v74 + v72[11]) - (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  *(float *)&v120 = v73 + (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  *((float *)&v120 + 1) = v74 + (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
  v75 = sub_1E5DCDC7170(v112.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(*(_QWORD *)(v76 + 16456) + 664LL), (int *)&v120, (int *)&v118, v75, 0.0, 0);
  v77 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v78 = *(_QWORD *)(*(_QWORD *)(v77 + 16456) + 664LL);
  v112 = *(__m128 *)(v77 + 14804);
  v112.m128_f32[3] = _mm_shuffle_ps(v112, v112, 255).m128_f32[0] * *(float *)(v77 + 14576);
  v79 = sub_1E5DCDC7170(v112.m128_f32);
  v80 = *(float *)&dword_1E5DD2FAA50;
  v82 = (float)(*(float *)&dword_1E5DD2FAA50 * 11.0) + *(float *)(v81 + 32);
  sub_1E5DCDFF070(
    *(_QWORD *)(v77 + 15736),
    (float *)&v120,
    *(float *)(v77 + 15744),
    3.4028235e38,
    -1.0,
    byte_1E5DD27AA5C,
    0,
    nullptr);
  v83 = *(_QWORD *)(v77 + 16456);
  v118 = v82;
  v119 = (float)((float)(*(float *)(v83 + 44) * 0.5) + *(float *)(v83 + 36)) - (float)(*((float *)&v120 + 1) * 0.5);
  if ( (v79 & 0xFF000000) != 0 )
  {
    v84 = *(_QWORD *)(v78 + 56);
    v112 = *(__m128 *)(v78 + 136);
    sub_1E5DCDFF2D0(
      *(_QWORD *)(v84 + 8),
      (int *)v78,
      *(float *)(v84 + 16),
      &v118,
      v79,
      v112.m128_f32,
      byte_1E5DD27AA5C,
      (unsigned __int64)&unk_1E5DD27AA5F,
      0.0,
      0);
    v80 = *(float *)&dword_1E5DD2FAA50;
    v77 = qword_1E5DD3EA8C8;
  }
  *(_BYTE *)(*(_QWORD *)(v77 + 16456) + 184LL) = 1;
  v85 = *(_QWORD *)(*(_QWORD *)(v77 + 16456) + 664LL);
  v112 = *(__m128 *)(v77 + 14820);
  v112.m128_f32[3] = _mm_shuffle_ps(v112, v112, 255).m128_f32[0] * *(float *)(v77 + 14576);
  v86 = sub_1E5DCDC7170(v112.m128_f32);
  v88 = (float)(v80 * 33.0) + *(float *)(v87 + 32);
  sub_1E5DCDFF070(
    *(_QWORD *)(v77 + 15736),
    (float *)&v120,
    *(float *)(v77 + 15744),
    3.4028235e38,
    -1.0,
    "Spectators",
    0,
    nullptr);
  v92 = *(_QWORD *)(v77 + 16456);
  v118 = v88;
  v119 = (float)((float)(*(float *)(v92 + 44) * 0.5) + *(float *)(v92 + 36)) - (float)(*((float *)&v120 + 1) * 0.5);
  if ( (v86 & 0xFF000000) != 0 )
  {
    v93 = *(_QWORD *)(v85 + 56);
    v112 = *(__m128 *)(v85 + 136);
    sub_1E5DCDFF2D0(
      *(_QWORD *)(v93 + 8),
      (int *)v85,
      *(float *)(v93 + 16),
      &v118,
      v86,
      v112.m128_f32,
      "spectators",
      (unsigned __int64)"",
      0.0,
      0);
  }
  sub_1E5DCDCDC50(v90, v89, v91);
  sub_1E5DCDC7B50(1);
  v94 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  v95 = qword_1E5DD3EA8C8;
  v110.m128_i32[0] = 14;
  *(unsigned __int64 *)((char *)v110.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14652);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v110);
  *(float *)(v95 + 14652) = v94;
  *(float *)(v95 + 14656) = v94;
  v96 = *(float *)&dword_1E5DD2FAA50 * 11.0;
  v97 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  v98 = qword_1E5DD3EA8C8;
  v110.m128_i32[0] = 2;
  *(unsigned __int64 *)((char *)v110.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v110);
  *(float *)(v98 + 14584) = v96;
  *(float *)(v98 + 14588) = v97;
  v99 = qword_1E5DD3EA8C8;
  v100 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v100 + 424) || (v101 = (float *)(v100 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v101 = (float *)(v100 + 548);
  v118 = *(float *)(v100 + 40);
  v119 = *v101 - *(float *)(v100 + 260);
  *(_BYTE *)(v100 + 184) = 1;
  v102 = *(_QWORD *)(v99 + 16456);
  v103 = sub_1E5DCDC6740("spectators main", 0, *(_DWORD *)(*(_QWORD *)(v102 + 248) + 4LL * *(int *)(v102 + 240) - 4));
  v104 = v103;
  if ( *(_DWORD *)(*(_QWORD *)v102 + 16528LL) == v103 )
    sub_1E5DCDDE8A0(v103, 11, (__int64)"spectators main");
  sub_1E5DCDCD990("spectators main", v104, &v118, 0, 65688);
  v108 = (float *)qword_1E5DD3D5F18;
  v109 = (float *)xmmword_1E5DD3D5F20;
  if ( qword_1E5DD3D5F18 != (LPVOID)xmmword_1E5DD3D5F20 )
  {
    do
    {
      sub_1E5DCDC7A40(0, v108[10]);
      sub_1E5DCE988F0((__int64)v108);
      sub_1E5DCDC7B50(1);
      v108 += 12;
    }
    while ( v108 != v109 );
  }
  sub_1E5DCDCDC50(v106, v105, v107);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDD2910();
  sub_1E5DCDC7B50(3);
}

