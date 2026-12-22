// RVA 0x2D6540  EA 0x1E5DCED6540  size 7969
// name sub_1E5DCED6540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED6540(unsigned __int64 a1)
{
  __m128 v1; // xmm3
  float *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 *v5; // r13
  __int64 v6; // r8
  __int64 v7; // r9
  LPVOID v8; // rbx
  LPVOID v9; // rsi
  const char *v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // rbx
  __int64 *v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rdi
  __m128i si128; // xmm15
  __int64 *v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // r15
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r14
  int v26; // r9d
  __int64 *v27; // rdx
  int *v28; // rcx
  int *v29; // rax
  __int64 *v30; // rax
  unsigned __int64 *v31; // rax
  int v32; // r8d
  const char *v33; // rdx
  int v34; // edi
  signed int v35; // ebx
  __int64 v36; // rdx
  unsigned __int64 *v37; // rax
  __m128 *v38; // rcx
  signed int v39; // eax
  __int64 *v40; // r15
  __int64 *v41; // rdi
  __int64 *v42; // r14
  unsigned __int8 v43; // bl
  __int64 v44; // rcx
  __int64 v45; // r9
  __int128 *v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // r14
  int *v50; // r12
  __int64 v51; // r13
  __int64 v52; // r15
  char *v53; // rbx
  char *v54; // rdi
  __int64 v55; // rsi
  _QWORD *v56; // rdx
  float v57; // xmm6_4
  float v58; // xmm3_4
  float v59; // xmm13_4
  float v60; // xmm1_4
  float v61; // xmm6_4
  unsigned int v62; // eax
  int v63; // ebx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  unsigned __int64 v69; // rsi
  __int64 *v70; // rax
  __int64 v71; // rdx
  _QWORD *v72; // rax
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 *v75; // rcx
  bool v76; // bl
  __int128 *v77; // rdx
  __int64 *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rax
  __int64 v81; // rdx
  float *v82; // rcx
  float v83; // xmm1_4
  __int64 v84; // rdi
  __int64 i; // rbx
  const char *v86; // rdx
  unsigned __int64 *v87; // rax
  __int64 v88; // rdi
  void *v89; // rcx
  unsigned __int8 *v90; // r15
  unsigned __int64 v91; // rax
  __int64 v92; // rdi
  unsigned int v93; // r14d
  int v94; // r13d
  __int64 v95; // rbx
  const char *v96; // rcx
  _BYTE *v97; // rax
  float v98; // xmm7_4
  __m128 v99; // xmm11
  float v100; // xmm6_4
  __int64 v101; // rcx
  float *v102; // rax
  float v103; // xmm1_4
  float v104; // xmm2_4
  float v105; // xmm0_4
  __int64 v106; // rcx
  __int64 v107; // rbx
  float v108; // xmm1_4
  int v109; // r8d
  float v110; // xmm6_4
  const char *v111; // rcx
  _BYTE *v112; // rax
  float v113; // xmm10_4
  char *v114; // rax
  __int64 v115; // rcx
  float v116; // xmm7_4
  unsigned __int64 v117; // r8
  unsigned __int64 *v118; // rax
  int v119; // edx
  char v120; // r14
  void *v121; // rcx
  __int64 v122; // rdx
  __m128 v123; // xmm7
  float v124; // xmm8_4
  float v125; // xmm1_4
  int v126; // eax
  __int64 *v127; // rax
  __int64 v128; // rcx
  float v129; // xmm0_4
  __int64 v130; // rax
  unsigned int v131; // eax
  const char *v132; // rdx
  void *v133; // rcx
  __int64 v134; // r8
  __int64 v135; // rax
  __int64 v136; // rcx
  float *v137; // rax
  float v138; // xmm8_4
  float v139; // xmm6_4
  __int64 *v140; // rax
  __m128i v141; // xmm7
  ULONGLONG v142; // rax
  __int64 v143; // rcx
  __m128i *v144; // rdx
  unsigned __int64 v145; // r8
  char *v146; // rcx
  int v147; // eax
  __int128 *v148; // rdx
  __int64 *v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rax
  __int128 *v152; // rdx
  void (__fastcall *v153)(_QWORD, __int128 *); // rax
  __int64 *v154; // rax
  __int64 *v155; // r8
  __int64 v156; // r15
  unsigned __int64 v157; // r12
  __int64 v158; // rsi
  __int64 v159; // rcx
  unsigned __int64 v160; // rdx
  __int64 v161; // r9
  __int64 j; // rdi
  __int64 v163; // rcx
  _QWORD *v164; // rbx
  __int64 v165; // r13
  _QWORD *v166; // r14
  _QWORD *v167; // rdx
  __int64 *v168; // rcx
  _QWORD *v169; // rdi
  char *v170; // rcx
  bool v171; // zf
  __int64 *v172; // rdx
  unsigned __int64 *v173; // rax
  __int128 *v174; // xmm0_8
  __m128i v175; // xmm1
  __int128 *v176; // r8
  __int64 v177; // r9
  __int64 *v178; // rdx
  __int64 v179; // r15
  unsigned __int64 v180; // r12
  unsigned __int64 v181; // rcx
  __int64 k; // r14
  __int64 v183; // rsi
  _QWORD *v184; // rdi
  __int64 v185; // rbx
  _QWORD *v186; // rsi
  _QWORD *v187; // rdx
  __int64 *v188; // rcx
  _QWORD *v189; // rsi
  char *v190; // rcx
  unsigned int v191; // eax
  __int64 v192; // r8
  char v193; // cl
  __int64 *v194; // rax
  __int64 *v195; // rbx
  __int64 *v196; // rdi
  HANDLE Thread; // rax
  void *v198; // rcx
  void *v199; // rcx
  __int64 v200; // rcx
  unsigned int v201; // eax
  __int64 v202; // r8
  char v203; // cl
  __int64 v204; // r10
  float v205; // xmm6_4
  __int64 v206; // rcx
  float *v207; // rax
  __int64 *v208; // rbx
  __int64 *v209; // rdi
  HANDLE v210; // rax
  __int64 v211; // rdx
  __int64 v212; // rcx
  __int64 v213; // r8
  __int64 v214; // rdx
  __int64 v215; // rcx
  __int64 v216; // r8
  __m128 v218; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v219; // [rsp+68h] [rbp-A0h]
  __int128 v220; // [rsp+78h] [rbp-90h] BYREF
  __int64 v221; // [rsp+88h] [rbp-80h]
  __int128 v222; // [rsp+90h] [rbp-78h] BYREF
  __m128i v223; // [rsp+A0h] [rbp-68h]
  __int64 *v224; // [rsp+B0h] [rbp-58h]
  __m128 v225; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v226; // [rsp+C8h] [rbp-40h]
  __int128 v227; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v228; // [rsp+E8h] [rbp-20h]
  __int128 v229; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v230; // [rsp+108h] [rbp+0h]
  unsigned __int64 v231; // [rsp+110h] [rbp+8h]
  __int128 v232; // [rsp+118h] [rbp+10h] BYREF
  __m128i v233; // [rsp+128h] [rbp+20h]
  __int128 v234; // [rsp+138h] [rbp+30h] BYREF
  __m128i v235; // [rsp+148h] [rbp+40h]
  __int64 v236; // [rsp+158h] [rbp+50h]
  __int128 v237; // [rsp+160h] [rbp+58h] BYREF
  __m128i v238; // [rsp+170h] [rbp+68h]
  int v239; // [rsp+180h] [rbp+78h]
  ULONGLONG v240; // [rsp+188h] [rbp+80h]
  __int64 v241; // [rsp+190h] [rbp+88h]
  unsigned __int64 v242[2]; // [rsp+198h] [rbp+90h] BYREF
  __m128i v243; // [rsp+1A8h] [rbp+A0h]
  __int128 v244; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v245; // [rsp+1C8h] [rbp+C0h]
  _BYTE v246[11]; // [rsp+1EDh] [rbp+E5h] BYREF
  char v247[8]; // [rsp+1F8h] [rbp+F0h] BYREF
  _QWORD *v248; // [rsp+200h] [rbp+F8h] BYREF
  char v249[208]; // [rsp+210h] [rbp+108h] BYREF
  unsigned __int64 v250; // [rsp+328h] [rbp+220h] BYREF
  float v251; // [rsp+330h] [rbp+228h] BYREF
  float v252; // [rsp+334h] [rbp+22Ch]
  bool v253; // [rsp+338h] [rbp+230h]
  char v254; // [rsp+340h] [rbp+238h] BYREF

  v250 = a1;
  v222 = 0;
  v223.m128i_i64[0] = 4;
  v223.m128i_i64[1] = 15;
  strcpy((char *)&v222, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = sub_1E5DCDD6F00((float *)&v250);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v1, (__m128)*((unsigned int *)v2 + 1)).m128_i64[0], 0, (__int64 *)&v222);
  v220 = 0;
  v221 = 0;
  sub_1E5DCEE3E10(v247);
  *(float *)&v250 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v250 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v250);
  v5 = &qword_1E5DD2FACF0;
  if ( !(_QWORD)xmmword_1E5DD2FAD00 )
  {
    sub_1E5DCE08980("select a channel.");
    goto LABEL_293;
  }
  sub_1E5DCD8BA10(v3, (__int64)&v218, &qword_1E5DD2FACF0, v4);
  v8 = qword_1E5DD769930;
  v9 = (LPVOID)v219.m128i_i64[0];
  if ( *(_BYTE *)(v219.m128i_i64[0] + 25)
    || sub_1E5DCC2E140(&qword_1E5DD2FACF0, (_QWORD *)(v219.m128i_i64[0] + 32), v6, v7) < 0 )
  {
    v9 = v8;
  }
  if ( v9 == v8 )
  {
    sub_1E5DCE08980("nothing selected.");
    goto LABEL_293;
  }
  v10 = (const char *)&qword_1E5DD2FACF0;
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v10 = (const char *)qword_1E5DD2FACF0;
  sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", v10);
  v11 = *((_QWORD *)v9 + 8);
  v12 = *((_QWORD *)v9 + 9);
  if ( v11 != v12 )
    sub_1E5DCE08980("%zu samples", 0xAAAAAAAAAAAAAAABuLL * ((v12 - v11) >> 5));
  v14 = *((__int64 **)&v220 + 1);
  v13 = (__int64 *)v220;
  if ( (_QWORD)v220 != *((_QWORD *)&v220 + 1) )
  {
    do
    {
      sub_1E5DCC2A450(v13);
      v13 += 3;
    }
    while ( v13 != v14 );
    *((_QWORD *)&v220 + 1) = v220;
  }
  sub_1E5DCEE3D70(v247);
  v15 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)v9 + 9) - *((_QWORD *)v9 + 8)) >> 5);
  if ( v15 >= 0xC8 )
  {
    v15 = 200;
  }
  else if ( !v15 )
  {
    goto LABEL_19;
  }
  v16 = 0;
  do
  {
    sub_1E5DCEE57D0(v247, &v218, v16 + *((_QWORD *)v9 + 8) + 32LL);
    v16 += 96;
    --v15;
  }
  while ( v15 );
LABEL_19:
  sub_1E5DCEE3C00((unsigned int)&v220, (unsigned int)&v250, DWORD2(v220), *v248, (__int64)v248);
  v18 = *((_QWORD *)&v220 + 1);
  v19 = v220;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v220 + 1) - v220) >> 3) <= 1 )
  {
    v39 = 0;
    dword_1E5DD76F050 = 0;
    goto LABEL_56;
  }
  v21 = &qword_1E5DD3B53E0;
  if ( *((_QWORD *)&xmmword_1E5DD3B53F0 + 1) > 0xFu )
    v21 = (__int64 *)qword_1E5DD3B53E0;
  v22 = &qword_1E5DD2FACF0;
  v23 = qword_1E5DD2FACF0;
  v24 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v22 = (__int64 *)qword_1E5DD2FACF0;
  v25 = xmmword_1E5DD2FAD00;
  if ( (_QWORD)xmmword_1E5DD2FAD00 != (_QWORD)xmmword_1E5DD3B53F0 )
  {
    dword_1E5DD76C204 = 0;
    goto LABEL_29;
  }
  if ( !(_QWORD)xmmword_1E5DD2FAD00 || !(unsigned int)sub_1E5DD16BBF0(v22, v21, xmmword_1E5DD2FAD00, v17) )
  {
LABEL_32:
    v26 = dword_1E5DD76C204;
    goto LABEL_33;
  }
  v26 = 0;
  dword_1E5DD76C204 = 0;
  if ( &qword_1E5DD3B53E0 != &qword_1E5DD2FACF0 )
  {
LABEL_29:
    v27 = &qword_1E5DD2FACF0;
    if ( v24 > 0xF )
      v27 = (__int64 *)v23;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3B53E0, (__int64)v27, v25);
    v18 = *((_QWORD *)&v220 + 1);
    v19 = v220;
    goto LABEL_32;
  }
LABEL_33:
  LODWORD(v251) = -1431655765 * ((v18 - v19) >> 3) - 1;
  LODWORD(v250) = 0;
  v28 = (int *)&v250;
  if ( v26 >= 0 )
    v28 = &dword_1E5DD76C204;
  v29 = (int *)&v251;
  if ( (int)(-1431655765 * ((v18 - v19) >> 3) - 1) >= v26 )
    v29 = v28;
  dword_1E5DD76C204 = *v29;
  v30 = sub_1E5DCC17160((__int64 *)&v237, dword_1E5DD76C204 + 1);
  v31 = sub_1E5DCC20E50((unsigned __int64 *)v30, 0, (unsigned __int64)"shape ", 6u);
  v222 = 0;
  v223 = 0;
  v222 = *(_OWORD *)v31;
  v223 = *((__m128i *)v31 + 1);
  *(_BYTE *)v31 = 0;
  v31[2] = 0;
  v31[3] = 15;
  sub_1E5DCC10CE0((__int64)&v237);
  v33 = (const char *)&v222;
  if ( v223.m128i_i64[1] > 0xFuLL )
    v33 = (const char *)v222;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##out_shape", v33, v32) )
  {
    v34 = 0;
    if ( (int)(-1431655765 * ((__int64)(*((_QWORD *)&v220 + 1) - v220) >> 3)) > 0 )
    {
      do
      {
        v35 = v34 + 1;
        if ( v34 + 1 >= 0 )
        {
          v36 = sub_1E5DCC1EBD0((__int64)v246, v35);
        }
        else
        {
          v36 = sub_1E5DCC1EBD0((__int64)v246, -v35) - 1;
          *(_BYTE *)v36 = 45;
        }
        v232 = 0;
        v233 = 0;
        if ( (_BYTE *)v36 == v246 )
        {
          v233 = si128;
          LOBYTE(v232) = 0;
        }
        else
        {
          sub_1E5DCC0CA90((__int64 *)&v232, v36, (unsigned __int64)&v246[-v36]);
        }
        v37 = sub_1E5DCC20E50((unsigned __int64 *)&v232, 0, (unsigned __int64)"shape ", 6u);
        v225 = 0;
        v226 = 0;
        v225 = *(__m128 *)v37;
        v226 = *((_OWORD *)v37 + 1);
        *(_BYTE *)v37 = 0;
        v37[2] = 0;
        v37[3] = 15;
        sub_1E5DCC10CE0((__int64)&v232);
        v250 = 0;
        v38 = &v225;
        if ( *((_QWORD *)&v226 + 1) > 0xFu )
          v38 = (__m128 *)v225.m128_u64[0];
        if ( sub_1E5DCE1D3C0((unsigned __int8 *)v38, v34 == dword_1E5DD76C204, 0, (float *)&v250) )
          dword_1E5DD76C204 = v34;
        sub_1E5DCC10CE0((__int64)&v225);
        ++v34;
      }
      while ( v35 < (int)(-1431655765 * ((__int64)(*((_QWORD *)&v220 + 1) - v220) >> 3)) );
    }
    sub_1E5DCDD8650();
  }
  dword_1E5DD76F050 = dword_1E5DD76C204;
  sub_1E5DCC10CE0((__int64)&v222);
  v39 = dword_1E5DD76F050;
  if ( dword_1E5DD76F050 < 0 )
    goto LABEL_290;
  v18 = *((_QWORD *)&v220 + 1);
  v19 = v220;
LABEL_56:
  if ( v39 >= (int)(-1431655765 * ((v18 - v19) >> 3))
    || (v40 = (__int64 *)(v19 + 24LL * v39),
        v224 = v40,
        v41 = (__int64 *)*v40,
        v42 = (__int64 *)v40[1],
        (__int64 *)*v40 == v42) )
  {
LABEL_290:
    sub_1E5DCE08980("no payload for this channel.");
    goto LABEL_293;
  }
  v227 = 0;
  v228 = si128;
  LOBYTE(v227) = 0;
  v43 = v250;
  do
  {
    v44 = v41[2];
    if ( v44 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v45 = (__int64)v41;
    if ( (unsigned __int64)v41[3] > 0xF )
      v45 = *v41;
    sub_1E5DCC10D60((unsigned __int64)&v232, v43, (__int64)v41, v45, v44, (__int64)"\n", 1);
    v46 = &v232;
    if ( v233.m128i_i64[1] > 0xFuLL )
      v46 = (__int128 *)v232;
    sub_1E5DCC2A7F0((unsigned __int64 *)&v227, (__int64)v46, v233.m128i_u64[0]);
    sub_1E5DCC10CE0((__int64)&v232);
    v41 += 4;
  }
  while ( v41 != v42 );
  v229 = 0;
  v230 = 0;
  v231 = 15;
  LOBYTE(v229) = 0;
  v49 = *((_QWORD *)v9 + 8);
  v50 = *((int **)v9 + 9);
  if ( (int *)v49 == v50 )
    goto LABEL_77;
  v51 = *v40;
  v52 = v40[1] - *v40;
  while ( 1 )
  {
    v53 = *(char **)(v49 + 32);
    v54 = *(char **)(v49 + 40);
    if ( v54 - v53 == v52 )
      break;
LABEL_80:
    v49 += 96;
    if ( (int *)v49 == v50 )
      goto LABEL_76;
  }
  if ( v53 != v54 )
  {
    v55 = v51 - (_QWORD)v53;
    while ( sub_1E5DCC120E0(v53, &v53[v55], v47, v48) )
    {
      v53 += 32;
      if ( v53 == v54 )
        goto LABEL_72;
    }
    goto LABEL_80;
  }
LABEL_72:
  v56 = (_QWORD *)(v49 + 64);
  if ( &v229 != (__int128 *)(v49 + 64) )
  {
    if ( *(_QWORD *)(v49 + 88) > 0xFu )
      v56 = (_QWORD *)*v56;
    sub_1E5DCC2A700((__int64)&v229, (__int64)v56, *(_QWORD *)(v49 + 80));
  }
LABEL_76:
  v40 = v224;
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
  v57 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
  v58 = *(float *)(qword_1E5DD3EA8C8 + 14656);
  v59 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  v253 = qword_1E5DD769938 != 0;
  if ( qword_1E5DD769938 )
    v60 = v58 + *(float *)&dword_1E5DD2FAA50;
  else
    v60 = 0.0;
  v61 = (float)((float)((float)((float)(v57 + *(float *)(qword_1E5DD3EA8C8 + 15744))
                              * (float)((qword_1E5DD769938 != 0) + 2))
                      + (float)((float)((qword_1E5DD769938 != 0) + 2) * v58))
              + v60)
      + (float)(*(float *)&dword_1E5DD2FAA50 * 4.0);
  v225 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v225.m128_f32[3] = _mm_shuffle_ps(v225, v225, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
  v62 = sub_1E5DCDC7170(v225.m128_f32);
  sub_1E5DCDC77F0(5, v62);
  *(float *)&v250 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v250 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
  sub_1E5DCDC7AC0(2, &v250);
  v63 = 128;
  if ( byte_1E5DD76C1A4 )
    v63 = 152;
  LODWORD(v250) = 0;
  *((float *)&v250 + 1) = -v61;
  v64 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v65 = sub_1E5DCDC9E60(*(_QWORD *)(v64 + 16456), "net_out_adv_scroll");
  sub_1E5DCDCD990("net_out_adv_scroll", v65, (float *)&v250, 1, v63);
  sub_1E5DCDC7B50(1);
  v69 = -1;
  if ( byte_1E5DD76C1A4 )
  {
    v70 = sub_1E5DCC17160((__int64 *)&v234, dword_1E5DD76F050);
    v72 = (_QWORD *)sub_1E5DCEE3480(&v237, v71, v70);
    v74 = v72[2];
    if ( v72[3] > 0xFu )
      v72 = (_QWORD *)*v72;
    v75 = &qword_1E5DD3BB908;
    if ( *((_QWORD *)&xmmword_1E5DD3BB918 + 1) > 0xFu )
      v75 = (__int64 *)qword_1E5DD3BB908;
    if ( (_QWORD)xmmword_1E5DD3BB918 == v74 )
    {
      if ( (_QWORD)xmmword_1E5DD3BB918 )
        v76 = (unsigned int)sub_1E5DD16BBF0(v75, v72, xmmword_1E5DD3BB918, v73) == 0;
      else
        v76 = 1;
    }
    else
    {
      v76 = 0;
    }
    sub_1E5DCC10CE0((__int64)&v237);
    sub_1E5DCC10CE0((__int64)&v234);
    if ( !v76 )
    {
      v77 = &v227;
      if ( v228.m128i_i64[1] > 0xFuLL )
        v77 = (__int128 *)v227;
      sub_1E5DD16BCD0(byte_1E5DD76F1C0, v77, 0xFFFF);
      byte_1E5DD77F1BF = 0;
      v78 = sub_1E5DCC17160((__int64 *)&v222, dword_1E5DD76F050);
      v80 = sub_1E5DCEE3480(&v232, v79, v78);
      sub_1E5DCC1EB30((__int64)&qword_1E5DD3BB908, v80);
      sub_1E5DCC10CE0((__int64)&v232);
      sub_1E5DCC10CE0((__int64)&v222);
    }
    v81 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(v81 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v82 = (float *)(v81 + 544);
    else
      v82 = (float *)(v81 + 592);
    v83 = v82[1] - *(float *)(v81 + 260);
    *(float *)&v250 = *v82 - *(float *)(v81 + 256);
    *((float *)&v250 + 1) = v83;
    sub_1E5DCE150E0("##forge_out", nullptr, byte_1E5DD76F1C0, 0x10000, &v250, 67109888, nullptr, 0);
    goto LABEL_166;
  }
  v84 = v40[1];
  for ( i = *v40; i != v84; i += 32 )
  {
    v86 = (const char *)i;
    if ( *(_QWORD *)(i + 24) > 0xFu )
      v86 = *(const char **)i;
    sub_1E5DCE089E0("%s", v86);
  }
  if ( v230 )
  {
    v242[1] = 29813;
    v243 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    v242[0] = 0x6F5F74656E5F6274LL;
    v87 = sub_1E5DCC2A7F0(v242, (__int64)"##trace_sec", 0xBu);
    v244 = 0;
    v245 = 0;
    v244 = *(_OWORD *)v87;
    v245 = *((_OWORD *)v87 + 1);
    *(_BYTE *)v87 = 0;
    v88 = 0;
    v87[2] = 0;
    v87[3] = 15;
    v66 = v243.m128i_i64[1];
    if ( v243.m128i_i64[1] > 0xFuLL )
    {
      v89 = (void *)v242[0];
      if ( (unsigned __int64)(v243.m128i_i64[1] + 1) >= 0x1000 )
      {
        v89 = *(void **)(v242[0] - 8);
        if ( v242[0] - (unsigned __int64)v89 - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v89);
    }
    v243 = si128;
    LOBYTE(v242[0]) = 0;
    v90 = (unsigned __int8 *)&v244;
    v91 = *((_QWORD *)&v245 + 1);
    if ( *((_QWORD *)&v245 + 1) > 0xFu )
      v90 = (unsigned __int8 *)v244;
    if ( v230 )
    {
      sub_1E5DCE0D050();
      v67 = qword_1E5DD3EA8C8;
      v236 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v92 = *(_QWORD *)(v67 + 16456);
      if ( !*(_BYTE *)(v92 + 187) )
      {
        v50 = *(int **)(v92 + 416);
        if ( v50 )
        {
          v93 = sub_1E5DCDC9E60(*(_QWORD *)(v67 + 16456), v90);
          v94 = sub_1E5DCDC7490(v50, v93);
          LOBYTE(v250) = v94 != 0;
          v95 = qword_1E5DD3EA8C8;
          v96 = "traceback";
          if ( "traceback" != (char *)-1LL )
          {
            do
            {
              if ( !*v96 )
                break;
              v97 = v96 + 1;
              if ( *v96 == 35 && *v97 == 35 )
                break;
              ++v96;
            }
            while ( v97 != (_BYTE *)-1LL );
          }
          v98 = *(float *)(qword_1E5DD3EA8C8 + 15744);
          if ( "traceback" == v96 )
          {
            v99 = 0;
          }
          else
          {
            sub_1E5DCDFF070(
              *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
              &v251,
              v98,
              3.4028235e38,
              -1.0,
              "traceback",
              (unsigned __int64)v96,
              nullptr);
            v99 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)(v251 + 0.99998999));
            v98 = v252;
          }
          v100 = fmaxf(*(float *)(v95 + 15744), v98) + *(float *)(v236 + 14640);
          v101 = *(_QWORD *)(v95 + 16456);
          if ( *(_QWORD *)(v101 + 424) || *(_QWORD *)(v95 + 19944) )
            v102 = (float *)(v101 + 544);
          else
            v102 = (float *)(v101 + 592);
          v103 = *(float *)(v92 + 256);
          v104 = *(float *)(v92 + 260);
          v105 = (float)(*v102 - *(float *)(v101 + 256)) + v103;
          v225.m128_u64[0] = __PAIR64__(LODWORD(v104), LODWORD(v103));
          v225.m128_f32[2] = v105;
          v225.m128_f32[3] = v104 + v100;
          v251 = v105 - v103;
          v252 = (float)(v104 + v100) - v104;
          sub_1E5DCDD6540(&v251, 0.0);
          if ( sub_1E5DCDD66B0((__int64)&v225, v93, nullptr, 0) )
          {
            if ( (unsigned __int8)sub_1E5DCE08A90(v225.m128_f32, v93, (char *)&v251, &v254, 0) )
            {
              LOBYTE(v250) = v94 == 0;
              sub_1E5DCDC7510(v50, v93, v94 == 0);
            }
            v106 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            v107 = *(_QWORD *)(*(_QWORD *)(v106 + 16456) + 664LL);
            v88 = LOBYTE(v251);
            if ( LOBYTE(v251) )
              v108 = 1.0;
            else
              v108 = 0.85000002;
            v218 = *(__m128 *)(v106 + 14820);
            v218.m128_f32[3] = _mm_shuffle_ps(v218, v218, 255).m128_f32[0] * (float)(v108 * *(float *)(v106 + 14576));
            v109 = sub_1E5DCDC7170(v218.m128_f32);
            v110 = (float)((float)(v100 - v98) * 0.5) + v225.m128_f32[1];
            v111 = "traceback";
            if ( "traceback" != (char *)-1LL )
            {
              do
              {
                if ( !*v111 )
                  break;
                v112 = v111 + 1;
                if ( *v111 == 35 && *v112 == 35 )
                  break;
                ++v111;
              }
              while ( v112 != (_BYTE *)-1LL );
            }
            v113 = v225.m128_f32[0];
            v251 = v225.m128_f32[0];
            v252 = v110;
            if ( (v109 & 0xFF000000) != 0 )
            {
              v114 = "";
              if ( v111 )
                v114 = (char *)v111;
              if ( "traceback" != v114 )
              {
                v115 = *(_QWORD *)(v107 + 56);
                v218 = *(__m128 *)(v107 + 136);
                sub_1E5DCDFF2D0(
                  *(_QWORD *)(v115 + 8),
                  (int *)v107,
                  *(float *)(v115 + 16),
                  &v251,
                  v109,
                  v218.m128_f32,
                  "traceback",
                  (unsigned __int64)v114,
                  0.0,
                  0);
              }
            }
            v116 = *(float *)&dword_1E5DD2FABC8;
            v222 = 0;
            v223 = 0;
            v117 = -1;
            do
              ++v117;
            while ( v90[v117] );
            sub_1E5DCC0CA90((__int64 *)&v222, (__int64)v90, v117);
            v118 = sub_1E5DCC2A7F0((unsigned __int64 *)&v222, (__int64)"##trace_arr", 0xBu);
            if ( v118[3] > 0xF )
              v118 = (unsigned __int64 *)*v118;
            v120 = v250;
            sub_1E5DCE823F0((unsigned __int8 *)v118, v119, v250 ^ 1, 0.0, 0x3F800000u, v116);
            if ( v223.m128i_i64[1] > 0xFuLL )
            {
              v121 = (void *)v222;
              if ( (unsigned __int64)(v223.m128i_i64[1] + 1) < 0x1000
                || (v121 = *(void **)(v222 - 8), (unsigned __int64)(v222 - (_QWORD)v121 - 8) <= 0x1F) )
              {
                sub_1E5DD09C290(v121);
                goto LABEL_154;
              }
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_325:
              sub_1E5DD0C2024(0, 0, 0, 0, v88);
LABEL_326:
              sub_1E5DD0C2024(0, 0, 0, 0, v50);
LABEL_327:
              sub_1E5DD0C2024(0, 0, 0, 0, v50);
              JUMPOUT(0x1E5DCED8460LL);
            }
LABEL_154:
            v223 = si128;
            LOBYTE(v222) = 0;
            v122 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            dword_1E5DD3EA8E8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 16456) + 664LL) + 32LL);
            v123 = (__m128)(unsigned int)dword_1E5DD2FAA50;
            v124 = *(float *)&dword_1E5DD2FAA50 * 8.0;
            if ( (_BYTE)v88 )
              v125 = 0.94999999;
            else
              v125 = 0.69999999;
            v218 = *(__m128 *)(v122 + 14836);
            v218.m128_f32[3] = _mm_shuffle_ps(v218, v218, 255).m128_f32[0] * (float)(v125 * *(float *)(v122 + 14576));
            v99.m128_f32[0] = (float)(v99.m128_f32[0] + v113) + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
            v123.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v110;
            v126 = sub_1E5DCDC7170(v218.m128_f32);
            sub_1E5DCDFF9B0(v107, _mm_unpacklo_ps(v99, v123).m128_u64[0], v126, 1, v124);
            v127 = (__int64 *)sub_1E5DCE92170((float *)&v250);
            sub_1E5DCE92310(v128, *v127);
            v129 = v225.m128_f32[3] + *(float *)(v236 + 14656);
            v67 = qword_1E5DD3EA8C8;
            *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
            v130 = *(_QWORD *)(v67 + 16456);
            *(float *)(v130 + 256) = v113;
            *(float *)(v130 + 260) = v129;
            *(_BYTE *)(v130 + 321) = 1;
            if ( v120 )
            {
              v218 = *(__m128 *)(v67 + 14836);
              v218.m128_f32[3] = _mm_shuffle_ps(v218, v218, 255).m128_f32[0] * (float)(*(float *)(v67 + 14576) * 0.88);
              v131 = sub_1E5DCDC7170(v218.m128_f32);
              sub_1E5DCDC77F0(1, v131);
              v132 = (const char *)&v229;
              if ( v231 > 0xF )
                v132 = (const char *)v229;
              sub_1E5DCE089E0("%s", v132);
              sub_1E5DCDC79E0(1);
            }
          }
        }
      }
      v88 = 0;
      v91 = *((_QWORD *)&v245 + 1);
    }
    if ( v91 <= 0xF )
      goto LABEL_166;
    v133 = (void *)v244;
    if ( v91 + 1 < 0x1000 || (v133 = *(void **)(v244 - 8), (unsigned __int64)(v244 - (_QWORD)v133 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v133);
      goto LABEL_166;
    }
    goto LABEL_325;
  }
LABEL_166:
  sub_1E5DCDCDC50(v67, v66, v68);
  v134 = qword_1E5DD3EA8C8;
  v135 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v135 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v135 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v135 - 16);
    --*(_DWORD *)(v134 + 19056);
  }
  v136 = *(_QWORD *)(v134 + 16456);
  if ( *(_QWORD *)(v136 + 424) || *(_QWORD *)(v134 + 19944) )
    v137 = (float *)(v136 + 544);
  else
    v137 = (float *)(v136 + 592);
  v138 = *v137 - *(float *)(v136 + 256);
  v139 = (float)(v138 - (float)(v59 + v59)) / 3.0;
  *(float *)&v250 = v139;
  HIDWORD(v250) = 0;
  if ( sub_1E5DCE09160("replay", &v250, 0) )
  {
    v140 = (__int64 *)sub_1E5DCC793D0((unsigned __int64 *)&v218, v224);
    sub_1E5DCD6A520(v140);
    v237 = 0;
    *(_QWORD *)&v237 = sub_1E5DCC108E0(0x20u);
    v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    v238 = v141;
    strcpy((char *)v237, "[outgoing] replay queued");
    v239 = 0;
    v142 = GetTickCount64() + 3000;
    v240 = v142;
    v241 = 0;
    v144 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v143, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v237);
      v145 = v238.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v237;
      v144[1] = v141;
      v145 = 15;
      LOBYTE(v237) = 0;
      v144[2].m128i_i32[0] = 0;
      v144[2].m128i_i64[1] = v142;
      v144[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v145 > 0xF )
      sub_1E5DCC11830((__int64)&v237, (void *)v237, v145);
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("sends the selected net message.");
  sub_1E5DCDD6870(0.0, v59);
  v250 = LODWORD(v139);
  v146 = "forge";
  if ( byte_1E5DD76C1A4 )
    v146 = "close forge";
  if ( sub_1E5DCE09160((unsigned __int8 *)v146, &v250, 0) )
  {
    v147 = (unsigned __int8)byte_1E5DD76C1A4;
    byte_1E5DD76C1A4 = byte_1E5DD76C1A4 == 0;
    if ( !v147 )
    {
      v148 = &v227;
      if ( v228.m128i_i64[1] > 0xFuLL )
        v148 = (__int128 *)v227;
      sub_1E5DD16BCD0(byte_1E5DD76F1C0, v148, 0xFFFF);
      byte_1E5DD77F1BF = 0;
      v149 = sub_1E5DCC17160((__int64 *)&v234, dword_1E5DD76F050);
      v151 = sub_1E5DCEE3480(&v237, v150, v149);
      sub_1E5DCC1EB30((__int64)&qword_1E5DD3BB908, v151);
      sub_1E5DCC10CE0((__int64)&v237);
      sub_1E5DCC10CE0((__int64)&v234);
    }
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("edit the net message before sending.");
  sub_1E5DCDD6870(0.0, v59);
  v250 = 3212836864LL;
  if ( sub_1E5DCE09160("copy", &v250, 0) )
  {
    v152 = &v227;
    if ( v228.m128i_i64[1] > 0xFuLL )
      v152 = (__int128 *)v227;
    v153 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
    if ( v153 )
      v153(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v152);
    sub_1E5DCE826E0((__int64)"copied to clipboard!", 0);
  }
  if ( byte_1E5DD76C1A4 )
  {
    v250 = LODWORD(v139);
    if ( sub_1E5DCE09160("send forged", &v250, 0) )
    {
      v234 = 0;
      v235 = 0;
      do
        ++v69;
      while ( byte_1E5DD76F1C0[v69] );
      sub_1E5DCC0CA90((__int64 *)&v234, (__int64)byte_1E5DD76F1C0, v69);
      v154 = sub_1E5DCD69F40((__int64 *)&v218, (char *)&v234);
      sub_1E5DCD6A520(v154);
      sub_1E5DCC10CE0((__int64)&v234);
      sub_1E5DCE826E0((__int64)"[outgoing] forged send queued", 0);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("sends the forged net message.");
    sub_1E5DCDD6870(0.0, v59);
  }
  v155 = &qword_1E5DD2FACF0;
  v156 = qword_1E5DD2FACF0;
  v157 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v155 = (__int64 *)qword_1E5DD2FACF0;
  v158 = 0xCBF29CE484222325uLL;
  v159 = 0xCBF29CE484222325uLL;
  v160 = 0;
  v161 = 0x100000001B3LL;
  for ( j = xmmword_1E5DD2FAD00; v160 < (unsigned __int64)xmmword_1E5DD2FAD00; ++v160 )
    v159 = 0x100000001B3LL * (*((unsigned __int8 *)v155 + v160) ^ (unsigned __int64)v159);
  v163 = 2 * (qword_1E5DD7699B0 & v159);
  v164 = *(_QWORD **)(qword_1E5DD769998 + 8 * v163 + 8);
  v165 = qword_1E5DD769988;
  if ( v164 == (_QWORD *)qword_1E5DD769988 )
  {
LABEL_218:
    v164 = nullptr;
  }
  else
  {
    v166 = *(_QWORD **)(qword_1E5DD769998 + 8 * v163);
    while ( 1 )
    {
      v167 = v164 + 2;
      if ( v164[5] > 0xFu )
        v167 = (_QWORD *)*v167;
      v168 = &qword_1E5DD2FACF0;
      if ( v157 > 0xF )
        v168 = (__int64 *)v156;
      if ( j == v164[4] && (!j || !(unsigned int)sub_1E5DD16BBF0(v168, v167, j, v161)) )
        break;
      if ( v164 == v166 )
        goto LABEL_218;
      v164 = (_QWORD *)v164[1];
    }
  }
  v169 = (_QWORD *)v165;
  if ( v164 )
    v169 = v164;
  if ( !byte_1E5DD76C1A4 )
    v139 = (float)(v138 - v59) * 0.5;
  v250 = LODWORD(v139);
  v170 = "watch";
  if ( v169 != (_QWORD *)v165 )
    v170 = "unwatch";
  if ( sub_1E5DCE09160((unsigned __int8 *)v170, &v250, 0) )
  {
    v171 = v169 == (_QWORD *)v165;
    v5 = &qword_1E5DD2FACF0;
    if ( v171 )
    {
      sub_1E5DCC2A200(&qword_1E5DD769980, (__int64)&v218, &qword_1E5DD2FACF0);
      v219 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v218.m128_u64[0] = 0x6E696F6774756F5BLL;
      v218.m128_u64[1] = 2121063;
      v172 = &qword_1E5DD2FACF0;
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v172 = (__int64 *)qword_1E5DD2FACF0;
      v173 = sub_1E5DCC2A7F0((unsigned __int64 *)&v218, (__int64)v172, xmmword_1E5DD2FAD00);
      v234 = *(_OWORD *)v173;
      v174 = (__int128 *)v234;
      v235 = *((__m128i *)v173 + 1);
      v175 = v235;
      *(_BYTE *)v173 = 0;
      v173[2] = 0;
      v173[3] = 15;
      v176 = &v234;
      if ( _mm_srli_si128(v175, 8).m128i_u64[0] > 0xF )
        v176 = v174;
      sub_1E5DCE826E0((__int64)v176, 0);
      if ( v235.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v234, (void *)v234, v235.m128i_i64[1]);
      if ( v219.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v218, (void *)v218.m128_u64[0], v219.m128i_i64[1]);
    }
    else
    {
      sub_1E5DCC29CC0(&qword_1E5DD769980, &qword_1E5DD2FACF0);
    }
  }
  else
  {
    v5 = &qword_1E5DD2FACF0;
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("notify when this outgoing message is sent.");
  sub_1E5DCDD6870(0.0, v59);
  v178 = &qword_1E5DD2FACF0;
  v179 = qword_1E5DD2FACF0;
  v180 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
    v178 = (__int64 *)qword_1E5DD2FACF0;
  v181 = 0;
  for ( k = xmmword_1E5DD2FAD00; v181 < (unsigned __int64)xmmword_1E5DD2FAD00; ++v181 )
    v158 = 0x100000001B3LL * (*((unsigned __int8 *)v178 + v181) ^ (unsigned __int64)v158);
  v183 = 2 * (qword_1E5DD769970 & v158);
  v184 = *(_QWORD **)(qword_1E5DD769958 + 8 * v183 + 8);
  v185 = qword_1E5DD769948;
  if ( v184 == (_QWORD *)qword_1E5DD769948 )
  {
LABEL_255:
    v50 = nullptr;
    v184 = nullptr;
  }
  else
  {
    v186 = *(_QWORD **)(qword_1E5DD769958 + 8 * v183);
    while ( 1 )
    {
      v187 = v184 + 2;
      if ( v184[5] > 0xFu )
        v187 = (_QWORD *)*v187;
      v188 = &qword_1E5DD2FACF0;
      if ( v180 > 0xF )
        v188 = (__int64 *)v179;
      if ( k == v184[4] && (!k || !(unsigned int)sub_1E5DD16BBF0(v188, v187, k, v177)) )
        break;
      if ( v184 == v186 )
        goto LABEL_255;
      v184 = (_QWORD *)v184[1];
    }
    v50 = nullptr;
  }
  v189 = (_QWORD *)v185;
  if ( v184 )
    v189 = v184;
  v250 = 3212836864LL;
  v190 = "block";
  if ( v189 != (_QWORD *)v185 )
    v190 = "unblock";
  if ( sub_1E5DCE09160((unsigned __int8 *)v190, &v250, 0) )
  {
    if ( v189 == (_QWORD *)v185 )
      sub_1E5DCC2A200(&qword_1E5DD769940, (__int64)&v218, &qword_1E5DD2FACF0);
    else
      sub_1E5DCC29CC0(&qword_1E5DD769940, &qword_1E5DD2FACF0);
  }
  if ( v253 )
  {
    v218 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v218.m128_f32[3] = _mm_shuffle_ps(v218, v218, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.34999999);
    v191 = sub_1E5DCDC7170(v218.m128_f32);
    sub_1E5DCDC77F0(31, v191);
    v192 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v192 + 187) )
    {
      v193 = 2 - (*(_DWORD *)(v192 + 436) != 0);
      if ( *(_QWORD *)(v192 + 424) )
        v193 = 6 - (*(_DWORD *)(v192 + 436) != 0);
      sub_1E5DCE0CC40(v193, 1.0);
    }
    sub_1E5DCDC79E0(1);
    v250 = COERCE_UNSIGNED_INT((float)(v138 - v59) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v250, 0) )
    {
      sub_1E5DCEE3F80();
      *(_QWORD *)&xmmword_1E5DD2FAD00 = 0;
      v194 = &qword_1E5DD2FACF0;
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v194 = (__int64 *)qword_1E5DD2FACF0;
      *(_BYTE *)v194 = 0;
      v196 = *((__int64 **)&v220 + 1);
      v195 = (__int64 *)v220;
      if ( (_QWORD)v220 != *((_QWORD *)&v220 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v195);
          v195 += 3;
        }
        while ( v195 != v196 );
        *((_QWORD *)&v220 + 1) = v220;
      }
      sub_1E5DCEE3D70(v247);
      byte_1E5DD76C1A4 = 0;
    }
    sub_1E5DCDD6870(0.0, v59);
    v250 = 3212836864LL;
    if ( sub_1E5DCE09160("export outgoing", &v250, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8ED60, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged outgoing net messages to text files in the logger/outgoing folder.");
  }
  if ( v231 > 0xF )
  {
    v198 = (void *)v229;
    if ( v231 + 1 >= 0x1000 )
    {
      v198 = *(void **)(v229 - 8);
      if ( (unsigned __int64)(v229 - (_QWORD)v198 - 8) > 0x1F )
        goto LABEL_326;
    }
    sub_1E5DD09C290(v198);
  }
  v230 = 0;
  v231 = 15;
  LOBYTE(v229) = 0;
  if ( v228.m128i_i64[1] > 0xFuLL )
  {
    v199 = (void *)v227;
    if ( (unsigned __int64)(v228.m128i_i64[1] + 1) >= 0x1000 )
    {
      v199 = *(void **)(v227 - 8);
      if ( (unsigned __int64)(v227 - (_QWORD)v199 - 8) > 0x1F )
        goto LABEL_327;
    }
    sub_1E5DD09C290(v199);
  }
  v228 = si128;
  LOBYTE(v227) = 0;
LABEL_293:
  if ( qword_1E5DD769938 && !(_QWORD)xmmword_1E5DD2FAD00 )
  {
    v200 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v200 + 16456) + 187LL) )
    {
      v250 = 0;
      sub_1E5DCDD6540((float *)&v250, -1.0);
      v200 = qword_1E5DD3EA8C8;
    }
    v218 = *(__m128 *)(v200 + 14948);
    v218.m128_f32[3] = _mm_shuffle_ps(v218, v218, 255).m128_f32[0] * (float)(*(float *)(v200 + 14576) * 0.34999999);
    v201 = sub_1E5DCDC7170(v218.m128_f32);
    sub_1E5DCDC77F0(31, v201);
    v202 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v202 + 187) )
    {
      v203 = 2 - (*(_DWORD *)(v202 + 436) != 0);
      if ( *(_QWORD *)(v202 + 424) )
        v203 = 6 - (*(_DWORD *)(v202 + 436) != 0);
      sub_1E5DCE0CC40(v203, 1.0);
    }
    sub_1E5DCDC79E0(1);
    *(_BYTE *)(*(_QWORD *)(v204 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v204 + 16456) + 187LL) )
    {
      v250 = 0;
      sub_1E5DCDD6540((float *)&v250, -1.0);
      v204 = qword_1E5DD3EA8C8;
    }
    v205 = *(float *)(v204 + 14652);
    v206 = *(_QWORD *)(v204 + 16456);
    if ( *(_QWORD *)(v206 + 424) || *(_QWORD *)(v204 + 19944) )
      v207 = (float *)(v206 + 544);
    else
      v207 = (float *)(v206 + 592);
    v250 = COERCE_UNSIGNED_INT((float)((float)(*v207 - *(float *)(v206 + 256)) - v205) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v250, 0) )
    {
      sub_1E5DCEE3F80();
      *(_QWORD *)&xmmword_1E5DD2FAD00 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v5 = (__int64 *)qword_1E5DD2FACF0;
      *(_BYTE *)v5 = 0;
      v209 = *((__int64 **)&v220 + 1);
      v208 = (__int64 *)v220;
      if ( (_QWORD)v220 != *((_QWORD *)&v220 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v208);
          v208 += 3;
        }
        while ( v208 != v209 );
        *((_QWORD *)&v220 + 1) = v220;
      }
      sub_1E5DCEE3D70(v247);
    }
    sub_1E5DCDD6870(0.0, v205);
    v250 = 3212836864LL;
    if ( sub_1E5DCE09160("export outgoing", &v250, 0) )
    {
      v210 = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8ED60, nullptr, 0, nullptr);
      if ( v210 )
        CloseHandle(v210);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged outgoing net messages to text files in the logger/outgoing folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0E9C0((__int64)v249);
  sub_1E5DCEE3D00(&v248);
  sub_1E5DCD8AFC0((__int64)&v220);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v212, v211, v213);
  return sub_1E5DCDCDC50(v215, v214, v216);
}

