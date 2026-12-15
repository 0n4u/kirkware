// RVA 0x2CB530  EA 0x1E5DCECB530  size 6186
// name sub_1E5DCECB530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCECB530(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
  __m128 v4; // xmm1
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rsi
  _QWORD *v10; // rbx
  unsigned __int8 *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int128 *v14; // rdx
  __int64 v15; // r9
  unsigned __int64 i; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdi
  char *v20; // r9
  __int64 v21; // rdx
  float *v22; // rax
  unsigned __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __m128 v27; // xmm1
  __m128 v28; // xmm3
  float *v29; // rax
  __int64 v30; // rbx
  float v31; // xmm6_4
  unsigned int v32; // eax
  __int64 v33; // rbx
  __int64 v34; // rdx
  float *v35; // rcx
  __int64 v36; // rbx
  unsigned int v37; // eax
  int v38; // edi
  __int128 v39; // rdi
  unsigned __int64 v40; // rbx
  char *v41; // rdi
  __int128 *v42; // rsi
  char *v43; // rsi
  char *v44; // rbx
  signed __int64 v45; // rdi
  __int64 v46; // rbx
  unsigned __int64 v47; // rdi
  void *v48; // rcx
  __int64 *v49; // rbx
  __int128 **v50; // r12
  unsigned __int64 v51; // rsi
  __int128 *v52; // r14
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rdi
  char *v55; // r14
  __int128 *v56; // r8
  __int128 *v57; // r15
  char *v58; // r15
  char *v59; // rdi
  signed __int64 v60; // r14
  __int128 *v61; // rax
  __int128 *v62; // r14
  __int64 v63; // rax
  char *v64; // rax
  __int128 *v65; // rcx
  unsigned __int64 v66; // r15
  __int64 v67; // rsi
  __int64 v68; // rdi
  unsigned __int64 v69; // r13
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // r12
  unsigned __int64 v74; // r14
  __int64 v75; // rdi
  __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  __int64 v78; // r8
  void *v79; // rcx
  __int64 **v80; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  __int64 v83; // rsi
  float v84; // xmm12_4
  unsigned __int64 v85; // r12
  unsigned __int8 *v86; // rdi
  unsigned __int64 v87; // r8
  unsigned __int8 *v88; // rdx
  unsigned __int64 v89; // rbx
  __int64 v90; // r9
  unsigned __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // r15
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
  float v104; // xmm7_4
  float v105; // xmm10_4
  float *v106; // rax
  float v107; // xmm6_4
  float v108; // xmm11_4
  unsigned __int8 *v109; // rdx
  __int64 *v110; // rcx
  bool v111; // si
  __int64 v112; // r9
  unsigned __int64 v113; // r12
  unsigned __int8 *v114; // rdx
  unsigned __int64 v115; // r15
  __int64 *v116; // rcx
  __int64 v117; // rbx
  unsigned __int64 v118; // r14
  __int64 *v119; // rax
  __int64 v120; // rdx
  bool v121; // al
  __int64 v122; // rdx
  __int64 v123; // rbx
  float v124; // xmm6_4
  int v125; // eax
  float v126; // xmm6_4
  int v127; // eax
  __int64 v128; // rsi
  float v129; // xmm9_4
  float v130; // xmm11_4
  float v131; // xmm6_4
  float v132; // xmm7_4
  int v133; // esi
  __int64 v134; // r9
  __int64 v135; // r8
  __int64 v136; // r9
  __int64 v137; // rax
  unsigned __int8 *v138; // rdx
  unsigned __int64 v139; // rax
  __int64 v140; // rax
  __int64 v141; // rcx
  int v142; // eax
  _OWORD *v143; // rax
  unsigned int v144; // eax
  __int64 v145; // rdx
  unsigned __int8 *v146; // rcx
  __int64 v147; // r8
  __int64 v148; // rcx
  unsigned __int8 *v149; // rax
  __int64 v150; // rcx
  __int64 v151; // r9
  __int64 v152; // rax
  void *v153; // rcx
  void *v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // r8
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // r8
  __m128 v162; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v163; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v164; // [rsp+78h] [rbp-90h] BYREF
  __int64 v165; // [rsp+88h] [rbp-80h]
  __int64 v166; // [rsp+90h] [rbp-78h]
  __int128 v167; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h]
  __int128 v169; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v170; // [rsp+C8h] [rbp-40h]
  __int128 v171; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v172; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v173; // [rsp+F8h] [rbp-10h] BYREF
  int v174[2]; // [rsp+108h] [rbp+0h] BYREF
  float v175; // [rsp+110h] [rbp+8h] BYREF
  float v176[2]; // [rsp+118h] [rbp+10h] BYREF
  float v177[2]; // [rsp+120h] [rbp+18h] BYREF
  float v178[2]; // [rsp+128h] [rbp+20h] BYREF
  float v179[2]; // [rsp+130h] [rbp+28h] BYREF
  __int64 v180; // [rsp+138h] [rbp+30h]
  unsigned __int8 v181[24]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v182[56]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v183; // [rsp+190h] [rbp+88h]
  unsigned __int64 v184; // [rsp+288h] [rbp+180h] BYREF
  __int64 v185; // [rsp+290h] [rbp+188h]
  __int64 v186; // [rsp+298h] [rbp+190h]
  unsigned __int64 v187; // [rsp+2A0h] [rbp+198h] BYREF

  v184 = a1;
  v164 = 0;
  v165 = 4;
  v166 = 15;
  strcpy((char *)&v164, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v164);
  v162 = *(__m128 *)(qword_1E5DD3EA8C8 + 14900);
  v162.m128_f32[3] = _mm_shuffle_ps(v162, v162, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v5 = sub_1E5DCDC7170(v162.m128_f32);
  sub_1E5DCDC77F0(8, v5);
  v162.m128_u64[0] = *(_QWORD *)(qword_1E5DD3EA8C8 + 14804);
  v162.m128_i32[2] = *(_DWORD *)(qword_1E5DD3EA8C8 + 14812);
  v162.m128_i32[3] = 1049582633;
  sub_1E5DCDC7920(9, &v162);
  sub_1E5DCDC7A40(10, 1.0);
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 6.0;
  sub_1E5DCDC7AC0(14, &v184);
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 12.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 10.0;
  sub_1E5DCDC7AC0(2, &v184);
  if ( sub_1E5DCDD8710("IncomingCustomBlock") )
  {
    sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14820), "block rules");
    sub_1E5DCE0CA10();
    sub_1E5DCE08980((char *)&qword_1E5DD26C0D0);
    if ( qword_1E5DD7698C0 )
    {
      v162 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
      v162.m128_f32[3] = _mm_shuffle_ps(v162, v162, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.89999998);
      v6 = sub_1E5DCDC7170(v162.m128_f32);
      sub_1E5DCDC77F0(28, v6);
      v162 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
      v162.m128_f32[3] = _mm_shuffle_ps(v162, v162, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
      v7 = sub_1E5DCDC7170(v162.m128_f32);
      sub_1E5DCDC77F0(29, v7);
      v162 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
      v162.m128_f32[3] = _mm_shuffle_ps(v162, v162, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.22);
      v8 = sub_1E5DCDC7170(v162.m128_f32);
      sub_1E5DCDC77F0(30, v8);
      v9 = qword_1E5DD7698B8;
      v10 = *(_QWORD **)qword_1E5DD7698B8;
      if ( *(_QWORD *)qword_1E5DD7698B8 != qword_1E5DD7698B8 )
      {
        v184 = 0;
        while ( 1 )
        {
          v11 = (unsigned __int8 *)(v10 + 2);
          if ( v10[5] > 0xFu )
            v11 = (unsigned __int8 *)v10[2];
          if ( sub_1E5DCE1D3C0(v11, 0, 0, (float *)&v184) )
            break;
          v10 = (_QWORD *)*v10;
          if ( v10 == (_QWORD *)v9 )
            goto LABEL_16;
        }
        sub_1E5DCC29CC0(&qword_1E5DD7698B0, v10 + 2);
      }
LABEL_16:
      sub_1E5DCDC79E0(3);
    }
    else
    {
      sub_1E5DCE08980("none");
    }
    sub_1E5DCE0CA10();
    sub_1E5DCE0D050();
    sub_1E5DCE0CA10();
    v184 = (unsigned __int64)v182;
    v183 = 0;
    v167 = 0;
    si128 = 0;
    *(_QWORD *)&v167 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v167, "netlogger_block_log");
    v12 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v163, &v167);
    sub_1E5DCE0A810("log to console", (bool *)(*(_QWORD *)v12 + 48LL), 0, 0, (__int64)v182, 0, 0);
    sub_1E5DCC10CE0((__int64)&v167);
    v184 = 0;
    sub_1E5DCE150E0(
      "##incoming_subnet_input",
      "channel name...",
      (unsigned __int8 *)byte_1E5DD76C040,
      256,
      &v184,
      0,
      nullptr,
      0);
    v167 = 0;
    si128 = 0;
    v13 = -1;
    do
      ++v13;
    while ( byte_1E5DD76C040[v13] );
    sub_1E5DCC0CA90((__int64 *)&v167, (__int64)byte_1E5DD76C040, v13);
    v14 = &v167;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v14 = (__int128 *)v167;
    v15 = 0xCBF29CE484222325uLL;
    for ( i = 0; i < si128.m128i_i64[0]; ++i )
      v15 = 0x100000001B3LL * (*((unsigned __int8 *)v14 + i) ^ (unsigned __int64)v15);
    v17 = sub_1E5DCC10F60(&qword_1E5DD7698B0, &v163, &v167, v15);
    v18 = qword_1E5DD7698B8;
    v19 = qword_1E5DD7698B8;
    if ( v17[1] )
      v19 = v17[1];
    sub_1E5DCC10CE0((__int64)&v167);
    v20 = "Block net.Receive";
    if ( v19 != v18 )
      v20 = "Unblock net.Receive";
    v21 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(v21 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v22 = (float *)(v21 + 544);
    else
      v22 = (float *)(v21 + 592);
    v184 = COERCE_UNSIGNED_INT(*v22 - *(float *)(v21 + 256));
    if ( sub_1E5DCE09160((unsigned __int8 *)v20, &v184, 0) )
    {
      v23 = -1;
      do
        ++v23;
      while ( byte_1E5DD76C040[v23] );
      if ( v23 )
      {
        v167 = 0;
        si128 = 0;
        sub_1E5DCC0CA90((__int64 *)&v167, (__int64)byte_1E5DD76C040, v23);
        if ( v19 == v18 )
        {
          sub_1E5DCDAEB10(&qword_1E5DD7698B0, (__int64)&v163, &v167);
          if ( si128.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v167, (void *)v167, si128.m128i_i64[1]);
        }
        else
        {
          sub_1E5DCC29CC0(&qword_1E5DD7698B0, &v167);
          sub_1E5DCC10CE0((__int64)&v167);
        }
        byte_1E5DD76C040[0] = 0;
      }
    }
    sub_1E5DCDD8650();
  }
  sub_1E5DCDC7B50(3);
  sub_1E5DCDC79E0(2);
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) )
    sub_1E5DCDD7E80("IncomingCustomBlock");
  v186 = qword_1E5DD3EA8C8;
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v184);
  v24 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v25 = *(_QWORD *)(v24 + 16456);
  v26 = *(_QWORD *)(v25 + 664);
  v27 = (__m128)*(unsigned int *)(v25 + 256);
  v28 = (__m128)*(unsigned int *)(v25 + 260);
  if ( *(_QWORD *)(v25 + 424) || *(_QWORD *)(v24 + 19944) )
    v29 = (float *)(v25 + 544);
  else
    v29 = (float *)(v25 + 592);
  sub_1E5DCE8A430(
    v26,
    _mm_unpacklo_ps(v27, v28).m128_i64[0],
    fmaxf(1.0, *v29 - v27.m128_f32[0]),
    byte_1E5DD27EAA4,
    (unsigned __int64)"incoming",
    qword_1E5DD7698A8,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v184);
  v30 = qword_1E5DD3EA8C8;
  v31 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  LODWORD(v173) = 12;
  HIDWORD(v173) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v173);
  *(float *)(v30 + 14644) = v31;
  v184 = 0;
  sub_1E5DCE150E0("##net_in_filter", "search...", byte_1E5DD76C330, 96, &v184, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("right-click this panel for block rules.");
  v162 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v162.m128_f32[3] = _mm_shuffle_ps(v162, v162, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v32 = sub_1E5DCDC7170(v162.m128_f32);
  sub_1E5DCDC77F0(5, v32);
  *(float *)&v184 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v184 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v184);
  v33 = qword_1E5DD3EA8C8;
  v34 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v34 + 424) || (v35 = (float *)(v34 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v35 = (float *)(v34 + 548);
  LODWORD(v184) = 0;
  *((float *)&v184 + 1) = *v35 - *(float *)(v34 + 260);
  *(_BYTE *)(v34 + 184) = 1;
  v36 = *(_QWORD *)(v33 + 16456);
  v37 = sub_1E5DCDC6740("netloglist", 0, *(_DWORD *)(*(_QWORD *)(v36 + 248) + 4LL * *(int *)(v36 + 240) - 4));
  v38 = v37;
  if ( *(_DWORD *)(*(_QWORD *)v36 + 16528LL) == v37 )
    sub_1E5DCDDE8A0(v37, 11, (__int64)"netloglist");
  sub_1E5DCDCD990("netloglist", v38, (float *)&v184, 1, 128);
  sub_1E5DCDC7B50(1);
  v171 = 0;
  v172 = 0;
  *(_QWORD *)&v39 = -1;
  do
    *(_QWORD *)&v39 = v39 + 1;
  while ( byte_1E5DD76C330[v39] );
  if ( (unsigned __int64)v39 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v39 > 0xF )
  {
    *((_QWORD *)&v39 + 1) = v39 | 0xF;
    if ( ((unsigned __int64)v39 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v39 + 1) < 0x16u )
        *((_QWORD *)&v39 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v39 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v40 = sub_1E5DCC108E0(*((_QWORD *)&v39 + 1) + 1LL);
    *(_QWORD *)&v171 = v40;
    v172 = v39;
    sub_1E5DD16B4D0(v40, byte_1E5DD76C330, v39);
    *(_BYTE *)(v40 + v39) = 0;
  }
  else
  {
    *(_QWORD *)&v172 = v39;
    *((_QWORD *)&v172 + 1) = 15;
    sub_1E5DD16B4D0(&v171, byte_1E5DD76C330, v39);
    *((_BYTE *)&v171 + v39) = 0;
  }
  v41 = (char *)&v171;
  if ( *((_QWORD *)&v172 + 1) > 0xFu )
    v41 = (char *)v171;
  v42 = &v171;
  if ( *((_QWORD *)&v172 + 1) > 0xFu )
    v42 = (__int128 *)v171;
  v43 = (char *)v42 + v172;
  v44 = (char *)&v171;
  if ( *((_QWORD *)&v172 + 1) > 0xFu )
    v44 = (char *)v171;
  if ( v44 != v43 )
  {
    v45 = v41 - v44;
    do
    {
      v44[v45] = sub_1E5DD0C718C((unsigned int)*v44);
      ++v44;
    }
    while ( v44 != v43 );
  }
  v164 = 0;
  v165 = 0;
  if ( qword_1E5DD7698A8 )
  {
    if ( (unsigned __int64)qword_1E5DD7698A8 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v46 = 16 * qword_1E5DD7698A8;
    v47 = sub_1E5DCC108E0(16 * qword_1E5DD7698A8);
    sub_1E5DD16B4D0(v47, v164, *((_QWORD *)&v164 + 1) - v164);
    v48 = (void *)v164;
    if ( (_QWORD)v164 )
    {
      if ( ((v165 - (_QWORD)v164) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        v48 = *(void **)(v164 - 8);
        if ( (unsigned __int64)(v164 - (_QWORD)v48 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_234:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_235:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_236:
          sub_1E5DCC05B10(v70, v71);
        }
      }
      sub_1E5DD09C290(v48);
    }
    *(_QWORD *)&v164 = v47;
    *((_QWORD *)&v164 + 1) = v47;
    v165 = v47 + v46;
  }
  v49 = *(__int64 **)qword_1E5DD7698A0;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD7698A0 + 25LL) )
  {
    while ( 1 )
    {
      v50 = (__int128 **)(v49 + 4);
      v169 = 0;
      v170 = 0;
      v51 = v49[6];
      v52 = (__int128 *)(v49 + 4);
      if ( (unsigned __int64)v49[7] > 0xF )
        v52 = *v50;
      if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v51 > 0xF )
      {
        v54 = v51 | 0xF;
        if ( (v51 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v54 < 0x16 )
            v54 = 22;
        }
        else
        {
          v54 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v169 = sub_1E5DCC108E0(v54 + 1);
        *(_QWORD *)&v170 = v51;
        *((_QWORD *)&v170 + 1) = v54;
        sub_1E5DD16B4D0(v169, v52, v51 + 1);
        v53 = *((_QWORD *)&v170 + 1);
        v51 = v170;
      }
      else
      {
        *(_QWORD *)&v170 = v49[6];
        v53 = 15;
        *((_QWORD *)&v170 + 1) = 15;
        v169 = *v52;
      }
      v55 = (char *)&v169;
      v56 = (__int128 *)v169;
      if ( v53 > 0xF )
        v55 = (char *)v169;
      v57 = &v169;
      if ( v53 > 0xF )
        v57 = (__int128 *)v169;
      v58 = (char *)v57 + v51;
      v59 = (char *)&v169;
      if ( v53 > 0xF )
        v59 = (char *)v169;
      if ( v59 != v58 )
      {
        v60 = v55 - v59;
        do
        {
          v59[v60] = sub_1E5DD0C718C((unsigned int)*v59);
          ++v59;
        }
        while ( v59 != v58 );
        v53 = *((_QWORD *)&v170 + 1);
        v51 = v170;
        v56 = (__int128 *)v169;
      }
      if ( (_QWORD)v172 )
      {
        v61 = &v171;
        if ( *((_QWORD *)&v172 + 1) > 0xFu )
          v61 = (__int128 *)v171;
        v62 = &v169;
        if ( v53 > 0xF )
          v62 = v56;
        if ( (unsigned __int64)v172 > v51 )
          goto LABEL_111;
        v63 = sub_1E5DD09FBB0(v62, (char *)v62 + v51, v61, v172);
        if ( (__int128 *)v63 == (__int128 *)((char *)v62 + v51) || v63 - (_QWORD)v62 == -1 )
          break;
      }
      v66 = 0xAAAAAAAAAAAAAAABuLL * ((v49[9] - v49[8]) >> 5);
      v67 = *((_QWORD *)&v164 + 1);
      if ( *((_QWORD *)&v164 + 1) == v165 )
      {
        v68 = (__int64)(*((_QWORD *)&v164 + 1) - v164) >> 4;
        if ( v68 == 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v69 = v68 + 1;
        v70 = (v165 - (__int64)v164) >> 4;
        v71 = v70 >> 1;
        if ( v70 <= 0xFFFFFFFFFFFFFFFLL - (v70 >> 1) )
        {
          v72 = v68 + 1;
          if ( v71 + v70 >= v69 )
            v72 = v71 + v70;
          if ( v72 > 0xFFFFFFFFFFFFFFFLL )
            goto LABEL_236;
        }
        else
        {
          v72 = 0xFFFFFFFFFFFFFFFLL;
        }
        v73 = 16 * v72;
        v74 = sub_1E5DCC108E0(v73);
        v75 = 16 * v68;
        *(_QWORD *)(v75 + v74) = v49 + 4;
        *(_QWORD *)(v75 + v74 + 8) = v66;
        v76 = v164;
        v77 = v74;
        if ( v67 == *((_QWORD *)&v164 + 1) )
        {
          v78 = *((_QWORD *)&v164 + 1) - v164;
        }
        else
        {
          sub_1E5DD16B4D0(v74, v164, v67 - v164);
          v78 = *((_QWORD *)&v164 + 1) - v67;
          v77 = v74 + v75 + 16;
          v76 = v67;
        }
        sub_1E5DD16B4D0(v77, v76, v78);
        v79 = (void *)v164;
        if ( (_QWORD)v164 )
        {
          if ( ((v165 - (_QWORD)v164) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
          {
            v79 = *(void **)(v164 - 8);
            if ( (unsigned __int64)(v164 - (_QWORD)v79 - 8) > 0x1F )
              goto LABEL_234;
          }
          sub_1E5DD09C290(v79);
        }
        *(_QWORD *)&v164 = v74;
        *((_QWORD *)&v164 + 1) = v74 + 16 * v69;
        v165 = v73 + v74;
      }
      else
      {
        **((_QWORD **)&v164 + 1) = v50;
        *(_QWORD *)(v67 + 8) = v66;
        *((_QWORD *)&v164 + 1) += 16LL;
      }
      if ( *((_QWORD *)&v170 + 1) > 0xFu )
      {
        v65 = (__int128 *)v169;
        if ( (unsigned __int64)(*((_QWORD *)&v170 + 1) + 1LL) >= 0x1000 )
        {
          v65 = *(__int128 **)(v169 - 8);
          if ( (unsigned __int64)(v169 - (_QWORD)v65 - 8) > 0x1F )
            goto LABEL_235;
        }
        goto LABEL_134;
      }
LABEL_135:
      v80 = (__int64 **)v49[2];
      if ( *((_BYTE *)v80 + 25) )
      {
        for ( j = (__int64 *)v49[1]; !*((_BYTE *)j + 25); j = (__int64 *)j[1] )
        {
          if ( v49 != (__int64 *)j[2] )
            break;
          v49 = j;
        }
        v49 = j;
      }
      else
      {
        v49 = (__int64 *)v49[2];
        for ( k = *v80; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          v49 = k;
      }
      if ( *((_BYTE *)v49 + 25) )
        goto LABEL_143;
    }
    v53 = *((_QWORD *)&v170 + 1);
    v56 = (__int128 *)v169;
LABEL_111:
    if ( v53 > 0xF )
    {
      v64 = (char *)v56;
      if ( v53 + 1 >= 0x1000 )
      {
        v56 = *((__int128 **)v56 - 1);
        if ( (unsigned __int64)(v64 - (char *)v56 - 8) > 0x1F )
          goto LABEL_235;
      }
      v65 = v56;
LABEL_134:
      sub_1E5DD09C290(v65);
      goto LABEL_135;
    }
    goto LABEL_135;
  }
LABEL_143:
  sub_1E5DCEE4FC0(v164, *((_QWORD *)&v164 + 1), (__int64)(*((_QWORD *)&v164 + 1) - v164) >> 4, (unsigned __int8)v184);
  v83 = qword_1E5DD3EA8C8;
  v84 = (float)(*(float *)(v186 + 14640) + *(float *)(v186 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  __SET_PAIR__(v173, v85, v164);
  v184 = v164;
  if ( (_QWORD)v164 == *((_QWORD *)&v164 + 1) )
    goto LABEL_218;
  *((float *)&v187 + 1) = v84;
  do
  {
    v86 = *(unsigned __int8 **)v85;
    v180 = *(_QWORD *)(v85 + 8);
    v87 = *((_QWORD *)v86 + 2);
    v88 = v86;
    v89 = *((_QWORD *)v86 + 3);
    if ( v89 > 0xF )
      v88 = *(unsigned __int8 **)v86;
    v90 = 0xCBF29CE484222325uLL;
    v91 = 0;
    if ( v87 )
    {
      do
        v90 = 0x100000001B3LL * (v88[v91++] ^ (unsigned __int64)v90);
      while ( v91 < v87 );
      v85 = v184;
    }
    v92 = sub_1E5DCC10F60(&qword_1E5DD7698B0, &v167, v86, v90)[1];
    v93 = qword_1E5DD7698B8;
    v185 = qword_1E5DD7698B8;
    v94 = qword_1E5DD7698B8;
    if ( v92 )
      v94 = v92;
    v95 = v86;
    if ( v89 > 0xF )
      v95 = *(unsigned __int8 **)v86;
    v96 = *(_QWORD *)(v83 + 16456);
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
    v108 = v107 + v104;
    v162.m128_u64[0] = __PAIR64__(LODWORD(v105), LODWORD(v104));
    v162.m128_f32[2] = v107 + v104;
    v162.m128_f32[3] = v84 + v105;
    v109 = v86;
    if ( *((_QWORD *)v86 + 3) > 0xFu )
      v109 = *(unsigned __int8 **)v86;
    v110 = &qword_1E5DD3B53C0;
    if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
      v110 = (__int64 *)qword_1E5DD3B53C0;
    if ( (_QWORD)xmmword_1E5DD3B53D0 == *((_QWORD *)v86 + 2) )
    {
      if ( (_QWORD)xmmword_1E5DD3B53D0 )
        v111 = (unsigned int)sub_1E5DD16BBF0(v110, v109, xmmword_1E5DD3B53D0, v97) == 0;
      else
        v111 = 1;
    }
    else
    {
      v111 = 0;
    }
    *(float *)&v187 = v107;
    if ( sub_1E5DCE095E0("##in_row", &v187) )
    {
      v113 = *((_QWORD *)v86 + 2);
      v114 = v86;
      v115 = *((_QWORD *)v86 + 3);
      if ( v115 > 0xF )
        v114 = *(unsigned __int8 **)v86;
      v116 = &qword_1E5DD3B53C0;
      v117 = qword_1E5DD3B53C0;
      v118 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v116 = (__int64 *)qword_1E5DD3B53C0;
      if ( (_QWORD)xmmword_1E5DD3B53D0 != v113
        || (_QWORD)xmmword_1E5DD3B53D0 && (unsigned int)sub_1E5DD16BBF0(v116, v114, xmmword_1E5DD3B53D0, v112) )
      {
        if ( &qword_1E5DD3B53C0 != (__int64 *)v86 )
        {
          v120 = (__int64)v86;
          if ( v115 > 0xF )
            v120 = *(_QWORD *)v86;
          sub_1E5DCC2A700((__int64)&qword_1E5DD3B53C0, v120, v113);
        }
      }
      else
      {
        *(_QWORD *)&xmmword_1E5DD3B53D0 = 0;
        v119 = &qword_1E5DD3B53C0;
        if ( v118 > 0xF )
          v119 = (__int64 *)v117;
        *(_BYTE *)v119 = 0;
      }
      v93 = v185;
      v85 = v184;
    }
    v121 = sub_1E5DCDCA450(0);
    v122 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v123 = *(_QWORD *)(*(_QWORD *)(v122 + 16456) + 664LL);
    if ( v121 )
    {
      if ( !v111 )
      {
        v163 = *(__m128 *)(v122 + 14996);
        v163.m128_f32[3] = _mm_shuffle_ps(v163, v163, 255).m128_f32[0] * (float)(*(float *)(v122 + 14576) * 0.28);
        v124 = *(float *)(v186 + 14644) * 0.64999998;
        v125 = sub_1E5DCDC7170(v163.m128_f32);
        sub_1E5DCDF9FB0(v123, (int *)&v162, &v162.m128_i32[2], v125, v124, 0);
        goto LABEL_195;
      }
    }
    else if ( !v111 )
    {
      goto LABEL_195;
    }
    v163 = *(__m128 *)(v122 + 14804);
    v163.m128_f32[3] = _mm_shuffle_ps(v163, v163, 255).m128_f32[0] * *(float *)(v122 + 14576);
    *(float *)v174 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v104;
    *(float *)&v174[1] = v84 + v105;
    v126 = *(float *)(v186 + 14644) * 0.34999999;
    v127 = sub_1E5DCDC7170(v163.m128_f32);
    sub_1E5DCDF9FB0(v123, (int *)&v162, v174, v127, v126, 160);
LABEL_195:
    sub_1E5DCC2B4F0((int)v181, 24, (int)&unk_1E5DD27A0B8, v180);
    v128 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v175,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v181,
      0,
      nullptr);
    v175 = (float)(int)(float)(v175 + 0.99998999);
    v129 = (float)((float)((float)(v84 + v105) + v105) * 0.5) - (float)(*(float *)(v128 + 15744) * 0.5);
    v130 = (float)(v108 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v175;
    v131 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v104;
    v132 = v130 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    if ( v94 == v93 )
    {
      v163 = *(__m128 *)(v128 + 14820);
      v163.m128_f32[3] = _mm_shuffle_ps(v163, v163, 255).m128_f32[0] * *(float *)(v128 + 14576);
    }
    else
    {
      v163 = *(__m128 *)(v128 + 14836);
      v163.m128_f32[3] = _mm_shuffle_ps(v163, v163, 255).m128_f32[0] * (float)(*(float *)(v128 + 14576) * 0.77999997);
    }
    v133 = sub_1E5DCDC7170(v163.m128_f32);
    v176[0] = v132;
    v176[1] = v84 + v105;
    v177[0] = v131;
    v177[1] = v105;
    LOBYTE(v134) = 1;
    sub_1E5DCDF7650(v123, v177, v176, v134);
    v137 = *((_QWORD *)v86 + 2);
    if ( *((_QWORD *)v86 + 3) <= 0xFu )
    {
      v138 = v86;
    }
    else
    {
      v138 = *(unsigned __int8 **)v86;
      v86 = *(unsigned __int8 **)v86;
    }
    v178[0] = v131;
    v178[1] = v129;
    v139 = (unsigned __int64)&v86[v137];
    if ( (v133 & 0xFF000000) != 0 )
    {
      if ( !v139 )
      {
        v140 = -1;
        do
          ++v140;
        while ( v138[v140] );
        v139 = (unsigned __int64)&v138[v140];
      }
      if ( v138 != (unsigned __int8 *)v139 )
      {
        v141 = *(_QWORD *)(v123 + 56);
        v163 = *(__m128 *)(v123 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v141 + 8),
          (int *)v123,
          *(float *)(v141 + 16),
          v178,
          v133,
          v163.m128_f32,
          v138,
          v139,
          0.0,
          0,
          *(_OWORD *)&v162);
      }
    }
    v142 = *(_DWORD *)(v123 + 88) - 1;
    *(_DWORD *)(v123 + 88) = v142;
    if ( v142 )
      v143 = (_OWORD *)(*(_QWORD *)(v123 + 96) + 16LL * (v142 - 1));
    else
      v143 = (_OWORD *)(*(_QWORD *)(v123 + 56) + 28LL);
    *(_OWORD *)(v123 + 136) = *v143;
    sub_1E5DCDF7450((int *)v123, (__int64)v138, v135, v136);
    v83 = qword_1E5DD3EA8C8;
    v163 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v163.m128_f32[3] = _mm_shuffle_ps(v163, v163, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v144 = sub_1E5DCDC7170(v163.m128_f32);
    v147 = v144;
    v179[0] = v130;
    v179[1] = v129;
    if ( (v144 & 0xFF000000) != 0 )
    {
      v148 = -1;
      do
        ++v148;
      while ( v181[v148] );
      v149 = &v181[v148];
      v146 = v181;
      if ( v181 != v149 )
      {
        v150 = *(_QWORD *)(v123 + 56);
        v163 = *(__m128 *)(v123 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v150 + 8),
          (int *)v123,
          *(float *)(v150 + 16),
          v179,
          v147,
          v163.m128_f32,
          v181,
          (unsigned __int64)v149,
          0.0,
          0);
        v83 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v83 + 16456) + 240LL);
    v85 += 16LL;
    v184 = v85;
  }
  while ( v85 != v173 );
  if ( (_QWORD)v164 == *((_QWORD *)&v164 + 1) )
LABEL_218:
    sub_1E5DCE08980("no matches.");
  sub_1E5DCDCDC50((__int64)v146, v145, v147);
  v151 = qword_1E5DD3EA8C8;
  v152 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v152 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v152 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v152 - 16);
    --*(_DWORD *)(v151 + 19056);
  }
  sub_1E5DCDC7B50(1);
  v153 = (void *)v164;
  if ( (_QWORD)v164 )
  {
    if ( ((v165 - (_QWORD)v164) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v153 = *(void **)(v164 - 8);
      if ( (unsigned __int64)(v164 - (_QWORD)v153 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCECCD59LL);
      }
    }
    sub_1E5DD09C290(v153);
    v164 = 0;
    v165 = 0;
  }
  if ( *((_QWORD *)&v172 + 1) > 0xFu )
  {
    v154 = (void *)v171;
    if ( (unsigned __int64)(*((_QWORD *)&v172 + 1) + 1LL) >= 0x1000 )
    {
      v154 = *(void **)(v171 - 8);
      if ( (unsigned __int64)(v171 - (_QWORD)v154 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v154);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v156, v155, v157);
  return sub_1E5DCDCDC50(v159, v158, v160);
}

