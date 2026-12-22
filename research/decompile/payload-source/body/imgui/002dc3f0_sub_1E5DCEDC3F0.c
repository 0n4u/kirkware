// RVA 0x2dc3f0  size 6024 B  kind function
// class -
// symbol sub_1E5DCEDC3F0  category imgui
// body is Hex-Rays output, unmodified: 002dc3f0.c
// RVA 0x2DC3F0  EA 0x1E5DCEDC3F0  size 6024
// name sub_1E5DCEDC3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDC3F0(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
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
  void **v59; // rax
  void **v60; // rax
  __int128 *v61; // xmm0_8
  __m128i v62; // xmm1
  __int128 *v63; // rdx
  void **v64; // rax
  void **v65; // rax
  __int128 *v66; // xmm0_8
  __m128i v67; // xmm1
  __int128 *v68; // rdx
  void **v69; // rax
  void **v70; // rax
  __int128 *v71; // xmm0_8
  __m128i v72; // xmm1
  __int128 *v73; // rdx
  void **v74; // rax
  void **v75; // rax
  __int128 *v76; // xmm0_8
  __m128i v77; // xmm1
  __int128 *v78; // rdx
  __int64 v79; // rdx
  const char *v80; // rax
  unsigned __int64 v81; // rcx
  const char *v82; // rax
  _QWORD *v83; // rax
  void **v84; // rax
  __int128 *v85; // xmm0_8
  __m128i v86; // xmm1
  __int128 *v87; // rdx
  void **v88; // rax
  void **v89; // rax
  __int128 *v90; // xmm0_8
  __m128i v91; // xmm1
  __int128 *v92; // rdx
  float v93; // xmm6_4
  unsigned int v94; // eax
  const char *v95; // rdx
  const char *v96; // rdx
  const char *v97; // rdx
  const char *v98; // rdx
  const char *v99; // rdx
  __int64 v100; // rcx
  const char *v101; // rax
  unsigned __int64 v102; // rdx
  const char *v103; // rax
  const char *v104; // rax
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int128 *v108; // rdx
  void (__fastcall *v109)(_QWORD, __int128 *); // rax
  const char *v110; // rdx
  __int64 v111; // r8
  __int64 v112; // rax
  char *v113; // rcx
  __int64 v114; // rcx
  unsigned int v115; // eax
  __int64 v116; // r8
  __int64 v117; // r9
  char v118; // cl
  __int64 v119; // rax
  float v120; // xmm6_4
  __int64 v121; // rcx
  float *v122; // rax
  HANDLE Thread; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // r8
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // r8
  LPDWORD lpThreadId_8[2]; // [rsp+38h] [rbp-D0h]
  LPDWORD v132; // [rsp+48h] [rbp-C0h]
  __int128 v133; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v134; // [rsp+60h] [rbp-A8h]
  __int128 v135; // [rsp+70h] [rbp-98h] BYREF
  __m128i v136; // [rsp+80h] [rbp-88h]
  __m128 v137; // [rsp+90h] [rbp-78h] BYREF
  __m128i v138; // [rsp+A0h] [rbp-68h]
  __int128 v139; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v140; // [rsp+C0h] [rbp-48h]
  void *v141[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v142; // [rsp+E0h] [rbp-28h]
  __int128 v143; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v144; // [rsp+100h] [rbp-8h]
  __int128 v145; // [rsp+110h] [rbp+8h] BYREF
  __m128i v146; // [rsp+120h] [rbp+18h]
  __int128 v147; // [rsp+130h] [rbp+28h] BYREF
  __m128i v148; // [rsp+140h] [rbp+38h]
  _BYTE v149[14]; // [rsp+150h] [rbp+48h] BYREF
  __int16 v150; // [rsp+15Eh] [rbp+56h]
  __m128i v151; // [rsp+160h] [rbp+58h]
  __int128 v152; // [rsp+170h] [rbp+68h] BYREF
  __int128 v153; // [rsp+180h] [rbp+78h]
  __int128 v154; // [rsp+190h] [rbp+88h] BYREF
  __m128i v155; // [rsp+1A0h] [rbp+98h]
  char v156[14]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int16 v157; // [rsp+1BEh] [rbp+B6h]
  __m128i v158; // [rsp+1C0h] [rbp+B8h]
  void *v159; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v160; // [rsp+1D8h] [rbp+D0h]
  __m128i v161; // [rsp+1E0h] [rbp+D8h]
  _BYTE v162[3]; // [rsp+205h] [rbp+FDh] BYREF
  _BYTE *v163; // [rsp+208h] [rbp+100h] BYREF
  __m128i v164; // [rsp+218h] [rbp+110h]
  _QWORD v165[4]; // [rsp+228h] [rbp+120h] BYREF
  void *v166[4]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v167[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v168[32]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v169[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v170[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v171[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  unsigned __int64 v172; // [rsp+3A8h] [rbp+2A0h] BYREF
  int v173; // [rsp+3B0h] [rbp+2A8h] BYREF

  v172 = a1;
  v139 = 0;
  v140.m128i_i64[0] = 4;
  v140.m128i_i64[1] = 15;
  strcpy((char *)&v139, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v3 = (unsigned int *)(v1 + 548);
  else
    v3 = (unsigned int *)(v1 + 596);
  v4 = (__m128)*v3;
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v139);
  *(float *)&v172 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v172 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v172);
  v5 = &qword_1E5DD3BB880;
  if ( !(_QWORD)xmmword_1E5DD3BB890 )
  {
    sub_1E5DCE08980("select a cvar.");
    goto LABEL_207;
  }
  *(_OWORD *)lpThreadId_8 = 0;
  v6 = nullptr;
  v132 = nullptr;
  v7 = 0;
  v8 = qword_1E5DD76BAF8;
  v9 = nullptr;
  if ( 0x8F5C28F5C28F5C29uLL * (((__int64)xmmword_1E5DD76BB00 - qword_1E5DD76BAF8) >> 3) )
  {
    v10 = 0;
    do
    {
      v11 = (_QWORD *)(v8 + v10 + 32);
      v12 = &qword_1E5DD3BB880;
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v12 = (__int64 *)qword_1E5DD3BB880;
      v13 = v11[2];
      if ( v11[3] > 0xFu )
        v11 = (_QWORD *)*v11;
      if ( v13 == (_QWORD)xmmword_1E5DD3BB890 && (!v13 || !memcmp(v11, v12, v13)) )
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
            if ( (((char *)v132 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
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
          v132 = v6;
          v5 = &qword_1E5DD3BB880;
        }
        else
        {
          *v9 = v7;
          v9 = lpThreadId_8[1] + 1;
          v6 = v132;
        }
        v8 = qword_1E5DD76BAF8;
        lpThreadId_8[1] = v9;
      }
      ++v7;
      v10 += 200;
    }
    while ( v7 < 0x8F5C28F5C28F5C29uLL * (((__int64)xmmword_1E5DD76BB00 - v8) >> 3) );
  }
  if ( lpThreadId_8[0] == v9 )
  {
    sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
    v110 = (const char *)&qword_1E5DD3BB880;
    if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
      v110 = (const char *)qword_1E5DD3BB880;
    sub_1E5DCE089E0("%s", v110);
    v111 = qword_1E5DD3EA8C8;
    v112 = *(int *)(qword_1E5DD3EA8C8 + 19056);
    if ( (int)v112 >= 1 )
    {
      *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v112 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v112 - 16);
      --*(_DWORD *)(v111 + 19056);
    }
    sub_1E5DCE08980("no samples for this selection.");
    goto LABEL_202;
  }
  if ( dword_1E5DD77F264 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F264);
    if ( dword_1E5DD77F264 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18C9C0);
      sub_1E5DD09BDFC(&dword_1E5DD77F264);
    }
    v9 = lpThreadId_8[1];
  }
  v24 = &qword_1E5DD3BB880;
  if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
    v24 = (__int64 *)qword_1E5DD3BB880;
  v25 = &qword_1E5DD3B5428;
  if ( *((_QWORD *)&xmmword_1E5DD3B5438 + 1) > 0xFu )
    v25 = (__int64 *)qword_1E5DD3B5428;
  if ( (_QWORD)xmmword_1E5DD3B5438 != (_QWORD)xmmword_1E5DD3BB890 )
  {
    dword_1E5DD76C64C = 0;
    goto LABEL_46;
  }
  if ( !(_QWORD)xmmword_1E5DD3B5438 || !memcmp(v25, v24, xmmword_1E5DD3B5438) )
  {
LABEL_49:
    v26 = dword_1E5DD76C64C;
    goto LABEL_50;
  }
  v26 = 0;
  dword_1E5DD76C64C = 0;
  if ( &qword_1E5DD3B5428 != &qword_1E5DD3BB880 )
  {
LABEL_46:
    v27 = &qword_1E5DD3BB880;
    if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
      v27 = (__int64 *)qword_1E5DD3BB880;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3B5428, v27, xmmword_1E5DD3BB890);
    v9 = lpThreadId_8[1];
    goto LABEL_49;
  }
LABEL_50:
  v28 = v9 - lpThreadId_8[0];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( (int)v28 > 1 )
  {
    v173 = v28 - 1;
    LODWORD(v172) = 0;
    v30 = (int *)&v172;
    if ( v26 >= 0 )
      v30 = &dword_1E5DD76C64C;
    v31 = &v173;
    if ( (int)v28 - 1 >= v26 )
      v31 = v30;
    dword_1E5DD76C64C = *v31;
    v32 = (const void **)sub_1E5DCC17160(&v163, dword_1E5DD76C64C + 1);
    v33 = sub_1E5DCC20E50(v32, 0, "shape ", 6u);
    v137 = 0;
    v138 = 0;
    v137 = *(__m128 *)v33;
    v138 = *((__m128i *)v33 + 1);
    *(_BYTE *)v33 = 0;
    v33[2] = nullptr;
    v33[3] = (const void *)15;
    if ( v164.m128i_i64[1] > 0xFuLL )
    {
      v35 = v163;
      if ( (unsigned __int64)(v164.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *((_BYTE **)v163 - 1);
        if ( (unsigned __int64)(v163 - v35 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v35);
    }
    v164 = si128;
    LOBYTE(v163) = 0;
    v36 = &v137;
    if ( v138.m128i_i64[1] > 0xFuLL )
      v36 = (__m128 *)v137.m128_u64[0];
    if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##cvar_adv_shape", (const char *)v36, v34) )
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
        v145 = 0;
        v146 = 0;
        if ( v39 == v162 )
        {
          v146 = si128;
          LOBYTE(v145) = 0;
        }
        else
        {
          std::string::string(&v145, v39, v162 - v39);
        }
        v42 = sub_1E5DCC20E50((const void **)&v145, 0, "shape ", 6u);
        v152 = 0;
        v153 = 0;
        v152 = *(_OWORD *)v42;
        v153 = *((_OWORD *)v42 + 1);
        *(_BYTE *)v42 = 0;
        v42[2] = nullptr;
        v42[3] = (const void *)15;
        if ( v146.m128i_i64[1] > 0xFuLL )
        {
          v43 = (void *)v145;
          if ( (unsigned __int64)(v146.m128i_i64[1] + 1) >= 0x1000 )
          {
            v43 = *(void **)(v145 - 8);
            if ( (unsigned __int64)(v145 - (_QWORD)v43 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v43);
        }
        v146 = si128;
        LOBYTE(v145) = 0;
        v172 = 0;
        v44 = (unsigned __int8 *)&v152;
        if ( *((_QWORD *)&v153 + 1) > 0xFu )
          v44 = (unsigned __int8 *)v152;
        if ( sub_1E5DCE1D3C0(v44, v37 == dword_1E5DD76C64C, 0, (float *)&v172) )
          dword_1E5DD76C64C = v37;
        if ( *((_QWORD *)&v153 + 1) > 0xFu )
        {
          v45 = (void *)v152;
          if ( (unsigned __int64)(*((_QWORD *)&v153 + 1) + 1LL) >= 0x1000 )
          {
            v45 = *(void **)(v152 - 8);
            if ( (unsigned __int64)(v152 - (_QWORD)v45 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v45);
        }
        ++v37;
      }
      while ( v38 < (int)v28 );
      sub_1E5DCDD8650();
    }
    if ( v138.m128i_i64[1] > 0xFuLL )
    {
      v46 = (void *)v137.m128_u64[0];
      if ( (unsigned __int64)(v138.m128i_i64[1] + 1) >= 0x1000 )
      {
        v46 = *(void **)(v137.m128_u64[0] - 8);
        if ( v137.m128_u64[0] - (unsigned __int64)v46 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v46);
    }
    v138 = si128;
    v137.m128_i8[0] = 0;
  }
  else
  {
    dword_1E5DD76C64C = 0;
  }
  sub_1E5DCDC7920(1, (_OWORD *)(qword_1E5DD3EA8C8 + 14804));
  v47 = (const char *)&qword_1E5DD3BB880;
  if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
    v47 = (const char *)qword_1E5DD3BB880;
  sub_1E5DCE089E0("%s", v47);
  v48 = qword_1E5DD3EA8C8;
  v49 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v49 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v49 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v49 - 16);
    --*(_DWORD *)(v48 + 19056);
  }
  sub_1E5DCE08980("%zu samples", (int)v28);
  if ( dword_1E5DD76C64C < 0 || dword_1E5DD76C64C >= (int)v28 )
  {
    sub_1E5DCE08980("attempted to access invalid data.");
  }
  else
  {
    v50 = qword_1E5DD76BAF8 + 200LL * (int)lpThreadId_8[0][dword_1E5DD76C64C];
    v135 = 0;
    v136 = si128;
    LOBYTE(v135) = 0;
    v143 = 0;
    v144 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
    strcpy((char *)&v143, "call: ");
    v51 = (const char *)v50;
    if ( *(_QWORD *)(v50 + 24) > 0xFu )
      v51 = *(const char **)v50;
    v52 = sub_1E5DCC2A7F0((void **)&v143, v51, *(_QWORD *)(v50 + 16));
    v154 = 0;
    v155 = 0;
    v154 = *(_OWORD *)v52;
    v155 = *((__m128i *)v52 + 1);
    v52[3] = (void *)15;
    *(_BYTE *)v52 = 0;
    v52[2] = nullptr;
    v53 = sub_1E5DCC2A7F0((void **)&v154, "\n", 1u);
    v133 = *(_OWORD *)v53;
    v54 = (__int128 *)v133;
    v134 = *((__m128i *)v53 + 1);
    v55 = v134;
    *(_BYTE *)v53 = 0;
    v53[2] = nullptr;
    v53[3] = (void *)15;
    v56 = &v133;
    if ( _mm_srli_si128(v55, 8).m128i_u64[0] > 0xF )
      v56 = v54;
    sub_1E5DCC2A7F0((void **)&v135, v56, v55.m128i_u64[0]);
    if ( v134.m128i_i64[1] > 0xFuLL )
    {
      v57 = (void *)v133;
      if ( (unsigned __int64)(v134.m128i_i64[1] + 1) >= 0x1000 )
      {
        v57 = *(void **)(v133 - 8);
        if ( (unsigned __int64)(v133 - (_QWORD)v57 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v57);
    }
    if ( v155.m128i_i64[1] > 0xFuLL )
    {
      v58 = (void *)v154;
      if ( (unsigned __int64)(v155.m128i_i64[1] + 1) >= 0x1000 )
      {
        v58 = *(void **)(v154 - 8);
        if ( (unsigned __int64)(v154 - (_QWORD)v58 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v58);
    }
    v155 = si128;
    LOBYTE(v154) = 0;
    if ( v144.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v143, (void *)v143, v144.m128i_i64[1]);
    v144 = si128;
    LOBYTE(v143) = 0;
    if ( *(_QWORD *)(v50 + 48) )
    {
      v147 = 0;
      v148 = 0;
      *(_QWORD *)&v147 = operator_new(0x20u);
      v148 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v147, "cvar / command: ");
      v59 = (void **)sub_1E5DCC5F9F0((__int64)v167, (void **)&v147, (_QWORD *)(v50 + 32));
      v60 = sub_1E5DCC2A7F0(v59, "\n", 1u);
      v133 = *(_OWORD *)v60;
      v61 = (__int128 *)v133;
      v134 = *((__m128i *)v60 + 1);
      v62 = v134;
      *(_BYTE *)v60 = 0;
      v60[2] = nullptr;
      v60[3] = (void *)15;
      v63 = &v133;
      if ( _mm_srli_si128(v62, 8).m128i_u64[0] > 0xF )
        v63 = v61;
      sub_1E5DCC2A7F0((void **)&v135, v63, v62.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v133);
      std::string::_Tidy_deallocate((__int64)v167);
      if ( v148.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v147, (void *)v147, v148.m128i_i64[1]);
      v148 = si128;
      LOBYTE(v147) = 0;
    }
    if ( *(_QWORD *)(v50 + 80) )
    {
      v158 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
      strcpy(v156, "argument(s): ");
      v157 = 0;
      v64 = (void **)sub_1E5DCC5F9F0((__int64)v168, (void **)v156, (_QWORD *)(v50 + 64));
      v65 = sub_1E5DCC2A7F0(v64, "\n", 1u);
      v133 = *(_OWORD *)v65;
      v66 = (__int128 *)v133;
      v134 = *((__m128i *)v65 + 1);
      v67 = v134;
      *(_BYTE *)v65 = 0;
      v65[2] = nullptr;
      v65[3] = (void *)15;
      v68 = &v133;
      if ( _mm_srli_si128(v67, 8).m128i_u64[0] > 0xF )
        v68 = v66;
      sub_1E5DCC2A7F0((void **)&v135, v68, v67.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v133);
      std::string::_Tidy_deallocate((__int64)v168);
      std::string::_Tidy_deallocate((__int64)v156);
    }
    if ( *(_QWORD *)(v50 + 112) )
    {
      HIWORD(v139) = 0;
      v140 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(&v139, "value:", 6);
      *(_QWORD *)((char *)&v139 + 6) = (unsigned __int8)aValue[6];
      v69 = (void **)sub_1E5DCC5F9F0((__int64)v169, (void **)&v139, (_QWORD *)(v50 + 96));
      v70 = sub_1E5DCC2A7F0(v69, "\n", 1u);
      v133 = *(_OWORD *)v70;
      v71 = (__int128 *)v133;
      v134 = *((__m128i *)v70 + 1);
      v72 = v134;
      *(_BYTE *)v70 = 0;
      v70[2] = nullptr;
      v70[3] = (void *)15;
      v73 = &v133;
      if ( _mm_srli_si128(v72, 8).m128i_u64[0] > 0xF )
        v73 = v71;
      sub_1E5DCC2A7F0((void **)&v135, v73, v72.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v133);
      std::string::_Tidy_deallocate((__int64)v169);
      std::string::_Tidy_deallocate((__int64)&v139);
    }
    if ( *(_QWORD *)(v50 + 144) )
    {
      v161 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v159 = *(void **)"helptext: ";
      v160 = *(unsigned __int16 *)": ";
      BYTE2(v160) = 0;
      v74 = (void **)sub_1E5DCC5F9F0((__int64)v170, &v159, (_QWORD *)(v50 + 128));
      v75 = sub_1E5DCC2A7F0(v74, "\n", 1u);
      v133 = *(_OWORD *)v75;
      v76 = (__int128 *)v133;
      v134 = *((__m128i *)v75 + 1);
      v77 = v134;
      *(_BYTE *)v75 = 0;
      v75[2] = nullptr;
      v75[3] = (void *)15;
      v78 = &v133;
      if ( _mm_srli_si128(v77, 8).m128i_u64[0] > 0xF )
        v78 = v76;
      sub_1E5DCC2A7F0((void **)&v135, v78, v77.m128i_u64[0]);
      std::string::_Tidy_deallocate((__int64)&v133);
      std::string::_Tidy_deallocate((__int64)v170);
      std::string::_Tidy_deallocate((__int64)&v159);
    }
    v79 = *(_QWORD *)(v50 + 16);
    v80 = (const char *)v50;
    v81 = *(_QWORD *)(v50 + 24);
    if ( v81 > 0xF )
      v80 = *(const char **)v50;
    if ( v79 == 17
      && *(_QWORD *)v80 == 0x6F736E6F43646441LL
      && *((_QWORD *)v80 + 1) == 0x6E616D6D6F43656CLL
      && v80[16] == 100 )
    {
      goto LABEL_140;
    }
    v82 = (const char *)v50;
    if ( v81 > 0xF )
      v82 = *(const char **)v50;
    if ( v79 == 12 && *(_QWORD *)v82 == 0x6F43657461657243LL && *((_DWORD *)v82 + 2) == 1918981742 )
    {
LABEL_140:
      v83 = sub_1E5DCC17160(v171, *(_DWORD *)(v50 + 160));
      v150 = 0;
      v151 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
      qmemcpy(v149, "flags:", 6);
      *(_QWORD *)&v149[6] = (unsigned __int8)aFlags_0[6];
      sub_1E5DCC62CC0((char *)v166, (unsigned __int8)v172, v149, v83);
      v84 = sub_1E5DCC2A7F0(v166, "\n", 1u);
      v133 = *(_OWORD *)v84;
      v85 = (__int128 *)v133;
      v134 = *((__m128i *)v84 + 1);
      v86 = v134;
      *(_BYTE *)v84 = 0;
      v84[2] = nullptr;
      v84[3] = (void *)15;
      v87 = &v133;
      if ( _mm_srli_si128(v86, 8).m128i_u64[0] > 0xF )
        v87 = v85;
      sub_1E5DCC2A7F0((void **)&v135, v87, v86.m128i_u64[0]);
      if ( v134.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v133, (void *)v133, v134.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v166);
      if ( v151.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v149, *(void **)v149, v151.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v171);
    }
    if ( *(_QWORD *)(v50 + 184) )
    {
      v142 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v141[0] = (void *)0x6361626563617274LL;
      v141[1] = (void *)670315;
      v88 = (void **)sub_1E5DCC5F9F0((__int64)v165, v141, (_QWORD *)(v50 + 168));
      v89 = sub_1E5DCC2A7F0(v88, "\n", 1u);
      v133 = *(_OWORD *)v89;
      v90 = (__int128 *)v133;
      v134 = *((__m128i *)v89 + 1);
      v91 = v134;
      *(_BYTE *)v89 = 0;
      v89[2] = nullptr;
      v89[3] = (void *)15;
      v92 = &v133;
      if ( _mm_srli_si128(v91, 8).m128i_u64[0] > 0xF )
        v92 = v90;
      sub_1E5DCC2A7F0((void **)&v135, v92, v91.m128i_u64[0]);
      if ( v134.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v133, (void *)v133, v134.m128i_i64[1]);
      std::string::_Tidy_deallocate((__int64)v165);
      if ( v142.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v141, v141[0], v142.m128i_i64[1]);
      v142 = si128;
      LOBYTE(v141[0]) = 0;
    }
    v93 = (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
                        + *(float *)(qword_1E5DD3EA8C8 + 15744))
                + *(float *)(qword_1E5DD3EA8C8 + 14656))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
    v137 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
    v137.m128_f32[3] = _mm_shuffle_ps(v137, v137, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
    v94 = sub_1E5DCDC7170(v137.m128_f32);
    sub_1E5DCDC77F0(5, v94);
    *(float *)&v172 = *(float *)&dword_1E5DD2FAA50 * 8.0;
    *((float *)&v172 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
    sub_1E5DCDC7AC0(2, &v172);
    LODWORD(v172) = 0;
    *((float *)&v172 + 1) = -v93;
    sub_1E5DCDCDBE0("cvar_adv_scroll", (float *)&v172, 1, 128);
    sub_1E5DCDC7B50(1);
    v95 = (const char *)v50;
    if ( *(_QWORD *)(v50 + 24) > 0xFu )
      v95 = *(const char **)v50;
    sub_1E5DCE089E0("call: %s", v95);
    if ( *(_QWORD *)(v50 + 48) )
    {
      v96 = (const char *)(v50 + 32);
      if ( *(_QWORD *)(v50 + 56) > 0xFu )
        v96 = *(const char **)v96;
      sub_1E5DCE089E0("cvar / command: %s", v96);
    }
    if ( *(_QWORD *)(v50 + 80) )
    {
      v97 = (const char *)(v50 + 64);
      if ( *(_QWORD *)(v50 + 88) > 0xFu )
        v97 = *(const char **)v97;
      sub_1E5DCE089E0("argument(s): %s", v97);
    }
    if ( *(_QWORD *)(v50 + 112) )
    {
      v98 = (const char *)(v50 + 96);
      if ( *(_QWORD *)(v50 + 120) > 0xFu )
        v98 = *(const char **)v98;
      sub_1E5DCE089E0("value: %s", v98);
    }
    if ( *(_QWORD *)(v50 + 144) )
    {
      v99 = (const char *)(v50 + 128);
      if ( *(_QWORD *)(v50 + 152) > 0xFu )
        v99 = *(const char **)v99;
      sub_1E5DCE089E0("helptext: %s", v99);
    }
    v100 = *(_QWORD *)(v50 + 16);
    v101 = (const char *)v50;
    v102 = *(_QWORD *)(v50 + 24);
    if ( v102 > 0xF )
      v101 = *(const char **)v50;
    if ( v100 == 17
      && *(_QWORD *)v101 == 0x6F736E6F43646441LL
      && *((_QWORD *)v101 + 1) == 0x6E616D6D6F43656CLL
      && v101[16] == 100 )
    {
      goto LABEL_184;
    }
    v103 = (const char *)v50;
    if ( v102 > 0xF )
      v103 = *(const char **)v50;
    if ( v100 == 12 && *(_QWORD *)v103 == 0x6F43657461657243LL && *((_DWORD *)v103 + 2) == 1918981742 )
    {
LABEL_184:
      v104 = (const char *)sub_1E5DCC17160(v165, *(_DWORD *)(v50 + 160));
      if ( *((_QWORD *)v104 + 3) > 0xFu )
        v104 = *(const char **)v104;
      sub_1E5DCE089E0("flags: %s", v104);
      std::string::_Tidy_deallocate((__int64)v165);
    }
    sub_1E5DCE8D8E0("tb_cvar", v50 + 168);
    sub_1E5DCDCDC50(v106, v105, v107);
    sub_1E5DCDC79E0(1);
    v172 = 3212836864LL;
    if ( sub_1E5DCE09160("copy", &v172, 0) )
    {
      v108 = &v135;
      if ( v136.m128i_i64[1] > 0xFuLL )
        v108 = (__int128 *)v135;
      v109 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
      if ( v109 )
        v109(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v108);
      sub_1E5DCE826E0("copied to clipboard!", 0);
    }
    if ( v136.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v135, (void *)v135, v136.m128i_i64[1]);
    v136 = si128;
    LOBYTE(v135) = 0;
  }
LABEL_202:
  v113 = (char *)lpThreadId_8[0];
  if ( lpThreadId_8[0] )
  {
    if ( (((char *)v132 - (char *)lpThreadId_8[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v113 = *((char **)lpThreadId_8[0] - 1);
      if ( (unsigned __int64)((char *)lpThreadId_8[0] - v113 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v113);
  }
LABEL_207:
  if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
  {
    v114 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v114 + 16456) + 187LL) )
    {
      v172 = 0;
      sub_1E5DCDD6540((float *)&v172, -1.0);
      v114 = qword_1E5DD3EA8C8;
    }
    v137 = *(__m128 *)(v114 + 14948);
    v137.m128_f32[3] = _mm_shuffle_ps(v137, v137, 255).m128_f32[0] * (float)(*(float *)(v114 + 14576) * 0.34999999);
    v115 = sub_1E5DCDC7170(v137.m128_f32);
    sub_1E5DCDC77F0(31, v115);
    v116 = qword_1E5DD3EA8C8;
    v117 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v117 + 187) )
    {
      v118 = 2 - (*(_DWORD *)(v117 + 436) != 0);
      if ( *(_QWORD *)(v117 + 424) )
        v118 = 6 - (*(_DWORD *)(v117 + 436) != 0);
      sub_1E5DCE0CC40(v118, 1.0);
      v116 = qword_1E5DD3EA8C8;
    }
    v119 = *(int *)(v116 + 19056);
    if ( (int)v119 >= 1 )
    {
      *(_OWORD *)(v116 + 16LL * *(int *)(*(_QWORD *)(v116 + 19064) + 20 * v119 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v116 + 19064) + 20 * v119 - 16);
      --*(_DWORD *)(v116 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v116 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v116 + 16456) + 187LL) )
    {
      v172 = 0;
      sub_1E5DCDD6540((float *)&v172, -1.0);
      v116 = qword_1E5DD3EA8C8;
    }
    v120 = *(float *)(v116 + 14652);
    v121 = *(_QWORD *)(v116 + 16456);
    if ( *(_QWORD *)(v121 + 424) || *(_QWORD *)(v116 + 19944) )
      v122 = (float *)(v121 + 544);
    else
      v122 = (float *)(v121 + 592);
    v172 = COERCE_UNSIGNED_INT((float)((float)(*v122 - *(float *)(v121 + 256)) - v120) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v172, 0) )
    {
      if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
      {
        sub_1E5DCEE6870();
        *(_QWORD *)&xmmword_1E5DD76BB00 = qword_1E5DD76BAF8;
      }
      *(_QWORD *)&xmmword_1E5DD3BB890 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v5 = (__int64 *)qword_1E5DD3BB880;
      *(_BYTE *)v5 = 0;
    }
    sub_1E5DCDD6870(0.0, v120);
    v172 = 3212836864LL;
    if ( sub_1E5DCE09160("export cvar", &v172, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE91230, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged cvars data to text files in the logger/cvar folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v125, v124, v126);
  return sub_1E5DCDCDC50(v128, v127, v129);
}

