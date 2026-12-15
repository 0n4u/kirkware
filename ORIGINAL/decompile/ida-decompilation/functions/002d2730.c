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
  _QWORD *v20; // rbx
  _QWORD *v21; // rsi
  LPVOID v22; // rdi
  __int64 v23; // rax
  void *v24; // rcx
  LPVOID v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rdi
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
  __m128i v43; // rdi
  __int64 v44; // r9
  unsigned __int64 v45; // rbx
  char *v46; // rdi
  __int128 *v47; // rsi
  char *v48; // rsi
  char *v49; // rbx
  signed __int64 v50; // rdi
  __int64 v51; // rsi
  unsigned __int64 v52; // r14
  _OWORD *v53; // rbx
  _OWORD *v54; // rdi
  unsigned __int64 v55; // rcx
  char *v56; // rax
  _QWORD *v57; // rdi
  _QWORD *v58; // rbx
  _QWORD *v59; // rsi
  _QWORD *v60; // r15
  unsigned __int64 v61; // r12
  __int64 v62; // r13
  _QWORD *v63; // rdx
  __int64 v64; // r8
  _QWORD *v65; // rcx
  _QWORD *v66; // rdx
  __int64 v67; // rax
  __int64 v68; // r8
  _QWORD *v69; // rcx
  unsigned __int64 v70; // r15
  __int128 *v71; // r12
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // rsi
  char *v74; // r12
  __int128 *v75; // r8
  __int128 *v76; // r13
  char *v77; // r13
  char *v78; // rsi
  signed __int64 v79; // r12
  __int128 *v80; // rax
  __int128 *v81; // r12
  __int64 v82; // rax
  char *v83; // rax
  __int128 *v84; // rcx
  _QWORD *v85; // rsi
  __int64 v86; // rdx
  unsigned __int8 *v87; // rcx
  __int64 v88; // r9
  __int64 v89; // r8
  float v90; // xmm12_4
  unsigned __int64 v91; // r15
  __int64 *v92; // rdi
  unsigned __int128 v93; // kr00_16
  __int64 v94; // r13
  unsigned __int8 *v95; // rdx
  __int64 v96; // rbx
  __int64 v97; // r9
  int v98; // r14d
  int v99; // r8d
  int v100; // ecx
  int v101; // ecx
  int v102; // eax
  __int64 v103; // rax
  float v104; // xmm8_4
  float v105; // xmm10_4
  float *v106; // rax
  float v107; // xmm6_4
  float v108; // xmm11_4
  __int64 v109; // rdx
  __int64 *v110; // rcx
  bool v111; // bl
  __int64 v112; // r9
  unsigned __int64 v113; // r12
  __int64 v114; // rdx
  unsigned __int64 v115; // r15
  __int64 *v116; // rcx
  __int64 v117; // rsi
  unsigned __int64 v118; // r14
  __int64 *v119; // rax
  __int64 v120; // rdx
  bool v121; // al
  __int64 v122; // rdx
  __int64 v123; // rsi
  float v124; // xmm6_4
  int v125; // eax
  float v126; // xmm6_4
  int v127; // eax
  __int64 v128; // rbx
  float v129; // xmm9_4
  float v130; // xmm11_4
  float v131; // xmm6_4
  __int64 v132; // r9
  int v133; // eax
  unsigned __int8 *v134; // r8
  __int64 v135; // r9
  __int64 v136; // r10
  unsigned __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rcx
  int v140; // eax
  _OWORD *v141; // rax
  unsigned int v142; // eax
  __int64 v143; // rcx
  unsigned __int8 *v144; // rax
  __int64 v145; // rcx
  __int64 v146; // r9
  __int64 v147; // rax
  void *v148; // rcx
  _BYTE *v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v157; // [rsp+28h] [rbp-E0h]
  __int64 v158; // [rsp+30h] [rbp-D8h]
  LPVOID lpMem_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE *v160; // [rsp+68h] [rbp-A0h]
  __m128 v161; // [rsp+70h] [rbp-98h] BYREF
  __m128 v162; // [rsp+88h] [rbp-80h] BYREF
  __int128 v163; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h]
  __int128 v165; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v166; // [rsp+C8h] [rbp-40h]
  __int64 v167; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v168; // [rsp+E0h] [rbp-28h]
  float v169; // [rsp+F0h] [rbp-18h] BYREF
  float v170[2]; // [rsp+F8h] [rbp-10h] BYREF
  float v171[2]; // [rsp+100h] [rbp-8h] BYREF
  float v172[2]; // [rsp+108h] [rbp+0h] BYREF
  float v173[2]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE *v174; // [rsp+118h] [rbp+10h]
  unsigned __int64 v175; // [rsp+120h] [rbp+18h]
  __int128 v176; // [rsp+128h] [rbp+20h]
  unsigned __int64 v177; // [rsp+138h] [rbp+30h]
  unsigned __int8 v178[24]; // [rsp+140h] [rbp+38h] BYREF
  _OWORD v179[2]; // [rsp+158h] [rbp+50h] BYREF
  __int128 v180; // [rsp+178h] [rbp+70h] BYREF
  __int64 v181; // [rsp+188h] [rbp+80h]
  __int64 v182; // [rsp+190h] [rbp+88h]
  __int64 v183; // [rsp+198h] [rbp+90h] BYREF
  LPVOID v184; // [rsp+1A0h] [rbp+98h] BYREF
  char v185[40]; // [rsp+1B0h] [rbp+A8h] BYREF
  char v186[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD *v187; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned __int64 v188; // [rsp+1E8h] [rbp+E0h]
  char v189[208]; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned __int64 v190; // [rsp+308h] [rbp+200h] BYREF
  unsigned __int64 v191; // [rsp+310h] [rbp+208h] BYREF
  __int64 v192; // [rsp+318h] [rbp+210h]
  float v193; // [rsp+320h] [rbp+218h] BYREF
  float v194; // [rsp+324h] [rbp+21Ch]

  v190 = a1;
  v180 = 0;
  v181 = 4;
  v182 = 15;
  strcpy((char *)&v180, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v180);
  v5 = qword_1E5DD3EA8C8;
  v192 = qword_1E5DD3EA8C8;
  *(float *)&v190 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v190 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v190);
  sub_1E5DCC0F140((__int64)v186);
  v6 = qword_1E5DD76BAF8;
  for ( i = xmmword_1E5DD76BB00; v6 != i; v6 += 200 )
  {
    v8 = sub_1E5DCEE5A60(v186, &v161, v6 + 32);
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
    v188,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v190 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v190 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v190);
  sub_1E5DCDC7A40(12, *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998);
  v190 = 0;
  sub_1E5DCE150E0("##cvar_log_filter", "search...", byte_1E5DD77F1C0, 64, &v190, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter by cvar or command. right-click list for lua call filter.");
  v162 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v162.m128_f32[3] = _mm_shuffle_ps(v162, v162, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v15 = sub_1E5DCDC7170(v162.m128_f32);
  sub_1E5DCDC77F0(5, v15);
  *(float *)&v190 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v190 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v190);
  v16 = qword_1E5DD3EA8C8;
  v17 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v17 + 424) || (v18 = (float *)(v17 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v18 = (float *)(v17 + 548);
  LODWORD(v190) = 0;
  *((float *)&v190 + 1) = *v18 - *(float *)(v17 + 260);
  *(_BYTE *)(v17 + 184) = 1;
  v19 = sub_1E5DCDC9E60(*(_QWORD *)(v16 + 16456), "cvarlist");
  sub_1E5DCDCD990("cvarlist", v19, (float *)&v190, 1, 128);
  sub_1E5DCDC7B50(1);
  LODWORD(v191) = 0;
  sub_1E5DCC10A00((__int64)&v183, &v191);
  v179[0] = 0;
  v179[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v179[0]) = *(_WORD *)"all";
  WORD1(v179[0]) = (unsigned __int8)aAll[2];
  v162.m128_u64[0] = (unsigned __int64)v179;
  v162.m128_u64[1] = (unsigned __int64)&v180;
  sub_1E5DCC7E590((unsigned __int64 *)&v167, (__int64 *)&v162);
  sub_1E5DD09C2C4(v179, 32, 1, sub_1E5DCC06530, v157, v158);
  v20 = (_QWORD *)qword_1E5DD76BAF8;
  v21 = (_QWORD *)xmmword_1E5DD76BB00;
  if ( qword_1E5DD76BAF8 != (_QWORD)xmmword_1E5DD76BB00 )
  {
    v22 = v184;
    do
    {
      if ( v20[2] )
      {
        v23 = sub_1E5DCC0F690((__int64)&v183, v20);
        v24 = (void *)sub_1E5DCC10F60(&v183, &v161, v20, v23)[1];
        v25 = v22;
        if ( v24 )
          v25 = v24;
        if ( v25 == v22 )
        {
          sub_1E5DCC2A090(&v167, (__int64)v20);
          sub_1E5DCC2A200(&v183, (__int64)&v162, v20);
          v22 = v184;
        }
      }
      v20 += 25;
    }
    while ( v20 != v21 );
  }
  v26 = v168;
  v27 = v167;
  v28 = (v168 - v167) >> 5;
  v176 = 0;
  v175 = 0;
  v177 = 0;
  if ( v28 )
  {
    if ( v28 > 0x1FFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v29 = 8 * v28;
    v30 = sub_1E5DCC108E0(v29);
    v174 = (_BYTE *)v30;
    *(_QWORD *)&v176 = v30;
    v31 = v29 + v30;
    v175 = v29 + v30;
    v177 = v29 + v30;
    sub_1E5DD16B110(v30, 0, v29);
    *((_QWORD *)&v176 + 1) = v29 + v30;
    v26 = v168;
    v27 = v167;
  }
  else
  {
    v31 = *((_QWORD *)&v176 + 1);
    v30 = v176;
    v174 = (_BYTE *)v176;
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
      *(_QWORD *)(v30 + 8 * v32++) = v34;
      v33 += 32;
      v27 = v167;
    }
    while ( v32 < (v168 - v167) >> 5 );
  }
  v35 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "LuaCall");
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(32) )
    sub_1E5DCDD7EE0(v35, 1);
  v36 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v36
    && *(_DWORD *)(56 * v36 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v35 )
  {
    sub_1E5DCDC65B0((__int64)&v161, 20, (int)"##Popup_%08x", v35);
    if ( sub_1E5DCDD0520((unsigned __int8 *)&v161, nullptr, 67109185) )
    {
      if ( dword_1E5DD76C220 >= (int)((__int64)(v31 - v30) >> 3) )
        dword_1E5DD76C220 = 0;
      if ( v30 != v31 )
        sub_1E5DCE0F870("filter", &dword_1E5DD76C220, v37, v30, (__int64)(v31 - v30) >> 3, -1);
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
  v163 = 0;
  si128 = 0;
  v43.m128i_i64[0] = -1;
  do
    ++v43.m128i_i64[0];
  while ( byte_1E5DD77F1C0[v43.m128i_i64[0]] );
  if ( v43.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
    sub_1E5DCC05CE0();
  if ( v43.m128i_i64[0] > 0xFuLL )
  {
    v43.m128i_i64[1] = v43.m128i_i64[0] | 0xF;
    if ( (v43.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v43.m128i_i64[1] < 0x16uLL )
        v43.m128i_i64[1] = 22;
    }
    else
    {
      v43.m128i_i64[1] = 0x7FFFFFFFFFFFFFFFLL;
    }
    v45 = sub_1E5DCC108E0(v43.m128i_i64[1] + 1);
    *(_QWORD *)&v163 = v45;
    si128 = v43;
    sub_1E5DD16B4D0(v45, byte_1E5DD77F1C0, v43.m128i_i64[0]);
    *(_BYTE *)(v45 + v43.m128i_i64[0]) = 0;
  }
  else
  {
    si128.m128i_i64[0] = v43.m128i_i64[0];
    si128.m128i_i64[1] = 15;
    sub_1E5DD16B4D0(&v163, byte_1E5DD77F1C0, v43.m128i_i64[0]);
    *((_BYTE *)&v163 + v43.m128i_i64[0]) = 0;
  }
  v46 = (char *)&v163;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v46 = (char *)v163;
  v47 = &v163;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v47 = (__int128 *)v163;
  v48 = (char *)v47 + si128.m128i_i64[0];
  v49 = (char *)&v163;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v49 = (char *)v163;
  if ( v49 != v48 )
  {
    v50 = v46 - v49;
    do
    {
      v49[v50] = sub_1E5DD0C718C((unsigned int)*v49);
      ++v49;
    }
    while ( v49 != v48 );
  }
  *(_OWORD *)lpMem_8 = 0;
  v160 = nullptr;
  if ( v188 )
  {
    if ( v188 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v51 = 40 * v188;
    v52 = sub_1E5DCC108E0(40 * v188);
    v54 = lpMem_8[1];
    v53 = lpMem_8[0];
    v55 = v52;
    if ( lpMem_8[0] != lpMem_8[1] )
    {
      do
      {
        *(_OWORD *)v55 = 0;
        *(_QWORD *)(v55 + 16) = 0;
        *(_QWORD *)(v55 + 24) = 0;
        *(_OWORD *)v55 = *v53;
        *(_OWORD *)(v55 + 16) = v53[1];
        *(_BYTE *)v53 = 0;
        *((_QWORD *)v53 + 2) = 0;
        *((_QWORD *)v53 + 3) = 15;
        *(_QWORD *)(v55 + 32) = *((_QWORD *)v53 + 4);
        v55 += 40LL;
        v53 = (_OWORD *)((char *)v53 + 40);
      }
      while ( v53 != v54 );
      v54 = lpMem_8[1];
      v53 = lpMem_8[0];
    }
    if ( v53 )
    {
      if ( v53 != v54 )
      {
        do
        {
          sub_1E5DCC10CE0((__int64)v53);
          v53 = (_OWORD *)((char *)v53 + 40);
        }
        while ( v53 != v54 );
        v53 = lpMem_8[0];
      }
      v56 = (char *)v53;
      if ( (unsigned __int64)(8 * ((v160 - (_BYTE *)v53) >> 3)) >= 0x1000 )
      {
        v53 = *((_OWORD **)v53 - 1);
        if ( (unsigned __int64)(v56 - (char *)v53 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v53);
    }
    lpMem_8[0] = (LPVOID)v52;
    lpMem_8[1] = (LPVOID)v52;
    v160 = (_BYTE *)(v52 + v51);
  }
  else
  {
    v52 = (unsigned __int64)lpMem_8[0];
  }
  v57 = v187;
  v58 = (_QWORD *)*v187;
  if ( (_QWORD *)*v187 != v187 )
  {
    while ( 1 )
    {
      if ( dword_1E5DD76C220 )
      {
        v59 = (_QWORD *)qword_1E5DD76BAF8;
        v60 = (_QWORD *)xmmword_1E5DD76BB00;
        if ( qword_1E5DD76BAF8 == (_QWORD)xmmword_1E5DD76BB00 )
          goto LABEL_151;
        v61 = v58[5];
        v62 = v58[4];
        while ( 1 )
        {
          v63 = v58 + 2;
          if ( v61 > 0xF )
            v63 = (_QWORD *)v58[2];
          v64 = v59[6];
          v65 = v59 + 4;
          if ( v59[7] > 0xFu )
            v65 = (_QWORD *)*v65;
          if ( v64 == v62 && (!v64 || !(unsigned int)sub_1E5DD16BBF0(v65, v63, v64, v44)) )
          {
            v66 = (_QWORD *)(v167 + 32LL * dword_1E5DD76C220);
            v67 = v66[2];
            if ( v66[3] > 0xFu )
              v66 = (_QWORD *)*v66;
            v68 = v59[2];
            v69 = v59;
            if ( v59[3] > 0xFu )
              v69 = (_QWORD *)*v59;
            if ( v68 == v67 && (!v68 || !(unsigned int)sub_1E5DD16BBF0(v69, v66, v68, v44)) )
              break;
          }
          v59 += 25;
          if ( v59 == v60 )
            goto LABEL_151;
        }
      }
      v165 = 0;
      v166 = 0;
      v70 = v58[4];
      v71 = (__int128 *)(v58 + 2);
      if ( v58[5] > 0xFu )
        v71 = (__int128 *)v58[2];
      if ( v70 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v70 > 0xF )
      {
        v73 = v70 | 0xF;
        if ( (v70 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v73 < 0x16 )
            v73 = 22;
        }
        else
        {
          v73 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v165 = sub_1E5DCC108E0(v73 + 1);
        *(_QWORD *)&v166 = v70;
        *((_QWORD *)&v166 + 1) = v73;
        sub_1E5DD16B4D0(v165, v71, v70 + 1);
        v72 = *((_QWORD *)&v166 + 1);
        v70 = v166;
      }
      else
      {
        *(_QWORD *)&v166 = v58[4];
        v72 = 15;
        *((_QWORD *)&v166 + 1) = 15;
        v165 = *v71;
      }
      v74 = (char *)&v165;
      v75 = (__int128 *)v165;
      if ( v72 > 0xF )
        v74 = (char *)v165;
      v76 = &v165;
      if ( v72 > 0xF )
        v76 = (__int128 *)v165;
      v77 = (char *)v76 + v70;
      v78 = (char *)&v165;
      if ( v72 > 0xF )
        v78 = (char *)v165;
      if ( v78 != v77 )
      {
        v79 = v74 - v78;
        do
        {
          v78[v79] = sub_1E5DD0C718C((unsigned int)*v78);
          ++v78;
        }
        while ( v78 != v77 );
        v72 = *((_QWORD *)&v166 + 1);
        v70 = v166;
        v75 = (__int128 *)v165;
      }
      v44 = si128.m128i_i64[0];
      if ( !si128.m128i_i64[0] )
      {
LABEL_144:
        v85 = lpMem_8[1];
        if ( lpMem_8[1] == v160 )
        {
          sub_1E5DCEEA0F0(lpMem_8, lpMem_8[1], v58 + 2, v58 + 6);
        }
        else
        {
          sub_1E5DCC0F400((__int64)lpMem_8[1], (__int64)(v58 + 2));
          v85[4] = v58[6];
          lpMem_8[1] = (char *)lpMem_8[1] + 40;
        }
        if ( *((_QWORD *)&v166 + 1) <= 0xFu )
          goto LABEL_151;
        v84 = (__int128 *)v165;
        if ( (unsigned __int64)(*((_QWORD *)&v166 + 1) + 1LL) >= 0x1000 )
        {
          v84 = *(__int128 **)(v165 - 8);
          if ( (unsigned __int64)(v165 - (_QWORD)v84 - 8) > 0x1F )
          {
LABEL_233:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        goto LABEL_150;
      }
      v80 = &v163;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v80 = (__int128 *)v163;
      v81 = &v165;
      if ( v72 > 0xF )
        v81 = v75;
      if ( si128.m128i_i64[0] <= v70 )
      {
        v82 = sub_1E5DD09FBB0(v81, (char *)v81 + v70, v80, si128.m128i_i64[0]);
        if ( (__int128 *)v82 != (__int128 *)((char *)v81 + v70) && v82 - (_QWORD)v81 != -1 )
          goto LABEL_144;
        v72 = *((_QWORD *)&v166 + 1);
        v75 = (__int128 *)v165;
      }
      if ( v72 > 0xF )
      {
        v83 = (char *)v75;
        if ( v72 + 1 >= 0x1000 )
        {
          v75 = *((__int128 **)v75 - 1);
          if ( (unsigned __int64)(v83 - (char *)v75 - 8) > 0x1F )
            goto LABEL_233;
        }
        v84 = v75;
LABEL_150:
        sub_1E5DD09C290(v84);
      }
LABEL_151:
      v58 = (_QWORD *)*v58;
      if ( v58 == v57 )
      {
        v52 = (unsigned __int64)lpMem_8[0];
        v5 = v192;
        break;
      }
    }
  }
  sub_1E5DCEE5390(
    v52,
    lpMem_8[1],
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)((__int64)lpMem_8[1] - v52) >> 3),
    (unsigned __int8)v190);
  v89 = qword_1E5DD3EA8C8;
  v90 = (float)(*(float *)(v5 + 14640) + *(float *)(v5 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v91 = (unsigned __int64)lpMem_8[1];
  v93 = *(_OWORD *)lpMem_8;
  v190 = v93 >> 64;
  v92 = (__int64 *)v93;
  if ( lpMem_8[0] == lpMem_8[1] )
    goto LABEL_215;
  *((float *)&v191 + 1) = v90;
  do
  {
    v94 = v92[4];
    v95 = (unsigned __int8 *)v92;
    if ( (unsigned __int64)v92[3] > 0xF )
      v95 = (unsigned __int8 *)*v92;
    v96 = *(_QWORD *)(v89 + 16456);
    v98 = sub_1E5DCDC9E60(v96, v95);
    v99 = *(_DWORD *)(v96 + 244);
    v100 = *(_DWORD *)(v96 + 240);
    if ( v100 == v99 )
    {
      v101 = v100 + 1;
      if ( v99 )
        v102 = v99 + v99 / 2;
      else
        v102 = 8;
      if ( v102 > v101 )
        v101 = v102;
      sub_1E5DCDDFD30((int *)(v96 + 240), v101);
    }
    *(_DWORD *)(*(_QWORD *)(v96 + 248) + 4LL * (int)(*(_DWORD *)(v96 + 240))++) = v98;
    v103 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v104 = *(float *)(v103 + 256);
    v105 = *(float *)(v103 + 260);
    if ( *(_QWORD *)(v103 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v106 = (float *)(v103 + 544);
    else
      v106 = (float *)(v103 + 592);
    v107 = fmaxf(1.0, *v106 - v104);
    v108 = v104 + v107;
    v162.m128_u64[0] = __PAIR64__(LODWORD(v105), LODWORD(v104));
    v162.m128_f32[2] = v104 + v107;
    v162.m128_f32[3] = v105 + v90;
    v109 = (__int64)v92;
    if ( (unsigned __int64)v92[3] > 0xF )
      v109 = *v92;
    v110 = &qword_1E5DD3BB880;
    if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
      v110 = (__int64 *)qword_1E5DD3BB880;
    if ( (_QWORD)xmmword_1E5DD3BB890 == v92[2] )
    {
      if ( (_QWORD)xmmword_1E5DD3BB890 )
        v111 = (unsigned int)sub_1E5DD16BBF0(v110, v109, xmmword_1E5DD3BB890, v97) == 0;
      else
        v111 = 1;
    }
    else
    {
      v111 = 0;
    }
    *(float *)&v191 = v107;
    if ( sub_1E5DCE095E0("##row", &v191) )
    {
      v113 = v92[2];
      v114 = (__int64)v92;
      v115 = v92[3];
      if ( v115 > 0xF )
        v114 = *v92;
      v116 = &qword_1E5DD3BB880;
      v117 = qword_1E5DD3BB880;
      v118 = *((_QWORD *)&xmmword_1E5DD3BB890 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD3BB890 + 1) > 0xFu )
        v116 = (__int64 *)qword_1E5DD3BB880;
      if ( (_QWORD)xmmword_1E5DD3BB890 != v113
        || (_QWORD)xmmword_1E5DD3BB890 && (unsigned int)sub_1E5DD16BBF0(v116, v114, xmmword_1E5DD3BB890, v112) )
      {
        if ( &qword_1E5DD3BB880 != v92 )
        {
          v120 = (__int64)v92;
          if ( v115 > 0xF )
            v120 = *v92;
          sub_1E5DCC2A700((__int64)&qword_1E5DD3BB880, v120, v113);
        }
      }
      else
      {
        *(_QWORD *)&xmmword_1E5DD3BB890 = 0;
        v119 = &qword_1E5DD3BB880;
        if ( v118 > 0xF )
          v119 = (__int64 *)v117;
        *(_BYTE *)v119 = 0;
      }
      v91 = v190;
      v5 = v192;
    }
    v121 = sub_1E5DCDCA450(0);
    v122 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v123 = *(_QWORD *)(*(_QWORD *)(v122 + 16456) + 664LL);
    if ( v121 )
    {
      if ( !v111 )
      {
        v161 = *(__m128 *)(v122 + 14996);
        v161.m128_f32[3] = _mm_shuffle_ps(v161, v161, 255).m128_f32[0] * (float)(*(float *)(v122 + 14576) * 0.28);
        v124 = *(float *)(v5 + 14644) * 0.64999998;
        v125 = sub_1E5DCDC7170(v161.m128_f32);
        sub_1E5DCDF9FB0(v123, (int *)&v162, &v162.m128_i32[2], v125, v124, 0);
        goto LABEL_198;
      }
    }
    else if ( !v111 )
    {
      goto LABEL_198;
    }
    v161 = *(__m128 *)(v122 + 14804);
    v161.m128_f32[3] = _mm_shuffle_ps(v161, v161, 255).m128_f32[0] * *(float *)(v122 + 14576);
    v193 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v104;
    v194 = v105 + v90;
    v126 = *(float *)(v5 + 14644) * 0.34999999;
    v127 = sub_1E5DCDC7170(v161.m128_f32);
    sub_1E5DCDF9FB0(v123, (int *)&v162, (int *)&v193, v127, v126, 160);
LABEL_198:
    sub_1E5DCC2B4F0((int)v178, 24, (int)&unk_1E5DD27A0B8, v94);
    v128 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v169,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v178,
      0,
      nullptr);
    v169 = (float)(int)(float)(v169 + 0.99998999);
    v129 = (float)((float)(v105 + (float)(v105 + v90)) * 0.5) - (float)(*(float *)(v128 + 15744) * 0.5);
    v130 = (float)(v108 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v169;
    v131 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v104;
    v170[0] = v130 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    v170[1] = v105 + v90;
    v171[0] = v131;
    v171[1] = v105;
    LOBYTE(v132) = 1;
    sub_1E5DCDF7650(v123, v171, v170, v132);
    v161 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v161.m128_f32[3] = _mm_shuffle_ps(v161, v161, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v133 = sub_1E5DCDC7170(v161.m128_f32);
    v172[0] = v131;
    v172[1] = v129;
    v137 = v135 + v136;
    if ( (v133 & 0xFF000000) != 0 )
    {
      if ( !v137 )
      {
        v138 = -1;
        do
          ++v138;
        while ( v134[v138] );
        v137 = (unsigned __int64)&v134[v138];
      }
      if ( v134 != (unsigned __int8 *)v137 )
      {
        v139 = *(_QWORD *)(v123 + 56);
        v161 = *(__m128 *)(v123 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v139 + 8),
          (int *)v123,
          *(float *)(v139 + 16),
          v172,
          v133,
          v161.m128_f32,
          v134,
          v137,
          0.0,
          0);
      }
    }
    v140 = *(_DWORD *)(v123 + 88) - 1;
    *(_DWORD *)(v123 + 88) = v140;
    if ( v140 )
      v141 = (_OWORD *)(*(_QWORD *)(v123 + 96) + 16LL * (v140 - 1));
    else
      v141 = (_OWORD *)(*(_QWORD *)(v123 + 56) + 28LL);
    *(_OWORD *)(v123 + 136) = *v141;
    sub_1E5DCDF7450((int *)v123, v137, (__int64)v134, v135);
    v161 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v161.m128_f32[3] = _mm_shuffle_ps(v161, v161, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v142 = sub_1E5DCDC7170(v161.m128_f32);
    v88 = v142;
    v173[0] = v130;
    v173[1] = v129;
    if ( (v142 & 0xFF000000) != 0 )
    {
      v143 = -1;
      do
        ++v143;
      while ( v178[v143] );
      v144 = &v178[v143];
      v87 = v178;
      if ( v178 != v144 )
      {
        v145 = *(_QWORD *)(v123 + 56);
        v161 = *(__m128 *)(v123 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v145 + 8),
          (int *)v123,
          *(float *)(v145 + 16),
          v173,
          v88,
          v161.m128_f32,
          v178,
          (unsigned __int64)v144,
          0.0,
          0);
        v89 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v89 + 16456) + 240LL);
    v92 += 5;
  }
  while ( v92 != (__int64 *)v91 );
  v91 = (unsigned __int64)lpMem_8[1];
  v92 = (__int64 *)lpMem_8[0];
LABEL_215:
  if ( v92 == (__int64 *)v91 )
    sub_1E5DCE08980("no matches.", v86, v89, v88);
  sub_1E5DCDCDC50((__int64)v87, v86, v89);
  v146 = qword_1E5DD3EA8C8;
  v147 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v147 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v147 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v147 - 16);
    --*(_DWORD *)(v146 + 19056);
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(lpMem_8);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v148 = (void *)v163;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v148 = *(void **)(v163 - 8);
      if ( (unsigned __int64)(v163 - (_QWORD)v148 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCED3C8ALL);
      }
    }
    sub_1E5DD09C290(v148);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v163) = 0;
  v149 = v174;
  if ( v174 )
  {
    if ( ((v175 - (_QWORD)v174) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v149 = *((_BYTE **)v174 - 1);
      if ( (unsigned __int64)(v174 - v149 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v149);
  }
  sub_1E5DCC2A450(&v167);
  sub_1E5DCC0E9C0((__int64)v185);
  sub_1E5DCC0ED70(&v184);
  sub_1E5DCC0E9C0((__int64)v189);
  sub_1E5DCC0EC00((LPVOID *)&v187);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v151, v150, v152);
  return sub_1E5DCDCDC50(v154, v153, v155);
}

