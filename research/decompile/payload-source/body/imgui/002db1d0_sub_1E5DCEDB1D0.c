// RVA 0x2db1d0  size 4638 B  kind function
// class -
// symbol sub_1E5DCEDB1D0  category imgui
// body is Hex-Rays output, unmodified: 002db1d0.c
// RVA 0x2DB1D0  EA 0x1E5DCEDB1D0  size 4638
// name sub_1E5DCEDB1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDB1D0(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 *v5; // r15
  LPDWORD v6; // rdi
  unsigned __int64 v7; // r14
  char *v8; // rsi
  LPDWORD v9; // rbx
  __int64 v10; // r13
  char *v11; // rcx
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
  int v47; // r8d
  __int64 *v48; // r9
  __int64 *v49; // rcx
  __int64 *i; // rcx
  int v51; // eax
  __int64 v52; // rax
  void *v53; // rcx
  _QWORD *v54; // rdi
  void **v55; // rax
  void **v56; // rax
  __int128 *v57; // xmm0_8
  __m128i v58; // xmm1
  __int128 *v59; // rdx
  const void **v60; // rsi
  size_t v61; // r8
  const void *v62; // rdx
  void **v63; // rax
  void **v64; // rax
  __int128 *v65; // xmm0_8
  __m128i v66; // xmm1
  __int128 *v67; // rdx
  void *v68; // rcx
  float v69; // xmm6_4
  unsigned int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rbx
  unsigned int v73; // eax
  int v74; // r14d
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int128 *v78; // rdx
  void (__fastcall *v79)(_QWORD, __int128 *); // rax
  void *v80; // rcx
  __int64 v81; // rax
  void *v82; // rcx
  char *v83; // rcx
  __int64 v84; // rcx
  unsigned int v85; // eax
  __int64 v86; // r8
  __int64 v87; // r9
  char v88; // cl
  __int64 v89; // rax
  float v90; // xmm6_4
  __int64 v91; // rdx
  __int64 v92; // rax
  char *v93; // rdi
  char *v94; // rbx
  HANDLE Thread; // rax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h]
  LPDWORD v104; // [rsp+48h] [rbp-C0h]
  __m128 v105; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v106; // [rsp+60h] [rbp-A8h]
  __int128 v107; // [rsp+70h] [rbp-98h] BYREF
  __int128 v108; // [rsp+80h] [rbp-88h]
  __int128 v109; // [rsp+90h] [rbp-78h] BYREF
  __m128i v110; // [rsp+A0h] [rbp-68h]
  __int128 v111; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v112; // [rsp+C0h] [rbp-48h]
  void *v113[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v114; // [rsp+E0h] [rbp-28h]
  __int128 v115; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v116; // [rsp+100h] [rbp-8h]
  __int128 v117; // [rsp+110h] [rbp+8h] BYREF
  __m128i v118; // [rsp+120h] [rbp+18h]
  __int128 v119; // [rsp+130h] [rbp+28h] BYREF
  __m128i v120; // [rsp+140h] [rbp+38h]
  _QWORD v121[2]; // [rsp+150h] [rbp+48h] BYREF
  __m128i v122; // [rsp+160h] [rbp+58h]
  _BYTE v123[3]; // [rsp+185h] [rbp+7Dh] BYREF
  _BYTE *v124; // [rsp+188h] [rbp+80h] BYREF
  __m128i v125; // [rsp+198h] [rbp+90h]
  _BYTE v126[128]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v127; // [rsp+268h] [rbp+160h] BYREF
  int v128; // [rsp+270h] [rbp+168h] BYREF

  v127 = a1;
  v107 = 0;
  *(_QWORD *)&v108 = 4;
  *((_QWORD *)&v108 + 1) = 15;
  strcpy((char *)&v107, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v1 + v3);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v107);
  *(float *)&v127 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v127 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v127);
  v5 = &qword_1E5DD3BB8C0;
  if ( !(_QWORD)xmmword_1E5DD3BB8D0 )
  {
    sub_1E5DCE08980("select a query.");
    goto LABEL_158;
  }
  *(_OWORD *)lpThreadId_8 = 0;
  v6 = nullptr;
  v104 = nullptr;
  v7 = 0;
  v8 = (char *)qword_1E5DD76BB10;
  v9 = nullptr;
  if ( (__int64)(xmmword_1E5DD76BB18 - (_QWORD)qword_1E5DD76BB10) >> 6 )
  {
    v10 = 0;
    do
    {
      v11 = &v8[v10];
      v12 = &qword_1E5DD3BB8C0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
        v12 = (__int64 *)qword_1E5DD3BB8C0;
      v13 = *((_QWORD *)v11 + 2);
      if ( *((_QWORD *)v11 + 3) > 0xFu )
        v11 = *(char **)v11;
      if ( v13 == (_QWORD)xmmword_1E5DD3BB8D0 && (!v13 || !memcmp(v11, v12, v13)) )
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
            if ( (((char *)v104 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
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
          v104 = v6;
          v5 = &qword_1E5DD3BB8C0;
        }
        else
        {
          *v9 = v7;
          v9 = lpThreadId_8[1] + 1;
          v6 = v104;
        }
        v8 = (char *)qword_1E5DD76BB10;
        lpThreadId_8[1] = v9;
      }
      ++v7;
      v10 += 64;
    }
    while ( v7 < (__int64)(xmmword_1E5DD76BB18 - (_QWORD)v8) >> 6 );
  }
  if ( lpThreadId_8[0] == v9 )
  {
    sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", "query");
    v81 = sub_1E5DCE8AA10((__int64)v121, (__int64)&qword_1E5DD3BB8C0, 0x78u);
    if ( *(_QWORD *)(v81 + 24) > 0xFu )
      v81 = *(_QWORD *)v81;
    sub_1E5DCE08980("%s", (const char *)v81);
    if ( v122.m128i_i64[1] > 0xFuLL )
    {
      v82 = (void *)v121[0];
      if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
      {
        v82 = *(void **)(v121[0] - 8LL);
        if ( (unsigned __int64)(v121[0] - (_QWORD)v82 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v82);
    }
    sub_1E5DCE08980("no samples for this selection.");
    goto LABEL_153;
  }
  if ( dword_1E5DD76F1B4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76F1B4);
    if ( dword_1E5DD76F1B4 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18CA40);
      sub_1E5DD09BDFC(&dword_1E5DD76F1B4);
    }
    v9 = lpThreadId_8[1];
  }
  v24 = &qword_1E5DD3BB8C0;
  if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
    v24 = (__int64 *)qword_1E5DD3BB8C0;
  v25 = &qword_1E5DD3BB8A0;
  if ( *((_QWORD *)&xmmword_1E5DD3BB8B0 + 1) > 0xFu )
    v25 = (__int64 *)qword_1E5DD3BB8A0;
  if ( (_QWORD)xmmword_1E5DD3BB8B0 != (_QWORD)xmmword_1E5DD3BB8D0 )
  {
    dword_1E5DD76C214 = 0;
    goto LABEL_45;
  }
  if ( !(_QWORD)xmmword_1E5DD3BB8B0 || !memcmp(v25, v24, xmmword_1E5DD3BB8B0) )
  {
LABEL_48:
    v26 = dword_1E5DD76C214;
    goto LABEL_49;
  }
  v26 = 0;
  dword_1E5DD76C214 = 0;
  if ( &qword_1E5DD3BB8A0 != &qword_1E5DD3BB8C0 )
  {
LABEL_45:
    v27 = &qword_1E5DD3BB8C0;
    if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
      v27 = (__int64 *)qword_1E5DD3BB8C0;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3BB8A0, v27, xmmword_1E5DD3BB8D0);
    v9 = lpThreadId_8[1];
    goto LABEL_48;
  }
LABEL_49:
  v28 = v9 - lpThreadId_8[0];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( (int)v28 > 1 )
  {
    v128 = v28 - 1;
    LODWORD(v127) = 0;
    v30 = (int *)&v127;
    if ( v26 >= 0 )
      v30 = &dword_1E5DD76C214;
    v31 = &v128;
    if ( (int)v28 - 1 >= v26 )
      v31 = v30;
    dword_1E5DD76C214 = *v31;
    v32 = (const void **)sub_1E5DCC17160(&v124, dword_1E5DD76C214 + 1);
    v33 = sub_1E5DCC20E50(v32, 0, "shape ", 6u);
    v105 = 0;
    v106 = 0;
    v105 = *(__m128 *)v33;
    v106 = *((__m128i *)v33 + 1);
    *(_BYTE *)v33 = 0;
    v33[2] = nullptr;
    v33[3] = (const void *)15;
    if ( v125.m128i_i64[1] > 0xFuLL )
    {
      v35 = v124;
      if ( (unsigned __int64)(v125.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *((_BYTE **)v124 - 1);
        if ( (unsigned __int64)(v124 - v35 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
    v125 = si128;
    LOBYTE(v124) = 0;
    v36 = &v105;
    if ( v106.m128i_i64[1] > 0xFuLL )
      v36 = (__m128 *)v105.m128_u64[0];
    if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##sql_adv_shape", (const char *)v36, v34) )
    {
      v37 = 0;
      do
      {
        v38 = v37 + 1;
        v39 = v123;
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
        v115 = 0;
        v116 = 0;
        if ( v39 == v123 )
        {
          v116 = si128;
          LOBYTE(v115) = 0;
        }
        else
        {
          std::string::string(&v115, v39, v123 - v39);
        }
        v42 = sub_1E5DCC20E50((const void **)&v115, 0, "shape ", 6u);
        v107 = 0;
        v108 = 0;
        v107 = *(_OWORD *)v42;
        v108 = *((_OWORD *)v42 + 1);
        *(_BYTE *)v42 = 0;
        v42[2] = nullptr;
        v42[3] = (const void *)15;
        if ( v116.m128i_i64[1] > 0xFuLL )
        {
          v43 = (void *)v115;
          if ( (unsigned __int64)(v116.m128i_i64[1] + 1) >= 0x1000 )
          {
            v43 = *(void **)(v115 - 8);
            if ( (unsigned __int64)(v115 - (_QWORD)v43 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v43);
        }
        v116 = si128;
        LOBYTE(v115) = 0;
        v127 = 0;
        v44 = (unsigned __int8 *)&v107;
        if ( *((_QWORD *)&v108 + 1) > 0xFu )
          v44 = (unsigned __int8 *)v107;
        if ( sub_1E5DCE1D3C0(v44, v37 == dword_1E5DD76C214, 0, (float *)&v127) )
          dword_1E5DD76C214 = v37;
        if ( *((_QWORD *)&v108 + 1) > 0xFu )
        {
          v45 = (void *)v107;
          if ( (unsigned __int64)(*((_QWORD *)&v108 + 1) + 1LL) >= 0x1000 )
          {
            v45 = *(void **)(v107 - 8);
            if ( (unsigned __int64)(v107 - (_QWORD)v45 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v45);
        }
        ++v37;
      }
      while ( v38 < (int)v28 );
      sub_1E5DCDD8650();
    }
    if ( v106.m128i_i64[1] > 0xFuLL )
    {
      v46 = (void *)v105.m128_u64[0];
      if ( (unsigned __int64)(v106.m128i_i64[1] + 1) >= 0x1000 )
      {
        v46 = *(void **)(v105.m128_u64[0] - 8);
        if ( v105.m128_u64[0] - (unsigned __int64)v46 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v46);
    }
    v106 = si128;
    v105.m128_i8[0] = 0;
  }
  else
  {
    dword_1E5DD76C214 = 0;
  }
  sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", "query");
  if ( (_QWORD)xmmword_1E5DD3BB8D0 )
  {
    v47 = 1;
    v48 = &qword_1E5DD3BB8C0;
    if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
      v48 = (__int64 *)qword_1E5DD3BB8C0;
    v49 = &qword_1E5DD3BB8C0;
    if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
      v49 = (__int64 *)qword_1E5DD3BB8C0;
    for ( i = (__int64 *)((char *)v49 + xmmword_1E5DD3BB8D0); v48 != i; v48 = (__int64 *)((char *)v48 + 1) )
    {
      v51 = v47 + 1;
      if ( *(_BYTE *)v48 != 10 )
        v51 = v47;
      v47 = v51;
    }
  }
  else
  {
    v47 = 0;
  }
  sub_1E5DCE08980("%zu chars  %d lines  %zu samples", (size_t)xmmword_1E5DD3BB8D0, v47, (int)v28);
  v52 = sub_1E5DCE8AA10((__int64)v121, (__int64)&qword_1E5DD3BB8C0, 0x78u);
  if ( *(_QWORD *)(v52 + 24) > 0xFu )
    v52 = *(_QWORD *)v52;
  sub_1E5DCE08980("%s", (const char *)v52);
  if ( v122.m128i_i64[1] > 0xFuLL )
  {
    v53 = (void *)v121[0];
    if ( (unsigned __int64)(v122.m128i_i64[1] + 1) >= 0x1000 )
    {
      v53 = *(void **)(v121[0] - 8LL);
      if ( (unsigned __int64)(v121[0] - (_QWORD)v53 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v53);
  }
  v122 = si128;
  LOBYTE(v121[0]) = 0;
  if ( dword_1E5DD76C214 < 0 || dword_1E5DD76C214 >= (int)v28 )
  {
    sub_1E5DCE08980("attempted to access invalid data.");
  }
  else
  {
    v54 = (char *)qword_1E5DD76BB10 + 64 * (__int64)(int)lpThreadId_8[0][dword_1E5DD76C214];
    v111 = 0;
    v112 = si128;
    LOBYTE(v111) = 0;
    if ( v54[2] )
    {
      v110 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      v109 = 0xA3A7972657571uLL;
      v55 = (void **)sub_1E5DCC5F9F0((__int64)v126, (void **)&v109, v54);
      v56 = sub_1E5DCC2A7F0(v55, "\n", 1u);
      v119 = *(_OWORD *)v56;
      v57 = (__int128 *)v119;
      v120 = *((__m128i *)v56 + 1);
      v58 = v120;
      *(_BYTE *)v56 = 0;
      v56[2] = nullptr;
      v56[3] = (void *)15;
      v59 = &v119;
      if ( _mm_srli_si128(v58, 8).m128i_u64[0] > 0xF )
        v59 = v57;
      sub_1E5DCC2A7F0((void **)&v111, v59, v58.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v119);
      std::string::_Tidy_deallocate((__int64)v126);
      if ( v110.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v109, (void *)v109, v110.m128i_i64[1]);
      v110 = si128;
      LOBYTE(v109) = 0;
    }
    v60 = (const void **)(v54 + 4);
    v61 = v54[6];
    if ( v61 )
    {
      v114 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v113[0] = (void *)0x6361626563617274LL;
      v113[1] = (void *)670315;
      v62 = v54 + 4;
      if ( v54[7] > 0xFu )
        v62 = *v60;
      v63 = sub_1E5DCC2A7F0(v113, v62, v61);
      v117 = 0;
      v118 = 0;
      v117 = *(_OWORD *)v63;
      v118 = *((__m128i *)v63 + 1);
      v63[3] = (void *)15;
      *(_BYTE *)v63 = 0;
      v63[2] = nullptr;
      v64 = sub_1E5DCC2A7F0((void **)&v117, "\n", 1u);
      v119 = *(_OWORD *)v64;
      v65 = (__int128 *)v119;
      v120 = *((__m128i *)v64 + 1);
      v66 = v120;
      *(_BYTE *)v64 = 0;
      v64[2] = nullptr;
      v64[3] = (void *)15;
      v67 = &v119;
      if ( _mm_srli_si128(v66, 8).m128i_u64[0] > 0xF )
        v67 = v65;
      sub_1E5DCC2A7F0((void **)&v111, v67, v66.m128i_u64[0]);
      if ( v120.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v119, (void *)v119, v120.m128i_i64[1]);
      if ( v118.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v117, (void *)v117, v118.m128i_i64[1]);
      v118 = si128;
      LOBYTE(v117) = 0;
      if ( v114.m128i_i64[1] > 0xFuLL )
      {
        v68 = v113[0];
        if ( (unsigned __int64)(v114.m128i_i64[1] + 1) >= 0x1000 )
        {
          v68 = *((void **)v113[0] - 1);
          if ( (unsigned __int64)((char *)v113[0] - (char *)v68 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v68);
      }
      v114 = si128;
      LOBYTE(v113[0]) = 0;
    }
    v69 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                        + *(float *)(qword_1E5DD3EA8C8 + 15744))
                + *(float *)(qword_1E5DD3EA8C8 + 14656))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
    v105 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
    v105.m128_f32[3] = _mm_shuffle_ps(v105, v105, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
    v70 = sub_1E5DCDC7170(v105.m128_f32);
    sub_1E5DCDC77F0(5, v70);
    *(float *)&v127 = *(float *)&dword_1E5DD2FAA50 * 8.0;
    *((float *)&v127 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
    sub_1E5DCDC7AC0(2, &v127);
    LODWORD(v127) = 0;
    *((float *)&v127 + 1) = -v69;
    v71 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v72 = *(_QWORD *)(v71 + 16456);
    v73 = sub_1E5DCDC6740("sql_adv_scroll", 0, *(_DWORD *)(*(_QWORD *)(v72 + 248) + 4LL * *(int *)(v72 + 240) - 4));
    v74 = v73;
    if ( *(_DWORD *)(*(_QWORD *)v72 + 16528LL) == v73 )
      sub_1E5DCDDE8A0(v73, 11, (__int64)"sql_adv_scroll");
    sub_1E5DCDCD990("sql_adv_scroll", v74, (float *)&v127, 1, 128);
    sub_1E5DCDC7B50(1);
    if ( v54[2] )
    {
      sub_1E5DCE08980("full sql");
      if ( v54[3] > 0xFu )
        v54 = (_QWORD *)*v54;
      sub_1E5DCE089E0("%s", (const char *)v54);
    }
    sub_1E5DCE8D8E0("tb_sql", (__int64)v60);
    sub_1E5DCDCDC50(v76, v75, v77);
    sub_1E5DCDC79E0(1);
    v127 = 3212836864LL;
    if ( sub_1E5DCE09160("copy", &v127, 0) )
    {
      v78 = &v111;
      if ( v112.m128i_i64[1] > 0xFuLL )
        v78 = (__int128 *)v111;
      v79 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
      if ( v79 )
        v79(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v78);
      sub_1E5DCE826E0("copied to clipboard!", 0);
    }
    if ( v112.m128i_i64[1] > 0xFuLL )
    {
      v80 = (void *)v111;
      if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
      {
        v80 = *(void **)(v111 - 8);
        if ( (unsigned __int64)(v111 - (_QWORD)v80 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v80);
    }
    v112 = si128;
    LOBYTE(v111) = 0;
  }
LABEL_153:
  v83 = (char *)lpThreadId_8[0];
  if ( lpThreadId_8[0] )
  {
    if ( (((char *)v104 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v83 = *((char **)lpThreadId_8[0] - 1);
      if ( (unsigned __int64)((char *)lpThreadId_8[0] - v83 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v83);
  }
LABEL_158:
  if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
  {
    v84 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v84 + 16456) + 187LL) )
    {
      v127 = 0;
      sub_1E5DCDD6540((float *)&v127, -1.0);
      v84 = qword_1E5DD3EA8C8;
    }
    v105 = *(__m128 *)(v84 + 14948);
    v105.m128_f32[3] = _mm_shuffle_ps(v105, v105, 255).m128_f32[0] * (float)(*(float *)(v84 + 14576) * 0.34999999);
    v85 = sub_1E5DCDC7170(v105.m128_f32);
    sub_1E5DCDC77F0(31, v85);
    v86 = qword_1E5DD3EA8C8;
    v87 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v87 + 187) )
    {
      v88 = 2 - (*(_DWORD *)(v87 + 436) != 0);
      if ( *(_QWORD *)(v87 + 424) )
        v88 = 6 - (*(_DWORD *)(v87 + 436) != 0);
      sub_1E5DCE0CC40(v88, 1.0);
      v86 = qword_1E5DD3EA8C8;
    }
    v89 = *(int *)(v86 + 19056);
    if ( (int)v89 >= 1 )
    {
      *(_OWORD *)(v86 + 16LL * *(int *)(*(_QWORD *)(v86 + 19064) + 20 * v89 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v86 + 19064) + 20 * v89 - 16);
      --*(_DWORD *)(v86 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v86 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v86 + 16456) + 187LL) )
    {
      v127 = 0;
      sub_1E5DCDD6540((float *)&v127, -1.0);
      v86 = qword_1E5DD3EA8C8;
    }
    v90 = *(float *)(v86 + 14652);
    v91 = *(_QWORD *)(v86 + 16456);
    if ( *(_QWORD *)(v91 + 424) || (v92 = 592, *(_QWORD *)(v86 + 19944)) )
      v92 = 544;
    v127 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v92 + v91) - *(float *)(v91 + 256)) - v90) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v127, 0) )
    {
      v93 = (char *)xmmword_1E5DD76BB18;
      v94 = (char *)qword_1E5DD76BB10;
      if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
      {
        do
        {
          std::string::_Tidy_deallocate((__int64)(v94 + 32));
          std::string::_Tidy_deallocate((__int64)v94);
          v94 += 64;
        }
        while ( v94 != v93 );
        *(_QWORD *)&xmmword_1E5DD76BB18 = qword_1E5DD76BB10;
      }
      *(_QWORD *)&xmmword_1E5DD3BB8D0 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
        v5 = (__int64 *)qword_1E5DD3BB8C0;
      *(_BYTE *)v5 = 0;
    }
    sub_1E5DCDD6870(0.0, v90);
    v127 = 3212836864LL;
    if ( sub_1E5DCE09160("export sql", &v127, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE906D0, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged sql data to a text file in the logger/sql folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v97, v96, v98);
  return sub_1E5DCDCDC50(v100, v99, v101);
}

