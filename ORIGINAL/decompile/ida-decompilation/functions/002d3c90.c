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
  __int64 v6; // r9
  _QWORD *v7; // r12
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r8
  unsigned __int64 v10; // r14
  __int64 v11; // rcx
  unsigned __int64 i; // rdx
  _QWORD *v13; // rbx
  _QWORD *v14; // r15
  _QWORD *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __m128 v22; // xmm1
  __m128 v23; // xmm3
  float *v24; // rax
  __int64 v25; // rbx
  float v26; // xmm6_4
  float v27; // xmm6_4
  __int64 v28; // rdx
  float *v29; // rcx
  char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rbx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rbx
  __int64 *v37; // rax
  unsigned int v38; // eax
  __int64 v39; // rbx
  __int64 v40; // rdx
  float *v41; // rcx
  __int64 v42; // rbx
  unsigned int v43; // eax
  int v44; // edi
  __m128i v45; // rdi
  unsigned __int64 v46; // rbx
  char *v47; // rdi
  __int128 *v48; // rcx
  char *v49; // rsi
  char *v50; // rbx
  signed __int64 v51; // rdi
  unsigned __int64 v52; // rbx
  _OWORD *v53; // rax
  __int64 v54; // r11
  _QWORD *v55; // rdi
  _QWORD *v56; // rbx
  unsigned __int64 v57; // r14
  __int128 *v58; // r15
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rsi
  char *v61; // r15
  __int128 *v62; // r8
  __int128 *v63; // r12
  char *v64; // r12
  char *v65; // rsi
  signed __int64 v66; // r15
  __int128 *v67; // rax
  __int128 *v68; // r15
  __int64 v69; // rax
  char *v70; // rax
  __int128 *v71; // rcx
  __int64 v72; // rsi
  __int64 v73; // rdx
  unsigned __int8 *v74; // rcx
  __int64 v75; // r9
  __int64 v76; // r12
  __int64 v77; // r8
  float v78; // xmm12_4
  unsigned __int64 v79; // r15
  __int64 *v80; // rdi
  unsigned __int128 v81; // kr00_16
  __int64 v82; // r13
  unsigned __int8 *v83; // rdx
  __int64 v84; // rbx
  __int64 v85; // r9
  int v86; // r14d
  int v87; // r8d
  int v88; // ecx
  int v89; // ecx
  int v90; // eax
  __int64 v91; // rax
  float v92; // xmm8_4
  float v93; // xmm10_4
  float *v94; // rax
  float v95; // xmm6_4
  float v96; // xmm11_4
  __int64 v97; // rdx
  __int64 *v98; // rcx
  bool v99; // bl
  __int64 v100; // r9
  unsigned __int64 v101; // r12
  __int64 v102; // rdx
  unsigned __int64 v103; // r15
  __int64 *v104; // rcx
  __int64 v105; // rsi
  unsigned __int64 v106; // r14
  __int64 *v107; // rax
  __int64 v108; // rdx
  bool v109; // al
  __int64 v110; // rdx
  __int64 v111; // rsi
  float v112; // xmm6_4
  int v113; // eax
  float v114; // xmm6_4
  int v115; // eax
  __int64 v116; // rbx
  float v117; // xmm9_4
  float v118; // xmm11_4
  float v119; // xmm6_4
  __int64 v120; // r9
  int v121; // eax
  unsigned __int8 *v122; // r8
  __int64 v123; // r9
  __int64 v124; // r10
  unsigned __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rcx
  int v128; // eax
  _OWORD *v129; // rax
  unsigned int v130; // eax
  __int64 v131; // rcx
  unsigned __int8 *v132; // rax
  __int64 v133; // rcx
  __int64 v134; // r9
  __int64 v135; // rax
  void *v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // r8
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __m128 v144; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int128 v145; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v146; // [rsp+78h] [rbp-90h]
  __int128 v147; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  __int128 v149; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v150; // [rsp+B0h] [rbp-58h]
  __m128 v151; // [rsp+C0h] [rbp-48h] BYREF
  int v152; // [rsp+D0h] [rbp-38h] BYREF
  float v153; // [rsp+D4h] [rbp-34h]
  float v154; // [rsp+E0h] [rbp-28h] BYREF
  float v155[2]; // [rsp+E8h] [rbp-20h] BYREF
  float v156[2]; // [rsp+F0h] [rbp-18h] BYREF
  float v157[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int8 v158[24]; // [rsp+100h] [rbp-8h] BYREF
  __int128 v159; // [rsp+118h] [rbp+10h] BYREF
  __int64 v160; // [rsp+128h] [rbp+20h]
  __int64 v161; // [rsp+130h] [rbp+28h]
  char v162[8]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD *v163; // [rsp+140h] [rbp+38h] BYREF
  unsigned __int64 v164; // [rsp+148h] [rbp+40h]
  __int64 v165[3]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v166; // [rsp+168h] [rbp+60h]
  __int64 v167; // [rsp+268h] [rbp+160h]
  unsigned __int64 v168; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v169; // [rsp+278h] [rbp+170h] BYREF
  float v170; // [rsp+280h] [rbp+178h] BYREF
  float v171; // [rsp+284h] [rbp+17Ch]

  v159 = 0;
  v160 = 4;
  v161 = 15;
  strcpy((char *)&v159, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v1, v3).m128_i64[0], 0, (__int64 *)&v159);
  v167 = qword_1E5DD3EA8C8;
  *(float *)&v168 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v168 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v168);
  sub_1E5DCC0F140((__int64)v162);
  v168 = (unsigned __int64)&unk_1E5DD2FA280;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
    goto LABEL_200;
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
    goto LABEL_201;
  v4 = (_QWORD *)qword_1E5DD76B578;
  v5 = qword_1E5DD76B580;
  if ( qword_1E5DD76B578 != qword_1E5DD76B580 )
  {
    v6 = 0x100000001B3LL;
    v7 = v163;
    do
    {
      v8 = v4[2];
      if ( v8 )
      {
        v9 = v4;
        v10 = v4[3];
        if ( v10 > 0xF )
          v9 = (_QWORD *)*v4;
        v11 = 0xCBF29CE484222325uLL;
        for ( i = 0; i < v8; ++i )
          v11 = 0x100000001B3LL * (*((unsigned __int8 *)v9 + i) ^ (unsigned __int64)v11);
        v13 = *(_QWORD **)(v165[0] + 16 * (v11 & v166) + 8);
        if ( v13 == v7 )
        {
LABEL_25:
          v13 = nullptr;
        }
        else
        {
          v14 = *(_QWORD **)(v165[0] + 16 * (v11 & v166));
          while ( 1 )
          {
            v15 = v13 + 2;
            if ( v13[5] > 0xFu )
              v15 = (_QWORD *)*v15;
            v16 = v4;
            if ( v10 > 0xF )
              v16 = (_QWORD *)*v4;
            if ( v8 == v13[4] && !(unsigned int)sub_1E5DD16BBF0(v16, v15, v8, v6) )
              break;
            if ( v13 == v14 )
              goto LABEL_25;
            v13 = (_QWORD *)v13[1];
          }
        }
        v17 = v7;
        if ( v13 )
          v17 = v13;
        if ( v17 == v7 )
        {
          v18 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v4[5] - v4[4]) >> 3);
          *(_QWORD *)(*(_QWORD *)sub_1E5DCEE5A60(v162, &v144, v4) + 48LL) = v18;
          v7 = v163;
        }
      }
      v4 += 8;
      v6 = 0x100000001B3LL;
    }
    while ( v4 != (_QWORD *)v5 );
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  v19 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v20 = *(_QWORD *)(v19 + 16456);
  v21 = *(_QWORD *)(v20 + 664);
  v22 = (__m128)*(unsigned int *)(v20 + 256);
  v23 = (__m128)*(unsigned int *)(v20 + 260);
  if ( *(_QWORD *)(v20 + 424) || *(_QWORD *)(v19 + 19944) )
    v24 = (float *)(v20 + 544);
  else
    v24 = (float *)(v20 + 592);
  sub_1E5DCE8A430(
    v21,
    _mm_unpacklo_ps(v22, v23).m128_i64[0],
    fmaxf(1.0, *v24 - v22.m128_f32[0]),
    byte_1E5DD27ECF0,
    (unsigned __int64)"verbose",
    v164,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v168 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v168 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v168);
  v25 = qword_1E5DD3EA8C8;
  v26 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  v152 = 12;
  v153 = *(float *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v152);
  *(float *)(v25 + 14644) = v26;
  v168 = 0;
  sub_1E5DCE150E0("##verbose_log_filter", "search...", byte_1E5DD77F1C0, 64, &v168, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter by source path or name.");
  v27 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  v28 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v28 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v29 = (float *)(v28 + 544);
  else
    v29 = (float *)(v28 + 592);
  v168 = COERCE_UNSIGNED_INT((float)((float)(*v29 - *(float *)(v28 + 256)) - v27) * 0.5);
  v30 = "start logging";
  if ( byte_1E5DD3EA0BF )
    v30 = "stop logging";
  if ( sub_1E5DCE09160((unsigned __int8 *)v30, &v168, 0) )
    byte_1E5DD3EA0BF = byte_1E5DD3EA0BF == 0;
  sub_1E5DCDD6870(0.0, v27);
  v168 = 3212836864LL;
  if ( !sub_1E5DCE09160("clear all", &v168, 0) )
    goto LABEL_59;
  v168 = (unsigned __int64)&unk_1E5DD2FA280;
  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FA280) )
LABEL_200:
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2FA2CC == 0x7FFFFFFF )
  {
LABEL_201:
    dword_1E5DD2FA2CC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v33 = qword_1E5DD76B580;
  v34 = qword_1E5DD76B578;
  if ( qword_1E5DD76B578 != qword_1E5DD76B580 )
  {
    do
    {
      sub_1E5DCC0EAC0((_QWORD *)(v34 + 32));
      sub_1E5DCC10CE0(v34);
      v34 += 64;
    }
    while ( v34 != v33 );
    v33 = qword_1E5DD76B578;
    qword_1E5DD76B580 = qword_1E5DD76B578;
    v34 = qword_1E5DD76B578;
  }
  if ( v33 != qword_1E5DD76B588 )
  {
    if ( v34 == v33 )
    {
      sub_1E5DCD91440(&qword_1E5DD76B578);
    }
    else
    {
      v35 = (v33 - v34) >> 6;
      if ( v35 > 0x3FFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v32, v31);
      v36 = sub_1E5DCC108E0(v35 << 6);
      sub_1E5DCEEB450(qword_1E5DD76B578, qword_1E5DD76B580, v36);
      sub_1E5DCEEF3D0(&qword_1E5DD76B578, v36, v35, v35);
    }
  }
  sub_1E5DD0A02D0(&unk_1E5DD2FA280);
  *(_QWORD *)&xmmword_1E5DD2FAD20 = 0;
  v37 = &qword_1E5DD2FAD10;
  if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
    v37 = (__int64 *)qword_1E5DD2FAD10;
  *(_BYTE *)v37 = 0;
LABEL_59:
  v151 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v151.m128_f32[3] = _mm_shuffle_ps(v151, v151, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v38 = sub_1E5DCDC7170(v151.m128_f32);
  sub_1E5DCDC77F0(5, v38);
  *(float *)&v168 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v168 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v168);
  v39 = qword_1E5DD3EA8C8;
  v40 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v40 + 424) || (v41 = (float *)(v40 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v41 = (float *)(v40 + 548);
  LODWORD(v168) = 0;
  *((float *)&v168 + 1) = *v41 - *(float *)(v40 + 260);
  *(_BYTE *)(v40 + 184) = 1;
  v42 = *(_QWORD *)(v39 + 16456);
  v43 = sub_1E5DCDC6740("sourceslist", 0, *(_DWORD *)(*(_QWORD *)(v42 + 248) + 4LL * *(int *)(v42 + 240) - 4));
  v44 = v43;
  if ( *(_DWORD *)(*(_QWORD *)v42 + 16528LL) == v43 )
    sub_1E5DCDDE8A0(v43, 11, (__int64)"sourceslist");
  sub_1E5DCDCD990("sourceslist", v44, (float *)&v168, 1, 128);
  sub_1E5DCDC7B50(1);
  v147 = 0;
  si128 = 0;
  v45.m128i_i64[0] = -1;
  do
    ++v45.m128i_i64[0];
  while ( byte_1E5DD77F1C0[v45.m128i_i64[0]] );
  if ( v45.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
    sub_1E5DCC05CE0();
  if ( v45.m128i_i64[0] > 0xFuLL )
  {
    v45.m128i_i64[1] = v45.m128i_i64[0] | 0xF;
    if ( (v45.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v45.m128i_i64[1] < 0x16uLL )
        v45.m128i_i64[1] = 22;
    }
    else
    {
      v45.m128i_i64[1] = 0x7FFFFFFFFFFFFFFFLL;
    }
    v46 = sub_1E5DCC108E0(v45.m128i_i64[1] + 1);
    *(_QWORD *)&v147 = v46;
    si128 = v45;
    sub_1E5DD16B4D0(v46, byte_1E5DD77F1C0, v45.m128i_i64[0]);
    *(_BYTE *)(v46 + v45.m128i_i64[0]) = 0;
  }
  else
  {
    si128.m128i_i64[0] = v45.m128i_i64[0];
    si128.m128i_i64[1] = 15;
    sub_1E5DD16B4D0(&v147, byte_1E5DD77F1C0, v45.m128i_i64[0]);
    *((_BYTE *)&v147 + v45.m128i_i64[0]) = 0;
  }
  v47 = (char *)&v147;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v47 = (char *)v147;
  v48 = &v147;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v48 = (__int128 *)v147;
  v49 = (char *)v48 + si128.m128i_i64[0];
  v50 = (char *)&v147;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v50 = (char *)v147;
  if ( v50 != v49 )
  {
    v51 = v47 - v50;
    do
    {
      v50[v51] = sub_1E5DD0C718C((unsigned int)*v50);
      ++v50;
    }
    while ( v50 != v49 );
  }
  v145 = 0;
  v146 = 0;
  v52 = v164;
  if ( v164 )
  {
    if ( v164 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v53 = (_OWORD *)sub_1E5DCC108E0(40 * v164);
    sub_1E5DCC63830(v145, *((__int64 *)&v145 + 1), v53);
    sub_1E5DCEEF010(&v145, v54, 0, v52);
  }
  v55 = v163;
  v56 = (_QWORD *)*v163;
  if ( (_QWORD *)*v163 != v163 )
  {
    while ( 1 )
    {
      v149 = 0;
      v150 = 0;
      v57 = v56[4];
      v58 = (__int128 *)(v56 + 2);
      if ( v56[5] > 0xFu )
        v58 = (__int128 *)v56[2];
      if ( v57 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v57 > 0xF )
      {
        v60 = v57 | 0xF;
        if ( (v57 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v60 < 0x16 )
            v60 = 22;
        }
        else
        {
          v60 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v149 = sub_1E5DCC108E0(v60 + 1);
        *(_QWORD *)&v150 = v57;
        *((_QWORD *)&v150 + 1) = v60;
        sub_1E5DD16B4D0(v149, v58, v57 + 1);
        v59 = *((_QWORD *)&v150 + 1);
        v57 = v150;
      }
      else
      {
        *(_QWORD *)&v150 = v56[4];
        v59 = 15;
        *((_QWORD *)&v150 + 1) = 15;
        v149 = *v58;
      }
      v61 = (char *)&v149;
      v62 = (__int128 *)v149;
      if ( v59 > 0xF )
        v61 = (char *)v149;
      v63 = &v149;
      if ( v59 > 0xF )
        v63 = (__int128 *)v149;
      v64 = (char *)v63 + v57;
      v65 = (char *)&v149;
      if ( v59 > 0xF )
        v65 = (char *)v149;
      if ( v65 != v64 )
      {
        v66 = v61 - v65;
        do
        {
          v65[v66] = sub_1E5DD0C718C((unsigned int)*v65);
          ++v65;
        }
        while ( v65 != v64 );
        v59 = *((_QWORD *)&v150 + 1);
        v57 = v150;
        v62 = (__int128 *)v149;
      }
      if ( !si128.m128i_i64[0] )
        break;
      v67 = &v147;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v67 = (__int128 *)v147;
      v68 = &v149;
      if ( v59 > 0xF )
        v68 = v62;
      if ( si128.m128i_i64[0] <= v57 )
      {
        v69 = sub_1E5DD09FBB0(v68, (char *)v68 + v57, v67, si128.m128i_i64[0]);
        if ( (__int128 *)v69 != (__int128 *)((char *)v68 + v57) && v69 - (_QWORD)v68 != -1 )
          break;
        v59 = *((_QWORD *)&v150 + 1);
        v62 = (__int128 *)v149;
      }
      if ( v59 > 0xF )
      {
        v70 = (char *)v62;
        if ( v59 + 1 >= 0x1000 )
        {
          v62 = *((__int128 **)v62 - 1);
          if ( (unsigned __int64)(v70 - (char *)v62 - 8) > 0x1F )
            goto LABEL_205;
        }
        v71 = v62;
LABEL_126:
        sub_1E5DD09C290(v71);
      }
LABEL_127:
      v56 = (_QWORD *)*v56;
      if ( v56 == v55 )
        goto LABEL_128;
    }
    v72 = *((_QWORD *)&v145 + 1);
    if ( *((_QWORD *)&v145 + 1) == v146 )
    {
      sub_1E5DCEEA0F0(&v145, *((_QWORD *)&v145 + 1), v56 + 2, v56 + 6);
    }
    else
    {
      sub_1E5DCC0F400(*((__int64 *)&v145 + 1), (__int64)(v56 + 2));
      *(_QWORD *)(v72 + 32) = v56[6];
      *((_QWORD *)&v145 + 1) += 40LL;
    }
    if ( *((_QWORD *)&v150 + 1) <= 0xFu )
      goto LABEL_127;
    v71 = (__int128 *)v149;
    if ( (unsigned __int64)(*((_QWORD *)&v150 + 1) + 1LL) >= 0x1000 )
    {
      v71 = *(__int128 **)(v149 - 8);
      if ( (unsigned __int64)(v149 - (_QWORD)v71 - 8) > 0x1F )
      {
LABEL_205:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    goto LABEL_126;
  }
LABEL_128:
  sub_1E5DCEE5390(
    v145,
    *((_QWORD *)&v145 + 1),
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v145 + 1) - v145) >> 3),
    (unsigned __int8)v167);
  v76 = v167;
  v77 = qword_1E5DD3EA8C8;
  v78 = (float)(*(float *)(v167 + 14640) + *(float *)(v167 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v79 = *((_QWORD *)&v145 + 1);
  v81 = v145;
  v168 = v81 >> 64;
  v80 = (__int64 *)v81;
  if ( (_QWORD)v145 == *((_QWORD *)&v145 + 1) )
    goto LABEL_190;
  *((float *)&v169 + 1) = v78;
  do
  {
    v82 = v80[4];
    v83 = (unsigned __int8 *)v80;
    if ( (unsigned __int64)v80[3] > 0xF )
      v83 = (unsigned __int8 *)*v80;
    v84 = *(_QWORD *)(v77 + 16456);
    v86 = sub_1E5DCDC9E60(v84, v83);
    v87 = *(_DWORD *)(v84 + 244);
    v88 = *(_DWORD *)(v84 + 240);
    if ( v88 == v87 )
    {
      v89 = v88 + 1;
      if ( v87 )
        v90 = v87 + v87 / 2;
      else
        v90 = 8;
      if ( v90 > v89 )
        v89 = v90;
      sub_1E5DCDDFD30((int *)(v84 + 240), v89);
    }
    *(_DWORD *)(*(_QWORD *)(v84 + 248) + 4LL * (int)(*(_DWORD *)(v84 + 240))++) = v86;
    v91 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v92 = *(float *)(v91 + 256);
    v93 = *(float *)(v91 + 260);
    if ( *(_QWORD *)(v91 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v94 = (float *)(v91 + 544);
    else
      v94 = (float *)(v91 + 592);
    v95 = fmaxf(1.0, *v94 - v92);
    v96 = v92 + v95;
    v151.m128_u64[0] = __PAIR64__(LODWORD(v93), LODWORD(v92));
    v151.m128_f32[2] = v92 + v95;
    v151.m128_f32[3] = v93 + v78;
    v97 = (__int64)v80;
    if ( (unsigned __int64)v80[3] > 0xF )
      v97 = *v80;
    v98 = &qword_1E5DD2FAD10;
    if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
      v98 = (__int64 *)qword_1E5DD2FAD10;
    if ( (_QWORD)xmmword_1E5DD2FAD20 == v80[2] )
    {
      if ( (_QWORD)xmmword_1E5DD2FAD20 )
        v99 = (unsigned int)sub_1E5DD16BBF0(v98, v97, xmmword_1E5DD2FAD20, v85) == 0;
      else
        v99 = 1;
    }
    else
    {
      v99 = 0;
    }
    *(float *)&v169 = v95;
    if ( sub_1E5DCE095E0("##row", &v169) )
    {
      v101 = v80[2];
      v102 = (__int64)v80;
      v103 = v80[3];
      if ( v103 > 0xF )
        v102 = *v80;
      v104 = &qword_1E5DD2FAD10;
      v105 = qword_1E5DD2FAD10;
      v106 = *((_QWORD *)&xmmword_1E5DD2FAD20 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD2FAD20 + 1) > 0xFu )
        v104 = (__int64 *)qword_1E5DD2FAD10;
      if ( (_QWORD)xmmword_1E5DD2FAD20 != v101
        || (_QWORD)xmmword_1E5DD2FAD20 && (unsigned int)sub_1E5DD16BBF0(v104, v102, xmmword_1E5DD2FAD20, v100) )
      {
        if ( &qword_1E5DD2FAD10 != v80 )
        {
          v108 = (__int64)v80;
          if ( v103 > 0xF )
            v108 = *v80;
          sub_1E5DCC2A700((__int64)&qword_1E5DD2FAD10, v108, v101);
        }
      }
      else
      {
        *(_QWORD *)&xmmword_1E5DD2FAD20 = 0;
        v107 = &qword_1E5DD2FAD10;
        if ( v106 > 0xF )
          v107 = (__int64 *)v105;
        *(_BYTE *)v107 = 0;
      }
      v79 = v168;
      v76 = v167;
    }
    v109 = sub_1E5DCDCA450(0);
    v110 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v111 = *(_QWORD *)(*(_QWORD *)(v110 + 16456) + 664LL);
    if ( v109 )
    {
      if ( !v99 )
      {
        v144 = *(__m128 *)(v110 + 14996);
        v144.m128_f32[3] = _mm_shuffle_ps(v144, v144, 255).m128_f32[0] * (float)(*(float *)(v110 + 14576) * 0.28);
        v112 = *(float *)(v76 + 14644) * 0.64999998;
        v113 = sub_1E5DCDC7170(v144.m128_f32);
        sub_1E5DCDF9FB0(v111, (int *)&v151, &v151.m128_i32[2], v113, v112, 0);
        goto LABEL_173;
      }
    }
    else if ( !v99 )
    {
      goto LABEL_173;
    }
    v144 = *(__m128 *)(v110 + 14804);
    v144.m128_f32[3] = _mm_shuffle_ps(v144, v144, 255).m128_f32[0] * *(float *)(v110 + 14576);
    v170 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v92;
    v171 = v93 + v78;
    v114 = *(float *)(v76 + 14644) * 0.34999999;
    v115 = sub_1E5DCDC7170(v144.m128_f32);
    sub_1E5DCDF9FB0(v111, (int *)&v151, (int *)&v170, v115, v114, 160);
LABEL_173:
    sub_1E5DCC2B4F0((int)v158, 24, (int)&unk_1E5DD27A0B8, v82);
    v116 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v154,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v158,
      0,
      nullptr);
    v154 = (float)(int)(float)(v154 + 0.99998999);
    v117 = (float)((float)(v93 + (float)(v93 + v78)) * 0.5) - (float)(*(float *)(v116 + 15744) * 0.5);
    v118 = (float)(v96 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v154;
    v119 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v92;
    v155[0] = v118 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    v155[1] = v93 + v78;
    v156[0] = v119;
    v156[1] = v93;
    LOBYTE(v120) = 1;
    sub_1E5DCDF7650(v111, v156, v155, v120);
    v144 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v144.m128_f32[3] = _mm_shuffle_ps(v144, v144, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v121 = sub_1E5DCDC7170(v144.m128_f32);
    v157[0] = v119;
    v157[1] = v117;
    v125 = v123 + v124;
    if ( (v121 & 0xFF000000) != 0 )
    {
      if ( !v125 )
      {
        v126 = -1;
        do
          ++v126;
        while ( v122[v126] );
        v125 = (unsigned __int64)&v122[v126];
      }
      if ( v122 != (unsigned __int8 *)v125 )
      {
        v127 = *(_QWORD *)(v111 + 56);
        v144 = *(__m128 *)(v111 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v127 + 8),
          (int *)v111,
          *(float *)(v127 + 16),
          v157,
          v121,
          v144.m128_f32,
          v122,
          v125,
          0.0,
          0);
      }
    }
    v128 = *(_DWORD *)(v111 + 88) - 1;
    *(_DWORD *)(v111 + 88) = v128;
    if ( v128 )
      v129 = (_OWORD *)(*(_QWORD *)(v111 + 96) + 16LL * (v128 - 1));
    else
      v129 = (_OWORD *)(*(_QWORD *)(v111 + 56) + 28LL);
    *(_OWORD *)(v111 + 136) = *v129;
    sub_1E5DCDF7450((int *)v111, v125, (__int64)v122, v123);
    v144 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v144.m128_f32[3] = _mm_shuffle_ps(v144, v144, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v130 = sub_1E5DCDC7170(v144.m128_f32);
    v75 = v130;
    v152 = LODWORD(v118);
    v153 = v117;
    if ( (v130 & 0xFF000000) != 0 )
    {
      v131 = -1;
      do
        ++v131;
      while ( v158[v131] );
      v132 = &v158[v131];
      v74 = v158;
      if ( v158 != v132 )
      {
        v133 = *(_QWORD *)(v111 + 56);
        v144 = *(__m128 *)(v111 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v133 + 8),
          (int *)v111,
          *(float *)(v133 + 16),
          (float *)&v152,
          v75,
          v144.m128_f32,
          v158,
          (unsigned __int64)v132,
          0.0,
          0);
        v77 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v77 + 16456) + 240LL);
    v80 += 5;
  }
  while ( v80 != (__int64 *)v79 );
  v79 = *((_QWORD *)&v145 + 1);
  v80 = (__int64 *)v145;
LABEL_190:
  if ( v80 == (__int64 *)v79 )
    sub_1E5DCE08980("no matches.", v73, v77, v75);
  sub_1E5DCDCDC50((__int64)v74, v73, v77);
  v134 = qword_1E5DD3EA8C8;
  v135 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v135 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v135 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v135 - 16);
    --*(_DWORD *)(v134 + 19056);
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(&v145);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v136 = (void *)v147;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v136 = *(void **)(v147 - 8);
      if ( (unsigned __int64)(v147 - (_QWORD)v136 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v136);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v147) = 0;
  sub_1E5DCC0E9C0((__int64)v165);
  sub_1E5DCC0EC00((LPVOID *)&v163);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v138, v137, v139);
  return sub_1E5DCDCDC50(v141, v140, v142);
}

