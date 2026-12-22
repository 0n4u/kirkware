// RVA 0x2d9a10  size 6073 B  kind function
// class -
// symbol sub_1E5DCED9A10  category imgui
// body is Hex-Rays output, unmodified: 002d9a10.c
// RVA 0x2D9A10  EA 0x1E5DCED9A10  size 6073
// name sub_1E5DCED9A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED9A10(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 *v5; // r15
  char *v6; // rdi
  unsigned __int64 v7; // r14
  char *v8; // rsi
  char *v9; // rbx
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
  char *v20; // rdx
  char *v21; // rcx
  size_t v22; // r8
  void *v23; // rcx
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
  char *v50; // rdi
  size_t v51; // r8
  const void *v52; // rdx
  void **v53; // rax
  void **v54; // rax
  LPDWORD *v55; // xmm0_8
  __m128i v56; // xmm1
  LPDWORD *v57; // rdx
  void **v58; // rax
  void **v59; // rax
  LPDWORD *v60; // xmm0_8
  __m128i v61; // xmm1
  LPDWORD *v62; // rdx
  void **v63; // rax
  void **v64; // rax
  LPDWORD *v65; // xmm0_8
  __m128i v66; // xmm1
  LPDWORD *v67; // rdx
  void **v68; // rax
  void **v69; // rax
  LPDWORD *v70; // xmm0_8
  __m128i v71; // xmm1
  LPDWORD *v72; // rdx
  void **v73; // rax
  void **v74; // rax
  LPDWORD *v75; // xmm0_8
  __m128i v76; // xmm1
  LPDWORD *v77; // rdx
  void **v78; // rax
  void **v79; // rax
  LPDWORD *v80; // xmm0_8
  __m128i v81; // xmm1
  LPDWORD *v82; // rdx
  void **v83; // rax
  void **v84; // rax
  LPDWORD *v85; // xmm0_8
  __m128i v86; // xmm1
  LPDWORD *v87; // rdx
  void **v88; // rax
  void **v89; // rax
  LPDWORD *v90; // xmm0_8
  __m128i v91; // xmm1
  LPDWORD *v92; // rdx
  float v93; // xmm6_4
  unsigned int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // rbx
  unsigned int v97; // eax
  int v98; // esi
  const char *v99; // rdx
  const char *v100; // rdx
  const char *v101; // rdx
  const char *v102; // rdx
  const char *v103; // rdx
  const char *v104; // rdx
  const char *v105; // rdx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int128 *v109; // rdx
  void (__fastcall *v110)(_QWORD, __int128 *); // rax
  void *v111; // rcx
  const char *v112; // rdx
  __int64 v113; // r8
  __int64 v114; // rax
  void *v115; // rcx
  __int64 v116; // rcx
  unsigned int v117; // eax
  __int64 v118; // r8
  __int64 v119; // r9
  char v120; // cl
  __int64 v121; // rax
  float v122; // xmm6_4
  __int64 v123; // rdx
  __int64 v124; // rax
  char *v125; // rdi
  char *v126; // rbx
  HANDLE Thread; // rax
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v136; // [rsp+48h] [rbp-C0h]
  __int128 v137; // [rsp+58h] [rbp-B0h]
  char *v138; // [rsp+68h] [rbp-A0h]
  __int128 v139; // [rsp+70h] [rbp-98h] BYREF
  __m128i v140; // [rsp+80h] [rbp-88h]
  __m128 v141; // [rsp+90h] [rbp-78h] BYREF
  __m128i v142; // [rsp+A0h] [rbp-68h]
  __int128 v143; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v144; // [rsp+C0h] [rbp-48h]
  void *v145[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v146; // [rsp+E0h] [rbp-28h]
  __int128 v147; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v148; // [rsp+100h] [rbp-8h]
  __int128 v149; // [rsp+110h] [rbp+8h] BYREF
  __m128i v150; // [rsp+120h] [rbp+18h]
  void *v151; // [rsp+130h] [rbp+28h] BYREF
  __int64 v152; // [rsp+138h] [rbp+30h]
  __m128i v153; // [rsp+140h] [rbp+38h]
  __int128 v154; // [rsp+150h] [rbp+48h] BYREF
  __m128i v155; // [rsp+160h] [rbp+58h]
  __int128 v156; // [rsp+170h] [rbp+68h] BYREF
  __m128i v157; // [rsp+180h] [rbp+78h]
  _OWORD v158[2]; // [rsp+190h] [rbp+88h] BYREF
  _OWORD v159[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  void *v160[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __m128i v161; // [rsp+1E0h] [rbp+D8h]
  _BYTE v162[3]; // [rsp+205h] [rbp+FDh] BYREF
  _OWORD v163[2]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE *v164; // [rsp+228h] [rbp+120h] BYREF
  __m128i v165; // [rsp+238h] [rbp+130h]
  _BYTE v166[32]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v167[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v168[32]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v169[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v170[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v171[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v172[128]; // [rsp+308h] [rbp+200h] BYREF
  unsigned __int64 v173; // [rsp+3C8h] [rbp+2C0h] BYREF
  int v174; // [rsp+3D0h] [rbp+2C8h] BYREF

  v173 = a1;
  v143 = 0;
  *(_QWORD *)&v144 = 4;
  *((_QWORD *)&v144 + 1) = 15;
  strcpy((char *)&v143, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v3 + v1);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v143);
  *(float *)&v173 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v173 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v173);
  v5 = &qword_1E5DD3BB948;
  if ( !(_QWORD)xmmword_1E5DD3BB958 )
  {
    sub_1E5DCE08980("select a url.");
    goto LABEL_202;
  }
  v137 = 0;
  v6 = nullptr;
  v138 = nullptr;
  v7 = 0;
  v8 = (char *)qword_1E5DD76BAE0;
  v9 = nullptr;
  if ( (__int64)(xmmword_1E5DD76BAE8 - (_QWORD)qword_1E5DD76BAE0) >> 8 )
  {
    v10 = 0;
    do
    {
      v11 = &v8[v10 + 32];
      v12 = &qword_1E5DD3BB948;
      if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
        v12 = (__int64 *)qword_1E5DD3BB948;
      v13 = *((_QWORD *)v11 + 2);
      if ( *((_QWORD *)v11 + 3) > 0xFu )
        v11 = *(char **)v11;
      if ( v13 == (_QWORD)xmmword_1E5DD3BB958 && (!v13 || !memcmp(v11, v12, v13)) )
      {
        if ( v9 == v6 )
        {
          v14 = (__int64)&v9[-v137] >> 2;
          if ( v14 == 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v15 = v14 + 1;
          v16 = (__int64)&v6[-v137] >> 2;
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
          v20 = (char *)v137;
          v21 = v19;
          if ( v9 == *((char **)&v137 + 1) )
          {
            v22 = *((_QWORD *)&v137 + 1) - v137;
          }
          else
          {
            memmove(v19, (const void *)v137, (size_t)&v9[-v137]);
            v22 = *((_QWORD *)&v137 + 1) - (_QWORD)v9;
            v21 = &v19[4 * v14 + 4];
            v20 = v9;
          }
          memmove(v21, v20, v22);
          v23 = (void *)v137;
          if ( (_QWORD)v137 )
          {
            if ( ((unsigned __int64)&v138[-v137] & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
            {
              v23 = *(void **)(v137 - 8);
              if ( (unsigned __int64)(v137 - (_QWORD)v23 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v23);
          }
          *(_QWORD *)&v137 = v19;
          v9 = &v19[4 * v15];
          v6 = &v19[v18];
          v138 = v6;
          v5 = &qword_1E5DD3BB948;
        }
        else
        {
          *(_DWORD *)v9 = v7;
          v9 = (char *)(*((_QWORD *)&v137 + 1) + 4LL);
          v6 = v138;
        }
        v8 = (char *)qword_1E5DD76BAE0;
        *((_QWORD *)&v137 + 1) = v9;
      }
      ++v7;
      v10 += 256;
    }
    while ( v7 < (__int64)(xmmword_1E5DD76BAE8 - (_QWORD)v8) >> 8 );
  }
  if ( (char *)v137 == v9 )
  {
    sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
    v112 = (const char *)&qword_1E5DD3BB948;
    if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
      v112 = (const char *)qword_1E5DD3BB948;
    sub_1E5DCE089E0("%s", v112);
    v113 = qword_1E5DD3EA8C8;
    v114 = *(int *)(qword_1E5DD3EA8C8 + 19056);
    if ( (int)v114 >= 1 )
    {
      *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v114 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v114 - 16);
      --*(_DWORD *)(v113 + 19056);
    }
    sub_1E5DCE08980("no samples for this selection.");
    goto LABEL_197;
  }
  if ( dword_1E5DD76EFC0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EFC0);
    if ( dword_1E5DD76EFC0 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18CAC0);
      sub_1E5DD09BDFC(&dword_1E5DD76EFC0);
    }
    v9 = *((char **)&v137 + 1);
  }
  v24 = &qword_1E5DD3BB948;
  if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
    v24 = (__int64 *)qword_1E5DD3BB948;
  v25 = &qword_1E5DD3BB928;
  if ( *((_QWORD *)&xmmword_1E5DD3BB938 + 1) > 0xFu )
    v25 = (__int64 *)qword_1E5DD3BB928;
  if ( (_QWORD)xmmword_1E5DD3BB938 != (_QWORD)xmmword_1E5DD3BB958 )
  {
    dword_1E5DD76C19C = 0;
    goto LABEL_45;
  }
  if ( !(_QWORD)xmmword_1E5DD3BB938 || !memcmp(v25, v24, xmmword_1E5DD3BB938) )
  {
LABEL_48:
    v26 = dword_1E5DD76C19C;
    goto LABEL_49;
  }
  v26 = 0;
  dword_1E5DD76C19C = 0;
  if ( &qword_1E5DD3BB928 != &qword_1E5DD3BB948 )
  {
LABEL_45:
    v27 = &qword_1E5DD3BB948;
    if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
      v27 = (__int64 *)qword_1E5DD3BB948;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3BB928, v27, xmmword_1E5DD3BB958);
    v9 = *((char **)&v137 + 1);
    goto LABEL_48;
  }
LABEL_49:
  v28 = (__int64)&v9[-v137] >> 2;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( (int)v28 > 1 )
  {
    v174 = v28 - 1;
    LODWORD(v173) = 0;
    v30 = (int *)&v173;
    if ( v26 >= 0 )
      v30 = &dword_1E5DD76C19C;
    v31 = &v174;
    if ( (int)v28 - 1 >= v26 )
      v31 = v30;
    dword_1E5DD76C19C = *v31;
    v32 = (const void **)sub_1E5DCC17160(&v164, dword_1E5DD76C19C + 1);
    v33 = sub_1E5DCC20E50(v32, 0, "shape ", 6u);
    v141 = 0;
    v142 = 0;
    v141 = *(__m128 *)v33;
    v142 = *((__m128i *)v33 + 1);
    *(_BYTE *)v33 = 0;
    v33[2] = nullptr;
    v33[3] = (const void *)15;
    if ( v165.m128i_i64[1] > 0xFuLL )
    {
      v35 = v164;
      if ( (unsigned __int64)(v165.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *((_BYTE **)v164 - 1);
        if ( (unsigned __int64)(v164 - v35 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
    v165 = si128;
    LOBYTE(v164) = 0;
    v36 = &v141;
    if ( v142.m128i_i64[1] > 0xFuLL )
      v36 = (__m128 *)v141.m128_u64[0];
    if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##http_adv_shape", (const char *)v36, v34) )
    {
      v37 = 0;
      do
      {
        v38 = v37 + 1;
        v39 = v162;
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
        v154 = 0;
        v155 = 0;
        if ( v39 == v162 )
        {
          v155 = si128;
          LOBYTE(v154) = 0;
        }
        else
        {
          std::string::string(&v154, v39, v162 - v39);
        }
        v42 = sub_1E5DCC20E50((const void **)&v154, 0, "shape ", 6u);
        v143 = 0;
        v144 = 0;
        v143 = *(_OWORD *)v42;
        v144 = *((_OWORD *)v42 + 1);
        *(_BYTE *)v42 = 0;
        v42[2] = nullptr;
        v42[3] = (const void *)15;
        if ( v155.m128i_i64[1] > 0xFuLL )
        {
          v43 = (void *)v154;
          if ( (unsigned __int64)(v155.m128i_i64[1] + 1) >= 0x1000 )
          {
            v43 = *(void **)(v154 - 8);
            if ( (unsigned __int64)(v154 - (_QWORD)v43 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v43);
        }
        v155 = si128;
        LOBYTE(v154) = 0;
        v173 = 0;
        v44 = (unsigned __int8 *)&v143;
        if ( *((_QWORD *)&v144 + 1) > 0xFu )
          v44 = (unsigned __int8 *)v143;
        if ( sub_1E5DCE1D3C0(v44, v37 == dword_1E5DD76C19C, 0, (float *)&v173) )
          dword_1E5DD76C19C = v37;
        if ( *((_QWORD *)&v144 + 1) > 0xFu )
        {
          v45 = (void *)v143;
          if ( (unsigned __int64)(*((_QWORD *)&v144 + 1) + 1LL) >= 0x1000 )
          {
            v45 = *(void **)(v143 - 8);
            if ( (unsigned __int64)(v143 - (_QWORD)v45 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v45);
        }
        ++v37;
      }
      while ( v38 < (int)v28 );
      sub_1E5DCDD8650();
    }
    if ( v142.m128i_i64[1] > 0xFuLL )
    {
      v46 = (void *)v141.m128_u64[0];
      if ( (unsigned __int64)(v142.m128i_i64[1] + 1) >= 0x1000 )
      {
        v46 = *(void **)(v141.m128_u64[0] - 8);
        if ( v141.m128_u64[0] - (unsigned __int64)v46 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v46);
    }
    v142 = si128;
    v141.m128_i8[0] = 0;
  }
  else
  {
    dword_1E5DD76C19C = 0;
  }
  sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
  v47 = (const char *)&qword_1E5DD3BB948;
  if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
    v47 = (const char *)qword_1E5DD3BB948;
  sub_1E5DCE089E0("%s", v47);
  v48 = qword_1E5DD3EA8C8;
  v49 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v49 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v49 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v49 - 16);
    --*(_DWORD *)(v48 + 19056);
  }
  sub_1E5DCE08980("%zu samples", (int)v28);
  if ( dword_1E5DD76C19C < 0 || dword_1E5DD76C19C >= (int)v28 )
  {
    sub_1E5DCE08980("attempted to access invalid data.");
  }
  else
  {
    v50 = (char *)qword_1E5DD76BAE0 + 256 * (__int64)*(int *)(v137 + 4LL * dword_1E5DD76C19C);
    v139 = 0;
    v140 = si128;
    LOBYTE(v139) = 0;
    v51 = *((_QWORD *)v50 + 2);
    if ( v51 )
    {
      v147 = 0;
      v148 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)&v147, "call: ");
      v52 = v50;
      if ( *((_QWORD *)v50 + 3) > 0xFu )
        v52 = *(const void **)v50;
      v53 = sub_1E5DCC2A7F0((void **)&v147, v52, v51);
      v156 = 0;
      v157 = 0;
      v156 = *(_OWORD *)v53;
      v157 = *((__m128i *)v53 + 1);
      v53[3] = (void *)15;
      *(_BYTE *)v53 = 0;
      v53[2] = nullptr;
      v54 = sub_1E5DCC2A7F0((void **)&v156, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v54;
      v55 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v54 + 1);
      v56 = v136;
      *(_BYTE *)v54 = 0;
      v54[2] = nullptr;
      v54[3] = (void *)15;
      v57 = lpThreadId_8;
      if ( _mm_srli_si128(v56, 8).m128i_u64[0] > 0xF )
        v57 = v55;
      sub_1E5DCC2A7F0((void **)&v139, v57, v56.m128i_u64[0]);
      if ( v136.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v136.m128i_i64[1]);
      if ( v157.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v156, (void *)v156, v157.m128i_i64[1]);
      v157 = si128;
      LOBYTE(v156) = 0;
      if ( v148.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v147, (void *)v147, v148.m128i_i64[1]);
      v148 = si128;
      LOBYTE(v147) = 0;
    }
    if ( *((_QWORD *)v50 + 6) )
    {
      v149 = 0;
      v150 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
      LODWORD(v149) = *(_DWORD *)"url: ";
      WORD2(v149) = (unsigned __int8)aUrl_0[4];
      v58 = (void **)sub_1E5DCC5F9F0((__int64)v166, (void **)&v149, (_QWORD *)v50 + 4);
      v59 = sub_1E5DCC2A7F0(v58, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v59;
      v60 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v59 + 1);
      v61 = v136;
      *(_BYTE *)v59 = 0;
      v59[2] = nullptr;
      v59[3] = (void *)15;
      v62 = lpThreadId_8;
      if ( _mm_srli_si128(v61, 8).m128i_u64[0] > 0xF )
        v62 = v60;
      sub_1E5DCC2A7F0((void **)&v139, v62, v61.m128i_u64[0]);
      if ( v136.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v136.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v166);
      if ( v150.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v149, (void *)v149, v150.m128i_i64[1]);
      v150 = si128;
      LOBYTE(v149) = 0;
    }
    if ( *((_QWORD *)v50 + 10) )
    {
      v163[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v163[0] = 0x203A646F6874656DuLL;
      v63 = (void **)sub_1E5DCC5F9F0((__int64)v167, (void **)v163, (_QWORD *)v50 + 8);
      v64 = sub_1E5DCC2A7F0(v63, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v64;
      v65 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v64 + 1);
      v66 = v136;
      *(_BYTE *)v64 = 0;
      v64[2] = nullptr;
      v64[3] = (void *)15;
      v67 = lpThreadId_8;
      if ( _mm_srli_si128(v66, 8).m128i_u64[0] > 0xF )
        v67 = v65;
      sub_1E5DCC2A7F0((void **)&v139, v67, v66.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)lpThreadId_8);
      std::string::_Tidy_deallocate((__int64)v167);
      std::string::_Tidy_deallocate((__int64)v163);
    }
    if ( *((_QWORD *)v50 + 14) )
    {
      v158[0] = 0;
      v158[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)v158, "body: ");
      v68 = (void **)sub_1E5DCC5F9F0((__int64)v168, (void **)v158, (_QWORD *)v50 + 12);
      v69 = sub_1E5DCC2A7F0(v68, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v69;
      v70 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v69 + 1);
      v71 = v136;
      *(_BYTE *)v69 = 0;
      v69[2] = nullptr;
      v69[3] = (void *)15;
      v72 = lpThreadId_8;
      if ( _mm_srli_si128(v71, 8).m128i_u64[0] > 0xF )
        v72 = v70;
      sub_1E5DCC2A7F0((void **)&v139, v72, v71.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)lpThreadId_8);
      std::string::_Tidy_deallocate((__int64)v168);
      std::string::_Tidy_deallocate((__int64)v158);
    }
    if ( *((_QWORD *)v50 + 18) )
    {
      v159[0] = 0;
      v159[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)v159, "type: ");
      v73 = (void **)sub_1E5DCC5F9F0((__int64)v169, (void **)v159, (_QWORD *)v50 + 16);
      v74 = sub_1E5DCC2A7F0(v73, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v74;
      v75 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v74 + 1);
      v76 = v136;
      *(_BYTE *)v74 = 0;
      v74[2] = nullptr;
      v74[3] = (void *)15;
      v77 = lpThreadId_8;
      if ( _mm_srli_si128(v76, 8).m128i_u64[0] > 0xF )
        v77 = v75;
      sub_1E5DCC2A7F0((void **)&v139, v77, v76.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)lpThreadId_8);
      std::string::_Tidy_deallocate((__int64)v169);
      std::string::_Tidy_deallocate((__int64)v159);
    }
    if ( *((_QWORD *)v50 + 22) )
    {
      v161 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
      v160[0] = *(void **)"parameters: ";
      v160[1] = (void *)*(unsigned int *)"rs: ";
      v78 = (void **)sub_1E5DCC5F9F0((__int64)v170, v160, (_QWORD *)v50 + 20);
      v79 = sub_1E5DCC2A7F0(v78, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v79;
      v80 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v79 + 1);
      v81 = v136;
      *(_BYTE *)v79 = 0;
      v79[2] = nullptr;
      v79[3] = (void *)15;
      v82 = lpThreadId_8;
      if ( _mm_srli_si128(v81, 8).m128i_u64[0] > 0xF )
        v82 = v80;
      sub_1E5DCC2A7F0((void **)&v139, v82, v81.m128i_u64[0]);
      if ( v136.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v136.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v170);
      std::string::_Tidy_deallocate((__int64)v160);
    }
    if ( *((_QWORD *)v50 + 26) )
    {
      v153 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
      v151 = *(void **)"headers: ";
      v152 = (unsigned __int8)aHeaders_0[8];
      BYTE1(v152) = 0;
      v83 = (void **)sub_1E5DCC5F9F0((__int64)v171, &v151, (_QWORD *)v50 + 24);
      v84 = sub_1E5DCC2A7F0(v83, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v84;
      v85 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v84 + 1);
      v86 = v136;
      *(_BYTE *)v84 = 0;
      v84[2] = nullptr;
      v84[3] = (void *)15;
      v87 = lpThreadId_8;
      if ( _mm_srli_si128(v86, 8).m128i_u64[0] > 0xF )
        v87 = v85;
      sub_1E5DCC2A7F0((void **)&v139, v87, v86.m128i_u64[0]);
      if ( v136.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v136.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v171);
      if ( v153.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v151, v151, v153.m128i_i64[1]);
      v153 = si128;
      LOBYTE(v151) = 0;
    }
    if ( *((_QWORD *)v50 + 30) )
    {
      v146 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v145[0] = (void *)0x6361626563617274LL;
      v145[1] = (void *)670315;
      v88 = (void **)sub_1E5DCC5F9F0((__int64)v172, v145, (_QWORD *)v50 + 28);
      v89 = sub_1E5DCC2A7F0(v88, "\n", 1u);
      *(_OWORD *)lpThreadId_8 = *(_OWORD *)v89;
      v90 = (LPDWORD *)lpThreadId_8[0];
      v136 = *((__m128i *)v89 + 1);
      v91 = v136;
      *(_BYTE *)v89 = 0;
      v89[2] = nullptr;
      v89[3] = (void *)15;
      v92 = lpThreadId_8;
      if ( _mm_srli_si128(v91, 8).m128i_u64[0] > 0xF )
        v92 = v90;
      sub_1E5DCC2A7F0((void **)&v139, v92, v91.m128i_u64[0]);
      if ( v136.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)lpThreadId_8, lpThreadId_8[0], v136.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v172);
      if ( v146.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v145, v145[0], v146.m128i_i64[1]);
      v146 = si128;
      LOBYTE(v145[0]) = 0;
    }
    v93 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                        + *(float *)(qword_1E5DD3EA8C8 + 15744))
                + *(float *)(qword_1E5DD3EA8C8 + 14656))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
    v141 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
    v141.m128_f32[3] = _mm_shuffle_ps(v141, v141, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
    v94 = sub_1E5DCDC7170(v141.m128_f32);
    sub_1E5DCDC77F0(5, v94);
    *(float *)&v173 = *(float *)&dword_1E5DD2FAA50 * 8.0;
    *((float *)&v173 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
    sub_1E5DCDC7AC0(2, &v173);
    LODWORD(v173) = 0;
    *((float *)&v173 + 1) = -v93;
    v95 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v96 = *(_QWORD *)(v95 + 16456);
    v97 = sub_1E5DCDC6740("http_adv_scroll", 0, *(_DWORD *)(*(_QWORD *)(v96 + 248) + 4LL * *(int *)(v96 + 240) - 4));
    v98 = v97;
    if ( *(_DWORD *)(*(_QWORD *)v96 + 16528LL) == v97 )
      sub_1E5DCDDE8A0(v97, 11, (__int64)"http_adv_scroll");
    sub_1E5DCDCD990("http_adv_scroll", v98, (float *)&v173, 1, 128);
    sub_1E5DCDC7B50(1);
    if ( *((_QWORD *)v50 + 2) )
    {
      v99 = v50;
      if ( *((_QWORD *)v50 + 3) > 0xFu )
        v99 = *(const char **)v50;
      sub_1E5DCE089E0("call: %s", v99);
    }
    if ( *((_QWORD *)v50 + 6) )
    {
      v100 = v50 + 32;
      if ( *((_QWORD *)v50 + 7) > 0xFu )
        v100 = *(const char **)v100;
      sub_1E5DCE089E0("url: %s", v100);
    }
    if ( *((_QWORD *)v50 + 10) )
    {
      v101 = v50 + 64;
      if ( *((_QWORD *)v50 + 11) > 0xFu )
        v101 = *(const char **)v101;
      sub_1E5DCE089E0("method: %s", v101);
    }
    if ( *((_QWORD *)v50 + 14) )
    {
      v102 = v50 + 96;
      if ( *((_QWORD *)v50 + 15) > 0xFu )
        v102 = *(const char **)v102;
      sub_1E5DCE089E0("body: %s", v102);
    }
    if ( *((_QWORD *)v50 + 18) )
    {
      v103 = v50 + 128;
      if ( *((_QWORD *)v50 + 19) > 0xFu )
        v103 = *(const char **)v103;
      sub_1E5DCE089E0("type: %s", v103);
    }
    if ( *((_QWORD *)v50 + 22) )
    {
      v104 = v50 + 160;
      if ( *((_QWORD *)v50 + 23) > 0xFu )
        v104 = *(const char **)v104;
      sub_1E5DCE089E0("parameters: %s", v104);
    }
    if ( *((_QWORD *)v50 + 26) )
    {
      v105 = v50 + 192;
      if ( *((_QWORD *)v50 + 27) > 0xFu )
        v105 = *(const char **)v105;
      sub_1E5DCE089E0("headers: %s", v105);
    }
    sub_1E5DCE8D8E0("tb_http", (__int64)(v50 + 224));
    sub_1E5DCDCDC50(v107, v106, v108);
    sub_1E5DCDC79E0(1);
    v173 = 3212836864LL;
    if ( sub_1E5DCE09160("copy", &v173, 0) )
    {
      v109 = &v139;
      if ( v140.m128i_i64[1] > 0xFuLL )
        v109 = (__int128 *)v139;
      v110 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
      if ( v110 )
        v110(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v109);
      sub_1E5DCE826E0("copied to clipboard!", 0);
    }
    if ( v140.m128i_i64[1] > 0xFuLL )
    {
      v111 = (void *)v139;
      if ( (unsigned __int64)(v140.m128i_i64[1] + 1) >= 0x1000 )
      {
        v111 = *(void **)(v139 - 8);
        if ( (unsigned __int64)(v139 - (_QWORD)v111 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v111);
    }
    v140 = si128;
    LOBYTE(v139) = 0;
  }
LABEL_197:
  v115 = (void *)v137;
  if ( (_QWORD)v137 )
  {
    if ( ((unsigned __int64)&v138[-v137] & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v115 = *(void **)(v137 - 8);
      if ( (unsigned __int64)(v137 - (_QWORD)v115 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v115);
    v137 = 0;
    v138 = nullptr;
  }
LABEL_202:
  if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
  {
    v116 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v116 + 16456) + 187LL) )
    {
      v173 = 0;
      sub_1E5DCDD6540((float *)&v173, -1.0);
      v116 = qword_1E5DD3EA8C8;
    }
    v141 = *(__m128 *)(v116 + 14948);
    v141.m128_f32[3] = _mm_shuffle_ps(v141, v141, 255).m128_f32[0] * (float)(*(float *)(v116 + 14576) * 0.34999999);
    v117 = sub_1E5DCDC7170(v141.m128_f32);
    sub_1E5DCDC77F0(31, v117);
    v118 = qword_1E5DD3EA8C8;
    v119 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v119 + 187) )
    {
      v120 = 2 - (*(_DWORD *)(v119 + 436) != 0);
      if ( *(_QWORD *)(v119 + 424) )
        v120 = 6 - (*(_DWORD *)(v119 + 436) != 0);
      sub_1E5DCE0CC40(v120, 1.0);
      v118 = qword_1E5DD3EA8C8;
    }
    v121 = *(int *)(v118 + 19056);
    if ( (int)v121 >= 1 )
    {
      *(_OWORD *)(v118 + 16LL * *(int *)(*(_QWORD *)(v118 + 19064) + 20 * v121 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v118 + 19064) + 20 * v121 - 16);
      --*(_DWORD *)(v118 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v118 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v118 + 16456) + 187LL) )
    {
      v173 = 0;
      sub_1E5DCDD6540((float *)&v173, -1.0);
      v118 = qword_1E5DD3EA8C8;
    }
    v122 = *(float *)(v118 + 14652);
    v123 = *(_QWORD *)(v118 + 16456);
    if ( *(_QWORD *)(v123 + 424) || (v124 = 592, *(_QWORD *)(v118 + 19944)) )
      v124 = 544;
    v173 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v124 + v123) - *(float *)(v123 + 256)) - v122) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v173, 0) )
    {
      v125 = (char *)xmmword_1E5DD76BAE8;
      v126 = (char *)qword_1E5DD76BAE0;
      if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
      {
        do
        {
          sub_1E5DCD84740((__int64)v126);
          v126 += 256;
        }
        while ( v126 != v125 );
        *(_QWORD *)&xmmword_1E5DD76BAE8 = qword_1E5DD76BAE0;
      }
      *(_QWORD *)&xmmword_1E5DD3BB958 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB958 + 1) > 0xFu )
        v5 = (__int64 *)qword_1E5DD3BB948;
      *(_BYTE *)v5 = 0;
    }
    sub_1E5DCDD6870(0.0, v122);
    v173 = 3212836864LL;
    if ( sub_1E5DCE09160("export http", &v173, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE900F0, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged http data to text files in the logger/http folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v129, v128, v130);
  return sub_1E5DCDCDC50(v132, v131, v133);
}

