// RVA 0x2d6540  size 7969 B  kind function
// class -
// symbol sub_1E5DCED6540  category imgui
// body is Hex-Rays output, unmodified: 002d6540.c
// RVA 0x2D6540  EA 0x1E5DCED6540  size 7969
// name sub_1E5DCED6540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED6540(unsigned __int64 a1)
{
  __m128 v1; // xmm3
  float *v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // r13
  _QWORD *v5; // rbx
  _QWORD *v6; // rsi
  const char *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __m128i si128; // xmm15
  __int64 *v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // r15
  unsigned __int64 v20; // r12
  size_t v21; // r14
  int v22; // r9d
  __int64 *v23; // rdx
  int *v24; // rcx
  int *v25; // rax
  const void **v26; // rax
  const void **v27; // rax
  int v28; // r8d
  const char *v29; // rdx
  int v30; // edi
  signed int v31; // ebx
  __int64 v32; // rdx
  const void **v33; // rax
  __m128 *v34; // rcx
  signed int v35; // eax
  __int64 *v36; // r15
  const void **v37; // rdi
  const void **v38; // r14
  unsigned __int8 v39; // bl
  size_t v40; // rcx
  const void *v41; // r9
  __int128 *v42; // rdx
  _QWORD *v43; // r14
  _QWORD *v44; // r12
  __int64 v45; // r13
  __int64 v46; // r15
  char *v47; // rbx
  char *v48; // rdi
  __int64 v49; // rsi
  _QWORD *v50; // rdx
  float v51; // xmm6_4
  float v52; // xmm3_4
  float v53; // xmm13_4
  float v54; // xmm1_4
  float v55; // xmm6_4
  unsigned int v56; // eax
  int v57; // ebx
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  size_t v63; // rsi
  _QWORD *v64; // rax
  __int64 v65; // rdx
  _QWORD *v66; // rax
  __int64 v67; // rdx
  __int64 *v68; // rcx
  bool v69; // bl
  __int128 *v70; // rdx
  _QWORD *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  float *v75; // rcx
  float v76; // xmm1_4
  __int64 v77; // rdi
  __int64 i; // rbx
  const char *v79; // rdx
  void **v80; // rax
  void *v81; // rcx
  unsigned __int8 *v82; // r15
  unsigned __int64 v83; // rax
  __int64 v84; // rdi
  int *v85; // r12
  unsigned int v86; // r14d
  int v87; // r13d
  __int64 v88; // rbx
  const char *v89; // rcx
  _BYTE *v90; // rax
  float v91; // xmm7_4
  __m128 v92; // xmm11
  float v93; // xmm6_4
  __int64 v94; // rcx
  float *v95; // rax
  float v96; // xmm1_4
  float v97; // xmm2_4
  float v98; // xmm0_4
  __int64 v99; // rcx
  __int64 v100; // rbx
  char v101; // di
  float v102; // xmm1_4
  int v103; // r8d
  float v104; // xmm6_4
  const char *v105; // rcx
  _BYTE *v106; // rax
  float v107; // xmm10_4
  char *v108; // rax
  __int64 v109; // rcx
  float v110; // xmm7_4
  size_t v111; // r8
  void **v112; // rax
  int v113; // edx
  char v114; // r14
  void *v115; // rcx
  __int64 v116; // rdx
  __m128 v117; // xmm7
  float v118; // xmm8_4
  float v119; // xmm1_4
  int v120; // eax
  __int64 *v121; // rax
  __int64 v122; // rcx
  float v123; // xmm0_4
  __int64 v124; // rax
  unsigned int v125; // eax
  const char *v126; // rdx
  void *v127; // rcx
  __int64 v128; // r8
  __int64 v129; // rax
  __int64 v130; // rcx
  float *v131; // rax
  float v132; // xmm8_4
  float v133; // xmm6_4
  __int64 *v134; // rax
  __m128i v135; // xmm7
  ULONGLONG v136; // rax
  __int64 v137; // rcx
  __m128i *v138; // rdx
  unsigned __int64 v139; // r8
  char *v140; // rcx
  int v141; // eax
  __int128 *v142; // rdx
  _QWORD *v143; // rax
  __int64 v144; // rdx
  __int64 v145; // rax
  __int128 *v146; // rdx
  void (__fastcall *v147)(_QWORD, __int128 *); // rax
  __int64 *v148; // rax
  __int64 *v149; // r8
  __int64 v150; // r15
  unsigned __int64 v151; // r12
  __int64 v152; // rsi
  __int64 v153; // rcx
  unsigned __int64 v154; // rdx
  size_t j; // rdi
  __int64 v156; // rcx
  _QWORD *v157; // rbx
  __int64 v158; // r13
  _QWORD *v159; // r14
  _QWORD *v160; // rdx
  __int64 *v161; // rcx
  _QWORD *v162; // rdi
  char *v163; // rcx
  bool v164; // zf
  __int64 *v165; // rdx
  void **v166; // rax
  __int128 *v167; // xmm0_8
  __m128i v168; // xmm1
  __int128 *v169; // r8
  __int64 *v170; // rdx
  __int64 v171; // r15
  unsigned __int64 v172; // r12
  unsigned __int64 v173; // rcx
  size_t k; // r14
  __int64 v175; // rsi
  _QWORD *v176; // rdi
  __int64 v177; // rbx
  _QWORD *v178; // rsi
  _QWORD *v179; // rdx
  __int64 *v180; // rcx
  _QWORD *v181; // rsi
  char *v182; // rcx
  unsigned int v183; // eax
  __int64 v184; // r8
  char v185; // cl
  __int64 *v186; // rax
  __int64 *v187; // rbx
  __int64 *v188; // rdi
  HANDLE Thread; // rax
  void *v190; // rcx
  void *v191; // rcx
  __int64 v192; // rcx
  unsigned int v193; // eax
  __int64 v194; // r8
  char v195; // cl
  __int64 v196; // r10
  float v197; // xmm6_4
  __int64 v198; // rcx
  float *v199; // rax
  __int64 *v200; // rbx
  __int64 *v201; // rdi
  HANDLE v202; // rax
  __int64 v203; // rdx
  __int64 v204; // rcx
  __int64 v205; // r8
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // r8
  __m128 v210; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v211; // [rsp+68h] [rbp-A0h]
  __int128 v212; // [rsp+78h] [rbp-90h] BYREF
  __int64 v213; // [rsp+88h] [rbp-80h]
  __int128 v214; // [rsp+90h] [rbp-78h] BYREF
  __m128i v215; // [rsp+A0h] [rbp-68h]
  __int64 *v216; // [rsp+B0h] [rbp-58h]
  __m128 v217; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v218; // [rsp+C8h] [rbp-40h]
  __int128 v219; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v220; // [rsp+E8h] [rbp-20h]
  __int128 v221; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v222; // [rsp+108h] [rbp+0h]
  unsigned __int64 v223; // [rsp+110h] [rbp+8h]
  __int128 v224; // [rsp+118h] [rbp+10h] BYREF
  __m128i v225; // [rsp+128h] [rbp+20h]
  __int128 v226; // [rsp+138h] [rbp+30h] BYREF
  __m128i v227; // [rsp+148h] [rbp+40h]
  __int64 v228; // [rsp+158h] [rbp+50h]
  __int128 v229; // [rsp+160h] [rbp+58h] BYREF
  __m128i v230; // [rsp+170h] [rbp+68h]
  int v231; // [rsp+180h] [rbp+78h]
  ULONGLONG v232; // [rsp+188h] [rbp+80h]
  __int64 v233; // [rsp+190h] [rbp+88h]
  void *v234[2]; // [rsp+198h] [rbp+90h] BYREF
  __m128i v235; // [rsp+1A8h] [rbp+A0h]
  __int128 v236; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v237; // [rsp+1C8h] [rbp+C0h]
  _BYTE v238[11]; // [rsp+1EDh] [rbp+E5h] BYREF
  char v239[8]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD *v240; // [rsp+200h] [rbp+F8h] BYREF
  char v241[208]; // [rsp+210h] [rbp+108h] BYREF
  unsigned __int64 v242; // [rsp+328h] [rbp+220h] BYREF
  float v243; // [rsp+330h] [rbp+228h] BYREF
  float v244; // [rsp+334h] [rbp+22Ch]
  bool v245; // [rsp+338h] [rbp+230h]
  char v246; // [rsp+340h] [rbp+238h] BYREF

  v242 = a1;
  v214 = 0;
  v215.m128i_i64[0] = 4;
  v215.m128i_i64[1] = 15;
  strcpy((char *)&v214, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = sub_1E5DCDD6F00((float *)&v242);
  sub_1E5DCE93ED0(
    "advanced",
    _mm_unpacklo_ps(v1, (__m128)*((unsigned int *)v2 + 1)).m128_i64[0],
    0,
    (const void **)&v214);
  v212 = 0;
  v213 = 0;
  sub_1E5DCEE3E10(v239);
  *(float *)&v242 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v242 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v242);
  v4 = &qword_1E5DD2FACF0;
  if ( !(_QWORD)xmmword_1E5DD2FAD00 )
  {
    sub_1E5DCE08980("select a channel.");
    goto LABEL_293;
  }
  sub_1E5DCD8BA10(v3, (__int64)&v210, &qword_1E5DD2FACF0);
  v5 = qword_1E5DD769930;
  v6 = (_QWORD *)v211.m128i_i64[0];
  if ( *(_BYTE *)(v211.m128i_i64[0] + 25) || sub_1E5DCC2E140(&qword_1E5DD2FACF0, (_QWORD *)(v211.m128i_i64[0] + 32)) < 0 )
    v6 = v5;
  if ( v6 == v5 )
  {
    sub_1E5DCE08980("nothing selected.");
    goto LABEL_293;
  }
  v7 = (const char *)&qword_1E5DD2FACF0;
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v7 = (const char *)qword_1E5DD2FACF0;
  sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", v7);
  v8 = v6[8];
  v9 = v6[9];
  if ( v8 != v9 )
    sub_1E5DCE08980("%zu samples", 0xAAAAAAAAAAAAAAABuLL * ((v9 - v8) >> 5));
  v11 = *((__int64 **)&v212 + 1);
  v10 = (__int64 *)v212;
  if ( (_QWORD)v212 != *((_QWORD *)&v212 + 1) )
  {
    do
    {
      sub_1E5DCC2A450(v10);
      v10 += 3;
    }
    while ( v10 != v11 );
    *((_QWORD *)&v212 + 1) = v212;
  }
  sub_1E5DCEE3D70(v239);
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v6[9] - v6[8]) >> 5);
  if ( v12 >= 0xC8 )
  {
    v12 = 200;
  }
  else if ( !v12 )
  {
    goto LABEL_19;
  }
  v13 = 0;
  do
  {
    sub_1E5DCEE57D0(v239, &v210, v13 + v6[8] + 32LL);
    v13 += 96;
    --v12;
  }
  while ( v12 );
LABEL_19:
  sub_1E5DCEE3C00((unsigned int)&v212, (unsigned int)&v242, DWORD2(v212), *v240, (__int64)v240);
  v14 = *((_QWORD *)&v212 + 1);
  v15 = v212;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v212 + 1) - v212) >> 3) <= 1 )
  {
    v35 = 0;
    dword_1E5DD76F050 = 0;
    goto LABEL_56;
  }
  v17 = &qword_1E5DD3B53E0;
  if ( *((_QWORD *)&xmmword_1E5DD3B53F0 + 1) > 0xFu )
    v17 = (__int64 *)qword_1E5DD3B53E0;
  v18 = &qword_1E5DD2FACF0;
  v19 = qword_1E5DD2FACF0;
  v20 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v18 = (__int64 *)qword_1E5DD2FACF0;
  v21 = xmmword_1E5DD2FAD00;
  if ( (_QWORD)xmmword_1E5DD2FAD00 != (_QWORD)xmmword_1E5DD3B53F0 )
  {
    dword_1E5DD76C204 = 0;
    goto LABEL_29;
  }
  if ( !(_QWORD)xmmword_1E5DD2FAD00 || !memcmp(v18, v17, xmmword_1E5DD2FAD00) )
  {
LABEL_32:
    v22 = dword_1E5DD76C204;
    goto LABEL_33;
  }
  v22 = 0;
  dword_1E5DD76C204 = 0;
  if ( &qword_1E5DD3B53E0 != &qword_1E5DD2FACF0 )
  {
LABEL_29:
    v23 = &qword_1E5DD2FACF0;
    if ( v20 > 0xF )
      v23 = (__int64 *)v19;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3B53E0, v23, v21);
    v14 = *((_QWORD *)&v212 + 1);
    v15 = v212;
    goto LABEL_32;
  }
LABEL_33:
  LODWORD(v243) = -1431655765 * ((v14 - v15) >> 3) - 1;
  LODWORD(v242) = 0;
  v24 = (int *)&v242;
  if ( v22 >= 0 )
    v24 = &dword_1E5DD76C204;
  v25 = (int *)&v243;
  if ( (int)(-1431655765 * ((v14 - v15) >> 3) - 1) >= v22 )
    v25 = v24;
  dword_1E5DD76C204 = *v25;
  v26 = (const void **)sub_1E5DCC17160(&v229, dword_1E5DD76C204 + 1);
  v27 = sub_1E5DCC20E50(v26, 0, "shape ", 6u);
  v214 = 0;
  v215 = 0;
  v214 = *(_OWORD *)v27;
  v215 = *((__m128i *)v27 + 1);
  *(_BYTE *)v27 = 0;
  v27[2] = nullptr;
  v27[3] = (const void *)15;
  std::string::_Tidy_deallocate((__int64)&v229);
  v29 = (const char *)&v214;
  if ( v215.m128i_i64[1] > 0xFuLL )
    v29 = (const char *)v214;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##out_shape", v29, v28) )
  {
    v30 = 0;
    if ( (int)(-1431655765 * ((__int64)(*((_QWORD *)&v212 + 1) - v212) >> 3)) > 0 )
    {
      do
      {
        v31 = v30 + 1;
        if ( v30 + 1 >= 0 )
        {
          v32 = sub_1E5DCC1EBD0((__int64)v238, v31);
        }
        else
        {
          v32 = sub_1E5DCC1EBD0((__int64)v238, -v31) - 1;
          *(_BYTE *)v32 = 45;
        }
        v224 = 0;
        v225 = 0;
        if ( (_BYTE *)v32 == v238 )
        {
          v225 = si128;
          LOBYTE(v224) = 0;
        }
        else
        {
          std::string::string(&v224, (const void *)v32, (size_t)&v238[-v32]);
        }
        v33 = sub_1E5DCC20E50((const void **)&v224, 0, "shape ", 6u);
        v217 = 0;
        v218 = 0;
        v217 = *(__m128 *)v33;
        v218 = *((_OWORD *)v33 + 1);
        *(_BYTE *)v33 = 0;
        v33[2] = nullptr;
        v33[3] = (const void *)15;
        std::string::_Tidy_deallocate((__int64)&v224);
        v242 = 0;
        v34 = &v217;
        if ( *((_QWORD *)&v218 + 1) > 0xFu )
          v34 = (__m128 *)v217.m128_u64[0];
        if ( sub_1E5DCE1D3C0((unsigned __int8 *)v34, v30 == dword_1E5DD76C204, 0, (float *)&v242) )
          dword_1E5DD76C204 = v30;
        std::string::_Tidy_deallocate((__int64)&v217);
        ++v30;
      }
      while ( v31 < (int)(-1431655765 * ((__int64)(*((_QWORD *)&v212 + 1) - v212) >> 3)) );
    }
    sub_1E5DCDD8650();
  }
  dword_1E5DD76F050 = dword_1E5DD76C204;
  std::string::_Tidy_deallocate((__int64)&v214);
  v35 = dword_1E5DD76F050;
  if ( dword_1E5DD76F050 < 0 )
    goto LABEL_290;
  v14 = *((_QWORD *)&v212 + 1);
  v15 = v212;
LABEL_56:
  if ( v35 >= (int)(-1431655765 * ((v14 - v15) >> 3))
    || (v36 = (__int64 *)(v15 + 24LL * v35),
        v216 = v36,
        v37 = (const void **)*v36,
        v38 = (const void **)v36[1],
        (const void **)*v36 == v38) )
  {
LABEL_290:
    sub_1E5DCE08980("no payload for this channel.");
    goto LABEL_293;
  }
  v219 = 0;
  v220 = si128;
  LOBYTE(v219) = 0;
  v39 = v242;
  do
  {
    v40 = (size_t)v37[2];
    if ( v40 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v41 = v37;
    if ( (unsigned __int64)v37[3] > 0xF )
      v41 = *v37;
    sub_1E5DCC10D60((char *)&v224, v39, (__int64)v37, v41, v40, "\n", 1u);
    v42 = &v224;
    if ( v225.m128i_i64[1] > 0xFuLL )
      v42 = (__int128 *)v224;
    sub_1E5DCC2A7F0((void **)&v219, v42, v225.m128i_u64[0]);
    std::string::_Tidy_deallocate((__int64)&v224);
    v37 += 4;
  }
  while ( v37 != v38 );
  v221 = 0;
  v222 = 0;
  v223 = 15;
  LOBYTE(v221) = 0;
  v43 = (_QWORD *)v6[8];
  v44 = (_QWORD *)v6[9];
  if ( v43 == v44 )
    goto LABEL_77;
  v45 = *v36;
  v46 = v36[1] - *v36;
  while ( 1 )
  {
    v47 = (char *)v43[4];
    v48 = (char *)v43[5];
    if ( v48 - v47 == v46 )
      break;
LABEL_80:
    v43 += 12;
    if ( v43 == v44 )
      goto LABEL_76;
  }
  if ( v47 != v48 )
  {
    v49 = v45 - (_QWORD)v47;
    while ( sub_1E5DCC120E0(v47, &v47[v49]) )
    {
      v47 += 32;
      if ( v47 == v48 )
        goto LABEL_72;
    }
    goto LABEL_80;
  }
LABEL_72:
  v50 = v43 + 8;
  if ( &v221 != (__int128 *)(v43 + 8) )
  {
    if ( v43[11] > 0xFu )
      v50 = (_QWORD *)*v50;
    sub_1E5DCC2A700((__int64)&v221, v50, v43[10]);
  }
LABEL_76:
  v36 = v216;
LABEL_77:
  if ( dword_1E5DD76EF78 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EF78);
    if ( dword_1E5DD76EF78 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18CBC0);
      sub_1E5DD09BDFC(&dword_1E5DD76EF78);
    }
  }
  v51 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
  v52 = *(float *)(qword_1E5DD3EA8C8 + 14656);
  v53 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  v245 = qword_1E5DD769938 != 0;
  if ( qword_1E5DD769938 )
    v54 = v52 + *(float *)&dword_1E5DD2FAA50;
  else
    v54 = 0.0;
  v55 = (float)((float)((float)((float)(v51 + *(float *)(qword_1E5DD3EA8C8 + 15744))
                              * (float)((qword_1E5DD769938 != 0) + 2))
                      + (float)((float)((qword_1E5DD769938 != 0) + 2) * v52))
              + v54)
      + (float)(*(float *)&dword_1E5DD2FAA50 * 4.0);
  v217 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v217.m128_f32[3] = _mm_shuffle_ps(v217, v217, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
  v56 = sub_1E5DCDC7170(v217.m128_f32);
  sub_1E5DCDC77F0(5, v56);
  *(float *)&v242 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v242 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
  sub_1E5DCDC7AC0(2, &v242);
  v57 = 128;
  if ( byte_1E5DD76C1A4 )
    v57 = 152;
  LODWORD(v242) = 0;
  *((float *)&v242 + 1) = -v55;
  v58 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v59 = sub_1E5DCDC9E60(*(_QWORD *)(v58 + 16456), "net_out_adv_scroll");
  sub_1E5DCDCD990("net_out_adv_scroll", v59, (float *)&v242, 1, v57);
  sub_1E5DCDC7B50(1);
  v63 = -1;
  if ( byte_1E5DD76C1A4 )
  {
    v64 = sub_1E5DCC17160(&v226, dword_1E5DD76F050);
    v66 = (_QWORD *)sub_1E5DCEE3480(&v229, v65, v64);
    v67 = v66[2];
    if ( v66[3] > 0xFu )
      v66 = (_QWORD *)*v66;
    v68 = &qword_1E5DD3BB908;
    if ( *((_QWORD *)&xmmword_1E5DD3BB918 + 1) > 0xFu )
      v68 = (__int64 *)qword_1E5DD3BB908;
    if ( (_QWORD)xmmword_1E5DD3BB918 == v67 )
    {
      if ( (_QWORD)xmmword_1E5DD3BB918 )
        v69 = memcmp(v68, v66, xmmword_1E5DD3BB918) == 0;
      else
        v69 = 1;
    }
    else
    {
      v69 = 0;
    }
    std::string::_Tidy_deallocate((__int64)&v229);
    std::string::_Tidy_deallocate((__int64)&v226);
    if ( !v69 )
    {
      v70 = &v219;
      if ( v220.m128i_i64[1] > 0xFuLL )
        v70 = (__int128 *)v219;
      sub_1E5DD16BCD0(byte_1E5DD76F1C0, v70, 0xFFFF);
      byte_1E5DD77F1BF = 0;
      v71 = sub_1E5DCC17160(&v214, dword_1E5DD76F050);
      v73 = sub_1E5DCEE3480(&v224, v72, v71);
      sub_1E5DCC1EB30((__int64)&qword_1E5DD3BB908, v73);
      std::string::_Tidy_deallocate((__int64)&v224);
      std::string::_Tidy_deallocate((__int64)&v214);
    }
    v74 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(v74 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v75 = (float *)(v74 + 544);
    else
      v75 = (float *)(v74 + 592);
    v76 = v75[1] - *(float *)(v74 + 260);
    *(float *)&v242 = *v75 - *(float *)(v74 + 256);
    *((float *)&v242 + 1) = v76;
    sub_1E5DCE150E0("##forge_out", nullptr, byte_1E5DD76F1C0, 0x10000, &v242, 67109888, nullptr, 0);
  }
  else
  {
    v77 = v36[1];
    for ( i = *v36; i != v77; i += 32 )
    {
      v79 = (const char *)i;
      if ( *(_QWORD *)(i + 24) > 0xFu )
        v79 = *(const char **)i;
      sub_1E5DCE089E0("%s", v79);
    }
    if ( v222 )
    {
      v234[1] = (void *)29813;
      v235 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
      v234[0] = (void *)0x6F5F74656E5F6274LL;
      v80 = sub_1E5DCC2A7F0(v234, "##trace_sec", 0xBu);
      v236 = 0;
      v237 = 0;
      v236 = *(_OWORD *)v80;
      v237 = *((_OWORD *)v80 + 1);
      *(_BYTE *)v80 = 0;
      v80[2] = nullptr;
      v80[3] = (void *)15;
      v60 = v235.m128i_i64[1];
      if ( v235.m128i_i64[1] > 0xFuLL )
      {
        v81 = v234[0];
        if ( (unsigned __int64)(v235.m128i_i64[1] + 1) >= 0x1000 )
        {
          v81 = *((void **)v234[0] - 1);
          if ( (unsigned __int64)((char *)v234[0] - (char *)v81 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v81);
      }
      v235 = si128;
      LOBYTE(v234[0]) = 0;
      v82 = (unsigned __int8 *)&v236;
      v83 = *((_QWORD *)&v237 + 1);
      if ( *((_QWORD *)&v237 + 1) > 0xFu )
        v82 = (unsigned __int8 *)v236;
      if ( v222 )
      {
        sub_1E5DCE0D050();
        v61 = qword_1E5DD3EA8C8;
        v228 = qword_1E5DD3EA8C8;
        *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
        v84 = *(_QWORD *)(v61 + 16456);
        if ( !*(_BYTE *)(v84 + 187) )
        {
          v85 = *(int **)(v84 + 416);
          if ( v85 )
          {
            v86 = sub_1E5DCDC9E60(*(_QWORD *)(v61 + 16456), v82);
            v87 = sub_1E5DCDC7490(v85, v86);
            LOBYTE(v242) = v87 != 0;
            v88 = qword_1E5DD3EA8C8;
            v89 = "traceback";
            if ( "traceback" != (char *)-1LL )
            {
              do
              {
                if ( !*v89 )
                  break;
                v90 = v89 + 1;
                if ( *v89 == 35 && *v90 == 35 )
                  break;
                ++v89;
              }
              while ( v90 != (_BYTE *)-1LL );
            }
            v91 = *(float *)(qword_1E5DD3EA8C8 + 15744);
            if ( "traceback" == v89 )
            {
              v92 = 0;
            }
            else
            {
              sub_1E5DCDFF070(
                *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                &v243,
                v91,
                3.4028235e38,
                -1.0,
                "traceback",
                (unsigned __int64)v89,
                nullptr);
              v92 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)(v243 + 0.99998999));
              v91 = v244;
            }
            v93 = fmaxf(*(float *)(v88 + 15744), v91) + *(float *)(v228 + 14640);
            v94 = *(_QWORD *)(v88 + 16456);
            if ( *(_QWORD *)(v94 + 424) || *(_QWORD *)(v88 + 19944) )
              v95 = (float *)(v94 + 544);
            else
              v95 = (float *)(v94 + 592);
            v96 = *(float *)(v84 + 256);
            v97 = *(float *)(v84 + 260);
            v98 = (float)(*v95 - *(float *)(v94 + 256)) + v96;
            v217.m128_u64[0] = __PAIR64__(LODWORD(v97), LODWORD(v96));
            v217.m128_f32[2] = v98;
            v217.m128_f32[3] = v97 + v93;
            v243 = v98 - v96;
            v244 = (float)(v97 + v93) - v97;
            sub_1E5DCDD6540(&v243, 0.0);
            if ( sub_1E5DCDD66B0((__int64)&v217, v86, nullptr, 0) )
            {
              if ( (unsigned __int8)sub_1E5DCE08A90(v217.m128_f32, v86, (char *)&v243, &v246, 0) )
              {
                LOBYTE(v242) = v87 == 0;
                sub_1E5DCDC7510(v85, v86, v87 == 0);
              }
              v99 = qword_1E5DD3EA8C8;
              *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
              v100 = *(_QWORD *)(*(_QWORD *)(v99 + 16456) + 664LL);
              v101 = LOBYTE(v243);
              if ( LOBYTE(v243) )
                v102 = 1.0;
              else
                v102 = 0.85000002;
              v210 = *(__m128 *)(v99 + 14820);
              v210.m128_f32[3] = _mm_shuffle_ps(v210, v210, 255).m128_f32[0] * (float)(v102 * *(float *)(v99 + 14576));
              v103 = sub_1E5DCDC7170(v210.m128_f32);
              v104 = (float)((float)(v93 - v91) * 0.5) + v217.m128_f32[1];
              v105 = "traceback";
              if ( "traceback" != (char *)-1LL )
              {
                do
                {
                  if ( !*v105 )
                    break;
                  v106 = v105 + 1;
                  if ( *v105 == 35 && *v106 == 35 )
                    break;
                  ++v105;
                }
                while ( v106 != (_BYTE *)-1LL );
              }
              v107 = v217.m128_f32[0];
              v243 = v217.m128_f32[0];
              v244 = v104;
              if ( (v103 & 0xFF000000) != 0 )
              {
                v108 = "";
                if ( v105 )
                  v108 = (char *)v105;
                if ( "traceback" != v108 )
                {
                  v109 = *(_QWORD *)(v100 + 56);
                  v210 = *(__m128 *)(v100 + 136);
                  sub_1E5DCDFF2D0(
                    *(_QWORD *)(v109 + 8),
                    (int *)v100,
                    *(float *)(v109 + 16),
                    &v243,
                    v103,
                    v210.m128_f32,
                    "traceback",
                    (unsigned __int64)v108,
                    0.0,
                    0);
                }
              }
              v110 = *(float *)&dword_1E5DD2FABC8;
              v214 = 0;
              v215 = 0;
              v111 = -1;
              do
                ++v111;
              while ( v82[v111] );
              std::string::string(&v214, v82, v111);
              v112 = sub_1E5DCC2A7F0((void **)&v214, "##trace_arr", 0xBu);
              if ( (unsigned __int64)v112[3] > 0xF )
                v112 = (void **)*v112;
              v114 = v242;
              sub_1E5DCE823F0((unsigned __int8 *)v112, v113, v242 ^ 1, 0.0, 0x3F800000u, v110);
              if ( v215.m128i_i64[1] > 0xFuLL )
              {
                v115 = (void *)v214;
                if ( (unsigned __int64)(v215.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v115 = *(void **)(v214 - 8);
                  if ( (unsigned __int64)(v214 - (_QWORD)v115 - 8) > 0x1F )
                    invalid_parameter_noinfo_noreturn();
                }
                operator_delete(v115);
              }
              v215 = si128;
              LOBYTE(v214) = 0;
              v116 = qword_1E5DD3EA8C8;
              *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
              dword_1E5DD3EA8E8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v116 + 16456) + 664LL) + 32LL);
              v117 = (__m128)(unsigned int)dword_1E5DD2FAA50;
              v118 = *(float *)&dword_1E5DD2FAA50 * 8.0;
              if ( v101 )
                v119 = 0.94999999;
              else
                v119 = 0.69999999;
              v210 = *(__m128 *)(v116 + 14836);
              v210.m128_f32[3] = _mm_shuffle_ps(v210, v210, 255).m128_f32[0] * (float)(v119 * *(float *)(v116 + 14576));
              v92.m128_f32[0] = (float)(v92.m128_f32[0] + v107) + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
              v117.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v104;
              v120 = sub_1E5DCDC7170(v210.m128_f32);
              sub_1E5DCDFF9B0(v100, _mm_unpacklo_ps(v92, v117).m128_u64[0], v120, 1, v118);
              v121 = (__int64 *)sub_1E5DCE92170((float *)&v242);
              sub_1E5DCE92310(v122, *v121);
              v123 = v217.m128_f32[3] + *(float *)(v228 + 14656);
              v61 = qword_1E5DD3EA8C8;
              *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
              v124 = *(_QWORD *)(v61 + 16456);
              *(float *)(v124 + 256) = v107;
              *(float *)(v124 + 260) = v123;
              *(_BYTE *)(v124 + 321) = 1;
              if ( v114 )
              {
                v210 = *(__m128 *)(v61 + 14836);
                v210.m128_f32[3] = _mm_shuffle_ps(v210, v210, 255).m128_f32[0] * (float)(*(float *)(v61 + 14576) * 0.88);
                v125 = sub_1E5DCDC7170(v210.m128_f32);
                sub_1E5DCDC77F0(1, v125);
                v126 = (const char *)&v221;
                if ( v223 > 0xF )
                  v126 = (const char *)v221;
                sub_1E5DCE089E0("%s", v126);
                sub_1E5DCDC79E0(1);
              }
            }
          }
        }
        v83 = *((_QWORD *)&v237 + 1);
      }
      if ( v83 > 0xF )
      {
        v127 = (void *)v236;
        if ( v83 + 1 >= 0x1000 )
        {
          v127 = *(void **)(v236 - 8);
          if ( (unsigned __int64)(v236 - (_QWORD)v127 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v127);
      }
    }
  }
  sub_1E5DCDCDC50(v61, v60, v62);
  v128 = qword_1E5DD3EA8C8;
  v129 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v129 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v129 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v129 - 16);
    --*(_DWORD *)(v128 + 19056);
  }
  v130 = *(_QWORD *)(v128 + 16456);
  if ( *(_QWORD *)(v130 + 424) || *(_QWORD *)(v128 + 19944) )
    v131 = (float *)(v130 + 544);
  else
    v131 = (float *)(v130 + 592);
  v132 = *v131 - *(float *)(v130 + 256);
  v133 = (float)(v132 - (float)(v53 + v53)) / 3.0;
  *(float *)&v242 = v133;
  HIDWORD(v242) = 0;
  if ( sub_1E5DCE09160("replay", &v242, 0) )
  {
    v134 = (__int64 *)sub_1E5DCC793D0((unsigned __int64 *)&v210, v216);
    sub_1E5DCD6A520(v134);
    v229 = 0;
    *(_QWORD *)&v229 = operator_new(0x20u);
    v135 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    v230 = v135;
    strcpy((char *)v229, "[outgoing] replay queued");
    v231 = 0;
    v136 = GetTickCount64() + 3000;
    v232 = v136;
    v233 = 0;
    v138 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v137, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v229);
      v139 = v230.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v229;
      v138[1] = v135;
      v139 = 15;
      LOBYTE(v229) = 0;
      v138[2].m128i_i32[0] = 0;
      v138[2].m128i_i64[1] = v136;
      v138[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v139 > 0xF )
      sub_1E5DCC11830((__int64)&v229, (void *)v229, v139);
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("sends the selected net message.");
  sub_1E5DCDD6870(0.0, v53);
  v242 = LODWORD(v133);
  v140 = "forge";
  if ( byte_1E5DD76C1A4 )
    v140 = "close forge";
  if ( sub_1E5DCE09160((unsigned __int8 *)v140, &v242, 0) )
  {
    v141 = (unsigned __int8)byte_1E5DD76C1A4;
    byte_1E5DD76C1A4 = byte_1E5DD76C1A4 == 0;
    if ( !v141 )
    {
      v142 = &v219;
      if ( v220.m128i_i64[1] > 0xFuLL )
        v142 = (__int128 *)v219;
      sub_1E5DD16BCD0(byte_1E5DD76F1C0, v142, 0xFFFF);
      byte_1E5DD77F1BF = 0;
      v143 = sub_1E5DCC17160(&v226, dword_1E5DD76F050);
      v145 = sub_1E5DCEE3480(&v229, v144, v143);
      sub_1E5DCC1EB30((__int64)&qword_1E5DD3BB908, v145);
      std::string::_Tidy_deallocate((__int64)&v229);
      std::string::_Tidy_deallocate((__int64)&v226);
    }
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("edit the net message before sending.");
  sub_1E5DCDD6870(0.0, v53);
  v242 = 3212836864LL;
  if ( sub_1E5DCE09160("copy", &v242, 0) )
  {
    v146 = &v219;
    if ( v220.m128i_i64[1] > 0xFuLL )
      v146 = (__int128 *)v219;
    v147 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
    if ( v147 )
      v147(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v146);
    sub_1E5DCE826E0("copied to clipboard!", 0);
  }
  if ( byte_1E5DD76C1A4 )
  {
    v242 = LODWORD(v133);
    if ( sub_1E5DCE09160("send forged", &v242, 0) )
    {
      v226 = 0;
      v227 = 0;
      do
        ++v63;
      while ( byte_1E5DD76F1C0[v63] );
      std::string::string(&v226, byte_1E5DD76F1C0, v63);
      v148 = sub_1E5DCD69F40((__int64 *)&v210, (char *)&v226);
      sub_1E5DCD6A520(v148);
      std::string::_Tidy_deallocate((__int64)&v226);
      sub_1E5DCE826E0("[outgoing] forged send queued", 0);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("sends the forged net message.");
    sub_1E5DCDD6870(0.0, v53);
  }
  v149 = &qword_1E5DD2FACF0;
  v150 = qword_1E5DD2FACF0;
  v151 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v149 = (__int64 *)qword_1E5DD2FACF0;
  v152 = 0xCBF29CE484222325uLL;
  v153 = 0xCBF29CE484222325uLL;
  v154 = 0;
  for ( j = xmmword_1E5DD2FAD00; v154 < (unsigned __int64)xmmword_1E5DD2FAD00; ++v154 )
    v153 = 0x100000001B3LL * (*((unsigned __int8 *)v149 + v154) ^ (unsigned __int64)v153);
  v156 = 2 * (qword_1E5DD7699B0 & v153);
  v157 = *(_QWORD **)(qword_1E5DD769998 + 8 * v156 + 8);
  v158 = qword_1E5DD769988;
  if ( v157 == (_QWORD *)qword_1E5DD769988 )
  {
LABEL_218:
    v157 = nullptr;
  }
  else
  {
    v159 = *(_QWORD **)(qword_1E5DD769998 + 8 * v156);
    while ( 1 )
    {
      v160 = v157 + 2;
      if ( v157[5] > 0xFu )
        v160 = (_QWORD *)*v160;
      v161 = &qword_1E5DD2FACF0;
      if ( v151 > 0xF )
        v161 = (__int64 *)v150;
      if ( j == v157[4] && (!j || !memcmp(v161, v160, j)) )
        break;
      if ( v157 == v159 )
        goto LABEL_218;
      v157 = (_QWORD *)v157[1];
    }
  }
  v162 = (_QWORD *)v158;
  if ( v157 )
    v162 = v157;
  if ( !byte_1E5DD76C1A4 )
    v133 = (float)(v132 - v53) * 0.5;
  v242 = LODWORD(v133);
  v163 = "watch";
  if ( v162 != (_QWORD *)v158 )
    v163 = "unwatch";
  if ( sub_1E5DCE09160((unsigned __int8 *)v163, &v242, 0) )
  {
    v164 = v162 == (_QWORD *)v158;
    v4 = &qword_1E5DD2FACF0;
    if ( v164 )
    {
      sub_1E5DCC2A200(&qword_1E5DD769980, (__int64)&v210, (size_t *)&qword_1E5DD2FACF0);
      v211 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v210.m128_u64[0] = 0x6E696F6774756F5BLL;
      v210.m128_u64[1] = 2121063;
      v165 = &qword_1E5DD2FACF0;
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v165 = (__int64 *)qword_1E5DD2FACF0;
      v166 = sub_1E5DCC2A7F0((void **)&v210, v165, xmmword_1E5DD2FAD00);
      v226 = *(_OWORD *)v166;
      v167 = (__int128 *)v226;
      v227 = *((__m128i *)v166 + 1);
      v168 = v227;
      *(_BYTE *)v166 = 0;
      v166[2] = nullptr;
      v166[3] = (void *)15;
      v169 = &v226;
      if ( _mm_srli_si128(v168, 8).m128i_u64[0] > 0xF )
        v169 = v167;
      sub_1E5DCE826E0(v169, 0);
      if ( v227.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v226, (void *)v226, v227.m128i_i64[1]);
      if ( v211.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v210, (void *)v210.m128_u64[0], v211.m128i_i64[1]);
    }
    else
    {
      sub_1E5DCC29CC0(&qword_1E5DD769980, (size_t *)&qword_1E5DD2FACF0);
    }
  }
  else
  {
    v4 = &qword_1E5DD2FACF0;
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("notify when this outgoing message is sent.");
  sub_1E5DCDD6870(0.0, v53);
  v170 = &qword_1E5DD2FACF0;
  v171 = qword_1E5DD2FACF0;
  v172 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v170 = (__int64 *)qword_1E5DD2FACF0;
  v173 = 0;
  for ( k = xmmword_1E5DD2FAD00; v173 < (unsigned __int64)xmmword_1E5DD2FAD00; ++v173 )
    v152 = 0x100000001B3LL * (*((unsigned __int8 *)v170 + v173) ^ (unsigned __int64)v152);
  v175 = 2 * (qword_1E5DD769970 & v152);
  v176 = *(_QWORD **)(qword_1E5DD769958 + 8 * v175 + 8);
  v177 = qword_1E5DD769948;
  if ( v176 == (_QWORD *)qword_1E5DD769948 )
  {
LABEL_255:
    v176 = nullptr;
  }
  else
  {
    v178 = *(_QWORD **)(qword_1E5DD769958 + 8 * v175);
    while ( 1 )
    {
      v179 = v176 + 2;
      if ( v176[5] > 0xFu )
        v179 = (_QWORD *)*v179;
      v180 = &qword_1E5DD2FACF0;
      if ( v172 > 0xF )
        v180 = (__int64 *)v171;
      if ( k == v176[4] && (!k || !memcmp(v180, v179, k)) )
        break;
      if ( v176 == v178 )
        goto LABEL_255;
      v176 = (_QWORD *)v176[1];
    }
  }
  v181 = (_QWORD *)v177;
  if ( v176 )
    v181 = v176;
  v242 = 3212836864LL;
  v182 = "block";
  if ( v181 != (_QWORD *)v177 )
    v182 = "unblock";
  if ( sub_1E5DCE09160((unsigned __int8 *)v182, &v242, 0) )
  {
    if ( v181 == (_QWORD *)v177 )
      sub_1E5DCC2A200(&qword_1E5DD769940, (__int64)&v210, (size_t *)&qword_1E5DD2FACF0);
    else
      sub_1E5DCC29CC0(&qword_1E5DD769940, (size_t *)&qword_1E5DD2FACF0);
  }
  if ( v245 )
  {
    v210 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v210.m128_f32[3] = _mm_shuffle_ps(v210, v210, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.34999999);
    v183 = sub_1E5DCDC7170(v210.m128_f32);
    sub_1E5DCDC77F0(31, v183);
    v184 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v184 + 187) )
    {
      v185 = 2 - (*(_DWORD *)(v184 + 436) != 0);
      if ( *(_QWORD *)(v184 + 424) )
        v185 = 6 - (*(_DWORD *)(v184 + 436) != 0);
      sub_1E5DCE0CC40(v185, 1.0);
    }
    sub_1E5DCDC79E0(1);
    v242 = COERCE_UNSIGNED_INT((float)(v132 - v53) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v242, 0) )
    {
      sub_1E5DCEE3F80();
      *(_QWORD *)&xmmword_1E5DD2FAD00 = 0;
      v186 = &qword_1E5DD2FACF0;
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v186 = (__int64 *)qword_1E5DD2FACF0;
      *(_BYTE *)v186 = 0;
      v188 = *((__int64 **)&v212 + 1);
      v187 = (__int64 *)v212;
      if ( (_QWORD)v212 != *((_QWORD *)&v212 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v187);
          v187 += 3;
        }
        while ( v187 != v188 );
        *((_QWORD *)&v212 + 1) = v212;
      }
      sub_1E5DCEE3D70(v239);
      byte_1E5DD76C1A4 = 0;
    }
    sub_1E5DCDD6870(0.0, v53);
    v242 = 3212836864LL;
    if ( sub_1E5DCE09160("export outgoing", &v242, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8ED60, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged outgoing net messages to text files in the logger/outgoing folder.");
  }
  if ( v223 > 0xF )
  {
    v190 = (void *)v221;
    if ( v223 + 1 >= 0x1000 )
    {
      v190 = *(void **)(v221 - 8);
      if ( (unsigned __int64)(v221 - (_QWORD)v190 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v190);
  }
  v222 = 0;
  v223 = 15;
  LOBYTE(v221) = 0;
  if ( v220.m128i_i64[1] > 0xFuLL )
  {
    v191 = (void *)v219;
    if ( (unsigned __int64)(v220.m128i_i64[1] + 1) >= 0x1000 )
    {
      v191 = *(void **)(v219 - 8);
      if ( (unsigned __int64)(v219 - (_QWORD)v191 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v191);
  }
  v220 = si128;
  LOBYTE(v219) = 0;
LABEL_293:
  if ( qword_1E5DD769938 && !(_QWORD)xmmword_1E5DD2FAD00 )
  {
    v192 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v192 + 16456) + 187LL) )
    {
      v242 = 0;
      sub_1E5DCDD6540((float *)&v242, -1.0);
      v192 = qword_1E5DD3EA8C8;
    }
    v210 = *(__m128 *)(v192 + 14948);
    v210.m128_f32[3] = _mm_shuffle_ps(v210, v210, 255).m128_f32[0] * (float)(*(float *)(v192 + 14576) * 0.34999999);
    v193 = sub_1E5DCDC7170(v210.m128_f32);
    sub_1E5DCDC77F0(31, v193);
    v194 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v194 + 187) )
    {
      v195 = 2 - (*(_DWORD *)(v194 + 436) != 0);
      if ( *(_QWORD *)(v194 + 424) )
        v195 = 6 - (*(_DWORD *)(v194 + 436) != 0);
      sub_1E5DCE0CC40(v195, 1.0);
    }
    sub_1E5DCDC79E0(1);
    *(_BYTE *)(*(_QWORD *)(v196 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v196 + 16456) + 187LL) )
    {
      v242 = 0;
      sub_1E5DCDD6540((float *)&v242, -1.0);
      v196 = qword_1E5DD3EA8C8;
    }
    v197 = *(float *)(v196 + 14652);
    v198 = *(_QWORD *)(v196 + 16456);
    if ( *(_QWORD *)(v198 + 424) || *(_QWORD *)(v196 + 19944) )
      v199 = (float *)(v198 + 544);
    else
      v199 = (float *)(v198 + 592);
    v242 = COERCE_UNSIGNED_INT((float)((float)(*v199 - *(float *)(v198 + 256)) - v197) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v242, 0) )
    {
      sub_1E5DCEE3F80();
      *(_QWORD *)&xmmword_1E5DD2FAD00 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v4 = (__int64 *)qword_1E5DD2FACF0;
      *(_BYTE *)v4 = 0;
      v201 = *((__int64 **)&v212 + 1);
      v200 = (__int64 *)v212;
      if ( (_QWORD)v212 != *((_QWORD *)&v212 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v200);
          v200 += 3;
        }
        while ( v200 != v201 );
        *((_QWORD *)&v212 + 1) = v212;
      }
      sub_1E5DCEE3D70(v239);
    }
    sub_1E5DCDD6870(0.0, v197);
    v242 = 3212836864LL;
    if ( sub_1E5DCE09160("export outgoing", &v242, 0) )
    {
      v202 = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8ED60, nullptr, 0, nullptr);
      if ( v202 )
        CloseHandle(v202);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged outgoing net messages to text files in the logger/outgoing folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0E9C0((__int64)v241);
  sub_1E5DCEE3D00(&v240);
  sub_1E5DCD8AFC0((__int64)&v212);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v204, v203, v205);
  return sub_1E5DCDCDC50(v207, v206, v208);
}

