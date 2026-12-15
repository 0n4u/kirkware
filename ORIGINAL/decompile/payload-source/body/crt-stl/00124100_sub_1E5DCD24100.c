// RVA 0x124100  size 7757 B  kind function
// class -
// symbol sub_1E5DCD24100  category crt-stl
// body is Hex-Rays output, unmodified: 00124100.c
// RVA 0x124100  EA 0x1E5DCD24100  size 7757
// name sub_1E5DCD24100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD24100(_QWORD *a1)
{
  __int64 v2; // rax
  char *v3; // rax
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 *v7; // rax
  __int64 *v8; // rax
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
  size_t v47; // rcx
  unsigned __int64 v48; // rdi
  __int128 *v49; // rsi
  __int128 *v50; // rdx
  unsigned __int64 v51; // r8
  char *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdi
  __int128 *v55; // rax
  void **v56; // rax
  void **v57; // rax
  void **v58; // rax
  __int128 *v59; // rdx
  void **v60; // rax
  void **v61; // rax
  __int128 v62; // xmm6
  __int128 v63; // xmm7
  __m128i v64; // xmm6
  __m128i *v65; // rcx
  const void **v66; // r8
  const void *v67; // rax
  void **v68; // rax
  __int128 *v69; // rdx
  void **v70; // rax
  void **v71; // rax
  __int128 v72; // xmm6
  __int128 v73; // xmm7
  _QWORD *v74; // rdi
  size_t v75; // r12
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
  bool v87; // al
  char *v88; // rdx
  const void **v89; // r8
  char *v90; // rax
  void **v91; // rax
  void **v92; // rax
  void **v93; // rax
  __int128 *v94; // rdx
  void **v95; // rax
  _QWORD *v96; // rbx
  __int64 *v97; // rax
  char *v98; // rcx
  char *v99; // rax
  void **v100; // rax
  __int128 *v101; // rdx
  void **v102; // rax
  void **v103; // rax
  __int64 *v104; // rax
  __int128 *v105; // r9
  bool v106; // al
  const char *v107; // r8
  void **v108; // rax
  void **v109; // rax
  void **v110; // rax
  void **v111; // rax
  void **v112; // rax
  __int128 *v113; // rdx
  void **v114; // rax
  _QWORD *v115; // rbx
  _QWORD *v116; // rax
  _BYTE *v117; // rcx
  void **v118; // rax
  void **v119; // rax
  void **v120; // rax
  __int128 *v121; // rdx
  void **v122; // rax
  _QWORD *v123; // rbx
  _QWORD *v124; // rax
  void *v125; // rcx
  void *v126; // rcx
  void *v127; // rcx
  void *v128; // rcx
  void *v129; // rcx
  void *v130; // rcx
  void *v131; // rcx
  __m128i v132; // [rsp+40h] [rbp-628h] BYREF
  __m128i v133; // [rsp+50h] [rbp-618h]
  __int128 v134; // [rsp+60h] [rbp-608h] BYREF
  __m128i v135; // [rsp+70h] [rbp-5F8h]
  __int128 v136; // [rsp+80h] [rbp-5E8h] BYREF
  unsigned __int64 v137; // [rsp+90h] [rbp-5D8h]
  unsigned __int64 v138; // [rsp+98h] [rbp-5D0h]
  __int128 v139; // [rsp+A0h] [rbp-5C8h] BYREF
  __int128 v140; // [rsp+B0h] [rbp-5B8h]
  __int128 v141; // [rsp+C0h] [rbp-5A8h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-598h]
  __int128 v143; // [rsp+E0h] [rbp-588h] BYREF
  __m128i v144; // [rsp+F0h] [rbp-578h]
  __m128i v145; // [rsp+100h] [rbp-568h] BYREF
  __int128 v146; // [rsp+110h] [rbp-558h]
  void *v147[2]; // [rsp+120h] [rbp-548h] BYREF
  unsigned __int64 v148; // [rsp+130h] [rbp-538h]
  unsigned __int64 v149; // [rsp+138h] [rbp-530h]
  _QWORD v150[2]; // [rsp+140h] [rbp-528h] BYREF
  unsigned __int64 v151; // [rsp+150h] [rbp-518h]
  unsigned __int64 v152; // [rsp+158h] [rbp-510h]
  __m128i v153; // [rsp+160h] [rbp-508h] BYREF
  __int128 v154; // [rsp+170h] [rbp-4F8h]
  void *v155[2]; // [rsp+180h] [rbp-4E8h] BYREF
  __m128i v156; // [rsp+190h] [rbp-4D8h]
  void *v157[2]; // [rsp+1A0h] [rbp-4C8h] BYREF
  __m128i v158; // [rsp+1B0h] [rbp-4B8h]
  __m128i v159[2]; // [rsp+1C0h] [rbp-4A8h] BYREF
  __int128 v160; // [rsp+1E0h] [rbp-488h] BYREF
  __m128i v161; // [rsp+1F0h] [rbp-478h]
  __int128 v162; // [rsp+200h] [rbp-468h] BYREF
  __m128i v163; // [rsp+210h] [rbp-458h]
  __int128 v164; // [rsp+220h] [rbp-448h] BYREF
  __m128i v165; // [rsp+230h] [rbp-438h]
  __int128 v166; // [rsp+240h] [rbp-428h] BYREF
  __m128i v167; // [rsp+250h] [rbp-418h]
  __int128 v168; // [rsp+260h] [rbp-408h] BYREF
  __m128i v169; // [rsp+270h] [rbp-3F8h]
  __int128 v170; // [rsp+280h] [rbp-3E8h] BYREF
  __m128i v171; // [rsp+290h] [rbp-3D8h]
  __int128 v172; // [rsp+2A0h] [rbp-3C8h] BYREF
  __m128i v173; // [rsp+2B0h] [rbp-3B8h]
  __int128 v174; // [rsp+2C0h] [rbp-3A8h] BYREF
  __m128i v175; // [rsp+2D0h] [rbp-398h]
  __int128 v176; // [rsp+2E0h] [rbp-388h] BYREF
  __m128i v177; // [rsp+2F0h] [rbp-378h]
  LPVOID lpMem[2]; // [rsp+300h] [rbp-368h] BYREF
  __m128i v179; // [rsp+310h] [rbp-358h]
  __m128i v180[2]; // [rsp+320h] [rbp-348h] BYREF
  __int128 v181; // [rsp+340h] [rbp-328h] BYREF
  __int128 v182; // [rsp+350h] [rbp-318h]
  __int128 v183; // [rsp+360h] [rbp-308h] BYREF
  __int128 v184; // [rsp+370h] [rbp-2F8h]
  __int128 v185; // [rsp+380h] [rbp-2E8h] BYREF
  __int128 v186; // [rsp+390h] [rbp-2D8h]
  WCHAR WideCharStr[16]; // [rsp+3A0h] [rbp-2C8h] BYREF
  __m128i v188[2]; // [rsp+3C0h] [rbp-2A8h] BYREF
  _BYTE v189[32]; // [rsp+3E0h] [rbp-288h] BYREF
  char v190[32]; // [rsp+400h] [rbp-268h] BYREF
  _BYTE v191[32]; // [rsp+420h] [rbp-248h] BYREF
  char v192[32]; // [rsp+440h] [rbp-228h] BYREF
  char v193[32]; // [rsp+460h] [rbp-208h] BYREF
  char v194[32]; // [rsp+480h] [rbp-1E8h] BYREF
  char v195[32]; // [rsp+4A0h] [rbp-1C8h] BYREF
  _BYTE v196[32]; // [rsp+4C0h] [rbp-1A8h] BYREF
  _BYTE v197[32]; // [rsp+4E0h] [rbp-188h] BYREF
  _BYTE v198[32]; // [rsp+500h] [rbp-168h] BYREF
  char v199[32]; // [rsp+520h] [rbp-148h] BYREF
  _BYTE v200[32]; // [rsp+540h] [rbp-128h] BYREF
  _BYTE v201[32]; // [rsp+560h] [rbp-108h] BYREF
  char v202[32]; // [rsp+580h] [rbp-E8h] BYREF
  __int128 v203; // [rsp+5A0h] [rbp-C8h] BYREF
  __int128 v204; // [rsp+5B0h] [rbp-B8h]
  char v205[32]; // [rsp+5C0h] [rbp-A8h] BYREF
  char v206[48]; // [rsp+5E0h] [rbp-88h] BYREF
  unsigned __int8 v207; // [rsp+670h] [rbp+8h]
  char v208; // [rsp+678h] [rbp+10h]
  __int128 *v209; // [rsp+680h] [rbp+18h]
  size_t v210; // [rsp+688h] [rbp+20h]

  v207 = (unsigned __int8)a1;
  if ( !a1[14] )
  {
    v2 = sub_1E5DCC0F400((__int64)v159, (__int64)(a1 + 8));
    v3 = sub_1E5DCD23DA0((char *)lpMem, v2);
    sub_1E5DCC1EB30((__int64)(a1 + 12), (__int64)v3);
    if ( v179.m128i_i64[1] > 0xFuLL )
    {
      v4 = lpMem[0];
      if ( (unsigned __int64)(v179.m128i_i64[1] + 1) >= 0x1000 )
      {
        v4 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v4 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v4);
    }
  }
  v136 = 0;
  *(_QWORD *)&v136 = operator_new(0x20u);
  v137 = 22;
  v138 = 31;
  strcpy((char *)v136, "C:\\secretservice\\dumps");
  v5 = a1[14];
  v6 = (__int64)(a1 + 12);
  if ( a1[15] > 0xFu )
    v6 = a1[12];
  v132.m128i_i64[0] = v6;
  v132.m128i_i64[1] = v5;
  sub_1E5DCC881C0(&v153, (__int128 *)v132.m128i_i8);
  v7 = &v136;
  if ( v138 > 0xF )
    v7 = (__int128 *)v136;
  v132.m128i_i64[0] = (__int64)v7;
  v132.m128i_i64[1] = v137;
  sub_1E5DCC881C0(&v145, (__int128 *)v132.m128i_i8);
  sub_1E5DCC7B790(v188, &v145, &v153);
  sub_1E5DCC877E0((__int64)&v145);
  sub_1E5DCC877E0((__int64)&v153);
  sub_1E5DCC7E220((__int64)WideCharStr, v188);
  v8 = (__int64 *)sub_1E5DCC7AA90(WideCharStr, (__int64)lpMem);
  v9 = (__int64)v8;
  v10 = &v136;
  if ( v138 > 0xF )
    v10 = (__int128 *)v136;
  if ( (unsigned __int64)v8[3] > 0xF )
    v9 = *v8;
  v11 = sub_1E5DCC875A0(v9, v8[2], 0xFFFFFFFFFFFFFFFFuLL, (__int64)v10, v137);
  if ( v179.m128i_i64[1] > 0xFuLL )
  {
    v12 = lpMem[0];
    if ( (unsigned __int64)(v179.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  if ( v11 )
  {
    sub_1E5DCC877E0((__int64)WideCharStr);
    sub_1E5DCC877E0((__int64)v188);
    if ( v138 > 0xF )
    {
      v13 = (void *)v136;
      if ( v138 + 1 >= 0x1000 )
      {
        v13 = *(void **)(v136 - 8);
        if ( (unsigned __int64)(v136 - (_QWORD)v13 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v13);
    }
    v137 = 0;
    v138 = 15;
    LOBYTE(v136) = 0;
    std::string::_Tidy_deallocate((__int64)(a1 + 12));
    std::string::_Tidy_deallocate((__int64)(a1 + 8));
    std::string::_Tidy_deallocate((__int64)(a1 + 4));
    std::string::_Tidy_deallocate((__int64)a1);
  }
  else
  {
    v143 = 0;
    v144 = 0;
    v14 = xmmword_1E5DD2FA680;
    v15 = &qword_1E5DD2FA670;
    if ( *((_QWORD *)&xmmword_1E5DD2FA680 + 1) > 0xFu )
      v15 = (__int64 *)qword_1E5DD2FA670;
    if ( (unsigned __int64)xmmword_1E5DD2FA680 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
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
      *(_QWORD *)&v143 = operator_new(v17 + 1);
      v144.m128i_i64[0] = v14;
      v144.m128i_i64[1] = v17;
      memmove((void *)v143, v15, v14 + 1);
      v16 = v144.m128i_u64[1];
      v14 = v144.m128i_i64[0];
    }
    else
    {
      v144.m128i_i64[0] = xmmword_1E5DD2FA680;
      v16 = 15;
      v144.m128i_i64[1] = 15;
      v143 = *(_OWORD *)v15;
    }
    v18 = &v143;
    v19 = (__int128 *)v143;
    if ( v16 > 0xF )
      v18 = (__int128 *)v143;
    v20 = (__int128 *)((char *)v18 + v14);
    v21 = &v143;
    if ( v16 > 0xF )
      v21 = (__int128 *)v143;
    if ( v21 != v20 )
    {
      do
      {
        if ( *(_BYTE *)v21 == 58 )
          *(_BYTE *)v21 = 95;
        v21 = (__int128 *)((char *)v21 + 1);
      }
      while ( v21 != v20 );
      v16 = v144.m128i_u64[1];
      v14 = v144.m128i_i64[0];
      v19 = (__int128 *)v143;
    }
    v22 = &v143;
    if ( v16 > 0xF )
      v22 = v19;
    v132.m128i_i64[0] = (__int64)v22;
    v132.m128i_i64[1] = v14;
    sub_1E5DCC881C0(&v153, (__int128 *)v132.m128i_i8);
    v23 = &v136;
    if ( v138 > 0xF )
      v23 = (__int128 *)v136;
    v132.m128i_i64[0] = (__int64)v23;
    v132.m128i_i64[1] = v137;
    sub_1E5DCC881C0(&v145, (__int128 *)v132.m128i_i8);
    v141 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
    LOWORD(v141) = 0;
    v24 = sub_1E5DCC7B790(v180, &v141, &v145);
    v25 = sub_1E5DCC7B790(v159, v24, &v153);
    sub_1E5DCC7AA90((const WCHAR *)v25, (__int64)v157);
    sub_1E5DCC877E0((__int64)v159);
    sub_1E5DCC877E0((__int64)v180);
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v26 = (void *)v141;
      if ( (unsigned __int64)(2 * si128.m128i_i64[1] + 2) >= 0x1000 )
      {
        v26 = *(void **)(v141 - 8);
        if ( (unsigned __int64)(v141 - (_QWORD)v26 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v26);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
    LOWORD(v141) = 0;
    sub_1E5DCC877E0((__int64)&v145);
    sub_1E5DCC877E0((__int64)&v153);
    sub_1E5DCD2BAB0(v155, v157, a1 + 12);
    v27 = (_QWORD *)sub_1E5DCC0F400((__int64)v159, (__int64)v155);
    v28 = (__int64)v27;
    v29 = v27[2];
    if ( v27[3] > 0xFu )
      v27 = (_QWORD *)*v27;
    v132.m128i_i64[0] = (__int64)v27;
    v132.m128i_i64[1] = v29;
    sub_1E5DCC881C0(&v145, (__int128 *)v132.m128i_i8);
    v30 = (const WCHAR *)sub_1E5DCC7ABB0((__int64)&v145, (__int64)v180);
    sub_1E5DCC7AA90(v30, (__int64)v147);
    sub_1E5DCC877E0((__int64)v180);
    sub_1E5DCC877E0((__int64)&v145);
    std::string::_Tidy_deallocate(v28);
    v132 = 0;
    v133 = 0u;
    v31 = v148;
    v32 = (__m128i *)v147;
    if ( v149 > 0xF )
      v32 = (__m128i *)v147[0];
    if ( v148 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v148 > 0xF )
    {
      v33 = v148 | 0xF;
      if ( (v148 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v33 < 0x16 )
          v33 = 22;
      }
      else
      {
        v33 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v132.m128i_i64[0] = operator_new(v33 + 1);
      v133.m128i_i64[0] = v31;
      v133.m128i_i64[1] = v33;
      memmove((void *)v132.m128i_i64[0], v32, v31 + 1);
    }
    else
    {
      v133.m128i_i64[0] = v148;
      v133.m128i_i64[1] = 15;
      v132 = *v32;
    }
    if ( sub_1E5DCC82220(&v132) )
      goto LABEL_79;
    v34 = (_QWORD *)sub_1E5DCC0F400((__int64)v180, (__int64)v147);
    v35 = (__int64)v34;
    v36 = v34[2];
    if ( v34[3] > 0xFu )
      v34 = (_QWORD *)*v34;
    v132.m128i_i64[0] = (__int64)v34;
    v132.m128i_i64[1] = v36;
    sub_1E5DCC881C0(&v145, (__int128 *)v132.m128i_i8);
    v132.m128i_i32[0] = 0;
    v132.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
    v37 = sub_1E5DCC7CFB0(v145.m128i_i64, (__int64)&v132);
    if ( v132.m128i_i32[0] )
      sub_1E5DCC7C220((__int64)"create_directories", &v132, (__int64)&v145);
    sub_1E5DCC877E0((__int64)&v145);
    std::string::_Tidy_deallocate(v35);
    if ( v37 )
    {
LABEL_79:
      sub_1E5DCC0F400((__int64)&v134, (__int64)a1);
      v208 = 0;
      v39 = &v134;
      if ( v135.m128i_i64[1] > 0xFuLL )
        v39 = (__int128 *)v134;
      if ( v135.m128i_i64[0] )
      {
        v40 = (char *)v39 + v135.m128i_i64[0];
        v41 = sub_1E5DD09FBB0(v39, (char *)v39 + v135.m128i_i64[0], "\n", 1);
        if ( (char *)v41 != v40 && v41 - (_QWORD)v39 != -1 )
        {
          for ( i = 0; ; i = v46 + 2 )
          {
            v43 = &v134;
            if ( v135.m128i_i64[1] > 0xFuLL )
              v43 = (__int128 *)v134;
            if ( !v135.m128i_i64[0] )
              break;
            if ( i > v135.m128i_i64[0] - 1 )
              break;
            v44 = (char *)v43 + v135.m128i_i64[0];
            v45 = sub_1E5DD09FBB0((char *)v43 + i, (char *)v43 + v135.m128i_i64[0], "\n", 1);
            if ( (char *)v45 == v44 )
              break;
            v46 = v45 - (_QWORD)v43;
            if ( v45 - (_QWORD)v43 == -1 )
              break;
            sub_1E5DCD2CAA0((unsigned int)&v134, v46, 1, (unsigned int)"\n\t", 2);
          }
          v208 = 1;
        }
      }
      sub_1E5DCC0F400((__int64)&v139, (__int64)&qword_1E5DD7697D0);
      v47 = v140;
      if ( (_QWORD)v140 )
      {
        v48 = 0;
        while ( 1 )
        {
          v49 = &v139;
          v50 = (__int128 *)v139;
          v51 = *((_QWORD *)&v140 + 1);
          if ( *((_QWORD *)&v140 + 1) > 0xFu )
            v49 = (__int128 *)v139;
          if ( !v47 || v48 > v47 - 1 )
            break;
          v52 = (char *)v49 + v47;
          v53 = sub_1E5DD09FBB0((char *)v49 + v48, (char *)v49 + v47, "\n", 1);
          if ( (char *)v53 == v52 || (v54 = v53 - (_QWORD)v49, v53 - (_QWORD)v49 == -1) )
          {
            v51 = *((_QWORD *)&v140 + 1);
            v47 = v140;
            v50 = (__int128 *)v139;
            break;
          }
          sub_1E5DCD2CAA0((unsigned int)&v139, v54, 1, (unsigned int)"\n\t", 2);
          v48 = v54 + 2;
          v47 = v140;
        }
        if ( 0x7FFFFFFFFFFFFFFFLL - v47 < 6 )
          std::_Xlength_error();
        v55 = &v139;
        if ( v51 > 0xF )
          v55 = v50;
        sub_1E5DCC10D60(v180[0].m128i_i8, v207, (__int64)&v139, "--[[\n\t", 6u, v55, v47);
        v56 = sub_1E5DCC2A7F0((void **)v180, "\n\tname: ", 8u);
        v160 = 0;
        v161 = 0;
        v160 = *(_OWORD *)v56;
        v161 = *((__m128i *)v56 + 1);
        *(_BYTE *)v56 = 0;
        v56[2] = nullptr;
        v56[3] = (void *)15;
        v57 = (void **)sub_1E5DCC5F9F0((__int64)v189, (void **)&v160, a1 + 8);
        v58 = sub_1E5DCC2A7F0(v57, "\n\ttrace: ", 9u);
        v181 = 0;
        v182 = 0;
        v181 = *(_OWORD *)v58;
        v182 = *((_OWORD *)v58 + 1);
        *(_BYTE *)v58 = 0;
        v58[2] = nullptr;
        v58[3] = (void *)15;
        v59 = &v134;
        if ( v135.m128i_i64[1] > 0xFuLL )
          v59 = (__int128 *)v134;
        v60 = sub_1E5DCC2A7F0((void **)&v181, v59, v135.m128i_u64[0]);
        v185 = 0;
        v186 = 0;
        v185 = *(_OWORD *)v60;
        v186 = *((_OWORD *)v60 + 1);
        *(_BYTE *)v60 = 0;
        v60[2] = nullptr;
        v60[3] = (void *)15;
        v61 = sub_1E5DCC2A7F0((void **)&v185, "\n]]\n\n", 5u);
        v62 = *(_OWORD *)v61;
        *(_OWORD *)lpMem = *(_OWORD *)v61;
        v63 = *((_OWORD *)v61 + 1);
        *(_BYTE *)v61 = 0;
        v61[2] = nullptr;
        v61[3] = (void *)15;
        if ( *((_QWORD *)&v140 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v139, (void *)v139, *((__int64 *)&v140 + 1));
        v139 = v62;
        v140 = v63;
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v179 = v64;
        LOBYTE(lpMem[0]) = 0;
        std::string::_Tidy_deallocate((__int64)lpMem);
        std::string::_Tidy_deallocate((__int64)&v185);
        std::string::_Tidy_deallocate((__int64)&v181);
        std::string::_Tidy_deallocate((__int64)v189);
        std::string::_Tidy_deallocate((__int64)&v160);
        v65 = v180;
      }
      else
      {
        v66 = (const void **)(a1 + 8);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - a1[10]) < 0xC )
          std::_Xlength_error();
        v67 = a1 + 8;
        if ( a1[11] > 0xFu )
          v67 = *v66;
        sub_1E5DCC10D60(v159[0].m128i_i8, v207, (__int64)v66, "--[[\n\tname: ", 0xCu, v67, a1[10]);
        v68 = sub_1E5DCC2A7F0((void **)v159, "\n\ttrace: ", 9u);
        v162 = 0;
        v163 = 0;
        v162 = *(_OWORD *)v68;
        v163 = *((__m128i *)v68 + 1);
        *(_BYTE *)v68 = 0;
        v68[2] = nullptr;
        v68[3] = (void *)15;
        v69 = &v134;
        if ( v135.m128i_i64[1] > 0xFuLL )
          v69 = (__int128 *)v134;
        v70 = sub_1E5DCC2A7F0((void **)&v162, v69, v135.m128i_u64[0]);
        v132 = 0;
        v133 = 0;
        v132 = *(__m128i *)v70;
        v133 = *((__m128i *)v70 + 1);
        *(_BYTE *)v70 = 0;
        v70[2] = nullptr;
        v70[3] = (void *)15;
        v71 = sub_1E5DCC2A7F0((void **)&v132, "\n]]\n\n", 5u);
        v72 = *(_OWORD *)v71;
        v73 = *((_OWORD *)v71 + 1);
        *(_BYTE *)v71 = 0;
        v71[2] = nullptr;
        v71[3] = (void *)15;
        if ( *((_QWORD *)&v140 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v139, (void *)v139, *((__int64 *)&v140 + 1));
        v139 = v72;
        v140 = v73;
        if ( v133.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v132, (void *)v132.m128i_i64[0], v133.m128i_i64[1]);
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v133 = v64;
        v132.m128i_i8[0] = 0;
        if ( v163.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v162, (void *)v162, v163.m128i_i64[1]);
        v163 = v64;
        LOBYTE(v162) = 0;
        v65 = v159;
      }
      std::string::_Tidy_deallocate((__int64)v65);
      v132.m128i_i64[0] = (__int64)&v141;
      v74 = a1 + 4;
      v75 = v140;
      v76 = a1[6];
      v210 = v76;
      if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v140 < v76 )
        std::_Xlength_error();
      v77 = &v139;
      if ( *((_QWORD *)&v140 + 1) > 0xFu )
        v77 = (__int128 *)v139;
      v209 = v77;
      if ( a1[7] > 0xFu )
        v74 = (_QWORD *)*v74;
      v141 = 0;
      si128 = 0u;
      v78 = v140 + v76;
      v79 = 15;
      v80 = &v141;
      if ( (unsigned __int64)v140 + v76 > 0xF )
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
        v80 = (__int128 *)operator_new(v79 + 1);
        *(_QWORD *)&v141 = v80;
        v77 = v209;
      }
      si128.m128i_i64[0] = v78;
      si128.m128i_i64[1] = v79;
      memmove(v80, v77, v75);
      memmove((char *)v80 + v75, v74, v210);
      *((_BYTE *)v80 + v78) = 0;
      v81 = (_QWORD *)sub_1E5DCC0F400((__int64)v189, (__int64)v155);
      v82 = sub_1E5DCC813C0(v81, &v141);
      if ( v208 )
      {
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v135.m128i_i64[0]) < 2 )
          std::_Xlength_error();
        v83 = &v134;
        if ( v135.m128i_i64[1] > 0xFuLL )
          v83 = (__int128 *)v134;
        sub_1E5DCC10D60((char *)&v160, v207, (__int64)&v134, "\n\t", 2u, v83, v135.m128i_u64[0]);
        if ( v135.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v134, (void *)v134, v135.m128i_i64[1]);
        v134 = v160;
        v135 = v161;
        v161 = v64;
        LOBYTE(v160) = 0;
        std::string::_Tidy_deallocate((__int64)&v160);
      }
      sub_1E5DCD2BC20(v150, v157);
      v132 = 0;
      v133 = 0u;
      v84 = v151;
      v85 = (__m128i *)v150;
      if ( v152 > 0xF )
        v85 = (__m128i *)v150[0];
      if ( v151 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v151 > 0xF )
      {
        v86 = v151 | 0xF;
        if ( (v151 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v86 < 0x16 )
            v86 = 22;
        }
        else
        {
          v86 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v132.m128i_i64[0] = operator_new(v86 + 1);
        v133.m128i_i64[0] = v84;
        v133.m128i_i64[1] = v86;
        memmove((void *)v132.m128i_i64[0], v85, v84 + 1);
      }
      else
      {
        v133.m128i_i64[0] = v151;
        v133.m128i_i64[1] = 15;
        v132 = *v85;
      }
      if ( sub_1E5DCC81E10(&v132) )
      {
        v87 = sub_1E5DCC120E0(a1 + 8, a1 + 12);
        v88 = "(failed to export)";
        v89 = (const void **)(a1 + 12);
        if ( v87 )
        {
          if ( v82 )
            v88 = byte_1E5DD243C45;
          v99 = sub_1E5DCC5F910(v194, v88, v89);
          v100 = sub_1E5DCC2A7F0((void **)v99, " from ", 6u);
          v166 = 0;
          v167 = 0;
          v166 = *(_OWORD *)v100;
          v167 = *((__m128i *)v100 + 1);
          *(_BYTE *)v100 = 0;
          v100[2] = nullptr;
          v100[3] = (void *)15;
          v101 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v101 = (__int128 *)v134;
          v102 = sub_1E5DCC2A7F0((void **)&v166, v101, v135.m128i_u64[0]);
          v164 = 0;
          v165 = 0;
          v164 = *(_OWORD *)v102;
          v165 = *((__m128i *)v102 + 1);
          *(_BYTE *)v102 = 0;
          v102[2] = nullptr;
          v102[3] = (void *)15;
          v103 = sub_1E5DCC2A7F0((void **)&v164, "\n", 1u);
          v203 = 0;
          v204 = 0u;
          v203 = *(_OWORD *)v103;
          v204 = *((_OWORD *)v103 + 1);
          *(_BYTE *)v103 = 0;
          v103[2] = nullptr;
          v103[3] = (void *)15;
          v104 = (__int64 *)sub_1E5DCC0F400((__int64)v193, (__int64)v150);
          sub_1E5DCC83A90(v104, &v203);
          if ( v165.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v164, (void *)v164, v165.m128i_i64[1]);
          v165 = v64;
          LOBYTE(v164) = 0;
          if ( v167.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v166, (void *)v166, v167.m128i_i64[1]);
          v167 = v64;
          LOBYTE(v166) = 0;
          v98 = v194;
        }
        else
        {
          if ( v82 )
            v88 = byte_1E5DD243C45;
          v90 = sub_1E5DCC5F910(v192, v88, v89);
          v91 = sub_1E5DCC2A7F0((void **)v90, " (", 2u);
          v145 = 0;
          v146 = 0;
          v145 = *(__m128i *)v91;
          v146 = *((_OWORD *)v91 + 1);
          *(_BYTE *)v91 = 0;
          v91[2] = nullptr;
          v91[3] = (void *)15;
          v92 = (void **)sub_1E5DCC5F9F0((__int64)v191, (void **)&v145, a1 + 8);
          v93 = sub_1E5DCC2A7F0(v92, ") from ", 7u);
          v153 = 0;
          v154 = 0;
          v153 = *(__m128i *)v93;
          v154 = *((_OWORD *)v93 + 1);
          *(_BYTE *)v93 = 0;
          v93[2] = nullptr;
          v93[3] = (void *)15;
          v94 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v94 = (__int128 *)v134;
          v95 = sub_1E5DCC2A7F0((void **)&v153, v94, v135.m128i_u64[0]);
          v183 = 0;
          v184 = 0;
          v183 = *(_OWORD *)v95;
          v184 = *((_OWORD *)v95 + 1);
          *(_BYTE *)v95 = 0;
          v95[2] = nullptr;
          v95[3] = (void *)15;
          v96 = (_QWORD *)sub_1E5DCC35A60((__int64)v202, (void **)&v183, "\n");
          v97 = (__int64 *)sub_1E5DCC0F400((__int64)v190, (__int64)v150);
          sub_1E5DCC83A90(v97, v96);
          std::string::_Tidy_deallocate((__int64)&v183);
          std::string::_Tidy_deallocate((__int64)&v153);
          std::string::_Tidy_deallocate((__int64)v191);
          std::string::_Tidy_deallocate((__int64)&v145);
          v98 = v192;
        }
      }
      else
      {
        sub_1E5DCC0F400((__int64)&v141, (__int64)&qword_1E5DD7697D0);
        if ( si128.m128i_i64[0] )
        {
          if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - si128.m128i_i64[0]) < 2 )
            std::_Xlength_error();
          v105 = &v141;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v105 = (__int128 *)v141;
          sub_1E5DCC10D60(v159[0].m128i_i8, v207, (__int64)&v141, v105, si128.m128i_u64[0], "\n\n", 2u);
          sub_1E5DCC1EB30((__int64)&v141, (__int64)v159);
          std::string::_Tidy_deallocate((__int64)v159);
        }
        v106 = sub_1E5DCC120E0(a1 + 8, a1 + 12);
        v107 = "(failed to export)";
        if ( v106 )
        {
          if ( v82 )
            v107 = byte_1E5DD243C45;
          v118 = (void **)sub_1E5DCC0E560((__int64)v201, (__int64 *)&v141, (__int64)v107);
          v119 = (void **)sub_1E5DCC5F9F0((__int64)v200, v118, a1 + 12);
          v120 = sub_1E5DCC2A7F0(v119, " from ", 6u);
          v176 = 0;
          v177 = 0;
          v176 = *(_OWORD *)v120;
          v177 = *((__m128i *)v120 + 1);
          *(_BYTE *)v120 = 0;
          v120[2] = nullptr;
          v120[3] = (void *)15;
          v121 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v121 = (__int128 *)v134;
          v122 = sub_1E5DCC2A7F0((void **)&v176, v121, v135.m128i_u64[0]);
          v174 = 0;
          v175 = 0;
          v174 = *(_OWORD *)v122;
          v175 = *((__m128i *)v122 + 1);
          *(_BYTE *)v122 = 0;
          v122[2] = nullptr;
          v122[3] = (void *)15;
          v123 = (_QWORD *)sub_1E5DCC35A60((__int64)v206, (void **)&v174, "\n");
          v124 = (_QWORD *)sub_1E5DCC0F400((__int64)v199, (__int64)v150);
          sub_1E5DCC813C0(v124, v123);
          if ( v175.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v174, (void *)v174, v175.m128i_i64[1]);
          v175 = v64;
          LOBYTE(v174) = 0;
          if ( v177.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v176, (void *)v176, v177.m128i_i64[1]);
          v177 = v64;
          LOBYTE(v176) = 0;
          std::string::_Tidy_deallocate((__int64)v200);
          v117 = v201;
        }
        else
        {
          if ( v82 )
            v107 = byte_1E5DD243C45;
          v108 = (void **)sub_1E5DCC0E560((__int64)v198, (__int64 *)&v141, (__int64)v107);
          v109 = (void **)sub_1E5DCC5F9F0((__int64)v197, v108, a1 + 12);
          v110 = sub_1E5DCC2A7F0(v109, " (", 2u);
          v172 = 0;
          v173 = 0;
          v172 = *(_OWORD *)v110;
          v173 = *((__m128i *)v110 + 1);
          *(_BYTE *)v110 = 0;
          v110[2] = nullptr;
          v110[3] = (void *)15;
          v111 = (void **)sub_1E5DCC5F9F0((__int64)v196, (void **)&v172, a1 + 8);
          v112 = sub_1E5DCC2A7F0(v111, ") from ", 7u);
          v170 = 0;
          v171 = 0;
          v170 = *(_OWORD *)v112;
          v171 = *((__m128i *)v112 + 1);
          *(_BYTE *)v112 = 0;
          v112[2] = nullptr;
          v112[3] = (void *)15;
          v113 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v113 = (__int128 *)v134;
          v114 = sub_1E5DCC2A7F0((void **)&v170, v113, v135.m128i_u64[0]);
          v168 = 0;
          v169 = 0;
          v168 = *(_OWORD *)v114;
          v169 = *((__m128i *)v114 + 1);
          *(_BYTE *)v114 = 0;
          v114[2] = nullptr;
          v114[3] = (void *)15;
          v115 = (_QWORD *)sub_1E5DCC35A60((__int64)v205, (void **)&v168, "\n");
          v116 = (_QWORD *)sub_1E5DCC0F400((__int64)v195, (__int64)v150);
          sub_1E5DCC813C0(v116, v115);
          if ( v169.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v168, (void *)v168, v169.m128i_i64[1]);
          v169 = v64;
          LOBYTE(v168) = 0;
          if ( v171.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v170, (void *)v170, v171.m128i_i64[1]);
          v171 = v64;
          LOBYTE(v170) = 0;
          std::string::_Tidy_deallocate((__int64)v196);
          if ( v173.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v172, (void *)v172, v173.m128i_i64[1]);
          v173 = v64;
          LOBYTE(v172) = 0;
          std::string::_Tidy_deallocate((__int64)v197);
          v117 = v198;
        }
        std::string::_Tidy_deallocate((__int64)v117);
        v98 = (char *)&v141;
      }
      std::string::_Tidy_deallocate((__int64)v98);
      if ( v152 > 0xF )
      {
        v125 = (void *)v150[0];
        if ( v152 + 1 >= 0x1000 )
        {
          v125 = *(void **)(v150[0] - 8LL);
          if ( (unsigned __int64)(v150[0] - (_QWORD)v125 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v125);
      }
      v151 = 0;
      v152 = 15;
      LOBYTE(v150[0]) = 0;
      if ( *((_QWORD *)&v140 + 1) > 0xFu )
      {
        v126 = (void *)v139;
        if ( (unsigned __int64)(*((_QWORD *)&v140 + 1) + 1LL) >= 0x1000 )
        {
          v126 = *(void **)(v139 - 8);
          if ( (unsigned __int64)(v139 - (_QWORD)v126 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v126);
      }
      *(_QWORD *)&v140 = 0;
      *((_QWORD *)&v140 + 1) = 15;
      LOBYTE(v139) = 0;
      if ( v135.m128i_i64[1] > 0xFuLL )
      {
        v127 = (void *)v134;
        if ( (unsigned __int64)(v135.m128i_i64[1] + 1) >= 0x1000 )
        {
          v127 = *(void **)(v134 - 8);
          if ( (unsigned __int64)(v134 - (_QWORD)v127 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v127);
      }
      v135.m128i_i64[0] = 0;
      v135.m128i_i64[1] = 15;
      LOBYTE(v134) = 0;
      if ( v149 > 0xF )
      {
        v128 = v147[0];
        if ( v149 + 1 >= 0x1000 )
        {
          v128 = *((void **)v147[0] - 1);
          if ( (unsigned __int64)((char *)v147[0] - (char *)v128 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v128);
      }
      v148 = 0;
      v149 = 15;
      LOBYTE(v147[0]) = 0;
      if ( v156.m128i_i64[1] > 0xFuLL )
      {
        v129 = v155[0];
        if ( (unsigned __int64)(v156.m128i_i64[1] + 1) >= 0x1000 )
        {
          v129 = *((void **)v155[0] - 1);
          if ( (unsigned __int64)((char *)v155[0] - (char *)v129 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v129);
      }
      v156 = v64;
      LOBYTE(v155[0]) = 0;
      if ( v158.m128i_i64[1] > 0xFuLL )
      {
        v130 = v157[0];
        if ( (unsigned __int64)(v158.m128i_i64[1] + 1) >= 0x1000 )
        {
          v130 = *((void **)v157[0] - 1);
          if ( (unsigned __int64)((char *)v157[0] - (char *)v130 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v130);
      }
      v158 = v64;
      LOBYTE(v157[0]) = 0;
      if ( v144.m128i_i64[1] > 0xFuLL )
      {
        v131 = (void *)v143;
        if ( (unsigned __int64)(v144.m128i_i64[1] + 1) >= 0x1000 )
        {
          v131 = *(void **)(v143 - 8);
          if ( (unsigned __int64)(v143 - (_QWORD)v131 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v131);
      }
      v144 = v64;
      LOBYTE(v143) = 0;
      sub_1E5DCC877E0((__int64)WideCharStr);
      sub_1E5DCC877E0((__int64)v188);
      if ( v138 > 0xF )
        sub_1E5DCC11830((__int64)&v136, (void *)v136, v138);
      std::string::_Tidy_deallocate((__int64)(a1 + 12));
      std::string::_Tidy_deallocate((__int64)(a1 + 8));
      std::string::_Tidy_deallocate((__int64)(a1 + 4));
      std::string::_Tidy_deallocate((__int64)a1);
    }
    else
    {
      if ( v149 > 0xF )
        sub_1E5DCC11830((__int64)v147, v147[0], v149);
      v148 = 0;
      v149 = 15;
      LOBYTE(v147[0]) = 0;
      if ( v156.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v155, v155[0], v156.m128i_i64[1]);
      v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v156 = v38;
      LOBYTE(v155[0]) = 0;
      if ( v158.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)v157, v157[0], v158.m128i_i64[1]);
      v158 = v38;
      LOBYTE(v157[0]) = 0;
      if ( v144.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v143, (void *)v143, v144.m128i_i64[1]);
      v144 = v38;
      LOBYTE(v143) = 0;
      sub_1E5DCC877E0((__int64)WideCharStr);
      sub_1E5DCC877E0((__int64)v188);
      if ( v138 > 0xF )
        sub_1E5DCC11830((__int64)&v136, (void *)v136, v138);
      v137 = 0;
      v138 = 15;
      LOBYTE(v136) = 0;
      sub_1E5DCD25F50(a1);
    }
  }
}

