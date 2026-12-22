// RVA 0x124100  EA 0x1E5DCD24100  size 7757
// name sub_1E5DCD24100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD24100(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 *v7; // rax
  CHAR *v8; // rax
  __int64 v9; // rcx
  __int128 *v10; // r9
  __int64 v11; // rbx
  void *v12; // r8
  void *v13; // rcx
  __int64 v14; // rdi
  void **v15; // r14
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
  void **v32; // rsi
  unsigned __int64 v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rcx
  char v37; // di
  __m128i v38; // xmm6
  __m128i *v39; // rdi
  char *v40; // rbx
  __int64 traits; // rax
  unsigned __int64 i; // rdi
  __m128i *v43; // rsi
  char *v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rdi
  size_t v47; // rcx
  unsigned __int64 v48; // rdi
  void **v49; // rsi
  void **v50; // rdx
  size_t v51; // r8
  char *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdi
  void **v55; // rax
  __m128i *v56; // rax
  _QWORD *v57; // rax
  _QWORD *v58; // rax
  __m128i *v59; // rdx
  _QWORD *v60; // rax
  _QWORD *v61; // rax
  __int128 v62; // xmm6
  __int128 v63; // xmm7
  __m128i v64; // xmm6
  __m128i *v65; // rcx
  void **v66; // r8
  void *v67; // rax
  __m128i *v68; // rax
  __m128i *v69; // rdx
  __m128i *v70; // rax
  _QWORD *v71; // rax
  __int128 v72; // xmm6
  __int128 v73; // xmm7
  _QWORD *v74; // rdi
  size_t v75; // r12
  size_t v76; // rcx
  void **v77; // rax
  size_t v78; // r14
  unsigned __int64 v79; // rbx
  __int128 *v80; // rsi
  _QWORD *v81; // rax
  char v82; // r14
  __m128i *v83; // rax
  unsigned __int64 v84; // rdi
  void **v85; // rsi
  unsigned __int64 v86; // rbx
  bool v87; // al
  char *v88; // rdx
  void **v89; // r8
  _QWORD *v90; // rax
  _QWORD *v91; // rax
  _QWORD *v92; // rax
  _QWORD *v93; // rax
  __m128i *v94; // rdx
  _QWORD *v95; // rax
  _QWORD *v96; // rbx
  __int64 *v97; // rax
  __int128 *v98; // rcx
  _QWORD *v99; // rax
  __m128i *v100; // rax
  __m128i *v101; // rdx
  __m128i *v102; // rax
  _QWORD *v103; // rax
  __int64 *v104; // rax
  __int128 *v105; // r9
  bool v106; // al
  char *v107; // r8
  _QWORD *v108; // rax
  _QWORD *v109; // rax
  __m128i *v110; // rax
  _QWORD *v111; // rax
  __m128i *v112; // rax
  __m128i *v113; // rdx
  __m128i *v114; // rax
  _QWORD *v115; // rbx
  _QWORD *v116; // rax
  _BYTE *v117; // rcx
  _QWORD *v118; // rax
  _QWORD *v119; // rax
  __m128i *v120; // rax
  __m128i *v121; // rdx
  __m128i *v122; // rax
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
  __m128i v134; // [rsp+60h] [rbp-608h] BYREF
  __m128i v135; // [rsp+70h] [rbp-5F8h]
  __int128 v136; // [rsp+80h] [rbp-5E8h] BYREF
  unsigned __int64 v137; // [rsp+90h] [rbp-5D8h]
  unsigned __int64 v138; // [rsp+98h] [rbp-5D0h]
  void *v139[2]; // [rsp+A0h] [rbp-5C8h] BYREF
  size_t Size[2]; // [rsp+B0h] [rbp-5B8h]
  __int128 v141; // [rsp+C0h] [rbp-5A8h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-598h]
  __int128 v143; // [rsp+E0h] [rbp-588h] BYREF
  __m128i v144; // [rsp+F0h] [rbp-578h]
  __m128i v145; // [rsp+100h] [rbp-568h] BYREF
  __int128 v146; // [rsp+110h] [rbp-558h]
  void *Src[2]; // [rsp+120h] [rbp-548h] BYREF
  unsigned __int64 v148; // [rsp+130h] [rbp-538h]
  unsigned __int64 v149; // [rsp+138h] [rbp-530h]
  void *v150[2]; // [rsp+140h] [rbp-528h] BYREF
  unsigned __int64 v151; // [rsp+150h] [rbp-518h]
  unsigned __int64 v152; // [rsp+158h] [rbp-510h]
  __m128i v153; // [rsp+160h] [rbp-508h] BYREF
  __int128 v154; // [rsp+170h] [rbp-4F8h]
  void *v155[2]; // [rsp+180h] [rbp-4E8h] BYREF
  __m128i v156; // [rsp+190h] [rbp-4D8h]
  void *v157[2]; // [rsp+1A0h] [rbp-4C8h] BYREF
  __m128i v158; // [rsp+1B0h] [rbp-4B8h]
  __m128i v159[2]; // [rsp+1C0h] [rbp-4A8h] BYREF
  __m128i v160; // [rsp+1E0h] [rbp-488h] BYREF
  __m128i v161; // [rsp+1F0h] [rbp-478h]
  __m128i v162; // [rsp+200h] [rbp-468h] BYREF
  __m128i v163; // [rsp+210h] [rbp-458h]
  __m128i v164; // [rsp+220h] [rbp-448h] BYREF
  __m128i v165; // [rsp+230h] [rbp-438h]
  __m128i v166; // [rsp+240h] [rbp-428h] BYREF
  __m128i v167; // [rsp+250h] [rbp-418h]
  __m128i v168; // [rsp+260h] [rbp-408h] BYREF
  __m128i v169; // [rsp+270h] [rbp-3F8h]
  __m128i v170; // [rsp+280h] [rbp-3E8h] BYREF
  __m128i v171; // [rsp+290h] [rbp-3D8h]
  __m128i v172; // [rsp+2A0h] [rbp-3C8h] BYREF
  __m128i v173; // [rsp+2B0h] [rbp-3B8h]
  __m128i v174; // [rsp+2C0h] [rbp-3A8h] BYREF
  __m128i v175; // [rsp+2D0h] [rbp-398h]
  __m128i v176; // [rsp+2E0h] [rbp-388h] BYREF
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
  _QWORD v192[4]; // [rsp+440h] [rbp-228h] BYREF
  char v193[32]; // [rsp+460h] [rbp-208h] BYREF
  _QWORD v194[4]; // [rsp+480h] [rbp-1E8h] BYREF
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
  void **v209; // [rsp+680h] [rbp+18h]
  size_t v210; // [rsp+688h] [rbp+20h]

  v207 = (unsigned __int8)a1;
  if ( !a1[14] )
  {
    v2 = sub_1E5DCC0F400((__int64)v159, (__int64)(a1 + 8));
    v3 = sub_1E5DCD23DA0(lpMem, v2);
    sub_1E5DCC1EB30((__int64)(a1 + 12), (__int64)v3);
    if ( v179.m128i_i64[1] > 0xFuLL )
    {
      v4 = lpMem[0];
      if ( (unsigned __int64)(v179.m128i_i64[1] + 1) >= 0x1000 )
      {
        v4 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v4 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v4);
    }
  }
  v136 = 0;
  *(_QWORD *)&v136 = sub_1E5DCC108E0(0x20u);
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
  sub_1E5DCC7B790(v188, (__int64)&v145, &v153);
  sub_1E5DCC877E0((__int64)&v145);
  sub_1E5DCC877E0((__int64)&v153);
  sub_1E5DCC7E220((__int64)WideCharStr, v188);
  v8 = sub_1E5DCC7AA90(WideCharStr, (CHAR *)lpMem);
  v9 = (__int64)v8;
  v10 = &v136;
  if ( v138 > 0xF )
    v10 = (__int128 *)v136;
  if ( *((_QWORD *)v8 + 3) > 0xFu )
    v9 = *(_QWORD *)v8;
  v11 = sub_1E5DCC875A0(v9, *((_QWORD *)v8 + 2), 0xFFFFFFFFFFFFFFFFuLL, (__int64)v10, v137);
  if ( v179.m128i_i64[1] > 0xFuLL )
  {
    v12 = lpMem[0];
    if ( (unsigned __int64)(v179.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v12 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v12);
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
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v13);
    }
    v137 = 0;
    v138 = 15;
    LOBYTE(v136) = 0;
    sub_1E5DCC10CE0((__int64)(a1 + 12));
    sub_1E5DCC10CE0((__int64)(a1 + 8));
    sub_1E5DCC10CE0((__int64)(a1 + 4));
    sub_1E5DCC10CE0((__int64)a1);
  }
  else
  {
    v143 = 0;
    v144 = 0;
    v14 = xmmword_1E5DD2FA680;
    v15 = &qword_1E5DD2FA670;
    if ( *((_QWORD *)&xmmword_1E5DD2FA680 + 1) > 0xFu )
      v15 = (void **)qword_1E5DD2FA670;
    if ( (unsigned __int64)xmmword_1E5DD2FA680 > 0x7FFFFFFFFFFFFFFFLL )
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
      *(_QWORD *)&v143 = sub_1E5DCC108E0(v17 + 1);
      v144.m128i_i64[0] = v14;
      v144.m128i_i64[1] = v17;
      memcpy((void *)v143, v15, v14 + 1);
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
    v24 = sub_1E5DCC7B790(v180, (__int64)&v141, &v145);
    v25 = sub_1E5DCC7B790(v159, (__int64)v24, &v153);
    sub_1E5DCC7AA90((const WCHAR *)v25, (CHAR *)v157);
    sub_1E5DCC877E0((__int64)v159);
    sub_1E5DCC877E0((__int64)v180);
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v26 = (void *)v141;
      if ( (unsigned __int64)(2 * si128.m128i_i64[1] + 2) >= 0x1000 )
      {
        v26 = *(void **)(v141 - 8);
        if ( (unsigned __int64)(v141 - (_QWORD)v26 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v26);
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
    sub_1E5DCC7AA90(v30, (CHAR *)Src);
    sub_1E5DCC877E0((__int64)v180);
    sub_1E5DCC877E0((__int64)&v145);
    sub_1E5DCC10CE0(v28);
    v132 = 0;
    v133 = 0u;
    v31 = v148;
    v32 = Src;
    if ( v149 > 0xF )
      v32 = (void **)Src[0];
    if ( v148 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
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
      v132.m128i_i64[0] = (__int64)sub_1E5DCC108E0(v33 + 1);
      v133.m128i_i64[0] = v31;
      v133.m128i_i64[1] = v33;
      memcpy((void *)v132.m128i_i64[0], v32, v31 + 1);
    }
    else
    {
      v133.m128i_i64[0] = v148;
      v133.m128i_i64[1] = 15;
      v132 = *(__m128i *)v32;
    }
    if ( sub_1E5DCC82220(&v132) )
      goto LABEL_79;
    v34 = (_QWORD *)sub_1E5DCC0F400((__int64)v180, (__int64)Src);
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
    sub_1E5DCC10CE0(v35);
    if ( v37 )
    {
LABEL_79:
      sub_1E5DCC0F400((__int64)&v134, (__int64)a1);
      v208 = 0;
      v39 = &v134;
      if ( v135.m128i_i64[1] > 0xFuLL )
        v39 = (__m128i *)v134.m128i_i64[0];
      if ( v135.m128i_i64[0] )
      {
        v40 = &v39->m128i_i8[v135.m128i_i64[0]];
        traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                   v39,
                   &v39->m128i_i8[v135.m128i_i64[0]],
                   "\n",
                   1);
        if ( (char *)traits != v40 && traits - (_QWORD)v39 != -1 )
        {
          for ( i = 0; ; i = v46 + 2 )
          {
            v43 = &v134;
            if ( v135.m128i_i64[1] > 0xFuLL )
              v43 = (__m128i *)v134.m128i_i64[0];
            if ( !v135.m128i_i64[0] )
              break;
            if ( i > v135.m128i_i64[0] - 1 )
              break;
            v44 = &v43->m128i_i8[v135.m128i_i64[0]];
            v45 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                    &v43->m128i_i8[i],
                    &v43->m128i_i8[v135.m128i_i64[0]],
                    "\n",
                    1);
            if ( (char *)v45 == v44 )
              break;
            v46 = v45 - (_QWORD)v43;
            if ( v45 - (_QWORD)v43 == -1 )
              break;
            sub_1E5DCD2CAA0(&v134, v46, 1, "\n\t", 2);
          }
          v208 = 1;
        }
      }
      sub_1E5DCC0F400((__int64)v139, (__int64)&qword_1E5DD7697D0);
      v47 = Size[0];
      if ( Size[0] )
      {
        v48 = 0;
        while ( 1 )
        {
          v49 = v139;
          v50 = (void **)v139[0];
          v51 = Size[1];
          if ( Size[1] > 0xF )
            v49 = (void **)v139[0];
          if ( !v47 || v48 > v47 - 1 )
            break;
          v52 = (char *)v49 + v47;
          v53 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  (char *)v49 + v48,
                  (char *)v49 + v47,
                  "\n",
                  1);
          if ( (char *)v53 == v52 || (v54 = v53 - (_QWORD)v49, v53 - (_QWORD)v49 == -1) )
          {
            v51 = Size[1];
            v47 = Size[0];
            v50 = (void **)v139[0];
            break;
          }
          sub_1E5DCD2CAA0(v139, v54, 1, "\n\t", 2);
          v48 = v54 + 2;
          v47 = Size[0];
        }
        if ( 0x7FFFFFFFFFFFFFFFLL - v47 < 6 )
          sub_1E5DCC05CE0();
        v55 = v139;
        if ( v51 > 0xF )
          v55 = v50;
        sub_1E5DCC10D60(v180, v207, (__int64)v139, "--[[\n\t", 6u, v55, v47);
        v56 = (__m128i *)sub_1E5DCC2A7F0(v180, "\n\tname: ", 8u);
        v160 = 0;
        v161 = 0;
        v160 = *v56;
        v161 = v56[1];
        v56->m128i_i8[0] = 0;
        v56[1].m128i_i64[0] = 0;
        v56[1].m128i_i64[1] = 15;
        v57 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v189, &v160, a1 + 8);
        v58 = sub_1E5DCC2A7F0(v57, "\n\ttrace: ", 9u);
        v181 = 0;
        v182 = 0;
        v181 = *(_OWORD *)v58;
        v182 = *((_OWORD *)v58 + 1);
        *(_BYTE *)v58 = 0;
        v58[2] = 0;
        v58[3] = 15;
        v59 = &v134;
        if ( v135.m128i_i64[1] > 0xFuLL )
          v59 = (__m128i *)v134.m128i_i64[0];
        v60 = sub_1E5DCC2A7F0(&v181, v59, v135.m128i_u64[0]);
        v185 = 0;
        v186 = 0;
        v185 = *(_OWORD *)v60;
        v186 = *((_OWORD *)v60 + 1);
        *(_BYTE *)v60 = 0;
        v60[2] = 0;
        v60[3] = 15;
        v61 = sub_1E5DCC2A7F0(&v185, "\n]]\n\n", 5u);
        v62 = *(_OWORD *)v61;
        *(_OWORD *)lpMem = *(_OWORD *)v61;
        v63 = *((_OWORD *)v61 + 1);
        *(_BYTE *)v61 = 0;
        v61[2] = 0;
        v61[3] = 15;
        if ( Size[1] > 0xF )
          std::string::_Deallocate_for_capacity((__int64)v139, v139[0], Size[1]);
        *(_OWORD *)v139 = v62;
        *(_OWORD *)Size = v63;
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v179 = v64;
        LOBYTE(lpMem[0]) = 0;
        sub_1E5DCC10CE0((__int64)lpMem);
        sub_1E5DCC10CE0((__int64)&v185);
        sub_1E5DCC10CE0((__int64)&v181);
        sub_1E5DCC10CE0((__int64)v189);
        sub_1E5DCC10CE0((__int64)&v160);
        v65 = v180;
      }
      else
      {
        v66 = (void **)(a1 + 8);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - a1[10]) < 0xC )
          sub_1E5DCC05CE0();
        v67 = a1 + 8;
        if ( a1[11] > 0xFu )
          v67 = *v66;
        sub_1E5DCC10D60(v159, v207, (__int64)v66, "--[[\n\tname: ", 0xCu, v67, a1[10]);
        v68 = (__m128i *)sub_1E5DCC2A7F0(v159, "\n\ttrace: ", 9u);
        v162 = 0;
        v163 = 0;
        v162 = *v68;
        v163 = v68[1];
        v68->m128i_i8[0] = 0;
        v68[1].m128i_i64[0] = 0;
        v68[1].m128i_i64[1] = 15;
        v69 = &v134;
        if ( v135.m128i_i64[1] > 0xFuLL )
          v69 = (__m128i *)v134.m128i_i64[0];
        v70 = (__m128i *)sub_1E5DCC2A7F0(&v162, v69, v135.m128i_u64[0]);
        v132 = 0;
        v133 = 0;
        v132 = *v70;
        v133 = v70[1];
        v70->m128i_i8[0] = 0;
        v70[1].m128i_i64[0] = 0;
        v70[1].m128i_i64[1] = 15;
        v71 = sub_1E5DCC2A7F0(&v132, "\n]]\n\n", 5u);
        v72 = *(_OWORD *)v71;
        v73 = *((_OWORD *)v71 + 1);
        *(_BYTE *)v71 = 0;
        v71[2] = 0;
        v71[3] = 15;
        if ( Size[1] > 0xF )
          std::string::_Deallocate_for_capacity((__int64)v139, v139[0], Size[1]);
        *(_OWORD *)v139 = v72;
        *(_OWORD *)Size = v73;
        if ( v133.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v132, (void *)v132.m128i_i64[0], v133.m128i_i64[1]);
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v133 = v64;
        v132.m128i_i8[0] = 0;
        if ( v163.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v162, (void *)v162.m128i_i64[0], v163.m128i_i64[1]);
        v163 = v64;
        v162.m128i_i8[0] = 0;
        v65 = v159;
      }
      sub_1E5DCC10CE0((__int64)v65);
      v132.m128i_i64[0] = (__int64)&v141;
      v74 = a1 + 4;
      v75 = Size[0];
      v76 = a1[6];
      v210 = v76;
      if ( 0x7FFFFFFFFFFFFFFFLL - Size[0] < v76 )
        sub_1E5DCC05CE0();
      v77 = v139;
      if ( Size[1] > 0xF )
        v77 = (void **)v139[0];
      v209 = v77;
      if ( a1[7] > 0xFu )
        v74 = (_QWORD *)*v74;
      v141 = 0;
      si128 = 0u;
      v78 = Size[0] + v76;
      v79 = 15;
      v80 = &v141;
      if ( Size[0] + v76 > 0xF )
      {
        v79 = v78 | 0xF;
        if ( (v78 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v79 < 0x16 )
            v79 = 22;
        }
        else
        {
          v79 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v80 = (__int128 *)sub_1E5DCC108E0(v79 + 1);
        *(_QWORD *)&v141 = v80;
        v77 = v209;
      }
      si128.m128i_i64[0] = v78;
      si128.m128i_i64[1] = v79;
      memcpy(v80, v77, v75);
      memcpy((char *)v80 + v75, v74, v210);
      *((_BYTE *)v80 + v78) = 0;
      v81 = (_QWORD *)sub_1E5DCC0F400((__int64)v189, (__int64)v155);
      v82 = sub_1E5DCC813C0(v81, &v141);
      if ( v208 )
      {
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v135.m128i_i64[0]) < 2 )
          sub_1E5DCC05CE0();
        v83 = &v134;
        if ( v135.m128i_i64[1] > 0xFuLL )
          v83 = (__m128i *)v134.m128i_i64[0];
        sub_1E5DCC10D60(&v160, v207, (__int64)&v134, "\n\t", 2u, v83, v135.m128i_u64[0]);
        if ( v135.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v134, (void *)v134.m128i_i64[0], v135.m128i_i64[1]);
        v134 = v160;
        v135 = v161;
        v161 = v64;
        v160.m128i_i8[0] = 0;
        sub_1E5DCC10CE0((__int64)&v160);
      }
      sub_1E5DCD2BC20(v150, v157);
      v132 = 0;
      v133 = 0u;
      v84 = v151;
      v85 = v150;
      if ( v152 > 0xF )
        v85 = (void **)v150[0];
      if ( v151 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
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
        v132.m128i_i64[0] = (__int64)sub_1E5DCC108E0(v86 + 1);
        v133.m128i_i64[0] = v84;
        v133.m128i_i64[1] = v86;
        memcpy((void *)v132.m128i_i64[0], v85, v84 + 1);
      }
      else
      {
        v133.m128i_i64[0] = v151;
        v133.m128i_i64[1] = 15;
        v132 = *(__m128i *)v85;
      }
      if ( sub_1E5DCC81E10(&v132) )
      {
        v87 = sub_1E5DCC120E0(a1 + 8, a1 + 12);
        v88 = "(failed to export)";
        v89 = (void **)(a1 + 12);
        if ( v87 )
        {
          if ( v82 )
            v88 = (char *)Source;
          v99 = sub_1E5DCC5F910(v194, v88, v89);
          v100 = (__m128i *)sub_1E5DCC2A7F0(v99, " from ", 6u);
          v166 = 0;
          v167 = 0;
          v166 = *v100;
          v167 = v100[1];
          v100->m128i_i8[0] = 0;
          v100[1].m128i_i64[0] = 0;
          v100[1].m128i_i64[1] = 15;
          v101 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v101 = (__m128i *)v134.m128i_i64[0];
          v102 = (__m128i *)sub_1E5DCC2A7F0(&v166, v101, v135.m128i_u64[0]);
          v164 = 0;
          v165 = 0;
          v164 = *v102;
          v165 = v102[1];
          v102->m128i_i8[0] = 0;
          v102[1].m128i_i64[0] = 0;
          v102[1].m128i_i64[1] = 15;
          v103 = sub_1E5DCC2A7F0(&v164, "\n", 1u);
          v203 = 0;
          v204 = 0u;
          v203 = *(_OWORD *)v103;
          v204 = *((_OWORD *)v103 + 1);
          *(_BYTE *)v103 = 0;
          v103[2] = 0;
          v103[3] = 15;
          v104 = (__int64 *)sub_1E5DCC0F400((__int64)v193, (__int64)v150);
          sub_1E5DCC83A90(v104, &v203);
          if ( v165.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v164, (void *)v164.m128i_i64[0], v165.m128i_i64[1]);
          v165 = v64;
          v164.m128i_i8[0] = 0;
          if ( v167.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v166, (void *)v166.m128i_i64[0], v167.m128i_i64[1]);
          v167 = v64;
          v166.m128i_i8[0] = 0;
          v98 = (__int128 *)v194;
        }
        else
        {
          if ( v82 )
            v88 = (char *)Source;
          v90 = sub_1E5DCC5F910(v192, v88, v89);
          v91 = sub_1E5DCC2A7F0(v90, " (", 2u);
          v145 = 0;
          v146 = 0;
          v145 = *(__m128i *)v91;
          v146 = *((_OWORD *)v91 + 1);
          *(_BYTE *)v91 = 0;
          v91[2] = 0;
          v91[3] = 15;
          v92 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v191, &v145, a1 + 8);
          v93 = sub_1E5DCC2A7F0(v92, ") from ", 7u);
          v153 = 0;
          v154 = 0;
          v153 = *(__m128i *)v93;
          v154 = *((_OWORD *)v93 + 1);
          *(_BYTE *)v93 = 0;
          v93[2] = 0;
          v93[3] = 15;
          v94 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v94 = (__m128i *)v134.m128i_i64[0];
          v95 = sub_1E5DCC2A7F0(&v153, v94, v135.m128i_u64[0]);
          v183 = 0;
          v184 = 0;
          v183 = *(_OWORD *)v95;
          v184 = *((_OWORD *)v95 + 1);
          *(_BYTE *)v95 = 0;
          v95[2] = 0;
          v95[3] = 15;
          v96 = (_QWORD *)sub_1E5DCC35A60((__int64)v202, &v183, "\n");
          v97 = (__int64 *)sub_1E5DCC0F400((__int64)v190, (__int64)v150);
          sub_1E5DCC83A90(v97, v96);
          sub_1E5DCC10CE0((__int64)&v183);
          sub_1E5DCC10CE0((__int64)&v153);
          sub_1E5DCC10CE0((__int64)v191);
          sub_1E5DCC10CE0((__int64)&v145);
          v98 = (__int128 *)v192;
        }
      }
      else
      {
        sub_1E5DCC0F400((__int64)&v141, (__int64)&qword_1E5DD7697D0);
        if ( si128.m128i_i64[0] )
        {
          if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - si128.m128i_i64[0]) < 2 )
            sub_1E5DCC05CE0();
          v105 = &v141;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v105 = (__int128 *)v141;
          sub_1E5DCC10D60(v159, v207, (__int64)&v141, v105, si128.m128i_u64[0], "\n\n", 2u);
          sub_1E5DCC1EB30((__int64)&v141, (__int64)v159);
          sub_1E5DCC10CE0((__int64)v159);
        }
        v106 = sub_1E5DCC120E0(a1 + 8, a1 + 12);
        v107 = "(failed to export)";
        if ( v106 )
        {
          if ( v82 )
            v107 = (char *)Source;
          v118 = sub_1E5DCC0E560(v201, (__int64)&v141, v107);
          v119 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v200, v118, a1 + 12);
          v120 = (__m128i *)sub_1E5DCC2A7F0(v119, " from ", 6u);
          v176 = 0;
          v177 = 0;
          v176 = *v120;
          v177 = v120[1];
          v120->m128i_i8[0] = 0;
          v120[1].m128i_i64[0] = 0;
          v120[1].m128i_i64[1] = 15;
          v121 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v121 = (__m128i *)v134.m128i_i64[0];
          v122 = (__m128i *)sub_1E5DCC2A7F0(&v176, v121, v135.m128i_u64[0]);
          v174 = 0;
          v175 = 0;
          v174 = *v122;
          v175 = v122[1];
          v122->m128i_i8[0] = 0;
          v122[1].m128i_i64[0] = 0;
          v122[1].m128i_i64[1] = 15;
          v123 = (_QWORD *)sub_1E5DCC35A60((__int64)v206, &v174, "\n");
          v124 = (_QWORD *)sub_1E5DCC0F400((__int64)v199, (__int64)v150);
          sub_1E5DCC813C0(v124, v123);
          if ( v175.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v174, (void *)v174.m128i_i64[0], v175.m128i_i64[1]);
          v175 = v64;
          v174.m128i_i8[0] = 0;
          if ( v177.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v176, (void *)v176.m128i_i64[0], v177.m128i_i64[1]);
          v177 = v64;
          v176.m128i_i8[0] = 0;
          sub_1E5DCC10CE0((__int64)v200);
          v117 = v201;
        }
        else
        {
          if ( v82 )
            v107 = (char *)Source;
          v108 = sub_1E5DCC0E560(v198, (__int64)&v141, v107);
          v109 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v197, v108, a1 + 12);
          v110 = (__m128i *)sub_1E5DCC2A7F0(v109, " (", 2u);
          v172 = 0;
          v173 = 0;
          v172 = *v110;
          v173 = v110[1];
          v110->m128i_i8[0] = 0;
          v110[1].m128i_i64[0] = 0;
          v110[1].m128i_i64[1] = 15;
          v111 = (_QWORD *)sub_1E5DCC5F9F0((__int64)v196, &v172, a1 + 8);
          v112 = (__m128i *)sub_1E5DCC2A7F0(v111, ") from ", 7u);
          v170 = 0;
          v171 = 0;
          v170 = *v112;
          v171 = v112[1];
          v112->m128i_i8[0] = 0;
          v112[1].m128i_i64[0] = 0;
          v112[1].m128i_i64[1] = 15;
          v113 = &v134;
          if ( v135.m128i_i64[1] > 0xFuLL )
            v113 = (__m128i *)v134.m128i_i64[0];
          v114 = (__m128i *)sub_1E5DCC2A7F0(&v170, v113, v135.m128i_u64[0]);
          v168 = 0;
          v169 = 0;
          v168 = *v114;
          v169 = v114[1];
          v114->m128i_i8[0] = 0;
          v114[1].m128i_i64[0] = 0;
          v114[1].m128i_i64[1] = 15;
          v115 = (_QWORD *)sub_1E5DCC35A60((__int64)v205, &v168, "\n");
          v116 = (_QWORD *)sub_1E5DCC0F400((__int64)v195, (__int64)v150);
          sub_1E5DCC813C0(v116, v115);
          if ( v169.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v168, (void *)v168.m128i_i64[0], v169.m128i_i64[1]);
          v169 = v64;
          v168.m128i_i8[0] = 0;
          if ( v171.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v170, (void *)v170.m128i_i64[0], v171.m128i_i64[1]);
          v171 = v64;
          v170.m128i_i8[0] = 0;
          sub_1E5DCC10CE0((__int64)v196);
          if ( v173.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v172, (void *)v172.m128i_i64[0], v173.m128i_i64[1]);
          v173 = v64;
          v172.m128i_i8[0] = 0;
          sub_1E5DCC10CE0((__int64)v197);
          v117 = v198;
        }
        sub_1E5DCC10CE0((__int64)v117);
        v98 = &v141;
      }
      sub_1E5DCC10CE0((__int64)v98);
      if ( v152 > 0xF )
      {
        v125 = v150[0];
        if ( v152 + 1 >= 0x1000 )
        {
          v125 = *((void **)v150[0] - 1);
          if ( (unsigned __int64)((char *)v150[0] - (char *)v125 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v125);
      }
      v151 = 0;
      v152 = 15;
      LOBYTE(v150[0]) = 0;
      if ( Size[1] > 0xF )
      {
        v126 = v139[0];
        if ( Size[1] + 1 >= 0x1000 )
        {
          v126 = *((void **)v139[0] - 1);
          if ( (unsigned __int64)((char *)v139[0] - (char *)v126 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v126);
      }
      Size[0] = 0;
      Size[1] = 15;
      LOBYTE(v139[0]) = 0;
      if ( v135.m128i_i64[1] > 0xFuLL )
      {
        v127 = (void *)v134.m128i_i64[0];
        if ( (unsigned __int64)(v135.m128i_i64[1] + 1) >= 0x1000 )
        {
          v127 = *(void **)(v134.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v134.m128i_i64[0] - (_QWORD)v127 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v127);
      }
      v135.m128i_i64[0] = 0;
      v135.m128i_i64[1] = 15;
      v134.m128i_i8[0] = 0;
      if ( v149 > 0xF )
      {
        v128 = Src[0];
        if ( v149 + 1 >= 0x1000 )
        {
          v128 = *((void **)Src[0] - 1);
          if ( (unsigned __int64)((char *)Src[0] - (char *)v128 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v128);
      }
      v148 = 0;
      v149 = 15;
      LOBYTE(Src[0]) = 0;
      if ( v156.m128i_i64[1] > 0xFuLL )
      {
        v129 = v155[0];
        if ( (unsigned __int64)(v156.m128i_i64[1] + 1) >= 0x1000 )
        {
          v129 = *((void **)v155[0] - 1);
          if ( (unsigned __int64)((char *)v155[0] - (char *)v129 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v129);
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
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v130);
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
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v131);
      }
      v144 = v64;
      LOBYTE(v143) = 0;
      sub_1E5DCC877E0((__int64)WideCharStr);
      sub_1E5DCC877E0((__int64)v188);
      if ( v138 > 0xF )
        std::string::_Deallocate_for_capacity((__int64)&v136, (void *)v136, v138);
      sub_1E5DCC10CE0((__int64)(a1 + 12));
      sub_1E5DCC10CE0((__int64)(a1 + 8));
      sub_1E5DCC10CE0((__int64)(a1 + 4));
      sub_1E5DCC10CE0((__int64)a1);
    }
    else
    {
      if ( v149 > 0xF )
        std::string::_Deallocate_for_capacity((__int64)Src, Src[0], v149);
      v148 = 0;
      v149 = 15;
      LOBYTE(Src[0]) = 0;
      if ( v156.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)v155, v155[0], v156.m128i_i64[1]);
      v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v156 = v38;
      LOBYTE(v155[0]) = 0;
      if ( v158.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)v157, v157[0], v158.m128i_i64[1]);
      v158 = v38;
      LOBYTE(v157[0]) = 0;
      if ( v144.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v143, (void *)v143, v144.m128i_i64[1]);
      v144 = v38;
      LOBYTE(v143) = 0;
      sub_1E5DCC877E0((__int64)WideCharStr);
      sub_1E5DCC877E0((__int64)v188);
      if ( v138 > 0xF )
        std::string::_Deallocate_for_capacity((__int64)&v136, (void *)v136, v138);
      v137 = 0;
      v138 = 15;
      LOBYTE(v136) = 0;
      sub_1E5DCD25F50(a1);
    }
  }
}

