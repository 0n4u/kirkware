// RVA 0x124100  EA 0x1E5DCD24100  size 7757
// name sub_1E5DCD24100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD24100(_QWORD *a1)
{
  __int64 v2; // rax
  unsigned __int64 *v3; // rax
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 *v7; // rax
  unsigned __int64 *v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // r9
  __int64 v11; // rbx
  void *v12; // r8
  void *v13; // rcx
  __int64 v14; // rdi
  __int64 *v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  __int128 *v18; // rdx
  __int128 *v19; // r8
  __int128 *v20; // rdx
  __int128 *v21; // rax
  __int128 *v22; // rax
  __int128 *v23; // rax
  __m128i *v24; // rax
  __m128i *v25; // rax
  void *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  const WCHAR *v30; // rax
  unsigned __int64 v31; // rdi
  __m128i *v32; // rsi
  unsigned __int64 v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rcx
  char v37; // di
  __m128i v38; // xmm6
  __int128 *v39; // rdi
  char *v40; // rbx
  __int64 v41; // rax
  unsigned __int64 i; // rdi
  __int128 *v43; // rsi
  char *v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rcx
  unsigned __int64 v48; // rdi
  __int128 *v49; // rsi
  __int128 *v50; // rdx
  unsigned __int64 v51; // r8
  char *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdi
  __int128 *v55; // rax
  unsigned __int64 *v56; // rax
  unsigned __int64 *v57; // rax
  unsigned __int64 *v58; // rax
  __int128 *v59; // rdx
  unsigned __int64 *v60; // rax
  unsigned __int64 *v61; // rax
  __int128 v62; // xmm6
  __int128 v63; // xmm7
  __m128i v64; // xmm6
  __m128i *v65; // rcx
  __int64 *v66; // r8
  __int64 v67; // rax
  unsigned __int64 *v68; // rax
  __int128 *v69; // rdx
  unsigned __int64 *v70; // rax
  unsigned __int64 *v71; // rax
  __int128 v72; // xmm6
  __int128 v73; // xmm7
  _QWORD *v74; // rdi
  __int64 v75; // r12
  unsigned __int64 v76; // rcx
  __int128 *v77; // rax
  __int64 v78; // r14
  unsigned __int64 v79; // rbx
  __int128 *v80; // rsi
  _QWORD *v81; // rax
  char v82; // r14
  __int128 *v83; // rax
  unsigned __int64 v84; // rdi
  __m128i *v85; // rsi
  unsigned __int64 v86; // rbx
  __int64 v87; // r8
  __int64 v88; // r9
  bool v89; // al
  const char *v90; // rdx
  __int64 *v91; // r8
  unsigned __int64 *v92; // rax
  unsigned __int64 *v93; // rax
  unsigned __int64 *v94; // rax
  unsigned __int64 *v95; // rax
  __int128 *v96; // rdx
  unsigned __int64 *v97; // rax
  _QWORD *v98; // rbx
  __int64 *v99; // rax
  __int128 *v100; // rcx
  unsigned __int64 *v101; // rax
  unsigned __int64 *v102; // rax
  __int128 *v103; // rdx
  unsigned __int64 *v104; // rax
  unsigned __int64 *v105; // rax
  __int64 *v106; // rax
  __int64 v107; // r8
  __int64 v108; // r9
  __int128 *v109; // r9
  bool v110; // al
  const char *v111; // r8
  unsigned __int64 *v112; // rax
  unsigned __int64 *v113; // rax
  unsigned __int64 *v114; // rax
  unsigned __int64 *v115; // rax
  unsigned __int64 *v116; // rax
  __int128 *v117; // rdx
  unsigned __int64 *v118; // rax
  _QWORD *v119; // rbx
  _QWORD *v120; // rax
  _BYTE *v121; // rcx
  unsigned __int64 *v122; // rax
  unsigned __int64 *v123; // rax
  unsigned __int64 *v124; // rax
  __int128 *v125; // rdx
  unsigned __int64 *v126; // rax
  _QWORD *v127; // rbx
  _QWORD *v128; // rax
  void *v129; // rcx
  void *v130; // rcx
  void *v131; // rcx
  void *v132; // rcx
  void *v133; // rcx
  void *v134; // rcx
  void *v135; // rcx
  __m128i v136; // [rsp+40h] [rbp-628h] BYREF
  __m128i v137; // [rsp+50h] [rbp-618h]
  __int128 v138; // [rsp+60h] [rbp-608h] BYREF
  __m128i v139; // [rsp+70h] [rbp-5F8h]
  __int128 v140; // [rsp+80h] [rbp-5E8h] BYREF
  unsigned __int64 v141; // [rsp+90h] [rbp-5D8h]
  unsigned __int64 v142; // [rsp+98h] [rbp-5D0h]
  __int128 v143; // [rsp+A0h] [rbp-5C8h] BYREF
  __int128 v144; // [rsp+B0h] [rbp-5B8h]
  __int128 v145; // [rsp+C0h] [rbp-5A8h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-598h]
  __int128 v147; // [rsp+E0h] [rbp-588h] BYREF
  __m128i v148; // [rsp+F0h] [rbp-578h]
  __m128i v149; // [rsp+100h] [rbp-568h] BYREF
  __int128 v150; // [rsp+110h] [rbp-558h]
  void *v151[2]; // [rsp+120h] [rbp-548h] BYREF
  unsigned __int64 v152; // [rsp+130h] [rbp-538h]
  unsigned __int64 v153; // [rsp+138h] [rbp-530h]
  _QWORD v154[2]; // [rsp+140h] [rbp-528h] BYREF
  unsigned __int64 v155; // [rsp+150h] [rbp-518h]
  unsigned __int64 v156; // [rsp+158h] [rbp-510h]
  __m128i v157; // [rsp+160h] [rbp-508h] BYREF
  __int128 v158; // [rsp+170h] [rbp-4F8h]
  void *v159[2]; // [rsp+180h] [rbp-4E8h] BYREF
  __m128i v160; // [rsp+190h] [rbp-4D8h]
  void *v161[2]; // [rsp+1A0h] [rbp-4C8h] BYREF
  __m128i v162; // [rsp+1B0h] [rbp-4B8h]
  __m128i v163[2]; // [rsp+1C0h] [rbp-4A8h] BYREF
  __int128 v164; // [rsp+1E0h] [rbp-488h] BYREF
  __m128i v165; // [rsp+1F0h] [rbp-478h]
  __int128 v166; // [rsp+200h] [rbp-468h] BYREF
  __m128i v167; // [rsp+210h] [rbp-458h]
  __int128 v168; // [rsp+220h] [rbp-448h] BYREF
  __m128i v169; // [rsp+230h] [rbp-438h]
  __int128 v170; // [rsp+240h] [rbp-428h] BYREF
  __m128i v171; // [rsp+250h] [rbp-418h]
  __int128 v172; // [rsp+260h] [rbp-408h] BYREF
  __m128i v173; // [rsp+270h] [rbp-3F8h]
  __int128 v174; // [rsp+280h] [rbp-3E8h] BYREF
  __m128i v175; // [rsp+290h] [rbp-3D8h]
  __int128 v176; // [rsp+2A0h] [rbp-3C8h] BYREF
  __m128i v177; // [rsp+2B0h] [rbp-3B8h]
  __int128 v178; // [rsp+2C0h] [rbp-3A8h] BYREF
  __m128i v179; // [rsp+2D0h] [rbp-398h]
  __int128 v180; // [rsp+2E0h] [rbp-388h] BYREF
  __m128i v181; // [rsp+2F0h] [rbp-378h]
  LPVOID lpMem[2]; // [rsp+300h] [rbp-368h] BYREF
  __m128i v183; // [rsp+310h] [rbp-358h]
  __m128i v184[2]; // [rsp+320h] [rbp-348h] BYREF
  __int128 v185; // [rsp+340h] [rbp-328h] BYREF
  __int128 v186; // [rsp+350h] [rbp-318h]
  __int128 v187; // [rsp+360h] [rbp-308h] BYREF
  __int128 v188; // [rsp+370h] [rbp-2F8h]
  __int128 v189; // [rsp+380h] [rbp-2E8h] BYREF
  __int128 v190; // [rsp+390h] [rbp-2D8h]
  WCHAR WideCharStr[16]; // [rsp+3A0h] [rbp-2C8h] BYREF
  __m128i v192[2]; // [rsp+3C0h] [rbp-2A8h] BYREF
  _BYTE v193[32]; // [rsp+3E0h] [rbp-288h] BYREF
  char v194[32]; // [rsp+400h] [rbp-268h] BYREF
  _BYTE v195[32]; // [rsp+420h] [rbp-248h] BYREF
  _BYTE v196[32]; // [rsp+440h] [rbp-228h] BYREF
  char v197[32]; // [rsp+460h] [rbp-208h] BYREF
  _BYTE v198[32]; // [rsp+480h] [rbp-1E8h] BYREF
  char v199[32]; // [rsp+4A0h] [rbp-1C8h] BYREF
  _BYTE v200[32]; // [rsp+4C0h] [rbp-1A8h] BYREF
  _BYTE v201[32]; // [rsp+4E0h] [rbp-188h] BYREF
  _BYTE v202[32]; // [rsp+500h] [rbp-168h] BYREF
  char v203[32]; // [rsp+520h] [rbp-148h] BYREF
  _BYTE v204[32]; // [rsp+540h] [rbp-128h] BYREF
  _BYTE v205[32]; // [rsp+560h] [rbp-108h] BYREF
  char v206[32]; // [rsp+580h] [rbp-E8h] BYREF
  __int128 v207; // [rsp+5A0h] [rbp-C8h] BYREF
  __int128 v208; // [rsp+5B0h] [rbp-B8h]
  char v209[32]; // [rsp+5C0h] [rbp-A8h] BYREF
  char v210[48]; // [rsp+5E0h] [rbp-88h] BYREF
  unsigned __int8 v211; // [rsp+670h] [rbp+8h]
  char v212; // [rsp+678h] [rbp+10h]
  __int128 *v213; // [rsp+680h] [rbp+18h]
  unsigned __int64 v214; // [rsp+688h] [rbp+20h]

  v211 = (unsigned __int8)a1;
  if ( !a1[14] )
  {
    v2 = sub_1E5DCC0F400((__int64)v163, (__int64)(a1 + 8));
    v3 = sub_1E5DCD23DA0((unsigned __int64 *)lpMem, v2);
    sub_1E5DCC1EB30((__int64)(a1 + 12), (__int64)v3);
    if ( v183.m128i_i64[1] > 0xFuLL )
    {
      v4 = lpMem[0];
      if ( (unsigned __int64)(v183.m128i_i64[1] + 1) >= 0x1000 )
      {
        v4 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v4 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_226;
        }
      }
      sub_1E5DD09C290(v4);
    }
  }
  v140 = 0;
  *(_QWORD *)&v140 = sub_1E5DCC108E0(0x20u);
  v141 = 22;
  v142 = 31;
  strcpy((char *)v140, "C:\\secretservice\\dumps");
  v5 = a1[14];
  v6 = (__int64)(a1 + 12);
  if ( a1[15] > 0xFu )
    v6 = a1[12];
  v136.m128i_i64[0] = v6;
  v136.m128i_i64[1] = v5;
  sub_1E5DCC881C0(&v157, (__int128 *)v136.m128i_i8);
  v7 = &v140;
  if ( v142 > 0xF )
    v7 = (__int128 *)v140;
  v136.m128i_i64[0] = (__int64)v7;
  v136.m128i_i64[1] = v141;
  sub_1E5DCC881C0(&v149, (__int128 *)v136.m128i_i8);
  sub_1E5DCC7B790(v192, &v149, &v157);
  sub_1E5DCC877E0((__int64)&v149);
  sub_1E5DCC877E0((__int64)&v157);
  sub_1E5DCC7E220((__int64)WideCharStr, v192);
  v8 = sub_1E5DCC7AA90(WideCharStr, (unsigned __int64 *)lpMem);
  v9 = (__int64)v8;
  v10 = &v140;
  if ( v142 > 0xF )
    v10 = (__int128 *)v140;
  if ( v8[3] > 0xF )
    v9 = *v8;
  v11 = sub_1E5DCC875A0(v9, v8[2], 0xFFFFFFFFFFFFFFFFuLL, (__int64)v10, v141);
  if ( v183.m128i_i64[1] > 0xFuLL )
  {
    v12 = lpMem[0];
    if ( (unsigned __int64)(v183.m128i_i64[1] + 1) < 0x1000
      || (v12 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v12 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v12);
      goto LABEL_18;
    }
LABEL_226:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_227:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_228;
  }
LABEL_18:
  if ( v11 )
  {
    sub_1E5DCC877E0((__int64)WideCharStr);
    sub_1E5DCC877E0((__int64)v192);
    if ( v142 <= 0xF )
    {
LABEL_23:
      v141 = 0;
      v142 = 15;
      LOBYTE(v140) = 0;
      sub_1E5DCC10CE0((__int64)(a1 + 12));
      sub_1E5DCC10CE0((__int64)(a1 + 8));
      sub_1E5DCC10CE0((__int64)(a1 + 4));
      sub_1E5DCC10CE0((__int64)a1);
      return;
    }
    v13 = (void *)v140;
    if ( v142 + 1 < 0x1000 || (v13 = *(void **)(v140 - 8), (unsigned __int64)(v140 - (_QWORD)v13 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v13);
      goto LABEL_23;
    }
    goto LABEL_227;
  }
  v147 = 0;
  v148 = 0;
  v14 = xmmword_1E5DD2FA680;
  v15 = &qword_1E5DD2FA670;
  if ( *((_QWORD *)&xmmword_1E5DD2FA680 + 1) > 0xFu )
    v15 = (__int64 *)qword_1E5DD2FA670;
  if ( (unsigned __int64)xmmword_1E5DD2FA680 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_228:
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)xmmword_1E5DD2FA680 > 0xF )
  {
    v17 = xmmword_1E5DD2FA680 | 0xF;
    if ( ((unsigned __int64)xmmword_1E5DD2FA680 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v17 < 0x16 )
        v17 = 22;
    }
    else
    {
      v17 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v147 = sub_1E5DCC108E0(v17 + 1);
    v148.m128i_i64[0] = v14;
    v148.m128i_i64[1] = v17;
    sub_1E5DD16B4D0(v147, v15, v14 + 1);
    v16 = v148.m128i_u64[1];
    v14 = v148.m128i_i64[0];
  }
  else
  {
    v148.m128i_i64[0] = xmmword_1E5DD2FA680;
    v16 = 15;
    v148.m128i_i64[1] = 15;
    v147 = *(_OWORD *)v15;
  }
  v18 = &v147;
  v19 = (__int128 *)v147;
  if ( v16 > 0xF )
    v18 = (__int128 *)v147;
  v20 = (__int128 *)((char *)v18 + v14);
  v21 = &v147;
  if ( v16 > 0xF )
    v21 = (__int128 *)v147;
  if ( v21 != v20 )
  {
    do
    {
      if ( *(_BYTE *)v21 == 58 )
        *(_BYTE *)v21 = 95;
      v21 = (__int128 *)((char *)v21 + 1);
    }
    while ( v21 != v20 );
    v16 = v148.m128i_u64[1];
    v14 = v148.m128i_i64[0];
    v19 = (__int128 *)v147;
  }
  v22 = &v147;
  if ( v16 > 0xF )
    v22 = v19;
  v136.m128i_i64[0] = (__int64)v22;
  v136.m128i_i64[1] = v14;
  sub_1E5DCC881C0(&v157, (__int128 *)v136.m128i_i8);
  v23 = &v140;
  if ( v142 > 0xF )
    v23 = (__int128 *)v140;
  v136.m128i_i64[0] = (__int64)v23;
  v136.m128i_i64[1] = v141;
  sub_1E5DCC881C0(&v149, (__int128 *)v136.m128i_i8);
  v145 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  LOWORD(v145) = 0;
  v24 = sub_1E5DCC7B790(v184, &v145, &v149);
  v25 = sub_1E5DCC7B790(v163, v24, &v157);
  sub_1E5DCC7AA90((const WCHAR *)v25, (unsigned __int64 *)v161);
  sub_1E5DCC877E0((__int64)v163);
  sub_1E5DCC877E0((__int64)v184);
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v26 = (void *)v145;
    if ( (unsigned __int64)(2 * si128.m128i_i64[1] + 2) >= 0x1000 )
    {
      v26 = *(void **)(v145 - 8);
      if ( (unsigned __int64)(v145 - (_QWORD)v26 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_230;
      }
    }
    sub_1E5DD09C290(v26);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  LOWORD(v145) = 0;
  sub_1E5DCC877E0((__int64)&v149);
  sub_1E5DCC877E0((__int64)&v157);
  sub_1E5DCD2BAB0(v159, v161, a1 + 12);
  v27 = (_QWORD *)sub_1E5DCC0F400((__int64)v163, (__int64)v159);
  v28 = (__int64)v27;
  v29 = v27[2];
  if ( v27[3] > 0xFu )
    v27 = (_QWORD *)*v27;
  v136.m128i_i64[0] = (__int64)v27;
  v136.m128i_i64[1] = v29;
  sub_1E5DCC881C0(&v149, (__int128 *)v136.m128i_i8);
  v30 = (const WCHAR *)sub_1E5DCC7ABB0((__int64)&v149, (__int64)v184);
  sub_1E5DCC7AA90(v30, (unsigned __int64 *)v151);
  sub_1E5DCC877E0((__int64)v184);
  sub_1E5DCC877E0((__int64)&v149);
  sub_1E5DCC10CE0(v28);
  v136 = 0;
  v137 = 0u;
  v31 = v152;
  v32 = (__m128i *)v151;
  if ( v153 > 0xF )
    v32 = (__m128i *)v151[0];
  if ( v152 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_230:
    sub_1E5DCC05CE0();
  if ( v152 > 0xF )
  {
    v33 = v152 | 0xF;
    if ( (v152 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v33 < 0x16 )
        v33 = 22;
    }
    else
    {
      v33 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v136.m128i_i64[0] = sub_1E5DCC108E0(v33 + 1);
    v137.m128i_i64[0] = v31;
    v137.m128i_i64[1] = v33;
    sub_1E5DD16B4D0(v136.m128i_i64[0], v32, v31 + 1);
  }
  else
  {
    v137.m128i_i64[0] = v152;
    v137.m128i_i64[1] = 15;
    v136 = *v32;
  }
  if ( !sub_1E5DCC82220(&v136) )
  {
    v34 = (_QWORD *)sub_1E5DCC0F400((__int64)v184, (__int64)v151);
    v35 = (__int64)v34;
    v36 = v34[2];
    if ( v34[3] > 0xFu )
      v34 = (_QWORD *)*v34;
    v136.m128i_i64[0] = (__int64)v34;
    v136.m128i_i64[1] = v36;
    sub_1E5DCC881C0(&v149, (__int128 *)v136.m128i_i8);
    v136.m128i_i32[0] = 0;
    v136.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    v37 = sub_1E5DCC7CFB0(v149.m128i_i64, (__int64)&v136);
    if ( v136.m128i_i32[0] )
      sub_1E5DCC7C220((__int64)"create_directories", &v136, (__int64)&v149);
    sub_1E5DCC877E0((__int64)&v149);
    sub_1E5DCC10CE0(v35);
    if ( !v37 )
    {
      if ( v153 > 0xF )
        sub_1E5DCC11830((__int64)v151, v151[0], v153);
      v152 = 0;
      v153 = 15;
      LOBYTE(v151[0]) = 0;
      if ( v160.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v159, v159[0], v160.m128i_i64[1]);
      v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v160 = v38;
      LOBYTE(v159[0]) = 0;
      if ( v162.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v161, v161[0], v162.m128i_i64[1]);
      v162 = v38;
      LOBYTE(v161[0]) = 0;
      if ( v148.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v147, (void *)v147, v148.m128i_i64[1]);
      v148 = v38;
      LOBYTE(v147) = 0;
      sub_1E5DCC877E0((__int64)WideCharStr);
      sub_1E5DCC877E0((__int64)v192);
      if ( v142 > 0xF )
        sub_1E5DCC11830((__int64)&v140, (void *)v140, v142);
      v141 = 0;
      v142 = 15;
      LOBYTE(v140) = 0;
      sub_1E5DCD25F50(a1);
      return;
    }
  }
  sub_1E5DCC0F400((__int64)&v138, (__int64)a1);
  v212 = 0;
  v39 = &v138;
  if ( v139.m128i_i64[1] > 0xFuLL )
    v39 = (__int128 *)v138;
  if ( v139.m128i_i64[0] )
  {
    v40 = (char *)v39 + v139.m128i_i64[0];
    v41 = sub_1E5DD09FBB0(v39, (char *)v39 + v139.m128i_i64[0], "\n", 1);
    if ( (char *)v41 != v40 && v41 - (_QWORD)v39 != -1 )
    {
      for ( i = 0; ; i = v46 + 2 )
      {
        v43 = &v138;
        if ( v139.m128i_i64[1] > 0xFuLL )
          v43 = (__int128 *)v138;
        if ( !v139.m128i_i64[0] )
          break;
        if ( i > v139.m128i_i64[0] - 1 )
          break;
        v44 = (char *)v43 + v139.m128i_i64[0];
        v45 = sub_1E5DD09FBB0((char *)v43 + i, (char *)v43 + v139.m128i_i64[0], "\n", 1);
        if ( (char *)v45 == v44 )
          break;
        v46 = v45 - (_QWORD)v43;
        if ( v45 - (_QWORD)v43 == -1 )
          break;
        sub_1E5DCD2CAA0((unsigned int)&v138, v46, 1, (unsigned int)"\n\t", 2);
      }
      v212 = 1;
    }
  }
  sub_1E5DCC0F400((__int64)&v143, (__int64)&qword_1E5DD7697D0);
  v47 = v144;
  if ( (_QWORD)v144 )
  {
    v48 = 0;
    while ( 1 )
    {
      v49 = &v143;
      v50 = (__int128 *)v143;
      v51 = *((_QWORD *)&v144 + 1);
      if ( *((_QWORD *)&v144 + 1) > 0xFu )
        v49 = (__int128 *)v143;
      if ( !v47 || v48 > v47 - 1 )
        break;
      v52 = (char *)v49 + v47;
      v53 = sub_1E5DD09FBB0((char *)v49 + v48, (char *)v49 + v47, "\n", 1);
      if ( (char *)v53 == v52 || (v54 = v53 - (_QWORD)v49, v53 - (_QWORD)v49 == -1) )
      {
        v51 = *((_QWORD *)&v144 + 1);
        v47 = v144;
        v50 = (__int128 *)v143;
        break;
      }
      sub_1E5DCD2CAA0((unsigned int)&v143, v54, 1, (unsigned int)"\n\t", 2);
      v48 = v54 + 2;
      v47 = v144;
    }
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v47) < 6 )
      sub_1E5DCC05CE0();
    v55 = &v143;
    if ( v51 > 0xF )
      v55 = v50;
    sub_1E5DCC10D60((unsigned __int64)v184, v211, (__int64)&v143, (__int64)"--[[\n\t", 6, (__int64)v55, v47);
    v56 = sub_1E5DCC2A7F0((unsigned __int64 *)v184, (__int64)"\n\tname: ", 8u);
    v164 = 0;
    v165 = 0;
    v164 = *(_OWORD *)v56;
    v165 = *((__m128i *)v56 + 1);
    *(_BYTE *)v56 = 0;
    v56[2] = 0;
    v56[3] = 15;
    v57 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v193, (unsigned __int64 *)&v164, a1 + 8);
    v58 = sub_1E5DCC2A7F0(v57, (__int64)"\n\ttrace: ", 9u);
    v185 = 0;
    v186 = 0;
    v185 = *(_OWORD *)v58;
    v186 = *((_OWORD *)v58 + 1);
    *(_BYTE *)v58 = 0;
    v58[2] = 0;
    v58[3] = 15;
    v59 = &v138;
    if ( v139.m128i_i64[1] > 0xFuLL )
      v59 = (__int128 *)v138;
    v60 = sub_1E5DCC2A7F0((unsigned __int64 *)&v185, (__int64)v59, v139.m128i_u64[0]);
    v189 = 0;
    v190 = 0;
    v189 = *(_OWORD *)v60;
    v190 = *((_OWORD *)v60 + 1);
    *(_BYTE *)v60 = 0;
    v60[2] = 0;
    v60[3] = 15;
    v61 = sub_1E5DCC2A7F0((unsigned __int64 *)&v189, (__int64)"\n]]\n\n", 5u);
    v62 = *(_OWORD *)v61;
    *(_OWORD *)lpMem = *(_OWORD *)v61;
    v63 = *((_OWORD *)v61 + 1);
    *(_BYTE *)v61 = 0;
    v61[2] = 0;
    v61[3] = 15;
    if ( *((_QWORD *)&v144 + 1) > 0xFu )
      sub_1E5DCC11830((__int64)&v143, (void *)v143, *((__int64 *)&v144 + 1));
    v143 = v62;
    v144 = v63;
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v183 = v64;
    LOBYTE(lpMem[0]) = 0;
    sub_1E5DCC10CE0((__int64)lpMem);
    sub_1E5DCC10CE0((__int64)&v189);
    sub_1E5DCC10CE0((__int64)&v185);
    sub_1E5DCC10CE0((__int64)v193);
    sub_1E5DCC10CE0((__int64)&v164);
    v65 = v184;
  }
  else
  {
    v66 = a1 + 8;
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - a1[10]) < 0xC )
      sub_1E5DCC05CE0();
    v67 = (__int64)(a1 + 8);
    if ( a1[11] > 0xFu )
      v67 = *v66;
    sub_1E5DCC10D60((unsigned __int64)v163, v211, (__int64)v66, (__int64)"--[[\n\tname: ", 12, v67, a1[10]);
    v68 = sub_1E5DCC2A7F0((unsigned __int64 *)v163, (__int64)"\n\ttrace: ", 9u);
    v166 = 0;
    v167 = 0;
    v166 = *(_OWORD *)v68;
    v167 = *((__m128i *)v68 + 1);
    *(_BYTE *)v68 = 0;
    v68[2] = 0;
    v68[3] = 15;
    v69 = &v138;
    if ( v139.m128i_i64[1] > 0xFuLL )
      v69 = (__int128 *)v138;
    v70 = sub_1E5DCC2A7F0((unsigned __int64 *)&v166, (__int64)v69, v139.m128i_u64[0]);
    v136 = 0;
    v137 = 0;
    v136 = *(__m128i *)v70;
    v137 = *((__m128i *)v70 + 1);
    *(_BYTE *)v70 = 0;
    v70[2] = 0;
    v70[3] = 15;
    v71 = sub_1E5DCC2A7F0((unsigned __int64 *)&v136, (__int64)"\n]]\n\n", 5u);
    v72 = *(_OWORD *)v71;
    v73 = *((_OWORD *)v71 + 1);
    *(_BYTE *)v71 = 0;
    v71[2] = 0;
    v71[3] = 15;
    if ( *((_QWORD *)&v144 + 1) > 0xFu )
      sub_1E5DCC11830((__int64)&v143, (void *)v143, *((__int64 *)&v144 + 1));
    v143 = v72;
    v144 = v73;
    if ( v137.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v136, (void *)v136.m128i_i64[0], v137.m128i_i64[1]);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v137 = v64;
    v136.m128i_i8[0] = 0;
    if ( v167.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v166, (void *)v166, v167.m128i_i64[1]);
    v167 = v64;
    LOBYTE(v166) = 0;
    v65 = v163;
  }
  sub_1E5DCC10CE0((__int64)v65);
  v136.m128i_i64[0] = (__int64)&v145;
  v74 = a1 + 4;
  v75 = v144;
  v76 = a1[6];
  v214 = v76;
  if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v144 < v76 )
    sub_1E5DCC05CE0();
  v77 = &v143;
  if ( *((_QWORD *)&v144 + 1) > 0xFu )
    v77 = (__int128 *)v143;
  v213 = v77;
  if ( a1[7] > 0xFu )
    v74 = (_QWORD *)*v74;
  v145 = 0;
  si128 = 0u;
  v78 = v144 + v76;
  v79 = 15;
  v80 = &v145;
  if ( (unsigned __int64)v144 + v76 > 0xF )
  {
    v79 = v78 | 0xF;
    if ( (v78 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v79 < 0x16 )
        v79 = 22;
    }
    else
    {
      v79 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v80 = (__int128 *)sub_1E5DCC108E0(v79 + 1);
    *(_QWORD *)&v145 = v80;
    v77 = v213;
  }
  si128.m128i_i64[0] = v78;
  si128.m128i_i64[1] = v79;
  sub_1E5DD16B4D0(v80, v77, v75);
  sub_1E5DD16B4D0((char *)v80 + v75, v74, v214);
  *((_BYTE *)v80 + v78) = 0;
  v81 = (_QWORD *)sub_1E5DCC0F400((__int64)v193, (__int64)v159);
  v82 = sub_1E5DCC813C0(v81, &v145);
  if ( v212 )
  {
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v139.m128i_i64[0]) < 2 )
      sub_1E5DCC05CE0();
    v83 = &v138;
    if ( v139.m128i_i64[1] > 0xFuLL )
      v83 = (__int128 *)v138;
    sub_1E5DCC10D60((unsigned __int64)&v164, v211, (__int64)&v138, (__int64)"\n\t", 2, (__int64)v83, v139.m128i_i64[0]);
    if ( v139.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v138, (void *)v138, v139.m128i_i64[1]);
    v138 = v164;
    v139 = v165;
    v165 = v64;
    LOBYTE(v164) = 0;
    sub_1E5DCC10CE0((__int64)&v164);
  }
  sub_1E5DCD2BC20(v154, v161);
  v136 = 0;
  v137 = 0u;
  v84 = v155;
  v85 = (__m128i *)v154;
  if ( v156 > 0xF )
    v85 = (__m128i *)v154[0];
  if ( v155 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v155 > 0xF )
  {
    v86 = v155 | 0xF;
    if ( (v155 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v86 < 0x16 )
        v86 = 22;
    }
    else
    {
      v86 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v136.m128i_i64[0] = sub_1E5DCC108E0(v86 + 1);
    v137.m128i_i64[0] = v84;
    v137.m128i_i64[1] = v86;
    sub_1E5DD16B4D0(v136.m128i_i64[0], v85, v84 + 1);
  }
  else
  {
    v137.m128i_i64[0] = v155;
    v137.m128i_i64[1] = 15;
    v136 = *v85;
  }
  if ( sub_1E5DCC81E10(&v136) )
  {
    v89 = sub_1E5DCC120E0(a1 + 8, a1 + 12, v87, v88);
    v90 = "(failed to export)";
    v91 = a1 + 12;
    if ( v89 )
    {
      if ( v82 )
        v90 = (const char *)&unk_1E5DD243C45;
      v101 = (unsigned __int64 *)sub_1E5DCC5F910((unsigned __int64)v198, (__int64)v90, v91);
      v102 = sub_1E5DCC2A7F0(v101, (__int64)" from ", 6u);
      v170 = 0;
      v171 = 0;
      v170 = *(_OWORD *)v102;
      v171 = *((__m128i *)v102 + 1);
      *(_BYTE *)v102 = 0;
      v102[2] = 0;
      v102[3] = 15;
      v103 = &v138;
      if ( v139.m128i_i64[1] > 0xFuLL )
        v103 = (__int128 *)v138;
      v104 = sub_1E5DCC2A7F0((unsigned __int64 *)&v170, (__int64)v103, v139.m128i_u64[0]);
      v168 = 0;
      v169 = 0;
      v168 = *(_OWORD *)v104;
      v169 = *((__m128i *)v104 + 1);
      *(_BYTE *)v104 = 0;
      v104[2] = 0;
      v104[3] = 15;
      v105 = sub_1E5DCC2A7F0((unsigned __int64 *)&v168, (__int64)"\n", 1u);
      v207 = 0;
      v208 = 0u;
      v207 = *(_OWORD *)v105;
      v208 = *((_OWORD *)v105 + 1);
      *(_BYTE *)v105 = 0;
      v105[2] = 0;
      v105[3] = 15;
      v106 = (__int64 *)sub_1E5DCC0F400((__int64)v197, (__int64)v154);
      sub_1E5DCC83A90(v106, &v207);
      if ( v169.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v168, (void *)v168, v169.m128i_i64[1]);
      v169 = v64;
      LOBYTE(v168) = 0;
      if ( v171.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v170, (void *)v170, v171.m128i_i64[1]);
      v171 = v64;
      LOBYTE(v170) = 0;
      v100 = (__int128 *)v198;
    }
    else
    {
      if ( v82 )
        v90 = (const char *)&unk_1E5DD243C45;
      v92 = (unsigned __int64 *)sub_1E5DCC5F910((unsigned __int64)v196, (__int64)v90, v91);
      v93 = sub_1E5DCC2A7F0(v92, (__int64)" (", 2u);
      v149 = 0;
      v150 = 0;
      v149 = *(__m128i *)v93;
      v150 = *((_OWORD *)v93 + 1);
      *(_BYTE *)v93 = 0;
      v93[2] = 0;
      v93[3] = 15;
      v94 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v195, (unsigned __int64 *)&v149, a1 + 8);
      v95 = sub_1E5DCC2A7F0(v94, (__int64)") from ", 7u);
      v157 = 0;
      v158 = 0;
      v157 = *(__m128i *)v95;
      v158 = *((_OWORD *)v95 + 1);
      *(_BYTE *)v95 = 0;
      v95[2] = 0;
      v95[3] = 15;
      v96 = &v138;
      if ( v139.m128i_i64[1] > 0xFuLL )
        v96 = (__int128 *)v138;
      v97 = sub_1E5DCC2A7F0((unsigned __int64 *)&v157, (__int64)v96, v139.m128i_u64[0]);
      v187 = 0;
      v188 = 0;
      v187 = *(_OWORD *)v97;
      v188 = *((_OWORD *)v97 + 1);
      *(_BYTE *)v97 = 0;
      v97[2] = 0;
      v97[3] = 15;
      v98 = (_QWORD *)sub_1E5DCC35A60((__int64)v206, (unsigned __int64 *)&v187, (__int64)"\n");
      v99 = (__int64 *)sub_1E5DCC0F400((__int64)v194, (__int64)v154);
      sub_1E5DCC83A90(v99, v98);
      sub_1E5DCC10CE0((__int64)&v187);
      sub_1E5DCC10CE0((__int64)&v157);
      sub_1E5DCC10CE0((__int64)v195);
      sub_1E5DCC10CE0((__int64)&v149);
      v100 = (__int128 *)v196;
    }
  }
  else
  {
    sub_1E5DCC0F400((__int64)&v145, (__int64)&qword_1E5DD7697D0);
    if ( si128.m128i_i64[0] )
    {
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - si128.m128i_i64[0]) < 2 )
        sub_1E5DCC05CE0();
      v109 = &v145;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v109 = (__int128 *)v145;
      sub_1E5DCC10D60(
        (unsigned __int64)v163,
        v211,
        (__int64)&v145,
        (__int64)v109,
        si128.m128i_i64[0],
        (__int64)"\n\n",
        2);
      sub_1E5DCC1EB30((__int64)&v145, (__int64)v163);
      sub_1E5DCC10CE0((__int64)v163);
    }
    v110 = sub_1E5DCC120E0(a1 + 8, a1 + 12, v107, v108);
    v111 = "(failed to export)";
    if ( v110 )
    {
      if ( v82 )
        v111 = (const char *)&unk_1E5DD243C45;
      v122 = (unsigned __int64 *)sub_1E5DCC0E560((__int64)v205, (__int64 *)&v145, (__int64)v111);
      v123 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v204, v122, a1 + 12);
      v124 = sub_1E5DCC2A7F0(v123, (__int64)" from ", 6u);
      v180 = 0;
      v181 = 0;
      v180 = *(_OWORD *)v124;
      v181 = *((__m128i *)v124 + 1);
      *(_BYTE *)v124 = 0;
      v124[2] = 0;
      v124[3] = 15;
      v125 = &v138;
      if ( v139.m128i_i64[1] > 0xFuLL )
        v125 = (__int128 *)v138;
      v126 = sub_1E5DCC2A7F0((unsigned __int64 *)&v180, (__int64)v125, v139.m128i_u64[0]);
      v178 = 0;
      v179 = 0;
      v178 = *(_OWORD *)v126;
      v179 = *((__m128i *)v126 + 1);
      *(_BYTE *)v126 = 0;
      v126[2] = 0;
      v126[3] = 15;
      v127 = (_QWORD *)sub_1E5DCC35A60((__int64)v210, (unsigned __int64 *)&v178, (__int64)"\n");
      v128 = (_QWORD *)sub_1E5DCC0F400((__int64)v203, (__int64)v154);
      sub_1E5DCC813C0(v128, v127);
      if ( v179.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v178, (void *)v178, v179.m128i_i64[1]);
      v179 = v64;
      LOBYTE(v178) = 0;
      if ( v181.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v180, (void *)v180, v181.m128i_i64[1]);
      v181 = v64;
      LOBYTE(v180) = 0;
      sub_1E5DCC10CE0((__int64)v204);
      v121 = v205;
    }
    else
    {
      if ( v82 )
        v111 = (const char *)&unk_1E5DD243C45;
      v112 = (unsigned __int64 *)sub_1E5DCC0E560((__int64)v202, (__int64 *)&v145, (__int64)v111);
      v113 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v201, v112, a1 + 12);
      v114 = sub_1E5DCC2A7F0(v113, (__int64)" (", 2u);
      v176 = 0;
      v177 = 0;
      v176 = *(_OWORD *)v114;
      v177 = *((__m128i *)v114 + 1);
      *(_BYTE *)v114 = 0;
      v114[2] = 0;
      v114[3] = 15;
      v115 = (unsigned __int64 *)sub_1E5DCC5F9F0((__int64)v200, (unsigned __int64 *)&v176, a1 + 8);
      v116 = sub_1E5DCC2A7F0(v115, (__int64)") from ", 7u);
      v174 = 0;
      v175 = 0;
      v174 = *(_OWORD *)v116;
      v175 = *((__m128i *)v116 + 1);
      *(_BYTE *)v116 = 0;
      v116[2] = 0;
      v116[3] = 15;
      v117 = &v138;
      if ( v139.m128i_i64[1] > 0xFuLL )
        v117 = (__int128 *)v138;
      v118 = sub_1E5DCC2A7F0((unsigned __int64 *)&v174, (__int64)v117, v139.m128i_u64[0]);
      v172 = 0;
      v173 = 0;
      v172 = *(_OWORD *)v118;
      v173 = *((__m128i *)v118 + 1);
      *(_BYTE *)v118 = 0;
      v118[2] = 0;
      v118[3] = 15;
      v119 = (_QWORD *)sub_1E5DCC35A60((__int64)v209, (unsigned __int64 *)&v172, (__int64)"\n");
      v120 = (_QWORD *)sub_1E5DCC0F400((__int64)v199, (__int64)v154);
      sub_1E5DCC813C0(v120, v119);
      if ( v173.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v172, (void *)v172, v173.m128i_i64[1]);
      v173 = v64;
      LOBYTE(v172) = 0;
      if ( v175.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v174, (void *)v174, v175.m128i_i64[1]);
      v175 = v64;
      LOBYTE(v174) = 0;
      sub_1E5DCC10CE0((__int64)v200);
      if ( v177.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v176, (void *)v176, v177.m128i_i64[1]);
      v177 = v64;
      LOBYTE(v176) = 0;
      sub_1E5DCC10CE0((__int64)v201);
      v121 = v202;
    }
    sub_1E5DCC10CE0((__int64)v121);
    v100 = &v145;
  }
  sub_1E5DCC10CE0((__int64)v100);
  if ( v156 > 0xF )
  {
    v129 = (void *)v154[0];
    if ( v156 + 1 >= 0x1000 )
    {
      v129 = *(void **)(v154[0] - 8LL);
      if ( (unsigned __int64)(v154[0] - (_QWORD)v129 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_239;
      }
    }
    sub_1E5DD09C290(v129);
  }
  v155 = 0;
  v156 = 15;
  LOBYTE(v154[0]) = 0;
  if ( *((_QWORD *)&v144 + 1) <= 0xFu )
    goto LABEL_202;
  v130 = (void *)v143;
  if ( (unsigned __int64)(*((_QWORD *)&v144 + 1) + 1LL) >= 0x1000 )
  {
    v130 = *(void **)(v143 - 8);
    if ( (unsigned __int64)(v143 - (_QWORD)v130 - 8) > 0x1F )
    {
LABEL_239:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_240;
    }
  }
  sub_1E5DD09C290(v130);
LABEL_202:
  *(_QWORD *)&v144 = 0;
  *((_QWORD *)&v144 + 1) = 15;
  LOBYTE(v143) = 0;
  if ( v139.m128i_i64[1] <= 0xFuLL )
    goto LABEL_206;
  v131 = (void *)v138;
  if ( (unsigned __int64)(v139.m128i_i64[1] + 1) >= 0x1000 )
  {
    v131 = *(void **)(v138 - 8);
    if ( (unsigned __int64)(v138 - (_QWORD)v131 - 8) > 0x1F )
    {
LABEL_240:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_241;
    }
  }
  sub_1E5DD09C290(v131);
LABEL_206:
  v139.m128i_i64[0] = 0;
  v139.m128i_i64[1] = 15;
  LOBYTE(v138) = 0;
  if ( v153 <= 0xF )
    goto LABEL_210;
  v132 = v151[0];
  if ( v153 + 1 >= 0x1000 )
  {
    v132 = *((void **)v151[0] - 1);
    if ( (unsigned __int64)((char *)v151[0] - (char *)v132 - 8) > 0x1F )
    {
LABEL_241:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_242;
    }
  }
  sub_1E5DD09C290(v132);
LABEL_210:
  v152 = 0;
  v153 = 15;
  LOBYTE(v151[0]) = 0;
  if ( v160.m128i_i64[1] <= 0xFuLL )
    goto LABEL_214;
  v133 = v159[0];
  if ( (unsigned __int64)(v160.m128i_i64[1] + 1) >= 0x1000 )
  {
    v133 = *((void **)v159[0] - 1);
    if ( (unsigned __int64)((char *)v159[0] - (char *)v133 - 8) > 0x1F )
    {
LABEL_242:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_243;
    }
  }
  sub_1E5DD09C290(v133);
LABEL_214:
  v160 = v64;
  LOBYTE(v159[0]) = 0;
  if ( v162.m128i_i64[1] <= 0xFuLL )
    goto LABEL_218;
  v134 = v161[0];
  if ( (unsigned __int64)(v162.m128i_i64[1] + 1) >= 0x1000 )
  {
    v134 = *((void **)v161[0] - 1);
    if ( (unsigned __int64)((char *)v161[0] - (char *)v134 - 8) > 0x1F )
    {
LABEL_243:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_244;
    }
  }
  sub_1E5DD09C290(v134);
LABEL_218:
  v162 = v64;
  LOBYTE(v161[0]) = 0;
  if ( v148.m128i_i64[1] > 0xFuLL )
  {
    v135 = (void *)v147;
    if ( (unsigned __int64)(v148.m128i_i64[1] + 1) < 0x1000
      || (v135 = *(void **)(v147 - 8), (unsigned __int64)(v147 - (_QWORD)v135 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v135);
      goto LABEL_222;
    }
LABEL_244:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD25F4BLL);
  }
LABEL_222:
  v148 = v64;
  LOBYTE(v147) = 0;
  sub_1E5DCC877E0((__int64)WideCharStr);
  sub_1E5DCC877E0((__int64)v192);
  if ( v142 > 0xF )
    sub_1E5DCC11830((__int64)&v140, (void *)v140, v142);
  sub_1E5DCC10CE0((__int64)(a1 + 12));
  sub_1E5DCC10CE0((__int64)(a1 + 8));
  sub_1E5DCC10CE0((__int64)(a1 + 4));
  sub_1E5DCC10CE0((__int64)a1);
}

