// RVA 0x2d2730  size 5467 B  kind function
// class -
// symbol sub_1E5DCED2730  category imgui
// body is Hex-Rays output, unmodified: 002d2730.c
// RVA 0x2D2730  EA 0x1E5DCED2730  size 5467
// name sub_1E5DCED2730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED2730(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
  __m128 v4; // xmm1
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 i; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  float *v14; // rax
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  float *v18; // rdx
  int v19; // eax
  size_t *v20; // rbx
  size_t *v21; // rsi
  LPVOID v22; // rdi
  __int64 v23; // rax
  void *v24; // rcx
  LPVOID v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  char *v30; // rsi
  char *v31; // rdi
  unsigned __int64 v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // rax
  unsigned int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rbx
  unsigned int v41; // eax
  unsigned int v42; // edi
  __int128 v43; // rdi
  void *v44; // rbx
  char *v45; // rdi
  __int128 *v46; // rsi
  char *v47; // rsi
  char *v48; // rbx
  signed __int64 v49; // rdi
  __int64 v50; // rsi
  unsigned __int64 v51; // r14
  _OWORD *v52; // rbx
  _OWORD *v53; // rdi
  unsigned __int64 v54; // rcx
  char *v55; // rax
  _QWORD *v56; // rdi
  _QWORD *v57; // rbx
  __int64 v58; // rsi
  __int64 v59; // r15
  unsigned __int64 v60; // r12
  __int64 v61; // r13
  const void *v62; // rdx
  size_t v63; // r8
  _QWORD *v64; // rcx
  _QWORD *v65; // rdx
  __int64 v66; // rax
  size_t v67; // r8
  const void *v68; // rcx
  unsigned __int64 v69; // r15
  __int128 *v70; // r12
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rsi
  char *v73; // r12
  __int128 *v74; // r8
  __int128 *v75; // r13
  char *v76; // r13
  char *v77; // rsi
  signed __int64 v78; // r12
  __int128 *v79; // rax
  __int128 *v80; // r12
  __int64 v81; // rax
  char *v82; // rax
  __int128 *v83; // rcx
  _QWORD *v84; // rsi
  __int64 v85; // rdx
  unsigned __int8 *v86; // rcx
  __int64 v87; // r9
  __int64 v88; // r8
  float v89; // xmm12_4
  unsigned __int64 v90; // r15
  __int64 *v91; // rdi
  unsigned __int128 v92; // kr00_16
  __int64 v93; // r13
  unsigned __int8 *v94; // rdx
  __int64 v95; // rbx
  int v96; // r14d
  int v97; // r8d
  int v98; // ecx
  int v99; // ecx
  int v100; // eax
  __int64 v101; // rax
  float v102; // xmm8_4
  float v103; // xmm10_4
  float *v104; // rax
  float v105; // xmm6_4
  float v106; // xmm11_4
  const void *v107; // rdx
  __int64 *v108; // rcx
  bool v109; // bl
  size_t v110; // r12
  const void *v111; // rdx
  unsigned __int64 v112; // r15
  __int64 *v113; // rcx
  __int64 v114; // rsi
  unsigned __int64 v115; // r14
  __int64 *v116; // rax
  const void *v117; // rdx
  bool v118; // al
  __int64 v119; // rdx
  __int64 v120; // rsi
  float v121; // xmm6_4
  int v122; // eax
  float v123; // xmm6_4
  int v124; // eax
  __int64 v125; // rbx
  float v126; // xmm9_4
  float v127; // xmm11_4
  float v128; // xmm6_4
  int v129; // eax
  unsigned __int8 *v130; // r8
  __int64 v131; // r9
  __int64 v132; // r10
  unsigned __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rcx
  int v136; // eax
  _OWORD *v137; // rax
  unsigned int v138; // eax
  __int64 v139; // rcx
  unsigned __int8 *v140; // rax
  __int64 v141; // rcx
  __int64 v142; // r9
  __int64 v143; // rax
  void *v144; // rcx
  _BYTE *v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // r8
  LPVOID lpMem_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE *v154; // [rsp+68h] [rbp-A0h]
  __m128 v155; // [rsp+70h] [rbp-98h] BYREF
  __m128 v156; // [rsp+88h] [rbp-80h] BYREF
  __int128 v157; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h]
  __int128 v159; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v160; // [rsp+C8h] [rbp-40h]
  __int64 v161; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v162; // [rsp+E0h] [rbp-28h]
  float v163; // [rsp+F0h] [rbp-18h] BYREF
  float v164[2]; // [rsp+F8h] [rbp-10h] BYREF
  float v165[2]; // [rsp+100h] [rbp-8h] BYREF
  float v166[2]; // [rsp+108h] [rbp+0h] BYREF
  float v167[2]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE *v168; // [rsp+118h] [rbp+10h]
  char *v169; // [rsp+120h] [rbp+18h]
  __int128 v170; // [rsp+128h] [rbp+20h]
  char *v171; // [rsp+138h] [rbp+30h]
  unsigned __int8 v172[24]; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v173[2]; // [rsp+158h] [rbp+50h] BYREF
  __int128 v174; // [rsp+178h] [rbp+70h] BYREF
  __int64 v175; // [rsp+188h] [rbp+80h]
  __int64 v176; // [rsp+190h] [rbp+88h]
  __int64 v177; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v178; // [rsp+1A0h] [rbp+98h] BYREF
  char v179[40]; // [rsp+1B0h] [rbp+A8h] BYREF
  char v180[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD *v181; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v182; // [rsp+1E8h] [rbp+E0h]
  char v183[208]; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned __int64 v184; // [rsp+308h] [rbp+200h] BYREF
  unsigned __int64 v185; // [rsp+310h] [rbp+208h] BYREF
  __int64 v186; // [rsp+318h] [rbp+210h]
  float v187; // [rsp+320h] [rbp+218h] BYREF
  float v188; // [rsp+324h] [rbp+21Ch]

  v184 = a1;
  v174 = 0;
  v175 = 4;
  v176 = 15;
  strcpy((char *)&v174, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v174);
  v5 = qword_1E5DD3EA8C8;
  v186 = qword_1E5DD3EA8C8;
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v184);
  sub_1E5DCC0F140((__int64)v180);
  v6 = qword_1E5DD76BAF8;
  for ( i = xmmword_1E5DD76BB00; v6 != i; v6 += 200 )
  {
    v8 = sub_1E5DCEE5A60(v180, &v155, v6 + 32);
    ++*(_QWORD *)(*(_QWORD *)v8 + 48LL);
  }
  v9 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v10 = *(_QWORD *)(v9 + 16456);
  v11 = *(_QWORD *)(v10 + 664);
  v12 = (__m128)*(unsigned int *)(v10 + 256);
  v13 = (__m128)*(unsigned int *)(v10 + 260);
  if ( *(_QWORD *)(v10 + 424) || *(_QWORD *)(v9 + 19944) )
    v14 = (float *)(v10 + 544);
  else
    v14 = (float *)(v10 + 592);
  sub_1E5DCE8A430(
    v11,
    _mm_unpacklo_ps(v12, v13).m128_i64[0],
    fmaxf(1.0, *v14 - v12.m128_f32[0]),
    byte_1E5DD27ED64,
    (unsigned __int64)"cvar",
    v182,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v184);
  sub_1E5DCDC7A40(12, *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998);
  v184 = 0;
  sub_1E5DCE150E0("##cvar_log_filter", "search...", byte_1E5DD77F1C0, 64, &v184, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter by cvar or command. right-click list for lua call filter.");
  v156 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v156.m128_f32[3] = _mm_shuffle_ps(v156, v156, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v15 = sub_1E5DCDC7170(v156.m128_f32);
  sub_1E5DCDC77F0(5, v15);
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v184);
  v16 = qword_1E5DD3EA8C8;
  v17 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v17 + 424) || (v18 = (float *)(v17 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v18 = (float *)(v17 + 548);
  LODWORD(v184) = 0;
  *((float *)&v184 + 1) = *v18 - *(float *)(v17 + 260);
  *(_BYTE *)(v17 + 184) = 1;
  v19 = sub_1E5DCDC9E60(*(_QWORD *)(v16 + 16456), "cvarlist");
  sub_1E5DCDCD990("cvarlist", v19, (float *)&v184, 1, 128);
  sub_1E5DCDC7B50(1);
  LODWORD(v185) = 0;
  sub_1E5DCC10A00((__int64)&v177, &v185);
  v173[0] = 0;
  v173[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v173[0]) = *(_WORD *)"all";
  WORD1(v173[0]) = (unsigned __int8)aAll[2];
  v156.m128_u64[0] = (unsigned __int64)v173;
  v156.m128_u64[1] = (unsigned __int64)&v174;
  sub_1E5DCC7E590((unsigned __int64 *)&v161, (__int64 *)&v156);
  sub_1E5DD09C2C4(v173, 32, 1, std::string::_string);
  v20 = (size_t *)qword_1E5DD76BAF8;
  v21 = (size_t *)xmmword_1E5DD76BB00;
  if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
  {
    v22 = v178;
    do
    {
      if ( v20[2] )
      {
        v23 = sub_1E5DCC0F690((__int64)&v177, v20);
        v24 = (void *)sub_1E5DCC10F60(&v177, &v155, v20, v23)[1];
        v25 = v22;
        if ( v24 )
          v25 = v24;
        if ( v25 == v22 )
        {
          sub_1E5DCC2A090(&v161, (__int64)v20);
          sub_1E5DCC2A200(&v177, (__int64)&v156, v20);
          v22 = v178;
        }
      }
      v20 += 25;
    }
    while ( v20 != v21 );
  }
  v26 = v162;
  v27 = v161;
  v28 = (v162 - v161) >> 5;
  v170 = 0;
  v169 = nullptr;
  v171 = nullptr;
  if ( v28 )
  {
    if ( v28 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v29 = 8 * v28;
    v30 = (char *)operator_new(v29);
    v168 = v30;
    *(_QWORD *)&v170 = v30;
    v31 = &v30[v29];
    v169 = &v30[v29];
    v171 = &v30[v29];
    memset(v30, 0, v29);
    *((_QWORD *)&v170 + 1) = &v30[v29];
    v26 = v162;
    v27 = v161;
  }
  else
  {
    v31 = *((char **)&v170 + 1);
    v30 = (char *)v170;
    v168 = (_BYTE *)v170;
  }
  v32 = 0;
  if ( (v26 - v27) >> 5 )
  {
    v33 = 0;
    do
    {
      v34 = (_QWORD *)(v33 + v27);
      if ( *(_QWORD *)(v33 + v27 + 24) > 0xFu )
        v34 = (_QWORD *)*v34;
      *(_QWORD *)&v30[8 * v32++] = v34;
      v33 += 32;
      v27 = v161;
    }
    while ( v32 < (v162 - v161) >> 5 );
  }
  v35 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "LuaCall");
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(32) )
    sub_1E5DCDD7EE0(v35, 1);
  v36 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v36
    && *(_DWORD *)(56 * v36 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v35 )
  {
    sub_1E5DCDC65B0((__int64)&v155, 20, (int)"##Popup_%08x", v35);
    if ( sub_1E5DCDD0520((unsigned __int8 *)&v155, nullptr, 67109185) )
    {
      if ( dword_1E5DD76C220 >= (int)((v31 - v30) >> 3) )
        dword_1E5DD76C220 = 0;
      if ( v30 != v31 )
        sub_1E5DCE0F870("filter", &dword_1E5DD76C220, v37, (__int64)v30, (v31 - v30) >> 3, -1);
      v38 = qword_1E5DD3EA8C8;
      v39 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) == v39
        && *(_BYTE *)(qword_1E5DD3EA8C8 + 19369)
        && !*(_DWORD *)(qword_1E5DD3EA8C8 + 19280) )
      {
        *(_DWORD *)(qword_1E5DD3EA8C8 + 19372) &= 0xFFFFFFF2;
        *(_DWORD *)(v38 + 19372) |= 2u;
      }
      if ( (*(_DWORD *)(v39 + 20) & 0x1000000) != 0 )
        *(_BYTE *)(v38 + 16302) = 1;
      sub_1E5DCDD2910();
      *(_BYTE *)(v38 + 16302) = 0;
    }
    else
    {
      sub_1E5DCDD8650();
    }
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
  }
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) && v30 != v31 )
  {
    v40 = qword_1E5DD3EA8C8;
    v41 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "LuaCall");
    v42 = v41;
    if ( (*(_BYTE *)(v40 + 24564) & 4) != 0 )
      sub_1E5DCDDE510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n", "LuaCall", v41);
    sub_1E5DCDD7EE0(v42, 0);
  }
  v157 = 0;
  si128 = 0;
  *(_QWORD *)&v43 = -1;
  do
    *(_QWORD *)&v43 = v43 + 1;
  while ( byte_1E5DD77F1C0[v43] );
  if ( (unsigned __int64)v43 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( (unsigned __int64)v43 > 0xF )
  {
    *((_QWORD *)&v43 + 1) = v43 | 0xF;
    if ( ((unsigned __int64)v43 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v43 + 1) < 0x16u )
        *((_QWORD *)&v43 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v43 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v44 = (void *)operator_new(*((_QWORD *)&v43 + 1) + 1LL);
    *(_QWORD *)&v157 = v44;
    si128 = (__m128i)v43;
    memmove(v44, byte_1E5DD77F1C0, v43);
    *((_BYTE *)v44 + v43) = 0;
  }
  else
  {
    si128.m128i_i64[0] = v43;
    si128.m128i_i64[1] = 15;
    memmove(&v157, byte_1E5DD77F1C0, v43);
    *((_BYTE *)&v157 + v43) = 0;
  }
  v45 = (char *)&v157;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v45 = (char *)v157;
  v46 = &v157;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v46 = (__int128 *)v157;
  v47 = (char *)v46 + si128.m128i_i64[0];
  v48 = (char *)&v157;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v48 = (char *)v157;
  if ( v48 != v47 )
  {
    v49 = v45 - v48;
    do
    {
      v48[v49] = sub_1E5DD0C718C((unsigned int)*v48);
      ++v48;
    }
    while ( v48 != v47 );
  }
  *(_OWORD *)lpMem_8 = 0;
  v154 = nullptr;
  if ( v182 )
  {
    if ( v182 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v50 = 40 * v182;
    v51 = operator_new(40 * v182);
    v53 = lpMem_8[1];
    v52 = lpMem_8[0];
    v54 = v51;
    if ( lpMem_8[0] != lpMem_8[1] )
    {
      do
      {
        *(_OWORD *)v54 = 0;
        *(_QWORD *)(v54 + 16) = 0;
        *(_QWORD *)(v54 + 24) = 0;
        *(_OWORD *)v54 = *v52;
        *(_OWORD *)(v54 + 16) = v52[1];
        *(_BYTE *)v52 = 0;
        *((_QWORD *)v52 + 2) = 0;
        *((_QWORD *)v52 + 3) = 15;
        *(_QWORD *)(v54 + 32) = *((_QWORD *)v52 + 4);
        v54 += 40LL;
        v52 = (_OWORD *)((char *)v52 + 40);
      }
      while ( v52 != v53 );
      v53 = lpMem_8[1];
      v52 = lpMem_8[0];
    }
    if ( v52 )
    {
      if ( v52 != v53 )
      {
        do
        {
          std::string::_Tidy_deallocate((__int64)v52);
          v52 = (_OWORD *)((char *)v52 + 40);
        }
        while ( v52 != v53 );
        v52 = lpMem_8[0];
      }
      v55 = (char *)v52;
      if ( (unsigned __int64)(8 * ((v154 - (_BYTE *)v52) >> 3)) >= 0x1000 )
      {
        v52 = *((_OWORD **)v52 - 1);
        if ( (unsigned __int64)(v55 - (char *)v52 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v52);
    }
    lpMem_8[0] = (LPVOID)v51;
    lpMem_8[1] = (LPVOID)v51;
    v154 = (_BYTE *)(v51 + v50);
  }
  else
  {
    v51 = (unsigned __int64)lpMem_8[0];
  }
  v56 = v181;
  v57 = (_QWORD *)*v181;
  if ( (_QWORD *)*v181 != v181 )
  {
    while ( 1 )
    {
      if ( dword_1E5DD76C220 )
      {
        v58 = qword_1E5DD76BAF8;
        v59 = xmmword_1E5DD76BB00;
        if ( qword_1E5DD76BAF8 == (_QWORD)xmmword_1E5DD76BB00 )
          goto LABEL_151;
        v60 = v57[5];
        v61 = v57[4];
        while ( 1 )
        {
          v62 = v57 + 2;
          if ( v60 > 0xF )
            v62 = (const void *)v57[2];
          v63 = *(_QWORD *)(v58 + 48);
          v64 = (_QWORD *)(v58 + 32);
          if ( *(_QWORD *)(v58 + 56) > 0xFu )
            v64 = (_QWORD *)*v64;
          if ( v63 == v61 && (!v63 || !memcmp(v64, v62, v63)) )
          {
            v65 = (_QWORD *)(v161 + 32LL * dword_1E5DD76C220);
            v66 = v65[2];
            if ( v65[3] > 0xFu )
              v65 = (_QWORD *)*v65;
            v67 = *(_QWORD *)(v58 + 16);
            v68 = (const void *)v58;
            if ( *(_QWORD *)(v58 + 24) > 0xFu )
              v68 = *(const void **)v58;
            if ( v67 == v66 && (!v67 || !memcmp(v68, v65, v67)) )
              break;
          }
          v58 += 200;
          if ( v58 == v59 )
            goto LABEL_151;
        }
      }
      v159 = 0;
      v160 = 0;
      v69 = v57[4];
      v70 = (__int128 *)(v57 + 2);
      if ( v57[5] > 0xFu )
        v70 = (__int128 *)v57[2];
      if ( v69 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v69 > 0xF )
      {
        v72 = v69 | 0xF;
        if ( (v69 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v72 < 0x16 )
            v72 = 22;
        }
        else
        {
          v72 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v159 = operator_new(v72 + 1);
        *(_QWORD *)&v160 = v69;
        *((_QWORD *)&v160 + 1) = v72;
        memmove((void *)v159, v70, v69 + 1);
        v71 = *((_QWORD *)&v160 + 1);
        v69 = v160;
      }
      else
      {
        *(_QWORD *)&v160 = v57[4];
        v71 = 15;
        *((_QWORD *)&v160 + 1) = 15;
        v159 = *v70;
      }
      v73 = (char *)&v159;
      v74 = (__int128 *)v159;
      if ( v71 > 0xF )
        v73 = (char *)v159;
      v75 = &v159;
      if ( v71 > 0xF )
        v75 = (__int128 *)v159;
      v76 = (char *)v75 + v69;
      v77 = (char *)&v159;
      if ( v71 > 0xF )
        v77 = (char *)v159;
      if ( v77 != v76 )
      {
        v78 = v73 - v77;
        do
        {
          v77[v78] = sub_1E5DD0C718C((unsigned int)*v77);
          ++v77;
        }
        while ( v77 != v76 );
        v71 = *((_QWORD *)&v160 + 1);
        v69 = v160;
        v74 = (__int128 *)v159;
      }
      if ( !si128.m128i_i64[0] )
      {
LABEL_144:
        v84 = lpMem_8[1];
        if ( lpMem_8[1] == v154 )
        {
          sub_1E5DCEEA0F0(lpMem_8, lpMem_8[1], v57 + 2, v57 + 6);
        }
        else
        {
          sub_1E5DCC0F400((__int64)lpMem_8[1], (__int64)(v57 + 2));
          v84[4] = v57[6];
          lpMem_8[1] = (char *)lpMem_8[1] + 40;
        }
        if ( *((_QWORD *)&v160 + 1) <= 0xFu )
          goto LABEL_151;
        v83 = (__int128 *)v159;
        if ( (unsigned __int64)(*((_QWORD *)&v160 + 1) + 1LL) >= 0x1000 )
        {
          v83 = *(__int128 **)(v159 - 8);
          if ( (unsigned __int64)(v159 - (_QWORD)v83 - 8) > 0x1F )
LABEL_233:
            invalid_parameter_noinfo_noreturn();
        }
        goto LABEL_150;
      }
      v79 = &v157;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v79 = (__int128 *)v157;
      v80 = &v159;
      if ( v71 > 0xF )
        v80 = v74;
      if ( si128.m128i_i64[0] <= v69 )
      {
        v81 = sub_1E5DD09FBB0(v80, (char *)v80 + v69, v79, si128.m128i_i64[0]);
        if ( (__int128 *)v81 != (__int128 *)((char *)v80 + v69) && v81 - (_QWORD)v80 != -1 )
          goto LABEL_144;
        v71 = *((_QWORD *)&v160 + 1);
        v74 = (__int128 *)v159;
      }
      if ( v71 > 0xF )
      {
        v82 = (char *)v74;
        if ( v71 + 1 >= 0x1000 )
        {
          v74 = *((__int128 **)v74 - 1);
          if ( (unsigned __int64)(v82 - (char *)v74 - 8) > 0x1F )
            goto LABEL_233;
        }
        v83 = v74;
LABEL_150:
        operator_delete(v83);
      }
LABEL_151:
      v57 = (_QWORD *)*v57;
      if ( v57 == v56 )
      {
        v51 = (unsigned __int64)lpMem_8[0];
        v5 = v186;
        break;
      }
    }
  }
  sub_1E5DCEE5390(
    v51,
    lpMem_8[1],
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)((__int64)lpMem_8[1] - v51) >> 3),
    (unsigned __int8)v184);
  v88 = qword_1E5DD3EA8C8;
  v89 = (float)(*(float *)(v5 + 14640) + *(float *)(v5 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v90 = (unsigned __int64)lpMem_8[1];
  v92 = *(_OWORD *)lpMem_8;
  v184 = v92 >> 64;
  v91 = (__int64 *)v92;
  if ( lpMem_8[0] == lpMem_8[1] )
    goto LABEL_215;
  *((float *)&v185 + 1) = v89;
  do
  {
    v93 = v91[4];
    v94 = (unsigned __int8 *)v91;
    if ( (unsigned __int64)v91[3] > 0xF )
      v94 = (unsigned __int8 *)*v91;
    v95 = *(_QWORD *)(v88 + 16456);
    v96 = sub_1E5DCDC9E60(v95, v94);
    v97 = *(_DWORD *)(v95 + 244);
    v98 = *(_DWORD *)(v95 + 240);
    if ( v98 == v97 )
    {
      v99 = v98 + 1;
      if ( v97 )
        v100 = v97 + v97 / 2;
      else
        v100 = 8;
      if ( v100 > v99 )
        v99 = v100;
      sub_1E5DCDDFD30((int *)(v95 + 240), v99);
    }
    *(_DWORD *)(*(_QWORD *)(v95 + 248) + 4LL * (int)(*(_DWORD *)(v95 + 240))++) = v96;
    v101 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v102 = *(float *)(v101 + 256);
    v103 = *(float *)(v101 + 260);
    if ( *(_QWORD *)(v101 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v104 = (float *)(v101 + 544);
    else
      v104 = (float *)(v101 + 592);
    v105 = fmaxf(1.0, *v104 - v102);
    v106 = v102 + v105;
    v156.m128_u64[0] = __PAIR64__(LODWORD(v103), LODWORD(v102));
    v156.m128_f32[2] = v102 + v105;
    v156.m128_f32[3] = v103 + v89;
    v107 = v91;
    if ( (unsigned __int64)v91[3] > 0xF )
      v107 = (const void *)*v91;
    v108 = &qword_1E5DD3BB880;
    if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
      v108 = (__int64 *)qword_1E5DD3BB880;
    if ( (_QWORD)xmmword_1E5DD3BB890 == v91[2] )
    {
      if ( (_QWORD)xmmword_1E5DD3BB890 )
        v109 = memcmp(v108, v107, xmmword_1E5DD3BB890) == 0;
      else
        v109 = 1;
    }
    else
    {
      v109 = 0;
    }
    *(float *)&v185 = v105;
    if ( sub_1E5DCE095E0("##row", &v185) )
    {
      v110 = v91[2];
      v111 = v91;
      v112 = v91[3];
      if ( v112 > 0xF )
        v111 = (const void *)*v91;
      v113 = &qword_1E5DD3BB880;
      v114 = qword_1E5DD3BB880;
      v115 = *((_QWORD *)&xmmword_1E5DD3BB890 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v113 = (__int64 *)qword_1E5DD3BB880;
      if ( (_QWORD)xmmword_1E5DD3BB890 == v110
        && (!(_QWORD)xmmword_1E5DD3BB890 || !memcmp(v113, v111, xmmword_1E5DD3BB890)) )
      {
        *(_QWORD *)&xmmword_1E5DD3BB890 = 0;
        v116 = &qword_1E5DD3BB880;
        if ( v115 > 0xF )
          v116 = (__int64 *)v114;
        *(_BYTE *)v116 = 0;
      }
      else if ( &qword_1E5DD3BB880 != v91 )
      {
        v117 = v91;
        if ( v112 > 0xF )
          v117 = (const void *)*v91;
        sub_1E5DCC2A700((__int64)&qword_1E5DD3BB880, v117, v110);
      }
      v90 = v184;
      v5 = v186;
    }
    v118 = sub_1E5DCDCA450(0);
    v119 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v120 = *(_QWORD *)(*(_QWORD *)(v119 + 16456) + 664LL);
    if ( v118 )
    {
      if ( !v109 )
      {
        v155 = *(__m128 *)(v119 + 14996);
        v155.m128_f32[3] = _mm_shuffle_ps(v155, v155, 255).m128_f32[0] * (float)(*(float *)(v119 + 14576) * 0.28);
        v121 = *(float *)(v5 + 14644) * 0.64999998;
        v122 = sub_1E5DCDC7170(v155.m128_f32);
        sub_1E5DCDF9FB0(v120, (int *)&v156, &v156.m128_i32[2], v122, v121, 0);
        goto LABEL_198;
      }
    }
    else if ( !v109 )
    {
      goto LABEL_198;
    }
    v155 = *(__m128 *)(v119 + 14804);
    v155.m128_f32[3] = _mm_shuffle_ps(v155, v155, 255).m128_f32[0] * *(float *)(v119 + 14576);
    v187 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v102;
    v188 = v103 + v89;
    v123 = *(float *)(v5 + 14644) * 0.34999999;
    v124 = sub_1E5DCDC7170(v155.m128_f32);
    sub_1E5DCDF9FB0(v120, (int *)&v156, (int *)&v187, v124, v123, 160);
LABEL_198:
    sub_1E5DCC2B4F0((int)v172, 24, (int)&unk_1E5DD27A0B8, v93);
    v125 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v163,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v172,
      0,
      nullptr);
    v163 = (float)(int)(float)(v163 + 0.99998999);
    v126 = (float)((float)(v103 + (float)(v103 + v89)) * 0.5) - (float)(*(float *)(v125 + 15744) * 0.5);
    v127 = (float)(v106 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v163;
    v128 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v102;
    v164[0] = v127 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    v164[1] = v103 + v89;
    v165[0] = v128;
    v165[1] = v103;
    sub_1E5DCDF7650(v120, v165, v164, 1);
    v155 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v155.m128_f32[3] = _mm_shuffle_ps(v155, v155, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v129 = sub_1E5DCDC7170(v155.m128_f32);
    v166[0] = v128;
    v166[1] = v126;
    v133 = v131 + v132;
    if ( (v129 & 0xFF000000) != 0 )
    {
      if ( !v133 )
      {
        v134 = -1;
        do
          ++v134;
        while ( v130[v134] );
        v133 = (unsigned __int64)&v130[v134];
      }
      if ( v130 != (unsigned __int8 *)v133 )
      {
        v135 = *(_QWORD *)(v120 + 56);
        v155 = *(__m128 *)(v120 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v135 + 8),
          (int *)v120,
          *(float *)(v135 + 16),
          v166,
          v129,
          v155.m128_f32,
          v130,
          v133,
          0.0,
          0);
      }
    }
    v136 = *(_DWORD *)(v120 + 88) - 1;
    *(_DWORD *)(v120 + 88) = v136;
    if ( v136 )
      v137 = (_OWORD *)(*(_QWORD *)(v120 + 96) + 16LL * (v136 - 1));
    else
      v137 = (_OWORD *)(*(_QWORD *)(v120 + 56) + 28LL);
    *(_OWORD *)(v120 + 136) = *v137;
    sub_1E5DCDF7450((int *)v120);
    v155 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v155.m128_f32[3] = _mm_shuffle_ps(v155, v155, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v138 = sub_1E5DCDC7170(v155.m128_f32);
    v87 = v138;
    v167[0] = v127;
    v167[1] = v126;
    if ( (v138 & 0xFF000000) != 0 )
    {
      v139 = -1;
      do
        ++v139;
      while ( v172[v139] );
      v140 = &v172[v139];
      v86 = v172;
      if ( v172 != v140 )
      {
        v141 = *(_QWORD *)(v120 + 56);
        v155 = *(__m128 *)(v120 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v141 + 8),
          (int *)v120,
          *(float *)(v141 + 16),
          v167,
          v87,
          v155.m128_f32,
          v172,
          (unsigned __int64)v140,
          0.0,
          0);
        v88 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v88 + 16456) + 240LL);
    v91 += 5;
  }
  while ( v91 != (__int64 *)v90 );
  v90 = (unsigned __int64)lpMem_8[1];
  v91 = (__int64 *)lpMem_8[0];
LABEL_215:
  if ( v91 == (__int64 *)v90 )
    sub_1E5DCE08980("no matches.", v85, v88, v87);
  sub_1E5DCDCDC50((__int64)v86, v85, v88);
  v142 = qword_1E5DD3EA8C8;
  v143 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v143 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v143 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v143 - 16);
    --*(_DWORD *)(v142 + 19056);
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(lpMem_8);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v144 = (void *)v157;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v144 = *(void **)(v157 - 8);
      if ( (unsigned __int64)(v157 - (_QWORD)v144 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v144);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v157) = 0;
  v145 = v168;
  if ( v168 )
  {
    if ( ((v169 - v168) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v145 = *((_BYTE **)v168 - 1);
      if ( (unsigned __int64)(v168 - v145 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v145);
  }
  sub_1E5DCC2A450(&v161);
  sub_1E5DCC0E9C0((__int64)v179);
  sub_1E5DCC0ED70(&v178);
  sub_1E5DCC0E9C0((__int64)v183);
  sub_1E5DCC0EC00((LPVOID *)&v181);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v147, v146, v148);
  return sub_1E5DCDCDC50(v150, v149, v151);
}

