// RVA 0x2CCD60  EA 0x1E5DCECCD60  size 7196
// name sub_1E5DCECCD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCECCD60(unsigned __int64 a1)
{
  __m128 v1; // xmm3
  float *v2; // rax
  unsigned int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  unsigned __int8 *v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rsi
  _QWORD *v14; // rbx
  unsigned __int8 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  __int128 *v21; // rdx
  void *v22; // r14
  unsigned __int64 v23; // rdi
  __int64 v24; // r9
  unsigned __int64 i; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rbx
  char *v29; // r9
  __int64 v30; // rdx
  float *v31; // rax
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r8
  __int128 *v34; // rdx
  __int64 v35; // r9
  unsigned __int64 j; // rcx
  _QWORD *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdi
  char *v40; // r9
  __int64 v41; // rdx
  float *v42; // rax
  unsigned __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r8
  __m128 v47; // xmm1
  __m128 v48; // xmm3
  float *v49; // rax
  __int64 v50; // rbx
  float v51; // xmm6_4
  unsigned int v52; // eax
  __int64 v53; // rbx
  __int64 v54; // rdx
  float *v55; // rcx
  __int64 v56; // rbx
  unsigned int v57; // eax
  int v58; // edi
  __int128 v59; // rdi
  unsigned __int64 v60; // rbx
  char *v61; // rdi
  __int128 *v62; // rcx
  char *v63; // rsi
  char *v64; // rbx
  signed __int64 v65; // rdi
  __int64 v66; // rbx
  unsigned __int64 v67; // rdi
  void *v68; // rcx
  __int64 *v69; // rbx
  __int128 **v70; // r12
  unsigned __int64 v71; // rsi
  __int128 *v72; // r14
  unsigned __int64 v73; // rcx
  unsigned __int64 v74; // rdi
  char *v75; // r14
  __int128 *v76; // r8
  __int128 *v77; // r15
  char *v78; // r15
  char *v79; // rdi
  signed __int64 v80; // r14
  __int128 *v81; // rax
  __int128 *v82; // r14
  __int64 v83; // rax
  char *v84; // rax
  __int128 *v85; // rcx
  unsigned __int64 v86; // r15
  __int64 v87; // rsi
  __int64 v88; // rdi
  unsigned __int64 v89; // r13
  unsigned __int64 v90; // rcx
  unsigned __int64 v91; // rdx
  unsigned __int64 v92; // r12
  unsigned __int64 v93; // r12
  unsigned __int64 v94; // r14
  __int64 v95; // rdi
  __int64 v96; // rdx
  unsigned __int64 v97; // rcx
  __int64 v98; // r8
  void *v99; // rcx
  __int64 **v100; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  __int64 v103; // r14
  float v104; // xmm12_4
  unsigned __int64 v105; // r15
  unsigned __int8 *v106; // rdi
  __int64 v107; // r12
  unsigned __int64 v108; // rbx
  unsigned __int8 *v109; // rdx
  unsigned __int64 v110; // rsi
  unsigned __int64 v111; // rcx
  __int64 n; // r9
  __int64 v113; // rcx
  __int64 v114; // rax
  unsigned __int8 *v115; // rdx
  unsigned __int64 v116; // rcx
  __int64 ii; // r9
  __int64 v118; // rcx
  __int64 v119; // rax
  char v120; // r13
  unsigned __int8 *v121; // rdx
  __int64 v122; // rbx
  __int64 v123; // r9
  int v124; // r14d
  int v125; // r8d
  int v126; // ecx
  int v127; // ecx
  int v128; // eax
  __int64 v129; // rax
  float v130; // xmm7_4
  float v131; // xmm10_4
  float *v132; // rax
  float v133; // xmm6_4
  float v134; // xmm11_4
  unsigned __int8 *v135; // rdx
  __int64 *v136; // rcx
  bool v137; // si
  __int64 v138; // r9
  unsigned __int64 v139; // r12
  unsigned __int8 *v140; // rdx
  unsigned __int64 v141; // r15
  __int64 *v142; // rcx
  __int64 v143; // rbx
  unsigned __int64 v144; // r14
  __int64 *v145; // rax
  __int64 v146; // rdx
  bool v147; // al
  __int64 v148; // rdx
  __int64 v149; // rbx
  float v150; // xmm6_4
  int v151; // eax
  float v152; // xmm6_4
  int v153; // eax
  __int64 v154; // rsi
  float v155; // xmm9_4
  float v156; // xmm11_4
  float v157; // xmm6_4
  float v158; // xmm7_4
  int v159; // esi
  __int64 v160; // r9
  __int64 v161; // r8
  __int64 v162; // r9
  __int64 v163; // rax
  unsigned __int8 *v164; // rdx
  unsigned __int64 v165; // rax
  __int64 v166; // rax
  __int64 v167; // rcx
  int v168; // eax
  _OWORD *v169; // rax
  unsigned int v170; // eax
  __int64 v171; // rdx
  unsigned __int8 *v172; // rcx
  __int64 v173; // r8
  __int64 v174; // rcx
  unsigned __int8 *v175; // rax
  __int64 v176; // rcx
  __int64 v177; // r9
  __int64 v178; // rax
  void *v179; // rcx
  void *v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // r8
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // r8
  __m128 v188; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v189; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  __m128 v191; // [rsp+88h] [rbp-80h] BYREF
  __int128 v192; // [rsp+98h] [rbp-70h] BYREF
  __int64 v193; // [rsp+A8h] [rbp-60h]
  __int64 v194; // [rsp+B0h] [rbp-58h]
  __int128 v195; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v196; // [rsp+C8h] [rbp-40h]
  __int128 v197; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v198; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v199; // [rsp+F8h] [rbp-10h] BYREF
  int v200[2]; // [rsp+108h] [rbp+0h] BYREF
  float v201; // [rsp+110h] [rbp+8h] BYREF
  float v202[2]; // [rsp+118h] [rbp+10h] BYREF
  float v203[2]; // [rsp+120h] [rbp+18h] BYREF
  float v204[2]; // [rsp+128h] [rbp+20h] BYREF
  float v205[2]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int8 v206[24]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v207; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v208[56]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v209; // [rsp+198h] [rbp+90h]
  unsigned __int64 v210; // [rsp+298h] [rbp+190h] BYREF
  __int64 v211; // [rsp+2A0h] [rbp+198h]
  __int64 v212; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v213; // [rsp+2B0h] [rbp+1A8h] BYREF

  v210 = a1;
  v192 = 0;
  v193 = 4;
  v194 = 15;
  strcpy((char *)&v192, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = sub_1E5DCDD6F00((float *)&v210);
  sub_1E5DCE93ED0(
    "logged data",
    _mm_unpacklo_ps(v1, (__m128)*((unsigned int *)v2 + 1)).m128_i64[0],
    0,
    (__int64 *)&v192);
  v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14900);
  v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v3 = sub_1E5DCDC7170(v188.m128_f32);
  sub_1E5DCDC77F0(8, v3);
  v188.m128_u64[0] = *(_QWORD *)(qword_1E5DD3EA8C8 + 14804);
  v188.m128_i32[2] = *(_DWORD *)(qword_1E5DD3EA8C8 + 14812);
  v188.m128_i32[3] = 1049582633;
  sub_1E5DCDC7920(9, &v188);
  sub_1E5DCDC7A40(10, 1.0);
  *(float *)&v210 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v210 + 1) = *(float *)&dword_1E5DD2FAA50 * 6.0;
  sub_1E5DCDC7AC0(14, &v210);
  *(float *)&v210 = *(float *)&dword_1E5DD2FAA50 * 12.0;
  *((float *)&v210 + 1) = *(float *)&dword_1E5DD2FAA50 * 10.0;
  sub_1E5DCDC7AC0(2, &v210);
  if ( sub_1E5DCDD8710("CustomBlock") )
  {
    sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14820), "block rules");
    sub_1E5DCE0CA10();
    sub_1E5DCE08980((char *)&qword_1E5DD26BE58);
    if ( qword_1E5DD769900 )
    {
      v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
      v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.89999998);
      v4 = sub_1E5DCDC7170(v188.m128_f32);
      sub_1E5DCDC77F0(28, v4);
      v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
      v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
      v5 = sub_1E5DCDC7170(v188.m128_f32);
      sub_1E5DCDC77F0(29, v5);
      v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
      v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.22);
      v6 = sub_1E5DCDC7170(v188.m128_f32);
      sub_1E5DCDC77F0(30, v6);
      v7 = qword_1E5DD7698F8;
      v8 = *(_QWORD **)qword_1E5DD7698F8;
      if ( *(_QWORD *)qword_1E5DD7698F8 != qword_1E5DD7698F8 )
      {
        v210 = 0;
        while ( 1 )
        {
          v9 = (unsigned __int8 *)(v8 + 2);
          if ( v8[5] > 0xFu )
            v9 = (unsigned __int8 *)v8[2];
          if ( sub_1E5DCE1D3C0(v9, 0, 0, (float *)&v210) )
            break;
          v8 = (_QWORD *)*v8;
          if ( v8 == (_QWORD *)v7 )
            goto LABEL_12;
        }
        sub_1E5DCC29CC0(&qword_1E5DD7698F0, v8 + 2);
      }
LABEL_12:
      sub_1E5DCDC79E0(3);
    }
    else
    {
      sub_1E5DCE08980("none");
    }
    sub_1E5DCE0CA10();
    sub_1E5DCE08980((char *)&qword_1E5DD26BDE8);
    if ( qword_1E5DD769950 )
    {
      v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
      v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.89999998);
      v10 = sub_1E5DCDC7170(v188.m128_f32);
      sub_1E5DCDC77F0(28, v10);
      v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
      v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
      v11 = sub_1E5DCDC7170(v188.m128_f32);
      sub_1E5DCDC77F0(29, v11);
      v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14804);
      v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                       * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.22);
      v12 = sub_1E5DCDC7170(v188.m128_f32);
      sub_1E5DCDC77F0(30, v12);
      v13 = qword_1E5DD769948;
      v14 = *(_QWORD **)qword_1E5DD769948;
      if ( *(_QWORD *)qword_1E5DD769948 != qword_1E5DD769948 )
      {
        v210 = 0;
        while ( 1 )
        {
          v15 = (unsigned __int8 *)(v14 + 2);
          if ( v14[5] > 0xFu )
            v15 = (unsigned __int8 *)v14[2];
          if ( sub_1E5DCE1D3C0(v15, 0, 0, (float *)&v210) )
            break;
          v14 = (_QWORD *)*v14;
          if ( v14 == (_QWORD *)v13 )
            goto LABEL_23;
        }
        sub_1E5DCC29CC0(&qword_1E5DD769940, v14 + 2);
      }
LABEL_23:
      sub_1E5DCDC79E0(3);
    }
    else
    {
      sub_1E5DCE08980("none");
    }
    v16 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v16 + 16456) + 187LL) )
    {
      v210 = 0;
      sub_1E5DCDD6540((float *)&v210, -1.0);
      v16 = qword_1E5DD3EA8C8;
    }
    v17 = *(_QWORD *)(v16 + 16456);
    if ( !*(_BYTE *)(v17 + 187) )
    {
      v18 = 2 - (*(_DWORD *)(v17 + 436) != 0);
      if ( *(_QWORD *)(v17 + 424) )
        v18 = 6 - (*(_DWORD *)(v17 + 436) != 0);
      sub_1E5DCE0CC40(v18, 1.0);
      v16 = qword_1E5DD3EA8C8;
    }
    *(_BYTE *)(*(_QWORD *)(v16 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v16 + 16456) + 187LL) )
    {
      v210 = 0;
      sub_1E5DCDD6540((float *)&v210, -1.0);
    }
    v210 = (unsigned __int64)v208;
    v209 = 0;
    v189 = 0;
    si128 = 0;
    *(_QWORD *)&v189 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v189, "netlogger_block_log");
    v19 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v191, &v189);
    sub_1E5DCE0A810("log to console", (bool *)(*(_QWORD *)v19 + 48LL), 0, 0, (__int64)v208, 0, 0);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v189, (void *)v189, si128.m128i_i64[1]);
    v210 = 0;
    sub_1E5DCE150E0("##subnetInput", "channel name...", (unsigned __int8 *)byte_1E5DD76C540, 256, &v210, 0, nullptr, 0);
    v189 = 0;
    si128 = 0;
    v20 = -1;
    do
      ++v20;
    while ( byte_1E5DD76C540[v20] );
    sub_1E5DCC0CA90((__int64 *)&v189, (__int64)byte_1E5DD76C540, v20);
    v21 = &v189;
    v22 = (void *)v189;
    v23 = si128.m128i_u64[1];
    if ( si128.m128i_i64[1] > 0xFuLL )
      v21 = (__int128 *)v189;
    v24 = 0xCBF29CE484222325uLL;
    for ( i = 0; i < si128.m128i_i64[0]; ++i )
      v24 = 0x100000001B3LL * (*((unsigned __int8 *)v21 + i) ^ (unsigned __int64)v24);
    v26 = sub_1E5DCC10F60(&qword_1E5DD7698F0, &v191, &v189, v24);
    v27 = qword_1E5DD7698F8;
    v28 = qword_1E5DD7698F8;
    if ( v26[1] )
      v28 = v26[1];
    if ( v23 > 0xF )
      sub_1E5DCC11830((__int64)&v189, v22, v23);
    v29 = "Block net.WriteString";
    if ( v28 != v27 )
      v29 = "Unblock net.WriteString";
    v30 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(v30 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v31 = (float *)(v30 + 544);
    else
      v31 = (float *)(v30 + 592);
    v210 = COERCE_UNSIGNED_INT(*v31 - *(float *)(v30 + 256));
    if ( sub_1E5DCE09160((unsigned __int8 *)v29, &v210, 0) )
    {
      v32 = -1;
      do
        ++v32;
      while ( byte_1E5DD76C540[v32] );
      if ( v32 )
      {
        v189 = 0;
        si128 = 0;
        sub_1E5DCC0CA90((__int64 *)&v189, (__int64)byte_1E5DD76C540, v32);
        if ( v28 == v27 )
        {
          sub_1E5DCDAEB10(&qword_1E5DD7698F0, (__int64)&v191, &v189);
          sub_1E5DCC10CE0((__int64)&v189);
        }
        else
        {
          sub_1E5DCC29CC0(&qword_1E5DD7698F0, &v189);
          if ( si128.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v189, (void *)v189, si128.m128i_i64[1]);
        }
        byte_1E5DD76C540[0] = 0;
      }
    }
    v189 = 0;
    si128 = 0;
    v33 = -1;
    do
      ++v33;
    while ( byte_1E5DD76C540[v33] );
    sub_1E5DCC0CA90((__int64 *)&v189, (__int64)byte_1E5DD76C540, v33);
    v34 = &v189;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v34 = (__int128 *)v189;
    v35 = 0xCBF29CE484222325uLL;
    for ( j = 0; j < si128.m128i_i64[0]; ++j )
      v35 = 0x100000001B3LL * (*((unsigned __int8 *)v34 + j) ^ (unsigned __int64)v35);
    v37 = sub_1E5DCC10F60(&qword_1E5DD769940, &v191, &v189, v35);
    v38 = qword_1E5DD769948;
    v39 = qword_1E5DD769948;
    if ( v37[1] )
      v39 = v37[1];
    sub_1E5DCC10CE0((__int64)&v189);
    v40 = "Block net.Start";
    if ( v39 != v38 )
      v40 = "Unblock net.Start";
    v41 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( *(_QWORD *)(v41 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v42 = (float *)(v41 + 544);
    else
      v42 = (float *)(v41 + 592);
    v210 = COERCE_UNSIGNED_INT(*v42 - *(float *)(v41 + 256));
    if ( sub_1E5DCE09160((unsigned __int8 *)v40, &v210, 0) )
    {
      v43 = -1;
      do
        ++v43;
      while ( byte_1E5DD76C540[v43] );
      if ( v43 )
      {
        v189 = 0;
        si128 = 0;
        sub_1E5DCC0CA90((__int64 *)&v189, (__int64)byte_1E5DD76C540, v43);
        if ( v39 == v38 )
          sub_1E5DCDAEB10(&qword_1E5DD769940, (__int64)&v191, &v189);
        else
          sub_1E5DCC29CC0(&qword_1E5DD769940, &v189);
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v189, (void *)v189, si128.m128i_i64[1]);
        byte_1E5DD76C540[0] = 0;
      }
    }
    sub_1E5DCDD8650();
  }
  sub_1E5DCDC7B50(3);
  sub_1E5DCDC79E0(2);
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) )
    sub_1E5DCDD7E80("CustomBlock");
  v212 = qword_1E5DD3EA8C8;
  *(float *)&v210 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v210 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v210);
  v44 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v45 = *(_QWORD *)(v44 + 16456);
  v46 = *(_QWORD *)(v45 + 664);
  v47 = (__m128)*(unsigned int *)(v45 + 256);
  v48 = (__m128)*(unsigned int *)(v45 + 260);
  if ( *(_QWORD *)(v45 + 424) || *(_QWORD *)(v44 + 19944) )
    v49 = (float *)(v45 + 544);
  else
    v49 = (float *)(v45 + 592);
  sub_1E5DCE8A430(
    v46,
    _mm_unpacklo_ps(v47, v48).m128_i64[0],
    fmaxf(1.0, *v49 - v47.m128_f32[0]),
    byte_1E5DD27EAD8,
    (unsigned __int64)"outgoing",
    qword_1E5DD769938,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v210 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v210 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v210);
  v50 = qword_1E5DD3EA8C8;
  v51 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  LODWORD(v199) = 12;
  HIDWORD(v199) = *(_DWORD *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v199);
  *(float *)(v50 + 14644) = v51;
  v210 = 0;
  sub_1E5DCE150E0("##net_out_filter", "search...", byte_1E5DD76C3A0, 96, &v210, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("right-click this panel for block rules.");
  v188 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v188.m128_f32[3] = _mm_shuffle_ps(v188, v188, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v52 = sub_1E5DCDC7170(v188.m128_f32);
  sub_1E5DCDC77F0(5, v52);
  *(float *)&v210 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v210 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v210);
  v53 = qword_1E5DD3EA8C8;
  v54 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v54 + 424) || (v55 = (float *)(v54 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v55 = (float *)(v54 + 548);
  LODWORD(v210) = 0;
  *((float *)&v210 + 1) = *v55 - *(float *)(v54 + 260);
  *(_BYTE *)(v54 + 184) = 1;
  v56 = *(_QWORD *)(v53 + 16456);
  v57 = sub_1E5DCDC6740("netloglist", 0, *(_DWORD *)(*(_QWORD *)(v56 + 248) + 4LL * *(int *)(v56 + 240) - 4));
  v58 = v57;
  if ( *(_DWORD *)(*(_QWORD *)v56 + 16528LL) == v57 )
    sub_1E5DCDDE8A0(v57, 11, (__int64)"netloglist");
  sub_1E5DCDCD990("netloglist", v58, (float *)&v210, 1, 128);
  sub_1E5DCDC7B50(1);
  v197 = 0;
  v198 = 0;
  *(_QWORD *)&v59 = -1;
  do
    *(_QWORD *)&v59 = v59 + 1;
  while ( byte_1E5DD76C3A0[v59] );
  if ( (unsigned __int64)v59 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v59 > 0xF )
  {
    *((_QWORD *)&v59 + 1) = v59 | 0xF;
    if ( ((unsigned __int64)v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v59 + 1) < 0x16u )
        *((_QWORD *)&v59 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v59 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v60 = sub_1E5DCC108E0(*((_QWORD *)&v59 + 1) + 1LL);
    *(_QWORD *)&v197 = v60;
    v198 = v59;
    sub_1E5DD16B4D0(v60, byte_1E5DD76C3A0, v59);
    *(_BYTE *)(v60 + v59) = 0;
  }
  else
  {
    *(_QWORD *)&v198 = v59;
    *((_QWORD *)&v198 + 1) = 15;
    sub_1E5DD16B4D0(&v197, byte_1E5DD76C3A0, v59);
    *((_BYTE *)&v197 + v59) = 0;
  }
  v61 = (char *)&v197;
  if ( *((_QWORD *)&v198 + 1) > 0xFu )
    v61 = (char *)v197;
  v62 = &v197;
  if ( *((_QWORD *)&v198 + 1) > 0xFu )
    v62 = (__int128 *)v197;
  v63 = (char *)v62 + v198;
  v64 = (char *)&v197;
  if ( *((_QWORD *)&v198 + 1) > 0xFu )
    v64 = (char *)v197;
  if ( v64 != v63 )
  {
    v65 = v61 - v64;
    do
    {
      v64[v65] = sub_1E5DD0C718C((unsigned int)*v64);
      ++v64;
    }
    while ( v64 != v63 );
  }
  v192 = 0;
  v193 = 0;
  if ( qword_1E5DD769938 )
  {
    if ( (unsigned __int64)qword_1E5DD769938 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC21F50();
    v66 = 16 * qword_1E5DD769938;
    v67 = sub_1E5DCC108E0(16 * qword_1E5DD769938);
    sub_1E5DD16B4D0(v67, v192, *((_QWORD *)&v192 + 1) - v192);
    v68 = (void *)v192;
    if ( (_QWORD)v192 )
    {
      if ( ((v193 - (_QWORD)v192) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
      {
        v68 = *(void **)(v192 - 8);
        if ( (unsigned __int64)(v192 - (_QWORD)v68 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_286:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_287:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_288:
          sub_1E5DCC05B10(v90, v91);
        }
      }
      sub_1E5DD09C290(v68);
    }
    *(_QWORD *)&v192 = v67;
    *((_QWORD *)&v192 + 1) = v67;
    v193 = v66 + v67;
  }
  v69 = *(__int64 **)qword_1E5DD769930;
  if ( !*(_BYTE *)(*(_QWORD *)qword_1E5DD769930 + 25LL) )
  {
    while ( 1 )
    {
      v70 = (__int128 **)(v69 + 4);
      v195 = 0;
      v196 = 0;
      v71 = v69[6];
      v72 = (__int128 *)(v69 + 4);
      if ( (unsigned __int64)v69[7] > 0xF )
        v72 = *v70;
      if ( v71 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v71 > 0xF )
      {
        v74 = v71 | 0xF;
        if ( (v71 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v74 < 0x16 )
            v74 = 22;
        }
        else
        {
          v74 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v195 = sub_1E5DCC108E0(v74 + 1);
        *(_QWORD *)&v196 = v71;
        *((_QWORD *)&v196 + 1) = v74;
        sub_1E5DD16B4D0(v195, v72, v71 + 1);
        v73 = *((_QWORD *)&v196 + 1);
        v71 = v196;
      }
      else
      {
        *(_QWORD *)&v196 = v69[6];
        v73 = 15;
        *((_QWORD *)&v196 + 1) = 15;
        v195 = *v72;
      }
      v75 = (char *)&v195;
      v76 = (__int128 *)v195;
      if ( v73 > 0xF )
        v75 = (char *)v195;
      v77 = &v195;
      if ( v73 > 0xF )
        v77 = (__int128 *)v195;
      v78 = (char *)v77 + v71;
      v79 = (char *)&v195;
      if ( v73 > 0xF )
        v79 = (char *)v195;
      if ( v79 != v78 )
      {
        v80 = v75 - v79;
        do
        {
          v79[v80] = sub_1E5DD0C718C((unsigned int)*v79);
          ++v79;
        }
        while ( v79 != v78 );
        v73 = *((_QWORD *)&v196 + 1);
        v71 = v196;
        v76 = (__int128 *)v195;
      }
      if ( (_QWORD)v198 )
      {
        v81 = &v197;
        if ( *((_QWORD *)&v198 + 1) > 0xFu )
          v81 = (__int128 *)v197;
        v82 = &v195;
        if ( v73 > 0xF )
          v82 = v76;
        if ( (unsigned __int64)v198 > v71 )
          goto LABEL_154;
        v83 = sub_1E5DD09FBB0(v82, (char *)v82 + v71, v81, v198);
        if ( (__int128 *)v83 == (__int128 *)((char *)v82 + v71) || v83 - (_QWORD)v82 == -1 )
          break;
      }
      v86 = 0xAAAAAAAAAAAAAAABuLL * ((v69[9] - v69[8]) >> 5);
      v87 = *((_QWORD *)&v192 + 1);
      if ( *((_QWORD *)&v192 + 1) == v193 )
      {
        v88 = (__int64)(*((_QWORD *)&v192 + 1) - v192) >> 4;
        if ( v88 == 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v89 = v88 + 1;
        v90 = (v193 - (__int64)v192) >> 4;
        v91 = v90 >> 1;
        if ( v90 <= 0xFFFFFFFFFFFFFFFLL - (v90 >> 1) )
        {
          v92 = v88 + 1;
          if ( v91 + v90 >= v89 )
            v92 = v91 + v90;
          if ( v92 > 0xFFFFFFFFFFFFFFFLL )
            goto LABEL_288;
        }
        else
        {
          v92 = 0xFFFFFFFFFFFFFFFLL;
        }
        v93 = 16 * v92;
        v94 = sub_1E5DCC108E0(v93);
        v95 = 16 * v88;
        *(_QWORD *)(v95 + v94) = v69 + 4;
        *(_QWORD *)(v95 + v94 + 8) = v86;
        v96 = v192;
        v97 = v94;
        if ( v87 == *((_QWORD *)&v192 + 1) )
        {
          v98 = *((_QWORD *)&v192 + 1) - v192;
        }
        else
        {
          sub_1E5DD16B4D0(v94, v192, v87 - v192);
          v98 = *((_QWORD *)&v192 + 1) - v87;
          v97 = v94 + v95 + 16;
          v96 = v87;
        }
        sub_1E5DD16B4D0(v97, v96, v98);
        v99 = (void *)v192;
        if ( (_QWORD)v192 )
        {
          if ( ((v193 - (_QWORD)v192) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
          {
            v99 = *(void **)(v192 - 8);
            if ( (unsigned __int64)(v192 - (_QWORD)v99 - 8) > 0x1F )
              goto LABEL_286;
          }
          sub_1E5DD09C290(v99);
        }
        *(_QWORD *)&v192 = v94;
        *((_QWORD *)&v192 + 1) = v94 + 16 * v89;
        v193 = v93 + v94;
      }
      else
      {
        **((_QWORD **)&v192 + 1) = v70;
        *(_QWORD *)(v87 + 8) = v86;
        *((_QWORD *)&v192 + 1) += 16LL;
      }
      if ( *((_QWORD *)&v196 + 1) > 0xFu )
      {
        v85 = (__int128 *)v195;
        if ( (unsigned __int64)(*((_QWORD *)&v196 + 1) + 1LL) >= 0x1000 )
        {
          v85 = *(__int128 **)(v195 - 8);
          if ( (unsigned __int64)(v195 - (_QWORD)v85 - 8) > 0x1F )
            goto LABEL_287;
        }
        goto LABEL_177;
      }
LABEL_178:
      v100 = (__int64 **)v69[2];
      if ( *((_BYTE *)v100 + 25) )
      {
        for ( k = (__int64 *)v69[1]; !*((_BYTE *)k + 25); k = (__int64 *)k[1] )
        {
          if ( v69 != (__int64 *)k[2] )
            break;
          v69 = k;
        }
        v69 = k;
      }
      else
      {
        v69 = (__int64 *)v69[2];
        for ( m = *v100; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v69 = m;
      }
      if ( *((_BYTE *)v69 + 25) )
        goto LABEL_186;
    }
    v73 = *((_QWORD *)&v196 + 1);
    v76 = (__int128 *)v195;
LABEL_154:
    if ( v73 > 0xF )
    {
      v84 = (char *)v76;
      if ( v73 + 1 >= 0x1000 )
      {
        v76 = *((__int128 **)v76 - 1);
        if ( (unsigned __int64)(v84 - (char *)v76 - 8) > 0x1F )
          goto LABEL_287;
      }
      v85 = v76;
LABEL_177:
      sub_1E5DD09C290(v85);
      goto LABEL_178;
    }
    goto LABEL_178;
  }
LABEL_186:
  sub_1E5DCEE4FC0(v192, *((_QWORD *)&v192 + 1), (__int64)(*((_QWORD *)&v192 + 1) - v192) >> 4, (unsigned __int8)v210);
  v103 = qword_1E5DD3EA8C8;
  v104 = (float)(*(float *)(v212 + 14640) + *(float *)(v212 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  __SET_PAIR__(v199, v105, v192);
  v210 = v192;
  if ( (_QWORD)v192 == *((_QWORD *)&v192 + 1) )
    goto LABEL_270;
  *((float *)&v213 + 1) = v104;
  do
  {
    v106 = *(unsigned __int8 **)v105;
    v107 = *(_QWORD *)(v105 + 8);
    v211 = v107;
    v108 = *((_QWORD *)v106 + 2);
    v109 = v106;
    v110 = *((_QWORD *)v106 + 3);
    if ( v110 > 0xF )
      v109 = *(unsigned __int8 **)v106;
    v111 = 0;
    for ( n = 0xCBF29CE484222325uLL; v111 < v108; ++v111 )
      n = 0x100000001B3LL * (v109[v111] ^ (unsigned __int64)n);
    v113 = sub_1E5DCC10F60(&qword_1E5DD769940, &v207, v106, n)[1];
    v114 = qword_1E5DD769948;
    if ( v113 )
      v114 = v113;
    if ( v114 != qword_1E5DD769948 )
      goto LABEL_203;
    v115 = v106;
    if ( v110 > 0xF )
      v115 = *(unsigned __int8 **)v106;
    v116 = 0;
    for ( ii = 0xCBF29CE484222325uLL; v116 < v108; ++v116 )
      ii = 0x100000001B3LL * (v115[v116] ^ (unsigned __int64)ii);
    v118 = sub_1E5DCC10F60(&qword_1E5DD7698F0, &v189, v106, ii)[1];
    v119 = qword_1E5DD7698F8;
    if ( v118 )
      v119 = v118;
    if ( v119 == qword_1E5DD7698F8 )
      v120 = 0;
    else
LABEL_203:
      v120 = 1;
    v121 = v106;
    if ( v110 > 0xF )
      v121 = *(unsigned __int8 **)v106;
    v122 = *(_QWORD *)(v103 + 16456);
    v124 = sub_1E5DCDC9E60(v122, v121);
    v125 = *(_DWORD *)(v122 + 244);
    v126 = *(_DWORD *)(v122 + 240);
    if ( v126 == v125 )
    {
      v127 = v126 + 1;
      if ( v125 )
        v128 = v125 + v125 / 2;
      else
        v128 = 8;
      if ( v128 > v127 )
        v127 = v128;
      sub_1E5DCDDFD30((int *)(v122 + 240), v127);
    }
    *(_DWORD *)(*(_QWORD *)(v122 + 248) + 4LL * (int)(*(_DWORD *)(v122 + 240))++) = v124;
    v129 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v130 = *(float *)(v129 + 256);
    v131 = *(float *)(v129 + 260);
    if ( *(_QWORD *)(v129 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v132 = (float *)(v129 + 544);
    else
      v132 = (float *)(v129 + 592);
    v133 = fmaxf(1.0, *v132 - v130);
    v134 = v133 + v130;
    v188.m128_u64[0] = __PAIR64__(LODWORD(v131), LODWORD(v130));
    v188.m128_f32[2] = v133 + v130;
    v188.m128_f32[3] = v104 + v131;
    v135 = v106;
    if ( *((_QWORD *)v106 + 3) > 0xFu )
      v135 = *(unsigned __int8 **)v106;
    v136 = &qword_1E5DD2FACF0;
    if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
      v136 = (__int64 *)qword_1E5DD2FACF0;
    if ( (_QWORD)xmmword_1E5DD2FAD00 == *((_QWORD *)v106 + 2) )
    {
      if ( (_QWORD)xmmword_1E5DD2FAD00 )
        v137 = (unsigned int)sub_1E5DD16BBF0(v136, v135, xmmword_1E5DD2FAD00, v123) == 0;
      else
        v137 = 1;
    }
    else
    {
      v137 = 0;
    }
    *(float *)&v213 = v133;
    if ( sub_1E5DCE095E0("##out_row", &v213) )
    {
      v139 = *((_QWORD *)v106 + 2);
      v140 = v106;
      v141 = *((_QWORD *)v106 + 3);
      if ( v141 > 0xF )
        v140 = *(unsigned __int8 **)v106;
      v142 = &qword_1E5DD2FACF0;
      v143 = qword_1E5DD2FACF0;
      v144 = *((_QWORD *)&xmmword_1E5DD2FAD00 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD2FAD00 + 1) > 0xFu )
        v142 = (__int64 *)qword_1E5DD2FACF0;
      if ( (_QWORD)xmmword_1E5DD2FAD00 != v139
        || (_QWORD)xmmword_1E5DD2FAD00 && (unsigned int)sub_1E5DD16BBF0(v142, v140, xmmword_1E5DD2FAD00, v138) )
      {
        if ( &qword_1E5DD2FACF0 != (__int64 *)v106 )
        {
          v146 = (__int64)v106;
          if ( v141 > 0xF )
            v146 = *(_QWORD *)v106;
          sub_1E5DCC2A700((__int64)&qword_1E5DD2FACF0, v146, v139);
        }
      }
      else
      {
        *(_QWORD *)&xmmword_1E5DD2FAD00 = 0;
        v145 = &qword_1E5DD2FACF0;
        if ( v144 > 0xF )
          v145 = (__int64 *)v143;
        *(_BYTE *)v145 = 0;
      }
      v105 = v210;
      v107 = v211;
    }
    v147 = sub_1E5DCDCA450(0);
    v148 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v149 = *(_QWORD *)(*(_QWORD *)(v148 + 16456) + 664LL);
    if ( v147 )
    {
      if ( !v137 )
      {
        v191 = *(__m128 *)(v148 + 14996);
        v191.m128_f32[3] = _mm_shuffle_ps(v191, v191, 255).m128_f32[0] * (float)(*(float *)(v148 + 14576) * 0.28);
        v150 = *(float *)(v212 + 14644) * 0.64999998;
        v151 = sub_1E5DCDC7170(v191.m128_f32);
        sub_1E5DCDF9FB0(v149, (int *)&v188, &v188.m128_i32[2], v151, v150, 0);
        goto LABEL_247;
      }
    }
    else if ( !v137 )
    {
      goto LABEL_247;
    }
    v191 = *(__m128 *)(v148 + 14804);
    v191.m128_f32[3] = _mm_shuffle_ps(v191, v191, 255).m128_f32[0] * *(float *)(v148 + 14576);
    *(float *)v200 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v130;
    *(float *)&v200[1] = v104 + v131;
    v152 = *(float *)(v212 + 14644) * 0.34999999;
    v153 = sub_1E5DCDC7170(v191.m128_f32);
    sub_1E5DCDF9FB0(v149, (int *)&v188, v200, v153, v152, 160);
LABEL_247:
    sub_1E5DCC2B4F0((int)v206, 24, (int)&unk_1E5DD27A0B8, v107);
    v154 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v201,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v206,
      0,
      nullptr);
    v201 = (float)(int)(float)(v201 + 0.99998999);
    v155 = (float)((float)((float)(v104 + v131) + v131) * 0.5) - (float)(*(float *)(v154 + 15744) * 0.5);
    v156 = (float)(v134 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v201;
    v157 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v130;
    v158 = v156 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    if ( v120 )
    {
      v191 = *(__m128 *)(v154 + 14836);
      v191.m128_f32[3] = _mm_shuffle_ps(v191, v191, 255).m128_f32[0] * (float)(*(float *)(v154 + 14576) * 0.77999997);
    }
    else
    {
      v191 = *(__m128 *)(v154 + 14820);
      v191.m128_f32[3] = _mm_shuffle_ps(v191, v191, 255).m128_f32[0] * *(float *)(v154 + 14576);
    }
    v159 = sub_1E5DCDC7170(v191.m128_f32);
    v202[0] = v158;
    v202[1] = v104 + v131;
    v203[0] = v157;
    v203[1] = v131;
    LOBYTE(v160) = 1;
    sub_1E5DCDF7650(v149, v203, v202, v160);
    v163 = *((_QWORD *)v106 + 2);
    if ( *((_QWORD *)v106 + 3) <= 0xFu )
    {
      v164 = v106;
    }
    else
    {
      v164 = *(unsigned __int8 **)v106;
      v106 = *(unsigned __int8 **)v106;
    }
    v204[0] = v157;
    v204[1] = v155;
    v165 = (unsigned __int64)&v106[v163];
    if ( (v159 & 0xFF000000) != 0 )
    {
      if ( !v165 )
      {
        v166 = -1;
        do
          ++v166;
        while ( v164[v166] );
        v165 = (unsigned __int64)&v164[v166];
      }
      if ( v164 != (unsigned __int8 *)v165 )
      {
        v167 = *(_QWORD *)(v149 + 56);
        v191 = *(__m128 *)(v149 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v167 + 8),
          (int *)v149,
          *(float *)(v167 + 16),
          v204,
          v159,
          v191.m128_f32,
          v164,
          v165,
          0.0,
          0,
          *(_OWORD *)&v188);
      }
    }
    v168 = *(_DWORD *)(v149 + 88) - 1;
    *(_DWORD *)(v149 + 88) = v168;
    if ( v168 )
      v169 = (_OWORD *)(*(_QWORD *)(v149 + 96) + 16LL * (v168 - 1));
    else
      v169 = (_OWORD *)(*(_QWORD *)(v149 + 56) + 28LL);
    *(_OWORD *)(v149 + 136) = *v169;
    sub_1E5DCDF7450((int *)v149, (__int64)v164, v161, v162);
    v103 = qword_1E5DD3EA8C8;
    v191 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v191.m128_f32[3] = _mm_shuffle_ps(v191, v191, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v170 = sub_1E5DCDC7170(v191.m128_f32);
    v173 = v170;
    v205[0] = v156;
    v205[1] = v155;
    if ( (v170 & 0xFF000000) != 0 )
    {
      v174 = -1;
      do
        ++v174;
      while ( v206[v174] );
      v175 = &v206[v174];
      v172 = v206;
      if ( v206 != v175 )
      {
        v176 = *(_QWORD *)(v149 + 56);
        v191 = *(__m128 *)(v149 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v176 + 8),
          (int *)v149,
          *(float *)(v176 + 16),
          v205,
          v173,
          v191.m128_f32,
          v206,
          (unsigned __int64)v175,
          0.0,
          0);
        v103 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v103 + 16456) + 240LL);
    v105 += 16LL;
    v210 = v105;
  }
  while ( v105 != v199 );
  if ( (_QWORD)v192 == *((_QWORD *)&v192 + 1) )
LABEL_270:
    sub_1E5DCE08980("no matches.");
  sub_1E5DCDCDC50((__int64)v172, v171, v173);
  v177 = qword_1E5DD3EA8C8;
  v178 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v178 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v178 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v178 - 16);
    --*(_DWORD *)(v177 + 19056);
  }
  sub_1E5DCDC7B50(1);
  v179 = (void *)v192;
  if ( (_QWORD)v192 )
  {
    if ( ((v193 - (_QWORD)v192) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v179 = *(void **)(v192 - 8);
      if ( (unsigned __int64)(v192 - (_QWORD)v179 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCECE97BLL);
      }
    }
    sub_1E5DD09C290(v179);
    v192 = 0;
    v193 = 0;
  }
  if ( *((_QWORD *)&v198 + 1) > 0xFu )
  {
    v180 = (void *)v197;
    if ( (unsigned __int64)(*((_QWORD *)&v198 + 1) + 1LL) >= 0x1000 )
    {
      v180 = *(void **)(v197 - 8);
      if ( (unsigned __int64)(v197 - (_QWORD)v180 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v180);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v182, v181, v183);
  return sub_1E5DCDCDC50(v185, v184, v186);
}

