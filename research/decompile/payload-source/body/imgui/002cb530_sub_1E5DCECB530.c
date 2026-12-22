// RVA 0x2cb530  size 6186 B  kind function
// class -
// symbol sub_1E5DCECB530  category imgui
// body is Hex-Rays output, unmodified: 002cb530.c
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
  size_t v13; // r8
  __int128 *v14; // rdx
  __int64 v15; // r9
  unsigned __int64 i; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdi
  char *v20; // r9
  __int64 v21; // rdx
  float *v22; // rax
  size_t v23; // r8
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
  void *v40; // rbx
  char *v41; // rdi
  __int128 *v42; // rsi
  char *v43; // rsi
  char *v44; // rbx
  signed __int64 v45; // rdi
  __int64 v46; // rbx
  void *v47; // rdi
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
  _QWORD *v67; // rsi
  __int64 v68; // rdi
  unsigned __int64 v69; // r13
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // r12
  char *v74; // r14
  __int64 v75; // rdi
  const void *v76; // rdx
  char *v77; // rcx
  size_t v78; // r8
  void *v79; // rcx
  __int64 **v80; // rcx
  __int64 *j; // rax
  __int64 *k; // rcx
  __int64 v83; // rsi
  float v84; // xmm12_4
  unsigned __int64 v85; // r12
  size_t *v86; // rdi
  size_t v87; // r8
  size_t v88; // rdx
  unsigned __int64 v89; // rbx
  __int64 v90; // r9
  unsigned __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // r15
  __int64 v94; // r13
  unsigned __int8 *v95; // rdx
  __int64 v96; // rbx
  int v97; // r14d
  int v98; // r8d
  int v99; // ecx
  int v100; // ecx
  int v101; // eax
  __int64 v102; // rax
  float v103; // xmm7_4
  float v104; // xmm10_4
  float *v105; // rax
  float v106; // xmm6_4
  float v107; // xmm11_4
  const void *v108; // rdx
  __int64 *v109; // rcx
  bool v110; // si
  size_t v111; // r12
  const void *v112; // rdx
  unsigned __int64 v113; // r15
  __int64 *v114; // rcx
  __int64 v115; // rbx
  unsigned __int64 v116; // r14
  __int64 *v117; // rax
  const void *v118; // rdx
  bool v119; // al
  __int64 v120; // rdx
  __int64 v121; // rbx
  float v122; // xmm6_4
  int v123; // eax
  float v124; // xmm6_4
  int v125; // eax
  __int64 v126; // rsi
  float v127; // xmm9_4
  float v128; // xmm11_4
  float v129; // xmm6_4
  float v130; // xmm7_4
  int v131; // esi
  size_t v132; // rax
  unsigned __int8 *v133; // rdx
  unsigned __int64 v134; // rax
  __int64 v135; // rax
  __int64 v136; // rcx
  int v137; // eax
  _OWORD *v138; // rax
  unsigned int v139; // eax
  __int64 v140; // rdx
  unsigned __int8 *v141; // rcx
  __int64 v142; // r8
  __int64 v143; // rcx
  unsigned __int8 *v144; // rax
  __int64 v145; // rcx
  __int64 v146; // r9
  __int64 v147; // rax
  void *v148; // rcx
  void *v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __m128 v157; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v158; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v159; // [rsp+78h] [rbp-90h] BYREF
  __int64 v160; // [rsp+88h] [rbp-80h]
  __int64 v161; // [rsp+90h] [rbp-78h]
  __int128 v162; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h]
  __int128 v164; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v165; // [rsp+C8h] [rbp-40h]
  __int128 v166; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v167; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v168; // [rsp+F8h] [rbp-10h] BYREF
  int v169[2]; // [rsp+108h] [rbp+0h] BYREF
  float v170; // [rsp+110h] [rbp+8h] BYREF
  float v171[2]; // [rsp+118h] [rbp+10h] BYREF
  float v172[2]; // [rsp+120h] [rbp+18h] BYREF
  float v173[2]; // [rsp+128h] [rbp+20h] BYREF
  float v174[2]; // [rsp+130h] [rbp+28h] BYREF
  __int64 v175; // [rsp+138h] [rbp+30h]
  unsigned __int8 v176[24]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v177[56]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v178; // [rsp+190h] [rbp+88h]
  unsigned __int64 v179; // [rsp+288h] [rbp+180h] BYREF
  __int64 v180; // [rsp+290h] [rbp+188h]
  __int64 v181; // [rsp+298h] [rbp+190h]
  unsigned __int64 v182; // [rsp+2A0h] [rbp+198h] BYREF

  v179 = a1;
  v159 = 0;
  v160 = 4;
  v161 = 15;
  strcpy((char *)&v159, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v159);
  v157 = *(__m128 *)(qword_1E5DD3EA8C8 + 14900);
  v157.m128_f32[3] = _mm_shuffle_ps(v157, v157, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v5 = sub_1E5DCDC7170(v157.m128_f32);
  sub_1E5DCDC77F0(8, v5);
  v157.m128_u64[0] = *(_QWORD *)(qword_1E5DD3EA8C8 + 14804);
  v157.m128_i32[2] = *(_DWORD *)(qword_1E5DD3EA8C8 + 14812);
  v157.m128_i32[3] = 1049582633;
  sub_1E5DCDC7920(9, &v157);
  sub_1E5DCDC7A40(10, 1.0);
  *(float *)&v179 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v179 + 1) = *(float *)&dword_1E5DD2FAA50 * 6.0;
  sub_1E5DCDC7AC0(14, &v179);
  *(float *)&v179 = *(float *)&dword_1E5DD2FAA50 * 12.0;
  *((float *)&v179 + 1) = *(float *)&dword_1E5DD2FAA50 * 10.0;
  sub_1E5DCDC7AC0(2, &v179);
  if ( sub_1E5DCDD8710("IncomingCustomBlock") )
  {
    sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14820), "block rules");
    sub_1E5DCE0CA10();
    sub_1E5DCE08980((char *)&qword_1E5DD26C0D0);
    if ( qword_1E5DD7698C0 )
    {
      v157 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
      v157.m128_f32[3] = _mm_shuffle_ps(v157, v157, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.89999998);
      v6 = sub_1E5DCDC7170(v157.m128_f32);
      sub_1E5DCDC77F0(28, v6);
      v157 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
      v157.m128_f32[3] = _mm_shuffle_ps(v157, v157, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
      v7 = sub_1E5DCDC7170(v157.m128_f32);
      sub_1E5DCDC77F0(29, v7);
      v157 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
      v157.m128_f32[3] = _mm_shuffle_ps(v157, v157, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.22);
      v8 = sub_1E5DCDC7170(v157.m128_f32);
      sub_1E5DCDC77F0(30, v8);
      v9 = qword_1E5DD7698B8;
      v10 = *(_QWORD **)qword_1E5DD7698B8;
      if ( *(_QWORD *)qword_1E5DD7698B8 != qword_1E5DD7698B8 )
      {
        v179 = 0;
        while ( 1 )
        {
          v11 = (unsigned __int8 *)(v10 + 2);
          if ( v10[5] > 0xFu )
            v11 = (unsigned __int8 *)v10[2];
          if ( sub_1E5DCE1D3C0(v11, 0, 0, (float *)&v179) )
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
    v179 = (unsigned __int64)v177;
    v178 = 0;
    v162 = 0;
    si128 = 0;
    *(_QWORD *)&v162 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v162, "netlogger_block_log");
    v12 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v158, &v162);
    sub_1E5DCE0A810("log to console", (bool *)(*(_QWORD *)v12 + 48LL), 0, 0, (__int64)v177, 0, 0);
    std::string::_Tidy_deallocate((__int64)&v162);
    v179 = 0;
    sub_1E5DCE150E0(
      "##incoming_subnet_input",
      "channel name...",
      (unsigned __int8 *)byte_1E5DD76C040,
      256,
      &v179,
      0,
      nullptr,
      0);
    v162 = 0;
    si128 = 0;
    v13 = -1;
    do
      ++v13;
    while ( byte_1E5DD76C040[v13] );
    std::string::string(&v162, byte_1E5DD76C040, v13);
    v14 = &v162;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v14 = (__int128 *)v162;
    v15 = 0xCBF29CE484222325uLL;
    for ( i = 0; i < si128.m128i_i64[0]; ++i )
      v15 = 0x100000001B3LL * (*((unsigned __int8 *)v14 + i) ^ (unsigned __int64)v15);
    v17 = sub_1E5DCC10F60(&qword_1E5DD7698B0, &v158, (size_t *)&v162, v15);
    v18 = qword_1E5DD7698B8;
    v19 = qword_1E5DD7698B8;
    if ( v17[1] )
      v19 = v17[1];
    std::string::_Tidy_deallocate((__int64)&v162);
    v20 = "Block net.Receive";
    if ( v19 != v18 )
      v20 = "Unblock net.Receive";
    v21 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(v21 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v22 = (float *)(v21 + 544);
    else
      v22 = (float *)(v21 + 592);
    v179 = COERCE_UNSIGNED_INT(*v22 - *(float *)(v21 + 256));
    if ( sub_1E5DCE09160((unsigned __int8 *)v20, &v179, 0) )
    {
      v23 = -1;
      do
        ++v23;
      while ( byte_1E5DD76C040[v23] );
      if ( v23 )
      {
        v162 = 0;
        si128 = 0;
        std::string::string(&v162, byte_1E5DD76C040, v23);
        if ( v19 == v18 )
        {
          sub_1E5DCDAEB10(&qword_1E5DD7698B0, (__int64)&v158, (size_t *)&v162);
          if ( si128.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v162, (void *)v162, si128.m128i_i64[1]);
        }
        else
        {
          sub_1E5DCC29CC0(&qword_1E5DD7698B0, (size_t *)&v162);
          std::string::_Tidy_deallocate((__int64)&v162);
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
  v181 = qword_1E5DD3EA8C8;
  *(float *)&v179 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v179 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v179);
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
  *(float *)&v179 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v179 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v179);
  v30 = qword_1E5DD3EA8C8;
  v31 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  LODWORD(v168) = 12;
  HIDWORD(v168) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v168);
  *(float *)(v30 + 14644) = v31;
  v179 = 0;
  sub_1E5DCE150E0("##net_in_filter", "search...", byte_1E5DD76C330, 96, &v179, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("right-click this panel for block rules.");
  v157 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v157.m128_f32[3] = _mm_shuffle_ps(v157, v157, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v32 = sub_1E5DCDC7170(v157.m128_f32);
  sub_1E5DCDC77F0(5, v32);
  *(float *)&v179 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v179 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v179);
  v33 = qword_1E5DD3EA8C8;
  v34 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v34 + 424) || (v35 = (float *)(v34 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v35 = (float *)(v34 + 548);
  LODWORD(v179) = 0;
  *((float *)&v179 + 1) = *v35 - *(float *)(v34 + 260);
  *(_BYTE *)(v34 + 184) = 1;
  v36 = *(_QWORD *)(v33 + 16456);
  v37 = sub_1E5DCDC6740("netloglist", 0, *(_DWORD *)(*(_QWORD *)(v36 + 248) + 4LL * *(int *)(v36 + 240) - 4));
  v38 = v37;
  if ( *(_DWORD *)(*(_QWORD *)v36 + 16528LL) == v37 )
    sub_1E5DCDDE8A0(v37, 11, (__int64)"netloglist");
  sub_1E5DCDCD990("netloglist", v38, (float *)&v179, 1, 128);
  sub_1E5DCDC7B50(1);
  v166 = 0;
  v167 = 0;
  *(_QWORD *)&v39 = -1;
  do
    *(_QWORD *)&v39 = v39 + 1;
  while ( byte_1E5DD76C330[v39] );
  if ( (unsigned __int64)v39 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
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
    v40 = (void *)operator_new(*((_QWORD *)&v39 + 1) + 1LL);
    *(_QWORD *)&v166 = v40;
    v167 = v39;
    memmove(v40, byte_1E5DD76C330, v39);
    *((_BYTE *)v40 + v39) = 0;
  }
  else
  {
    *(_QWORD *)&v167 = v39;
    *((_QWORD *)&v167 + 1) = 15;
    memmove(&v166, byte_1E5DD76C330, v39);
    *((_BYTE *)&v166 + v39) = 0;
  }
  v41 = (char *)&v166;
  if ( *((_QWORD *)&v167 + 1) > 0xFu )
    v41 = (char *)v166;
  v42 = &v166;
  if ( *((_QWORD *)&v167 + 1) > 0xFu )
    v42 = (__int128 *)v166;
  v43 = (char *)v42 + v167;
  v44 = (char *)&v166;
  if ( *((_QWORD *)&v167 + 1) > 0xFu )
    v44 = (char *)v166;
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
  v159 = 0;
  v160 = 0;
  if ( qword_1E5DD7698A8 )
  {
    if ( (unsigned __int64)qword_1E5DD7698A8 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v46 = 16 * qword_1E5DD7698A8;
    v47 = (void *)operator_new(16 * qword_1E5DD7698A8);
    memmove(v47, (const void *)v159, *((_QWORD *)&v159 + 1) - v159);
    v48 = (void *)v159;
    if ( (_QWORD)v159 )
    {
      if ( ((v160 - (_QWORD)v159) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        v48 = *(void **)(v159 - 8);
        if ( (unsigned __int64)(v159 - (_QWORD)v48 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v48);
    }
    *(_QWORD *)&v159 = v47;
    *((_QWORD *)&v159 + 1) = v47;
    v160 = (__int64)v47 + v46;
  }
  v49 = *(__int64 **)qword_1E5DD7698A0;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD7698A0 + 25LL) )
  {
    while ( 1 )
    {
      v50 = (__int128 **)(v49 + 4);
      v164 = 0;
      v165 = 0;
      v51 = v49[6];
      v52 = (__int128 *)(v49 + 4);
      if ( (unsigned __int64)v49[7] > 0xF )
        v52 = *v50;
      if ( v51 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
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
        *(_QWORD *)&v164 = operator_new(v54 + 1);
        *(_QWORD *)&v165 = v51;
        *((_QWORD *)&v165 + 1) = v54;
        memmove((void *)v164, v52, v51 + 1);
        v53 = *((_QWORD *)&v165 + 1);
        v51 = v165;
      }
      else
      {
        *(_QWORD *)&v165 = v49[6];
        v53 = 15;
        *((_QWORD *)&v165 + 1) = 15;
        v164 = *v52;
      }
      v55 = (char *)&v164;
      v56 = (__int128 *)v164;
      if ( v53 > 0xF )
        v55 = (char *)v164;
      v57 = &v164;
      if ( v53 > 0xF )
        v57 = (__int128 *)v164;
      v58 = (char *)v57 + v51;
      v59 = (char *)&v164;
      if ( v53 > 0xF )
        v59 = (char *)v164;
      if ( v59 != v58 )
      {
        v60 = v55 - v59;
        do
        {
          v59[v60] = sub_1E5DD0C718C((unsigned int)*v59);
          ++v59;
        }
        while ( v59 != v58 );
        v53 = *((_QWORD *)&v165 + 1);
        v51 = v165;
        v56 = (__int128 *)v164;
      }
      if ( !(_QWORD)v167 )
        break;
      v61 = &v166;
      if ( *((_QWORD *)&v167 + 1) > 0xFu )
        v61 = (__int128 *)v166;
      v62 = &v164;
      if ( v53 > 0xF )
        v62 = v56;
      if ( (unsigned __int64)v167 <= v51 )
      {
        v63 = sub_1E5DD09FBB0(v62, (char *)v62 + v51, v61, v167);
        if ( (__int128 *)v63 != (__int128 *)((char *)v62 + v51) && v63 - (_QWORD)v62 != -1 )
          break;
        v53 = *((_QWORD *)&v165 + 1);
        v56 = (__int128 *)v164;
      }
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
        operator_delete(v65);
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
    v66 = 0xAAAAAAAAAAAAAAABuLL * ((v49[9] - v49[8]) >> 5);
    v67 = *((_QWORD **)&v159 + 1);
    if ( *((_QWORD *)&v159 + 1) == v160 )
    {
      v68 = (__int64)(*((_QWORD *)&v159 + 1) - v159) >> 4;
      if ( v68 == 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v69 = v68 + 1;
      v70 = (v160 - (__int64)v159) >> 4;
      v71 = v70 >> 1;
      if ( v70 <= 0xFFFFFFFFFFFFFFFLL - (v70 >> 1) )
      {
        v72 = v68 + 1;
        if ( v71 + v70 >= v69 )
          v72 = v71 + v70;
        if ( v72 > 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC05B10(v70, v71);
      }
      else
      {
        v72 = 0xFFFFFFFFFFFFFFFLL;
      }
      v73 = 16 * v72;
      v74 = (char *)operator_new(v73);
      v75 = 16 * v68;
      *(_QWORD *)&v74[v75] = v49 + 4;
      *(_QWORD *)&v74[v75 + 8] = v66;
      v76 = (const void *)v159;
      v77 = v74;
      if ( v67 == *((_QWORD **)&v159 + 1) )
      {
        v78 = *((_QWORD *)&v159 + 1) - v159;
      }
      else
      {
        memmove(v74, (const void *)v159, (size_t)v67 - v159);
        v78 = *((_QWORD *)&v159 + 1) - (_QWORD)v67;
        v77 = &v74[v75 + 16];
        v76 = v67;
      }
      memmove(v77, v76, v78);
      v79 = (void *)v159;
      if ( (_QWORD)v159 )
      {
        if ( ((v160 - (_QWORD)v159) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
        {
          v79 = *(void **)(v159 - 8);
          if ( (unsigned __int64)(v159 - (_QWORD)v79 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v79);
      }
      *(_QWORD *)&v159 = v74;
      *((_QWORD *)&v159 + 1) = &v74[16 * v69];
      v160 = (__int64)&v74[v73];
    }
    else
    {
      **((_QWORD **)&v159 + 1) = v50;
      v67[1] = v66;
      *((_QWORD *)&v159 + 1) += 16LL;
    }
    if ( *((_QWORD *)&v165 + 1) <= 0xFu )
      goto LABEL_135;
    v65 = (__int128 *)v164;
    if ( (unsigned __int64)(*((_QWORD *)&v165 + 1) + 1LL) >= 0x1000 )
    {
      v65 = *(__int128 **)(v164 - 8);
      if ( (unsigned __int64)(v164 - (_QWORD)v65 - 8) > 0x1F )
LABEL_235:
        invalid_parameter_noinfo_noreturn();
    }
    goto LABEL_134;
  }
LABEL_143:
  sub_1E5DCEE4FC0(v159, *((_QWORD *)&v159 + 1), (__int64)(*((_QWORD *)&v159 + 1) - v159) >> 4, (unsigned __int8)v179);
  v83 = qword_1E5DD3EA8C8;
  v84 = (float)(*(float *)(v181 + 14640) + *(float *)(v181 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  __SET_PAIR__(v168, v85, v159);
  v179 = v159;
  if ( (_QWORD)v159 == *((_QWORD *)&v159 + 1) )
    goto LABEL_218;
  *((float *)&v182 + 1) = v84;
  do
  {
    v86 = *(size_t **)v85;
    v175 = *(_QWORD *)(v85 + 8);
    v87 = v86[2];
    v88 = (size_t)v86;
    v89 = v86[3];
    if ( v89 > 0xF )
      v88 = *v86;
    v90 = 0xCBF29CE484222325uLL;
    v91 = 0;
    if ( v87 )
    {
      do
      {
        v90 = 0x100000001B3LL * (*(unsigned __int8 *)(v91 + v88) ^ (unsigned __int64)v90);
        ++v91;
      }
      while ( v91 < v87 );
      v85 = v179;
    }
    v92 = sub_1E5DCC10F60(&qword_1E5DD7698B0, &v162, v86, v90)[1];
    v93 = qword_1E5DD7698B8;
    v180 = qword_1E5DD7698B8;
    v94 = qword_1E5DD7698B8;
    if ( v92 )
      v94 = v92;
    v95 = (unsigned __int8 *)v86;
    if ( v89 > 0xF )
      v95 = (unsigned __int8 *)*v86;
    v96 = *(_QWORD *)(v83 + 16456);
    v97 = sub_1E5DCDC9E60(v96, v95);
    v98 = *(_DWORD *)(v96 + 244);
    v99 = *(_DWORD *)(v96 + 240);
    if ( v99 == v98 )
    {
      v100 = v99 + 1;
      if ( v98 )
        v101 = v98 + v98 / 2;
      else
        v101 = 8;
      if ( v101 > v100 )
        v100 = v101;
      sub_1E5DCDDFD30((int *)(v96 + 240), v100);
    }
    *(_DWORD *)(*(_QWORD *)(v96 + 248) + 4LL * (int)(*(_DWORD *)(v96 + 240))++) = v97;
    v102 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v103 = *(float *)(v102 + 256);
    v104 = *(float *)(v102 + 260);
    if ( *(_QWORD *)(v102 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v105 = (float *)(v102 + 544);
    else
      v105 = (float *)(v102 + 592);
    v106 = fmaxf(1.0, *v105 - v103);
    v107 = v106 + v103;
    v157.m128_u64[0] = __PAIR64__(LODWORD(v104), LODWORD(v103));
    v157.m128_f32[2] = v106 + v103;
    v157.m128_f32[3] = v84 + v104;
    v108 = v86;
    if ( v86[3] > 0xF )
      v108 = (const void *)*v86;
    v109 = &qword_1E5DD3B53C0;
    if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
      v109 = (__int64 *)qword_1E5DD3B53C0;
    if ( (_QWORD)xmmword_1E5DD3B53D0 == v86[2] )
    {
      if ( (_QWORD)xmmword_1E5DD3B53D0 )
        v110 = memcmp(v109, v108, xmmword_1E5DD3B53D0) == 0;
      else
        v110 = 1;
    }
    else
    {
      v110 = 0;
    }
    *(float *)&v182 = v106;
    if ( sub_1E5DCE095E0("##in_row", &v182) )
    {
      v111 = v86[2];
      v112 = v86;
      v113 = v86[3];
      if ( v113 > 0xF )
        v112 = (const void *)*v86;
      v114 = &qword_1E5DD3B53C0;
      v115 = qword_1E5DD3B53C0;
      v116 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v114 = (__int64 *)qword_1E5DD3B53C0;
      if ( (_QWORD)xmmword_1E5DD3B53D0 == v111
        && (!(_QWORD)xmmword_1E5DD3B53D0 || !memcmp(v114, v112, xmmword_1E5DD3B53D0)) )
      {
        *(_QWORD *)&xmmword_1E5DD3B53D0 = 0;
        v117 = &qword_1E5DD3B53C0;
        if ( v116 > 0xF )
          v117 = (__int64 *)v115;
        *(_BYTE *)v117 = 0;
      }
      else if ( &qword_1E5DD3B53C0 != (__int64 *)v86 )
      {
        v118 = v86;
        if ( v113 > 0xF )
          v118 = (const void *)*v86;
        sub_1E5DCC2A700((__int64)&qword_1E5DD3B53C0, v118, v111);
      }
      v93 = v180;
      v85 = v179;
    }
    v119 = sub_1E5DCDCA450(0);
    v120 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v121 = *(_QWORD *)(*(_QWORD *)(v120 + 16456) + 664LL);
    if ( v119 )
    {
      if ( !v110 )
      {
        v158 = *(__m128 *)(v120 + 14996);
        v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0] * (float)(*(float *)(v120 + 14576) * 0.28);
        v122 = *(float *)(v181 + 14644) * 0.64999998;
        v123 = sub_1E5DCDC7170(v158.m128_f32);
        sub_1E5DCDF9FB0(v121, (int *)&v157, &v157.m128_i32[2], v123, v122, 0);
        goto LABEL_195;
      }
    }
    else if ( !v110 )
    {
      goto LABEL_195;
    }
    v158 = *(__m128 *)(v120 + 14804);
    v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0] * *(float *)(v120 + 14576);
    *(float *)v169 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v103;
    *(float *)&v169[1] = v84 + v104;
    v124 = *(float *)(v181 + 14644) * 0.34999999;
    v125 = sub_1E5DCDC7170(v158.m128_f32);
    sub_1E5DCDF9FB0(v121, (int *)&v157, v169, v125, v124, 160);
LABEL_195:
    sub_1E5DCC2B4F0((int)v176, 24, (int)&unk_1E5DD27A0B8, v175);
    v126 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v170,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v176,
      0,
      nullptr);
    v170 = (float)(int)(float)(v170 + 0.99998999);
    v127 = (float)((float)((float)(v84 + v104) + v104) * 0.5) - (float)(*(float *)(v126 + 15744) * 0.5);
    v128 = (float)(v107 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v170;
    v129 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v103;
    v130 = v128 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    if ( v94 == v93 )
    {
      v158 = *(__m128 *)(v126 + 14820);
      v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0] * *(float *)(v126 + 14576);
    }
    else
    {
      v158 = *(__m128 *)(v126 + 14836);
      v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0] * (float)(*(float *)(v126 + 14576) * 0.77999997);
    }
    v131 = sub_1E5DCDC7170(v158.m128_f32);
    v171[0] = v130;
    v171[1] = v84 + v104;
    v172[0] = v129;
    v172[1] = v104;
    sub_1E5DCDF7650(v121, v172, v171, 1);
    v132 = v86[2];
    if ( v86[3] <= 0xF )
    {
      v133 = (unsigned __int8 *)v86;
    }
    else
    {
      v133 = (unsigned __int8 *)*v86;
      v86 = (size_t *)*v86;
    }
    v173[0] = v129;
    v173[1] = v127;
    v134 = (unsigned __int64)v86 + v132;
    if ( (v131 & 0xFF000000) != 0 )
    {
      if ( !v134 )
      {
        v135 = -1;
        do
          ++v135;
        while ( v133[v135] );
        v134 = (unsigned __int64)&v133[v135];
      }
      if ( v133 != (unsigned __int8 *)v134 )
      {
        v136 = *(_QWORD *)(v121 + 56);
        v158 = *(__m128 *)(v121 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v136 + 8),
          (int *)v121,
          *(float *)(v136 + 16),
          v173,
          v131,
          v158.m128_f32,
          v133,
          v134,
          0.0,
          0,
          *(_OWORD *)&v157);
      }
    }
    v137 = *(_DWORD *)(v121 + 88) - 1;
    *(_DWORD *)(v121 + 88) = v137;
    if ( v137 )
      v138 = (_OWORD *)(*(_QWORD *)(v121 + 96) + 16LL * (v137 - 1));
    else
      v138 = (_OWORD *)(*(_QWORD *)(v121 + 56) + 28LL);
    *(_OWORD *)(v121 + 136) = *v138;
    sub_1E5DCDF7450((int *)v121);
    v83 = qword_1E5DD3EA8C8;
    v158 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v139 = sub_1E5DCDC7170(v158.m128_f32);
    v142 = v139;
    v174[0] = v128;
    v174[1] = v127;
    if ( (v139 & 0xFF000000) != 0 )
    {
      v143 = -1;
      do
        ++v143;
      while ( v176[v143] );
      v144 = &v176[v143];
      v141 = v176;
      if ( v176 != v144 )
      {
        v145 = *(_QWORD *)(v121 + 56);
        v158 = *(__m128 *)(v121 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v145 + 8),
          (int *)v121,
          *(float *)(v145 + 16),
          v174,
          v142,
          v158.m128_f32,
          v176,
          (unsigned __int64)v144,
          0.0,
          0);
        v83 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v83 + 16456) + 240LL);
    v85 += 16LL;
    v179 = v85;
  }
  while ( v85 != v168 );
  if ( (_QWORD)v159 == *((_QWORD *)&v159 + 1) )
LABEL_218:
    sub_1E5DCE08980("no matches.");
  sub_1E5DCDCDC50((__int64)v141, v140, v142);
  v146 = qword_1E5DD3EA8C8;
  v147 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v147 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v147 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v147 - 16);
    --*(_DWORD *)(v146 + 19056);
  }
  sub_1E5DCDC7B50(1);
  v148 = (void *)v159;
  if ( (_QWORD)v159 )
  {
    if ( ((v160 - (_QWORD)v159) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v148 = *(void **)(v159 - 8);
      if ( (unsigned __int64)(v159 - (_QWORD)v148 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v148);
    v159 = 0;
    v160 = 0;
  }
  if ( *((_QWORD *)&v167 + 1) > 0xFu )
  {
    v149 = (void *)v166;
    if ( (unsigned __int64)(*((_QWORD *)&v167 + 1) + 1LL) >= 0x1000 )
    {
      v149 = *(void **)(v166 - 8);
      if ( (unsigned __int64)(v166 - (_QWORD)v149 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v149);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v151, v150, v152);
  return sub_1E5DCDCDC50(v154, v153, v155);
}

