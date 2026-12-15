// RVA 0x2d3c90  size 4979 B  kind function
// class -
// symbol sub_1E5DCED3C90  category imgui
// body is Hex-Rays output, unmodified: 002d3c90.c
// RVA 0x2D3C90  EA 0x1E5DCED3C90  size 4979
// name sub_1E5DCED3C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCED3C90()
{
  __int64 v0; // rdx
  __m128 v1; // xmm2
  unsigned int *v2; // rcx
  __m128 v3; // xmm1
  _QWORD *v4; // rdi
  __int64 v5; // r13
  _QWORD *v6; // r12
  size_t v7; // rsi
  _QWORD *v8; // r8
  unsigned __int64 v9; // r14
  __int64 v10; // rcx
  size_t i; // rdx
  _QWORD *v12; // rbx
  _QWORD *v13; // r15
  _QWORD *v14; // rdx
  const void *v15; // rcx
  _QWORD *v16; // rax
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r8
  __m128 v21; // xmm1
  __m128 v22; // xmm3
  float *v23; // rax
  __int64 v24; // rbx
  float v25; // xmm6_4
  float v26; // xmm6_4
  __int64 v27; // rdx
  float *v28; // rcx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rbx
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rbx
  __int64 *v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rbx
  __int64 v39; // rdx
  float *v40; // rcx
  __int64 v41; // rbx
  unsigned int v42; // eax
  int v43; // edi
  __int128 v44; // rdi
  void *v45; // rbx
  char *v46; // rdi
  __int128 *v47; // rcx
  char *v48; // rsi
  char *v49; // rbx
  signed __int64 v50; // rdi
  unsigned __int64 v51; // rbx
  _OWORD *v52; // rax
  __int64 v53; // r11
  _QWORD *v54; // rdi
  _QWORD *v55; // rbx
  unsigned __int64 v56; // r14
  __int128 *v57; // r15
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rsi
  char *v60; // r15
  __int128 *v61; // r8
  __int128 *v62; // r12
  char *v63; // r12
  char *v64; // rsi
  signed __int64 v65; // r15
  __int128 *v66; // rax
  __int128 *v67; // r15
  __int64 v68; // rax
  char *v69; // rax
  __int128 *v70; // rcx
  __int64 v71; // rsi
  __int64 v72; // rdx
  unsigned __int8 *v73; // rcx
  __int64 v74; // r9
  __int64 v75; // r12
  __int64 v76; // r8
  float v77; // xmm12_4
  unsigned __int64 v78; // r15
  __int64 *v79; // rdi
  unsigned __int128 v80; // kr00_16
  __int64 v81; // r13
  unsigned __int8 *v82; // rdx
  __int64 v83; // rbx
  int v84; // r14d
  int v85; // r8d
  int v86; // ecx
  int v87; // ecx
  int v88; // eax
  __int64 v89; // rax
  float v90; // xmm8_4
  float v91; // xmm10_4
  float *v92; // rax
  float v93; // xmm6_4
  float v94; // xmm11_4
  const void *v95; // rdx
  __int64 *v96; // rcx
  bool v97; // bl
  size_t v98; // r12
  const void *v99; // rdx
  unsigned __int64 v100; // r15
  __int64 *v101; // rcx
  __int64 v102; // rsi
  unsigned __int64 v103; // r14
  __int64 *v104; // rax
  const void *v105; // rdx
  bool v106; // al
  __int64 v107; // rdx
  __int64 v108; // rsi
  float v109; // xmm6_4
  int v110; // eax
  float v111; // xmm6_4
  int v112; // eax
  __int64 v113; // rbx
  float v114; // xmm9_4
  float v115; // xmm11_4
  float v116; // xmm6_4
  int v117; // eax
  unsigned __int8 *v118; // r8
  __int64 v119; // r9
  __int64 v120; // r10
  unsigned __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rcx
  int v124; // eax
  _OWORD *v125; // rax
  unsigned int v126; // eax
  __int64 v127; // rcx
  unsigned __int8 *v128; // rax
  __int64 v129; // rcx
  __int64 v130; // r9
  __int64 v131; // rax
  void *v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // r8
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // r8
  __m128 v140; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int128 v141; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v142; // [rsp+78h] [rbp-90h]
  __int128 v143; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  __int128 v145; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v146; // [rsp+B0h] [rbp-58h]
  __m128 v147; // [rsp+C0h] [rbp-48h] BYREF
  int v148; // [rsp+D0h] [rbp-38h] BYREF
  float v149; // [rsp+D4h] [rbp-34h]
  float v150; // [rsp+E0h] [rbp-28h] BYREF
  float v151[2]; // [rsp+E8h] [rbp-20h] BYREF
  float v152[2]; // [rsp+F0h] [rbp-18h] BYREF
  float v153[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int8 v154[24]; // [rsp+100h] [rbp-8h] BYREF
  __int128 v155; // [rsp+118h] [rbp+10h] BYREF
  __int64 v156; // [rsp+128h] [rbp+20h]
  __int64 v157; // [rsp+130h] [rbp+28h]
  char v158[8]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD *v159; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v160; // [rsp+148h] [rbp+40h]
  __int64 v161[3]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v162; // [rsp+168h] [rbp+60h]
  __int64 v163; // [rsp+268h] [rbp+160h]
  unsigned __int64 v164; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v165; // [rsp+278h] [rbp+170h] BYREF
  float v166; // [rsp+280h] [rbp+178h] BYREF
  float v167; // [rsp+284h] [rbp+17Ch]

  v155 = 0;
  v156 = 4;
  v157 = 15;
  strcpy((char *)&v155, "none");
  v0 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v1 = (__m128)*(unsigned int *)(v0 + 40);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v0 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v2 = (unsigned int *)(v0 + 548);
  else
    v2 = (unsigned int *)(v0 + 596);
  v3 = (__m128)*v2;
  v3.m128_f32[0] = v3.m128_f32[0] - *(float *)(v0 + 260);
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v1, v3).m128_i64[0], 0, (const void **)&v155);
  v163 = qword_1E5DD3EA8C8;
  *(float *)&v164 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v164 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v164);
  sub_1E5DCC0F140((__int64)v158);
  v164 = (unsigned __int64)&unk_1E5DD2FA280;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
    goto LABEL_200;
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
    goto LABEL_201;
  v4 = (_QWORD *)qword_1E5DD76B578;
  v5 = qword_1E5DD76B580;
  if ( qword_1E5DD76B578 != qword_1E5DD76B580 )
  {
    v6 = v159;
    do
    {
      v7 = v4[2];
      if ( v7 )
      {
        v8 = v4;
        v9 = v4[3];
        if ( v9 > 0xF )
          v8 = (_QWORD *)*v4;
        v10 = 0xCBF29CE484222325uLL;
        for ( i = 0; i < v7; ++i )
          v10 = 0x100000001B3LL * (*((unsigned __int8 *)v8 + i) ^ (unsigned __int64)v10);
        v12 = *(_QWORD **)(v161[0] + 16 * (v10 & v162) + 8);
        if ( v12 == v6 )
        {
LABEL_25:
          v12 = nullptr;
        }
        else
        {
          v13 = *(_QWORD **)(v161[0] + 16 * (v10 & v162));
          while ( 1 )
          {
            v14 = v12 + 2;
            if ( v12[5] > 0xFu )
              v14 = (_QWORD *)*v14;
            v15 = v4;
            if ( v9 > 0xF )
              v15 = (const void *)*v4;
            if ( v7 == v12[4] && !memcmp(v15, v14, v7) )
              break;
            if ( v12 == v13 )
              goto LABEL_25;
            v12 = (_QWORD *)v12[1];
          }
        }
        v16 = v6;
        if ( v12 )
          v16 = v12;
        if ( v16 == v6 )
        {
          v17 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v4[5] - v4[4]) >> 3);
          *(_QWORD *)(*(_QWORD *)sub_1E5DCEE5A60(v158, &v140, v4) + 48LL) = v17;
          v6 = v159;
        }
      }
      v4 += 8;
    }
    while ( v4 != (_QWORD *)v5 );
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  v18 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v19 = *(_QWORD *)(v18 + 16456);
  v20 = *(_QWORD *)(v19 + 664);
  v21 = (__m128)*(unsigned int *)(v19 + 256);
  v22 = (__m128)*(unsigned int *)(v19 + 260);
  if ( *(_QWORD *)(v19 + 424) || *(_QWORD *)(v18 + 19944) )
    v23 = (float *)(v19 + 544);
  else
    v23 = (float *)(v19 + 592);
  sub_1E5DCE8A430(
    v20,
    _mm_unpacklo_ps(v21, v22).m128_i64[0],
    fmaxf(1.0, *v23 - v21.m128_f32[0]),
    byte_1E5DD27ECF0,
    (unsigned __int64)"verbose",
    v160,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v164 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v164 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v164);
  v24 = qword_1E5DD3EA8C8;
  v25 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  v148 = 12;
  v149 = *(float *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v148);
  *(float *)(v24 + 14644) = v25;
  v164 = 0;
  sub_1E5DCE150E0("##verbose_log_filter", "search...", byte_1E5DD77F1C0, 64, &v164, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter by source path or name.");
  v26 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  v27 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v27 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v28 = (float *)(v27 + 544);
  else
    v28 = (float *)(v27 + 592);
  v164 = COERCE_UNSIGNED_INT((float)((float)(*v28 - *(float *)(v27 + 256)) - v26) * 0.5);
  v29 = "start logging";
  if ( byte_1E5DD3EA0BF )
    v29 = "stop logging";
  if ( sub_1E5DCE09160((unsigned __int8 *)v29, &v164, 0) )
    byte_1E5DD3EA0BF = byte_1E5DD3EA0BF == 0;
  sub_1E5DCDD6870(0.0, v26);
  v164 = 3212836864LL;
  if ( !sub_1E5DCE09160("clear all", &v164, 0) )
    goto LABEL_59;
  v164 = (unsigned __int64)&unk_1E5DD2FA280;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
LABEL_200:
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
LABEL_201:
    dword_1E5DD2FA2CC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v32 = qword_1E5DD76B580;
  v33 = qword_1E5DD76B578;
  if ( qword_1E5DD76B578 != qword_1E5DD76B580 )
  {
    do
    {
      sub_1E5DCC0EAC0((_QWORD *)(v33 + 32));
      std::string::_Tidy_deallocate(v33);
      v33 += 64;
    }
    while ( v33 != v32 );
    v32 = qword_1E5DD76B578;
    qword_1E5DD76B580 = qword_1E5DD76B578;
    v33 = qword_1E5DD76B578;
  }
  if ( v32 != qword_1E5DD76B588 )
  {
    if ( v33 == v32 )
    {
      sub_1E5DCD91440(&qword_1E5DD76B578);
    }
    else
    {
      v34 = (v32 - v33) >> 6;
      if ( v34 > 0x3FFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v31, v30);
      v35 = operator_new(v34 << 6);
      sub_1E5DCEEB450(qword_1E5DD76B578, qword_1E5DD76B580, v35);
      sub_1E5DCEEF3D0(&qword_1E5DD76B578, v35, v34, v34);
    }
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  *(_QWORD *)&xmmword_1E5DD2FAD20 = 0;
  v36 = &qword_1E5DD2FAD10;
  if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
    v36 = (__int64 *)qword_1E5DD2FAD10;
  *(_BYTE *)v36 = 0;
LABEL_59:
  v147 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v147.m128_f32[3] = _mm_shuffle_ps(v147, v147, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v37 = sub_1E5DCDC7170(v147.m128_f32);
  sub_1E5DCDC77F0(5, v37);
  *(float *)&v164 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v164 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v164);
  v38 = qword_1E5DD3EA8C8;
  v39 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v39 + 424) || (v40 = (float *)(v39 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v40 = (float *)(v39 + 548);
  LODWORD(v164) = 0;
  *((float *)&v164 + 1) = *v40 - *(float *)(v39 + 260);
  *(_BYTE *)(v39 + 184) = 1;
  v41 = *(_QWORD *)(v38 + 16456);
  v42 = sub_1E5DCDC6740("sourceslist", 0, *(_DWORD *)(*(_QWORD *)(v41 + 248) + 4LL * *(int *)(v41 + 240) - 4));
  v43 = v42;
  if ( *(_DWORD *)(*(_QWORD *)v41 + 16528LL) == v42 )
    sub_1E5DCDDE8A0(v42, 11, (__int64)"sourceslist");
  sub_1E5DCDCD990("sourceslist", v43, (float *)&v164, 1, 128);
  sub_1E5DCDC7B50(1);
  v143 = 0;
  si128 = 0;
  *(_QWORD *)&v44 = -1;
  do
    *(_QWORD *)&v44 = v44 + 1;
  while ( byte_1E5DD77F1C0[v44] );
  if ( (unsigned __int64)v44 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( (unsigned __int64)v44 > 0xF )
  {
    *((_QWORD *)&v44 + 1) = v44 | 0xF;
    if ( ((unsigned __int64)v44 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v44 + 1) < 0x16u )
        *((_QWORD *)&v44 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v44 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v45 = (void *)operator_new(*((_QWORD *)&v44 + 1) + 1LL);
    *(_QWORD *)&v143 = v45;
    si128 = (__m128i)v44;
    memmove(v45, byte_1E5DD77F1C0, v44);
    *((_BYTE *)v45 + v44) = 0;
  }
  else
  {
    si128.m128i_i64[0] = v44;
    si128.m128i_i64[1] = 15;
    memmove(&v143, byte_1E5DD77F1C0, v44);
    *((_BYTE *)&v143 + v44) = 0;
  }
  v46 = (char *)&v143;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v46 = (char *)v143;
  v47 = &v143;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v47 = (__int128 *)v143;
  v48 = (char *)v47 + si128.m128i_i64[0];
  v49 = (char *)&v143;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v49 = (char *)v143;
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
  v141 = 0;
  v142 = 0;
  v51 = v160;
  if ( v160 )
  {
    if ( v160 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v52 = (_OWORD *)operator_new(40 * v160);
    sub_1E5DCC63830(v141, *((__int64 *)&v141 + 1), v52);
    sub_1E5DCEEF010(&v141, v53, 0, v51);
  }
  v54 = v159;
  v55 = (_QWORD *)*v159;
  if ( (_QWORD *)*v159 != v159 )
  {
    while ( 1 )
    {
      v145 = 0;
      v146 = 0;
      v56 = v55[4];
      v57 = (__int128 *)(v55 + 2);
      if ( v55[5] > 0xFu )
        v57 = (__int128 *)v55[2];
      if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      if ( v56 > 0xF )
      {
        v59 = v56 | 0xF;
        if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v59 < 0x16 )
            v59 = 22;
        }
        else
        {
          v59 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v145 = operator_new(v59 + 1);
        *(_QWORD *)&v146 = v56;
        *((_QWORD *)&v146 + 1) = v59;
        memmove((void *)v145, v57, v56 + 1);
        v58 = *((_QWORD *)&v146 + 1);
        v56 = v146;
      }
      else
      {
        *(_QWORD *)&v146 = v55[4];
        v58 = 15;
        *((_QWORD *)&v146 + 1) = 15;
        v145 = *v57;
      }
      v60 = (char *)&v145;
      v61 = (__int128 *)v145;
      if ( v58 > 0xF )
        v60 = (char *)v145;
      v62 = &v145;
      if ( v58 > 0xF )
        v62 = (__int128 *)v145;
      v63 = (char *)v62 + v56;
      v64 = (char *)&v145;
      if ( v58 > 0xF )
        v64 = (char *)v145;
      if ( v64 != v63 )
      {
        v65 = v60 - v64;
        do
        {
          v64[v65] = sub_1E5DD0C718C((unsigned int)*v64);
          ++v64;
        }
        while ( v64 != v63 );
        v58 = *((_QWORD *)&v146 + 1);
        v56 = v146;
        v61 = (__int128 *)v145;
      }
      if ( !si128.m128i_i64[0] )
        break;
      v66 = &v143;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v66 = (__int128 *)v143;
      v67 = &v145;
      if ( v58 > 0xF )
        v67 = v61;
      if ( si128.m128i_i64[0] <= v56 )
      {
        v68 = sub_1E5DD09FBB0(v67, (char *)v67 + v56, v66, si128.m128i_i64[0]);
        if ( (__int128 *)v68 != (__int128 *)((char *)v67 + v56) && v68 - (_QWORD)v67 != -1 )
          break;
        v58 = *((_QWORD *)&v146 + 1);
        v61 = (__int128 *)v145;
      }
      if ( v58 > 0xF )
      {
        v69 = (char *)v61;
        if ( v58 + 1 >= 0x1000 )
        {
          v61 = *((__int128 **)v61 - 1);
          if ( (unsigned __int64)(v69 - (char *)v61 - 8) > 0x1F )
            goto LABEL_205;
        }
        v70 = v61;
LABEL_126:
        operator_delete(v70);
      }
LABEL_127:
      v55 = (_QWORD *)*v55;
      if ( v55 == v54 )
        goto LABEL_128;
    }
    v71 = *((_QWORD *)&v141 + 1);
    if ( *((_QWORD *)&v141 + 1) == v142 )
    {
      sub_1E5DCEEA0F0(&v141, *((_QWORD *)&v141 + 1), v55 + 2, v55 + 6);
    }
    else
    {
      sub_1E5DCC0F400(*((__int64 *)&v141 + 1), (__int64)(v55 + 2));
      *(_QWORD *)(v71 + 32) = v55[6];
      *((_QWORD *)&v141 + 1) += 40LL;
    }
    if ( *((_QWORD *)&v146 + 1) <= 0xFu )
      goto LABEL_127;
    v70 = (__int128 *)v145;
    if ( (unsigned __int64)(*((_QWORD *)&v146 + 1) + 1LL) >= 0x1000 )
    {
      v70 = *(__int128 **)(v145 - 8);
      if ( (unsigned __int64)(v145 - (_QWORD)v70 - 8) > 0x1F )
LABEL_205:
        invalid_parameter_noinfo_noreturn();
    }
    goto LABEL_126;
  }
LABEL_128:
  sub_1E5DCEE5390(
    v141,
    *((_QWORD *)&v141 + 1),
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v141 + 1) - v141) >> 3),
    (unsigned __int8)v163);
  v75 = v163;
  v76 = qword_1E5DD3EA8C8;
  v77 = (float)(*(float *)(v163 + 14640) + *(float *)(v163 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v78 = *((_QWORD *)&v141 + 1);
  v80 = v141;
  v164 = v80 >> 64;
  v79 = (__int64 *)v80;
  if ( (_QWORD)v141 == *((_QWORD *)&v141 + 1) )
    goto LABEL_190;
  *((float *)&v165 + 1) = v77;
  do
  {
    v81 = v79[4];
    v82 = (unsigned __int8 *)v79;
    if ( (unsigned __int64)v79[3] > 0xF )
      v82 = (unsigned __int8 *)*v79;
    v83 = *(_QWORD *)(v76 + 16456);
    v84 = sub_1E5DCDC9E60(v83, v82);
    v85 = *(_DWORD *)(v83 + 244);
    v86 = *(_DWORD *)(v83 + 240);
    if ( v86 == v85 )
    {
      v87 = v86 + 1;
      if ( v85 )
        v88 = v85 + v85 / 2;
      else
        v88 = 8;
      if ( v88 > v87 )
        v87 = v88;
      sub_1E5DCDDFD30((int *)(v83 + 240), v87);
    }
    *(_DWORD *)(*(_QWORD *)(v83 + 248) + 4LL * (int)(*(_DWORD *)(v83 + 240))++) = v84;
    v89 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v90 = *(float *)(v89 + 256);
    v91 = *(float *)(v89 + 260);
    if ( *(_QWORD *)(v89 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v92 = (float *)(v89 + 544);
    else
      v92 = (float *)(v89 + 592);
    v93 = fmaxf(1.0, *v92 - v90);
    v94 = v90 + v93;
    v147.m128_u64[0] = __PAIR64__(LODWORD(v91), LODWORD(v90));
    v147.m128_f32[2] = v90 + v93;
    v147.m128_f32[3] = v91 + v77;
    v95 = v79;
    if ( (unsigned __int64)v79[3] > 0xF )
      v95 = (const void *)*v79;
    v96 = &qword_1E5DD2FAD10;
    if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
      v96 = (__int64 *)qword_1E5DD2FAD10;
    if ( (_QWORD)xmmword_1E5DD2FAD20 == v79[2] )
    {
      if ( (_QWORD)xmmword_1E5DD2FAD20 )
        v97 = memcmp(v96, v95, xmmword_1E5DD2FAD20) == 0;
      else
        v97 = 1;
    }
    else
    {
      v97 = 0;
    }
    *(float *)&v165 = v93;
    if ( sub_1E5DCE095E0("##row", &v165) )
    {
      v98 = v79[2];
      v99 = v79;
      v100 = v79[3];
      if ( v100 > 0xF )
        v99 = (const void *)*v79;
      v101 = &qword_1E5DD2FAD10;
      v102 = qword_1E5DD2FAD10;
      v103 = *((_QWORD *)&xmmword_1E5DD2FAD20 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
        v101 = (__int64 *)qword_1E5DD2FAD10;
      if ( (_QWORD)xmmword_1E5DD2FAD20 == v98
        && (!(_QWORD)xmmword_1E5DD2FAD20 || !memcmp(v101, v99, xmmword_1E5DD2FAD20)) )
      {
        *(_QWORD *)&xmmword_1E5DD2FAD20 = 0;
        v104 = &qword_1E5DD2FAD10;
        if ( v103 > 0xF )
          v104 = (__int64 *)v102;
        *(_BYTE *)v104 = 0;
      }
      else if ( &qword_1E5DD2FAD10 != v79 )
      {
        v105 = v79;
        if ( v100 > 0xF )
          v105 = (const void *)*v79;
        sub_1E5DCC2A700((__int64)&qword_1E5DD2FAD10, v105, v98);
      }
      v78 = v164;
      v75 = v163;
    }
    v106 = sub_1E5DCDCA450(0);
    v107 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v108 = *(_QWORD *)(*(_QWORD *)(v107 + 16456) + 664LL);
    if ( v106 )
    {
      if ( !v97 )
      {
        v140 = *(__m128 *)(v107 + 14996);
        v140.m128_f32[3] = _mm_shuffle_ps(v140, v140, 255).m128_f32[0] * (float)(*(float *)(v107 + 14576) * 0.28);
        v109 = *(float *)(v75 + 14644) * 0.64999998;
        v110 = sub_1E5DCDC7170(v140.m128_f32);
        sub_1E5DCDF9FB0(v108, (int *)&v147, &v147.m128_i32[2], v110, v109, 0);
        goto LABEL_173;
      }
    }
    else if ( !v97 )
    {
      goto LABEL_173;
    }
    v140 = *(__m128 *)(v107 + 14804);
    v140.m128_f32[3] = _mm_shuffle_ps(v140, v140, 255).m128_f32[0] * *(float *)(v107 + 14576);
    v166 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v90;
    v167 = v91 + v77;
    v111 = *(float *)(v75 + 14644) * 0.34999999;
    v112 = sub_1E5DCDC7170(v140.m128_f32);
    sub_1E5DCDF9FB0(v108, (int *)&v147, (int *)&v166, v112, v111, 160);
LABEL_173:
    sub_1E5DCC2B4F0((int)v154, 24, (int)&unk_1E5DD27A0B8, v81);
    v113 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v150,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v154,
      0,
      nullptr);
    v150 = (float)(int)(float)(v150 + 0.99998999);
    v114 = (float)((float)(v91 + (float)(v91 + v77)) * 0.5) - (float)(*(float *)(v113 + 15744) * 0.5);
    v115 = (float)(v94 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v150;
    v116 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v90;
    v151[0] = v115 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    v151[1] = v91 + v77;
    v152[0] = v116;
    v152[1] = v91;
    sub_1E5DCDF7650(v108, v152, v151, 1);
    v140 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v140.m128_f32[3] = _mm_shuffle_ps(v140, v140, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v117 = sub_1E5DCDC7170(v140.m128_f32);
    v153[0] = v116;
    v153[1] = v114;
    v121 = v119 + v120;
    if ( (v117 & 0xFF000000) != 0 )
    {
      if ( !v121 )
      {
        v122 = -1;
        do
          ++v122;
        while ( v118[v122] );
        v121 = (unsigned __int64)&v118[v122];
      }
      if ( v118 != (unsigned __int8 *)v121 )
      {
        v123 = *(_QWORD *)(v108 + 56);
        v140 = *(__m128 *)(v108 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v123 + 8),
          (int *)v108,
          *(float *)(v123 + 16),
          v153,
          v117,
          v140.m128_f32,
          v118,
          v121,
          0.0,
          0);
      }
    }
    v124 = *(_DWORD *)(v108 + 88) - 1;
    *(_DWORD *)(v108 + 88) = v124;
    if ( v124 )
      v125 = (_OWORD *)(*(_QWORD *)(v108 + 96) + 16LL * (v124 - 1));
    else
      v125 = (_OWORD *)(*(_QWORD *)(v108 + 56) + 28LL);
    *(_OWORD *)(v108 + 136) = *v125;
    sub_1E5DCDF7450((int *)v108);
    v140 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v140.m128_f32[3] = _mm_shuffle_ps(v140, v140, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v126 = sub_1E5DCDC7170(v140.m128_f32);
    v74 = v126;
    v148 = LODWORD(v115);
    v149 = v114;
    if ( (v126 & 0xFF000000) != 0 )
    {
      v127 = -1;
      do
        ++v127;
      while ( v154[v127] );
      v128 = &v154[v127];
      v73 = v154;
      if ( v154 != v128 )
      {
        v129 = *(_QWORD *)(v108 + 56);
        v140 = *(__m128 *)(v108 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v129 + 8),
          (int *)v108,
          *(float *)(v129 + 16),
          (float *)&v148,
          v74,
          v140.m128_f32,
          v154,
          (unsigned __int64)v128,
          0.0,
          0);
        v76 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v76 + 16456) + 240LL);
    v79 += 5;
  }
  while ( v79 != (__int64 *)v78 );
  v78 = *((_QWORD *)&v141 + 1);
  v79 = (__int64 *)v141;
LABEL_190:
  if ( v79 == (__int64 *)v78 )
    sub_1E5DCE08980("no matches.", v72, v76, v74);
  sub_1E5DCDCDC50((__int64)v73, v72, v76);
  v130 = qword_1E5DD3EA8C8;
  v131 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v131 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v131 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v131 - 16);
    --*(_DWORD *)(v130 + 19056);
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(&v141);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v132 = (void *)v143;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v132 = *(void **)(v143 - 8);
      if ( (unsigned __int64)(v143 - (_QWORD)v132 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v132);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v143) = 0;
  sub_1E5DCC0E9C0((__int64)v161);
  sub_1E5DCC0EC00((LPVOID *)&v159);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v134, v133, v135);
  return sub_1E5DCDCDC50(v137, v136, v138);
}

