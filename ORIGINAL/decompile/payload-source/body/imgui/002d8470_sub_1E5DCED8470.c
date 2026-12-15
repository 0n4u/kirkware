// RVA 0x2d8470  size 5528 B  kind function
// class -
// symbol sub_1E5DCED8470  category imgui
// body is Hex-Rays output, unmodified: 002d8470.c
// RVA 0x2D8470  EA 0x1E5DCED8470  size 5528
// name sub_1E5DCED8470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED8470(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 *v5; // r15
  LPDWORD v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  LPDWORD v9; // rbx
  __int64 v10; // r13
  _QWORD *v11; // rcx
  __int64 *v12; // rdx
  size_t v13; // r8
  __int64 v14; // rsi
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  __int64 v18; // r12
  char *v19; // rdi
  LPDWORD v20; // rdx
  char *v21; // rcx
  size_t v22; // r8
  char *v23; // rcx
  __int64 *v24; // rdx
  __int64 *v25; // rcx
  int v26; // r8d
  __int64 *v27; // rdx
  __int64 v28; // rbx
  __m128i si128; // xmm7
  int *v30; // rcx
  int *v31; // rax
  const void **v32; // rax
  const void **v33; // rax
  int v34; // r8d
  _BYTE *v35; // rcx
  __m128 *v36; // rdx
  int v37; // edi
  int v38; // esi
  _BYTE *v39; // r9
  unsigned int v40; // r8d
  unsigned int v41; // r8d
  const void **v42; // rax
  void *v43; // rcx
  unsigned __int8 *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  const char *v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rbx
  const char *v51; // rdx
  void **v52; // rax
  void **v53; // rax
  __int128 *v54; // xmm0_8
  __m128i v55; // xmm1
  __int128 *v56; // rdx
  void *v57; // rcx
  void *v58; // rcx
  void *v59; // rcx
  void **v60; // rax
  void **v61; // rax
  __int128 *v62; // xmm0_8
  __m128i v63; // xmm1
  __int128 *v64; // rdx
  void **v65; // rax
  void **v66; // rax
  __int128 *v67; // xmm0_8
  __m128i v68; // xmm1
  __int128 *v69; // rdx
  void **v70; // rax
  void **v71; // rax
  __int128 *v72; // xmm0_8
  __m128i v73; // xmm1
  __int128 *v74; // rdx
  void **v75; // rax
  void **v76; // rax
  __int128 *v77; // xmm0_8
  __m128i v78; // xmm1
  __int128 *v79; // rdx
  void **v80; // rax
  void **v81; // rax
  __int128 *v82; // xmm0_8
  __m128i v83; // xmm1
  __int128 *v84; // rdx
  float v85; // xmm6_4
  unsigned int v86; // eax
  const char *v87; // rdx
  const char *v88; // rdx
  const char *v89; // rdx
  const char *v90; // rdx
  const char *v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int128 *v95; // rdx
  void (__fastcall *v96)(_QWORD, __int128 *); // rax
  const char *v97; // rdx
  __int64 v98; // r8
  __int64 v99; // rax
  char *v100; // rcx
  __int64 v101; // rcx
  unsigned int v102; // eax
  __int64 v103; // r8
  __int64 v104; // r9
  char v105; // cl
  __int64 v106; // rax
  float v107; // xmm6_4
  __int64 v108; // rdx
  __int64 v109; // rax
  HANDLE Thread; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h]
  LPDWORD v119; // [rsp+48h] [rbp-C0h]
  __int128 v120; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v121; // [rsp+60h] [rbp-A8h]
  __m128 v122; // [rsp+70h] [rbp-98h] BYREF
  __m128i v123; // [rsp+80h] [rbp-88h]
  __int128 v124; // [rsp+90h] [rbp-78h] BYREF
  __m128i v125; // [rsp+A0h] [rbp-68h]
  __int128 v126; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v127; // [rsp+C0h] [rbp-48h]
  void *v128[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v129; // [rsp+E0h] [rbp-28h]
  void *v130; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v131; // [rsp+F8h] [rbp-10h]
  __m128i v132; // [rsp+100h] [rbp-8h]
  __int128 v133; // [rsp+110h] [rbp+8h] BYREF
  __m128i v134; // [rsp+120h] [rbp+18h]
  __int128 v135; // [rsp+130h] [rbp+28h] BYREF
  __m128i v136; // [rsp+140h] [rbp+38h]
  __int128 v137; // [rsp+150h] [rbp+48h] BYREF
  __int128 v138; // [rsp+160h] [rbp+58h]
  void *v139; // [rsp+170h] [rbp+68h] BYREF
  __int64 v140; // [rsp+178h] [rbp+70h]
  __m128i v141; // [rsp+180h] [rbp+78h]
  void *v142; // [rsp+190h] [rbp+88h] BYREF
  __int64 v143; // [rsp+198h] [rbp+90h]
  __m128i v144; // [rsp+1A0h] [rbp+98h]
  void *v145; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v146; // [rsp+1B8h] [rbp+B0h]
  __m128i v147; // [rsp+1C0h] [rbp+B8h]
  _BYTE v148[3]; // [rsp+1E5h] [rbp+DDh] BYREF
  _BYTE *v149; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v150; // [rsp+1F8h] [rbp+F0h]
  _BYTE v151[32]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v152[32]; // [rsp+228h] [rbp+120h] BYREF
  _BYTE v153[32]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v154[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v155[128]; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v156; // [rsp+348h] [rbp+240h] BYREF
  int v157; // [rsp+350h] [rbp+248h] BYREF

  v156 = a1;
  v126 = 0;
  v127.m128i_i64[0] = 4;
  v127.m128i_i64[1] = 15;
  strcpy((char *)&v126, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v3 + v1);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v126);
  *(float *)&v156 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v156 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v156);
  v5 = &qword_1E5DD3BB860;
  if ( !(_QWORD)xmmword_1E5DD3BB870 )
  {
    sub_1E5DCE08980("select a file.");
    goto LABEL_182;
  }
  *(_OWORD *)lpThreadId_8 = 0;
  v6 = nullptr;
  v119 = nullptr;
  v7 = 0;
  v8 = qword_1E5DD76BAC8;
  v9 = nullptr;
  if ( 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76BAD0 - qword_1E5DD76BAC8) >> 6) )
  {
    v10 = 0;
    do
    {
      v11 = (_QWORD *)(v8 + v10 + 32);
      v12 = &qword_1E5DD3BB860;
      if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
        v12 = (__int64 *)qword_1E5DD3BB860;
      v13 = v11[2];
      if ( v11[3] > 0xFu )
        v11 = (_QWORD *)*v11;
      if ( v13 == (_QWORD)xmmword_1E5DD3BB870 && (!v13 || !memcmp(v11, v12, v13)) )
      {
        if ( v9 == v6 )
        {
          v14 = v9 - lpThreadId_8[0];
          if ( v14 == 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v15 = v14 + 1;
          v16 = v6 - lpThreadId_8[0];
          if ( v16 <= 0x3FFFFFFFFFFFFFFFLL - (v16 >> 1) )
          {
            v17 = v14 + 1;
            if ( v16 + (v16 >> 1) >= v15 )
              v17 = v16 + (v16 >> 1);
            if ( v17 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v17, v12);
          }
          else
          {
            v17 = 0x3FFFFFFFFFFFFFFFLL;
          }
          v18 = 4 * v17;
          v19 = (char *)operator_new(4 * v17);
          *(_DWORD *)&v19[4 * v14] = v7;
          v20 = lpThreadId_8[0];
          v21 = v19;
          if ( v9 == lpThreadId_8[1] )
          {
            v22 = (char *)lpThreadId_8[1] - (char *)lpThreadId_8[0];
          }
          else
          {
            memmove(v19, lpThreadId_8[0], (char *)v9 - (char *)lpThreadId_8[0]);
            v22 = (char *)lpThreadId_8[1] - (char *)v9;
            v21 = &v19[4 * v14 + 4];
            v20 = v9;
          }
          memmove(v21, v20, v22);
          v23 = (char *)lpThreadId_8[0];
          if ( lpThreadId_8[0] )
          {
            if ( (((char *)v119 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
            {
              v23 = *((char **)lpThreadId_8[0] - 1);
              if ( (unsigned __int64)((char *)lpThreadId_8[0] - v23 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v23);
          }
          lpThreadId_8[0] = (LPDWORD)v19;
          v9 = (LPDWORD)&v19[4 * v15];
          v6 = (LPDWORD)&v19[v18];
          v119 = v6;
          v5 = &qword_1E5DD3BB860;
        }
        else
        {
          *v9 = v7;
          v9 = lpThreadId_8[1] + 1;
          v6 = v119;
        }
        v8 = qword_1E5DD76BAC8;
        lpThreadId_8[1] = v9;
      }
      ++v7;
      v10 += 192;
    }
    while ( v7 < 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76BAD0 - v8) >> 6) );
  }
  if ( lpThreadId_8[0] == v9 )
  {
    sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
    v97 = (const char *)&qword_1E5DD3BB860;
    if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
      v97 = (const char *)qword_1E5DD3BB860;
    sub_1E5DCE089E0("%s", v97);
    v98 = qword_1E5DD3EA8C8;
    v99 = *(int *)(qword_1E5DD3EA8C8 + 19056);
    if ( (int)v99 >= 1 )
    {
      *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v99 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v99 - 16);
      --*(_DWORD *)(v98 + 19056);
    }
    sub_1E5DCE08980("no samples for this selection.");
    goto LABEL_177;
  }
  if ( dword_1E5DD76EE24 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EE24);
    if ( dword_1E5DD76EE24 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18CB40);
      sub_1E5DD09BDFC(&dword_1E5DD76EE24);
    }
    v9 = lpThreadId_8[1];
  }
  v24 = &qword_1E5DD3BB860;
  if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
    v24 = (__int64 *)qword_1E5DD3BB860;
  v25 = &qword_1E5DD3B5400;
  if ( *((_QWORD *)&xmmword_1E5DD3B5410 + 1) > 0xFu )
    v25 = (__int64 *)qword_1E5DD3B5400;
  if ( (_QWORD)xmmword_1E5DD3B5410 != (_QWORD)xmmword_1E5DD3BB870 )
  {
    dword_1E5DD76C198 = 0;
    goto LABEL_45;
  }
  if ( !(_QWORD)xmmword_1E5DD3B5410 || !memcmp(v25, v24, xmmword_1E5DD3B5410) )
  {
LABEL_48:
    v26 = dword_1E5DD76C198;
    goto LABEL_49;
  }
  v26 = 0;
  dword_1E5DD76C198 = 0;
  if ( &qword_1E5DD3B5400 != &qword_1E5DD3BB860 )
  {
LABEL_45:
    v27 = &qword_1E5DD3BB860;
    if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
      v27 = (__int64 *)qword_1E5DD3BB860;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3B5400, v27, xmmword_1E5DD3BB870);
    v9 = lpThreadId_8[1];
    goto LABEL_48;
  }
LABEL_49:
  v28 = v9 - lpThreadId_8[0];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( (int)v28 > 1 )
  {
    v157 = v28 - 1;
    LODWORD(v156) = 0;
    v30 = (int *)&v156;
    if ( v26 >= 0 )
      v30 = &dword_1E5DD76C198;
    v31 = &v157;
    if ( (int)v28 - 1 >= v26 )
      v31 = v30;
    dword_1E5DD76C198 = *v31;
    v32 = (const void **)sub_1E5DCC17160(&v149, dword_1E5DD76C198 + 1);
    v33 = sub_1E5DCC20E50(v32, 0, "shape ", 6u);
    v122 = 0;
    v123 = 0;
    v122 = *(__m128 *)v33;
    v123 = *((__m128i *)v33 + 1);
    *(_BYTE *)v33 = 0;
    v33[2] = nullptr;
    v33[3] = (const void *)15;
    if ( v150.m128i_i64[1] > 0xFuLL )
    {
      v35 = v149;
      if ( (unsigned __int64)(v150.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *((_BYTE **)v149 - 1);
        if ( (unsigned __int64)(v149 - v35 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
    v150 = si128;
    LOBYTE(v149) = 0;
    v36 = &v122;
    if ( v123.m128i_i64[1] > 0xFuLL )
      v36 = (__m128 *)v122.m128_u64[0];
    if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##file_adv_shape", (const char *)v36, v34) )
    {
      v37 = 0;
      do
      {
        v38 = v37 + 1;
        v39 = v148;
        v40 = v37 + 1;
        if ( v37 + 1 >= 0 )
        {
          do
          {
            *--v39 = v40 % 0xA + 48;
            v40 /= 0xAu;
          }
          while ( v40 );
        }
        else
        {
          v41 = -v38;
          do
          {
            *--v39 = v41 % 0xA + 48;
            v41 /= 0xAu;
          }
          while ( v41 );
          *--v39 = 45;
        }
        v133 = 0;
        v134 = 0;
        if ( v39 == v148 )
        {
          v134 = si128;
          LOBYTE(v133) = 0;
        }
        else
        {
          std::string::string(&v133, v39, v148 - v39);
        }
        v42 = sub_1E5DCC20E50((const void **)&v133, 0, "shape ", 6u);
        v137 = 0;
        v138 = 0;
        v137 = *(_OWORD *)v42;
        v138 = *((_OWORD *)v42 + 1);
        *(_BYTE *)v42 = 0;
        v42[2] = nullptr;
        v42[3] = (const void *)15;
        if ( v134.m128i_i64[1] > 0xFuLL )
        {
          v43 = (void *)v133;
          if ( (unsigned __int64)(v134.m128i_i64[1] + 1) >= 0x1000 )
          {
            v43 = *(void **)(v133 - 8);
            if ( (unsigned __int64)(v133 - (_QWORD)v43 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v43);
        }
        v134 = si128;
        LOBYTE(v133) = 0;
        v156 = 0;
        v44 = (unsigned __int8 *)&v137;
        if ( *((_QWORD *)&v138 + 1) > 0xFu )
          v44 = (unsigned __int8 *)v137;
        if ( sub_1E5DCE1D3C0(v44, v37 == dword_1E5DD76C198, 0, (float *)&v156) )
          dword_1E5DD76C198 = v37;
        if ( *((_QWORD *)&v138 + 1) > 0xFu )
        {
          v45 = (void *)v137;
          if ( (unsigned __int64)(*((_QWORD *)&v138 + 1) + 1LL) >= 0x1000 )
          {
            v45 = *(void **)(v137 - 8);
            if ( (unsigned __int64)(v137 - (_QWORD)v45 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v45);
        }
        ++v37;
      }
      while ( v38 < (int)v28 );
      sub_1E5DCDD8650();
    }
    if ( v123.m128i_i64[1] > 0xFuLL )
    {
      v46 = (void *)v122.m128_u64[0];
      if ( (unsigned __int64)(v123.m128i_i64[1] + 1) >= 0x1000 )
      {
        v46 = *(void **)(v122.m128_u64[0] - 8);
        if ( v122.m128_u64[0] - (unsigned __int64)v46 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v46);
    }
    v123 = si128;
    v122.m128_i8[0] = 0;
  }
  else
  {
    dword_1E5DD76C198 = 0;
  }
  sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
  v47 = (const char *)&qword_1E5DD3BB860;
  if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
    v47 = (const char *)qword_1E5DD3BB860;
  sub_1E5DCE089E0("%s", v47);
  v48 = qword_1E5DD3EA8C8;
  v49 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v49 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v49 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v49 - 16);
    --*(_DWORD *)(v48 + 19056);
  }
  sub_1E5DCE08980("%zu samples", (int)v28);
  if ( dword_1E5DD76C198 < 0 || dword_1E5DD76C198 >= (int)v28 )
  {
    sub_1E5DCE08980("attempted to access invalid data.");
  }
  else
  {
    v50 = qword_1E5DD76BAC8 + 192LL * (int)lpThreadId_8[0][dword_1E5DD76C198];
    v124 = 0;
    v125 = si128;
    LOBYTE(v124) = 0;
    v135 = 0;
    v136 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)&v135, "call: ");
    v51 = (const char *)v50;
    if ( *(_QWORD *)(v50 + 24) > 0xFu )
      v51 = *(const char **)v50;
    v52 = sub_1E5DCC2A7F0((void **)&v135, v51, *(_QWORD *)(v50 + 16));
    v126 = 0;
    v127 = 0;
    v126 = *(_OWORD *)v52;
    v127 = *((__m128i *)v52 + 1);
    v52[3] = (void *)15;
    *(_BYTE *)v52 = 0;
    v52[2] = nullptr;
    v53 = sub_1E5DCC2A7F0((void **)&v126, "\n", 1u);
    v120 = *(_OWORD *)v53;
    v54 = (__int128 *)v120;
    v121 = *((__m128i *)v53 + 1);
    v55 = v121;
    *(_BYTE *)v53 = 0;
    v53[2] = nullptr;
    v53[3] = (void *)15;
    v56 = &v120;
    if ( _mm_srli_si128(v55, 8).m128i_u64[0] > 0xF )
      v56 = v54;
    sub_1E5DCC2A7F0((void **)&v124, v56, v55.m128i_u64[0]);
    if ( v121.m128i_i64[1] > 0xFuLL )
    {
      v57 = (void *)v120;
      if ( (unsigned __int64)(v121.m128i_i64[1] + 1) >= 0x1000 )
      {
        v57 = *(void **)(v120 - 8);
        if ( (unsigned __int64)(v120 - (_QWORD)v57 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v57);
    }
    if ( v127.m128i_i64[1] > 0xFuLL )
    {
      v58 = (void *)v126;
      if ( (unsigned __int64)(v127.m128i_i64[1] + 1) >= 0x1000 )
      {
        v58 = *(void **)(v126 - 8);
        if ( (unsigned __int64)(v126 - (_QWORD)v58 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v58);
    }
    v127 = si128;
    LOBYTE(v126) = 0;
    if ( v136.m128i_i64[1] > 0xFuLL )
    {
      v59 = (void *)v135;
      if ( (unsigned __int64)(v136.m128i_i64[1] + 1) >= 0x1000 )
      {
        v59 = *(void **)(v135 - 8);
        if ( (unsigned __int64)(v135 - (_QWORD)v59 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v59);
    }
    v136 = si128;
    LOBYTE(v135) = 0;
    if ( *(_QWORD *)(v50 + 48) )
    {
      v132 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v130 = *(void **)"filename: ";
      v131 = *(unsigned __int16 *)": ";
      BYTE2(v131) = 0;
      v60 = (void **)sub_1E5DCC5F9F0((__int64)v151, &v130, (_QWORD *)(v50 + 32));
      v61 = sub_1E5DCC2A7F0(v60, "\n", 1u);
      v120 = *(_OWORD *)v61;
      v62 = (__int128 *)v120;
      v121 = *((__m128i *)v61 + 1);
      v63 = v121;
      *(_BYTE *)v61 = 0;
      v61[2] = nullptr;
      v61[3] = (void *)15;
      v64 = &v120;
      if ( _mm_srli_si128(v63, 8).m128i_u64[0] > 0xF )
        v64 = v62;
      sub_1E5DCC2A7F0((void **)&v124, v64, v63.m128i_u64[0]);
      if ( v121.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v120, (void *)v120, v121.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v151);
      if ( v132.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v130, v130, v132.m128i_i64[1]);
      v132 = si128;
      LOBYTE(v130) = 0;
    }
    if ( *(_QWORD *)(v50 + 80) )
    {
      v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v139 = *(void **)"filemode: ";
      v140 = *(unsigned __int16 *)": ";
      BYTE2(v140) = 0;
      v65 = (void **)sub_1E5DCC5F9F0((__int64)v152, &v139, (_QWORD *)(v50 + 64));
      v66 = sub_1E5DCC2A7F0(v65, "\n", 1u);
      v120 = *(_OWORD *)v66;
      v67 = (__int128 *)v120;
      v121 = *((__m128i *)v66 + 1);
      v68 = v121;
      *(_BYTE *)v66 = 0;
      v66[2] = nullptr;
      v66[3] = (void *)15;
      v69 = &v120;
      if ( _mm_srli_si128(v68, 8).m128i_u64[0] > 0xF )
        v69 = v67;
      sub_1E5DCC2A7F0((void **)&v124, v69, v68.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v120);
      std::string::_Tidy_deallocate((__int64)v152);
      std::string::_Tidy_deallocate((__int64)&v139);
    }
    if ( *(_QWORD *)(v50 + 112) )
    {
      v144 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v142 = *(void **)"gamepath: ";
      v143 = *(unsigned __int16 *)": ";
      BYTE2(v143) = 0;
      v70 = (void **)sub_1E5DCC5F9F0((__int64)v153, &v142, (_QWORD *)(v50 + 96));
      v71 = sub_1E5DCC2A7F0(v70, "\n", 1u);
      v120 = *(_OWORD *)v71;
      v72 = (__int128 *)v120;
      v121 = *((__m128i *)v71 + 1);
      v73 = v121;
      *(_BYTE *)v71 = 0;
      v71[2] = nullptr;
      v71[3] = (void *)15;
      v74 = &v120;
      if ( _mm_srli_si128(v73, 8).m128i_u64[0] > 0xF )
        v74 = v72;
      sub_1E5DCC2A7F0((void **)&v124, v74, v73.m128i_u64[0]);
      if ( v121.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v120, (void *)v120, v121.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v153);
      std::string::_Tidy_deallocate((__int64)&v142);
    }
    if ( *(_QWORD *)(v50 + 144) )
    {
      v147 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
      v145 = *(void **)"sorting: ";
      v146 = (unsigned __int8)aSorting[8];
      BYTE1(v146) = 0;
      v75 = (void **)sub_1E5DCC5F9F0((__int64)v154, &v145, (_QWORD *)(v50 + 128));
      v76 = sub_1E5DCC2A7F0(v75, "\n", 1u);
      v120 = *(_OWORD *)v76;
      v77 = (__int128 *)v120;
      v121 = *((__m128i *)v76 + 1);
      v78 = v121;
      *(_BYTE *)v76 = 0;
      v76[2] = nullptr;
      v76[3] = (void *)15;
      v79 = &v120;
      if ( _mm_srli_si128(v78, 8).m128i_u64[0] > 0xF )
        v79 = v77;
      sub_1E5DCC2A7F0((void **)&v124, v79, v78.m128i_u64[0]);
      if ( v121.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v120, (void *)v120, v121.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v154);
      std::string::_Tidy_deallocate((__int64)&v145);
    }
    if ( *(_QWORD *)(v50 + 176) )
    {
      v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v128[0] = (void *)0x6361626563617274LL;
      v128[1] = (void *)670315;
      v80 = (void **)sub_1E5DCC5F9F0((__int64)v155, v128, (_QWORD *)(v50 + 160));
      v81 = sub_1E5DCC2A7F0(v80, "\n", 1u);
      v120 = *(_OWORD *)v81;
      v82 = (__int128 *)v120;
      v121 = *((__m128i *)v81 + 1);
      v83 = v121;
      *(_BYTE *)v81 = 0;
      v81[2] = nullptr;
      v81[3] = (void *)15;
      v84 = &v120;
      if ( _mm_srli_si128(v83, 8).m128i_u64[0] > 0xF )
        v84 = v82;
      sub_1E5DCC2A7F0((void **)&v124, v84, v83.m128i_u64[0]);
      if ( v121.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v120, (void *)v120, v121.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v155);
      if ( v129.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v128, v128[0], v129.m128i_i64[1]);
      v129 = si128;
      LOBYTE(v128[0]) = 0;
    }
    v85 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                        + *(float *)(qword_1E5DD3EA8C8 + 15744))
                + *(float *)(qword_1E5DD3EA8C8 + 14656))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
    v122 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
    v122.m128_f32[3] = _mm_shuffle_ps(v122, v122, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
    v86 = sub_1E5DCDC7170(v122.m128_f32);
    sub_1E5DCDC77F0(5, v86);
    *(float *)&v156 = *(float *)&dword_1E5DD2FAA50 * 8.0;
    *((float *)&v156 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
    sub_1E5DCDC7AC0(2, &v156);
    LODWORD(v156) = 0;
    *((float *)&v156 + 1) = -v85;
    sub_1E5DCDCDBE0("file_adv_scroll", (float *)&v156, 1, 128);
    sub_1E5DCDC7B50(1);
    v87 = (const char *)v50;
    if ( *(_QWORD *)(v50 + 24) > 0xFu )
      v87 = *(const char **)v50;
    sub_1E5DCE089E0("call: %s", v87);
    if ( *(_QWORD *)(v50 + 48) )
    {
      v88 = (const char *)(v50 + 32);
      if ( *(_QWORD *)(v50 + 56) > 0xFu )
        v88 = *(const char **)v88;
      sub_1E5DCE089E0("filename: %s", v88);
    }
    if ( *(_QWORD *)(v50 + 80) )
    {
      v89 = (const char *)(v50 + 64);
      if ( *(_QWORD *)(v50 + 88) > 0xFu )
        v89 = *(const char **)v89;
      sub_1E5DCE089E0("filemode: %s", v89);
    }
    if ( *(_QWORD *)(v50 + 112) )
    {
      v90 = (const char *)(v50 + 96);
      if ( *(_QWORD *)(v50 + 120) > 0xFu )
        v90 = *(const char **)v90;
      sub_1E5DCE089E0("gamepath: %s", v90);
    }
    if ( *(_QWORD *)(v50 + 144) )
    {
      v91 = (const char *)(v50 + 128);
      if ( *(_QWORD *)(v50 + 152) > 0xFu )
        v91 = *(const char **)v91;
      sub_1E5DCE089E0("sorting: %s", v91);
    }
    sub_1E5DCE8D8E0("tb_file", v50 + 160);
    sub_1E5DCDCDC50(v93, v92, v94);
    sub_1E5DCDC79E0(1);
    v156 = 3212836864LL;
    if ( sub_1E5DCE09160("copy", &v156, 0) )
    {
      v95 = &v124;
      if ( v125.m128i_i64[1] > 0xFuLL )
        v95 = (__int128 *)v124;
      v96 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
      if ( v96 )
        v96(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v95);
      sub_1E5DCE826E0("copied to clipboard!", 0);
    }
    if ( v125.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v124, (void *)v124, v125.m128i_i64[1]);
    v125 = si128;
    LOBYTE(v124) = 0;
  }
LABEL_177:
  v100 = (char *)lpThreadId_8[0];
  if ( lpThreadId_8[0] )
  {
    if ( (((char *)v119 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v100 = *((char **)lpThreadId_8[0] - 1);
      if ( (unsigned __int64)((char *)lpThreadId_8[0] - v100 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v100);
  }
LABEL_182:
  if ( qword_1E5DD76BAC8 != (_QWORD)xmmword_1E5DD76BAD0 )
  {
    v101 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v101 + 16456) + 187LL) )
    {
      v156 = 0;
      sub_1E5DCDD6540((float *)&v156, -1.0);
      v101 = qword_1E5DD3EA8C8;
    }
    v122 = *(__m128 *)(v101 + 14948);
    v122.m128_f32[3] = _mm_shuffle_ps(v122, v122, 255).m128_f32[0] * (float)(*(float *)(v101 + 14576) * 0.34999999);
    v102 = sub_1E5DCDC7170(v122.m128_f32);
    sub_1E5DCDC77F0(31, v102);
    v103 = qword_1E5DD3EA8C8;
    v104 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v104 + 187) )
    {
      v105 = 2 - (*(_DWORD *)(v104 + 436) != 0);
      if ( *(_QWORD *)(v104 + 424) )
        v105 = 6 - (*(_DWORD *)(v104 + 436) != 0);
      sub_1E5DCE0CC40(v105, 1.0);
      v103 = qword_1E5DD3EA8C8;
    }
    v106 = *(int *)(v103 + 19056);
    if ( (int)v106 >= 1 )
    {
      *(_OWORD *)(v103 + 16LL * *(int *)(*(_QWORD *)(v103 + 19064) + 20 * v106 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v103 + 19064) + 20 * v106 - 16);
      --*(_DWORD *)(v103 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v103 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v103 + 16456) + 187LL) )
    {
      v156 = 0;
      sub_1E5DCDD6540((float *)&v156, -1.0);
      v103 = qword_1E5DD3EA8C8;
    }
    v107 = *(float *)(v103 + 14652);
    v108 = *(_QWORD *)(v103 + 16456);
    if ( *(_QWORD *)(v108 + 424) || (v109 = 592, *(_QWORD *)(v103 + 19944)) )
      v109 = 544;
    v156 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v108 + v109) - *(float *)(v108 + 256)) - v107) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v156, 0) )
    {
      if ( qword_1E5DD76BAC8 != (_QWORD)xmmword_1E5DD76BAD0 )
      {
        sub_1E5DCEE68E0();
        *(_QWORD *)&xmmword_1E5DD76BAD0 = qword_1E5DD76BAC8;
      }
      *(_QWORD *)&xmmword_1E5DD3BB870 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB870 + 1) > 0xFu )
        v5 = (__int64 *)qword_1E5DD3BB860;
      *(_BYTE *)v5 = 0;
    }
    sub_1E5DCDD6870(0.0, v107);
    v156 = 3212836864LL;
    if ( sub_1E5DCE09160("export file", &v156, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8F700, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged file data to text files in the logger/file folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v112, v111, v113);
  return sub_1E5DCDCDC50(v115, v114, v116);
}

