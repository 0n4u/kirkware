// RVA 0x2D1630  EA 0x1E5DCED1630  size 4350
// name sub_1E5DCED1630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCED1630()
{
  __int64 v0; // rdx
  __m128 v1; // xmm2
  unsigned int *v2; // rcx
  __m128 v3; // xmm1
  __int64 v4; // r12
  char *v5; // rbx
  char *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __m128 v11; // xmm1
  __m128 v12; // xmm3
  float *v13; // rax
  __int64 v14; // rbx
  float v15; // xmm6_4
  unsigned int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rdx
  float *v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // eax
  int v22; // edi
  __m128i v23; // rdi
  unsigned __int64 v24; // rbx
  char *v25; // rdi
  __int128 *v26; // rcx
  char *v27; // rsi
  char *v28; // rbx
  signed __int64 v29; // rdi
  unsigned __int64 v30; // rbx
  _OWORD *v31; // rax
  __int64 v32; // r11
  _QWORD *v33; // rdi
  _QWORD *v34; // rbx
  unsigned __int64 v35; // r14
  __int128 *v36; // r15
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rsi
  char *v39; // r15
  __int128 *v40; // r8
  __int128 *v41; // r12
  char *v42; // r12
  char *v43; // rsi
  signed __int64 v44; // r15
  __int128 *v45; // rax
  __int128 *v46; // r15
  __int64 v47; // rax
  char *v48; // rax
  __int128 *v49; // rcx
  __int64 v50; // rsi
  float v51; // xmm12_4
  unsigned __int64 v52; // r15
  __int64 *v53; // rdi
  unsigned __int128 v54; // kr00_16
  __int64 v55; // r13
  unsigned __int8 *v56; // rdx
  __int64 v57; // rbx
  __int64 v58; // r9
  int v59; // r14d
  int v60; // r8d
  int v61; // ecx
  int v62; // ecx
  int v63; // eax
  __int64 v64; // rax
  float v65; // xmm8_4
  float v66; // xmm11_4
  float *v67; // rax
  float v68; // xmm6_4
  float v69; // xmm9_4
  __int64 v70; // rdx
  __int64 *v71; // rcx
  bool v72; // bl
  __int64 v73; // r9
  unsigned __int64 v74; // r12
  __int64 v75; // rdx
  unsigned __int64 v76; // r15
  __int64 *v77; // rcx
  __int64 v78; // rsi
  unsigned __int64 v79; // r14
  __int64 *v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rdx
  unsigned __int8 *v83; // rcx
  const char *v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rdx
  bool v88; // al
  __int64 v89; // rdx
  __int64 v90; // rsi
  float v91; // xmm6_4
  int v92; // eax
  float v93; // xmm6_4
  int v94; // eax
  __int64 v95; // rbx
  float v96; // xmm10_4
  float v97; // xmm9_4
  float v98; // xmm6_4
  __int64 v99; // r9
  __int64 v100; // r8
  unsigned __int8 *v101; // r9
  int v102; // r10d
  unsigned __int64 v103; // rdx
  __int64 v104; // rax
  __int64 v105; // rcx
  int v106; // eax
  _OWORD *v107; // rax
  unsigned __int8 *v108; // rcx
  __int64 v109; // r8
  int v110; // r9d
  __int64 v111; // rcx
  unsigned __int8 *v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rdx
  void *v115; // rcx
  __int64 v116; // r9
  __int64 v117; // rax
  void *v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __m128 v126; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int128 v127; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v128; // [rsp+78h] [rbp-90h]
  __int128 v129; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  __int128 v131; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v132; // [rsp+B0h] [rbp-58h]
  __m128 v133; // [rsp+C0h] [rbp-48h] BYREF
  int v134; // [rsp+D0h] [rbp-38h] BYREF
  float v135; // [rsp+D4h] [rbp-34h]
  float v136; // [rsp+E0h] [rbp-28h] BYREF
  float v137[2]; // [rsp+E8h] [rbp-20h] BYREF
  float v138[2]; // [rsp+F0h] [rbp-18h] BYREF
  float v139[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int8 v140[24]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v141[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v142; // [rsp+130h] [rbp+28h]
  __int128 v143; // [rsp+138h] [rbp+30h] BYREF
  __int64 v144; // [rsp+148h] [rbp+40h]
  __int64 v145; // [rsp+150h] [rbp+48h]
  char v146[8]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD *v147; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v148; // [rsp+168h] [rbp+60h]
  char v149[208]; // [rsp+170h] [rbp+68h] BYREF
  __int64 v150; // [rsp+288h] [rbp+180h]
  unsigned __int64 v151; // [rsp+290h] [rbp+188h] BYREF
  unsigned __int64 v152; // [rsp+298h] [rbp+190h] BYREF
  float v153; // [rsp+2A0h] [rbp+198h] BYREF
  float v154; // [rsp+2A4h] [rbp+19Ch]

  v143 = 0;
  v144 = 4;
  v145 = 15;
  strcpy((char *)&v143, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v1, v3).m128_i64[0], 0, (__int64 *)&v143);
  v4 = qword_1E5DD3EA8C8;
  v150 = qword_1E5DD3EA8C8;
  *(float *)&v151 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v151 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v151);
  sub_1E5DCC0F140((__int64)v146);
  v5 = (char *)qword_1E5DD76BB10;
  v6 = (char *)xmmword_1E5DD76BB18;
  if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
  {
    do
    {
      v7 = sub_1E5DCEE5A60(v146, &v126, v5);
      ++*(_QWORD *)(*(_QWORD *)v7 + 48LL);
      v5 += 64;
    }
    while ( v5 != v6 );
  }
  v8 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = *(_QWORD *)(v8 + 16456);
  v10 = *(_QWORD *)(v9 + 664);
  v11 = (__m128)*(unsigned int *)(v9 + 256);
  v12 = (__m128)*(unsigned int *)(v9 + 260);
  if ( *(_QWORD *)(v9 + 424) || *(_QWORD *)(v8 + 19944) )
    v13 = (float *)(v9 + 544);
  else
    v13 = (float *)(v9 + 592);
  sub_1E5DCE8A430(
    v10,
    _mm_unpacklo_ps(v11, v12).m128_i64[0],
    fmaxf(1.0, *v13 - v11.m128_f32[0]),
    byte_1E5DD27EC0C,
    (unsigned __int64)"sql",
    v148,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v151 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v151 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v151);
  v14 = qword_1E5DD3EA8C8;
  v15 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  v134 = 12;
  v135 = *(float *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v134);
  *(float *)(v14 + 14644) = v15;
  v151 = 0;
  sub_1E5DCE150E0("##sql_log_filter", "search...", byte_1E5DD77F1C0, 64, &v151, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter by query text. each row is a one-line preview; hover for full sql.");
  v133 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v133.m128_f32[3] = _mm_shuffle_ps(v133, v133, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v16 = sub_1E5DCDC7170(v133.m128_f32);
  sub_1E5DCDC77F0(5, v16);
  *(float *)&v151 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v151 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v151);
  v17 = qword_1E5DD3EA8C8;
  v18 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v18 + 424) || (v19 = (float *)(v18 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v19 = (float *)(v18 + 548);
  LODWORD(v151) = 0;
  *((float *)&v151 + 1) = *v19 - *(float *)(v18 + 260);
  *(_BYTE *)(v18 + 184) = 1;
  v20 = *(_QWORD *)(v17 + 16456);
  v21 = sub_1E5DCDC6740("sqllist", 0, *(_DWORD *)(*(_QWORD *)(v20 + 248) + 4LL * *(int *)(v20 + 240) - 4));
  v22 = v21;
  if ( *(_DWORD *)(*(_QWORD *)v20 + 16528LL) == v21 )
    sub_1E5DCDDE8A0(v21, 11, (__int64)"sqllist");
  sub_1E5DCDCD990("sqllist", v22, (float *)&v151, 1, 128);
  sub_1E5DCDC7B50(1);
  v129 = 0;
  si128 = 0;
  v23.m128i_i64[0] = -1;
  do
    ++v23.m128i_i64[0];
  while ( byte_1E5DD77F1C0[v23.m128i_i64[0]] );
  if ( v23.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
    sub_1E5DCC05CE0();
  if ( v23.m128i_i64[0] > 0xFuLL )
  {
    v23.m128i_i64[1] = v23.m128i_i64[0] | 0xF;
    if ( (v23.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v23.m128i_i64[1] < 0x16uLL )
        v23.m128i_i64[1] = 22;
    }
    else
    {
      v23.m128i_i64[1] = 0x7FFFFFFFFFFFFFFFLL;
    }
    v24 = sub_1E5DCC108E0(v23.m128i_i64[1] + 1);
    *(_QWORD *)&v129 = v24;
    si128 = v23;
    sub_1E5DD16B4D0(v24, byte_1E5DD77F1C0, v23.m128i_i64[0]);
    *(_BYTE *)(v24 + v23.m128i_i64[0]) = 0;
  }
  else
  {
    si128.m128i_i64[0] = v23.m128i_i64[0];
    si128.m128i_i64[1] = 15;
    sub_1E5DD16B4D0(&v129, byte_1E5DD77F1C0, v23.m128i_i64[0]);
    *((_BYTE *)&v129 + v23.m128i_i64[0]) = 0;
  }
  v25 = (char *)&v129;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v25 = (char *)v129;
  v26 = &v129;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v26 = (__int128 *)v129;
  v27 = (char *)v26 + si128.m128i_i64[0];
  v28 = (char *)&v129;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v28 = (char *)v129;
  if ( v28 != v27 )
  {
    v29 = v25 - v28;
    do
    {
      v28[v29] = sub_1E5DD0C718C((unsigned int)*v28);
      ++v28;
    }
    while ( v28 != v27 );
  }
  v127 = 0;
  v128 = 0;
  v30 = v148;
  if ( v148 )
  {
    if ( v148 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v31 = (_OWORD *)sub_1E5DCC108E0(40 * v148);
    sub_1E5DCC63830(v127, *((__int64 *)&v127 + 1), v31);
    sub_1E5DCEEF010(&v127, v32, 0, v30);
  }
  v33 = v147;
  v34 = (_QWORD *)*v147;
  if ( (_QWORD *)*v147 != v147 )
  {
    while ( 1 )
    {
      v131 = 0;
      v132 = 0;
      v35 = v34[4];
      v36 = (__int128 *)(v34 + 2);
      if ( v34[5] > 0xFu )
        v36 = (__int128 *)v34[2];
      if ( v35 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v35 > 0xF )
      {
        v38 = v35 | 0xF;
        if ( (v35 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v38 < 0x16 )
            v38 = 22;
        }
        else
        {
          v38 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v131 = sub_1E5DCC108E0(v38 + 1);
        *(_QWORD *)&v132 = v35;
        *((_QWORD *)&v132 + 1) = v38;
        sub_1E5DD16B4D0(v131, v36, v35 + 1);
        v37 = *((_QWORD *)&v132 + 1);
        v35 = v132;
      }
      else
      {
        *(_QWORD *)&v132 = v34[4];
        v37 = 15;
        *((_QWORD *)&v132 + 1) = 15;
        v131 = *v36;
      }
      v39 = (char *)&v131;
      v40 = (__int128 *)v131;
      if ( v37 > 0xF )
        v39 = (char *)v131;
      v41 = &v131;
      if ( v37 > 0xF )
        v41 = (__int128 *)v131;
      v42 = (char *)v41 + v35;
      v43 = (char *)&v131;
      if ( v37 > 0xF )
        v43 = (char *)v131;
      if ( v43 != v42 )
      {
        v44 = v39 - v43;
        do
        {
          v43[v44] = sub_1E5DD0C718C((unsigned int)*v43);
          ++v43;
        }
        while ( v43 != v42 );
        v37 = *((_QWORD *)&v132 + 1);
        v35 = v132;
        v40 = (__int128 *)v131;
      }
      if ( !si128.m128i_i64[0] )
        break;
      v45 = &v129;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v45 = (__int128 *)v129;
      v46 = &v131;
      if ( v37 > 0xF )
        v46 = v40;
      if ( si128.m128i_i64[0] <= v35 )
      {
        v47 = sub_1E5DD09FBB0(v46, (char *)v46 + v35, v45, si128.m128i_i64[0]);
        if ( (__int128 *)v47 != (__int128 *)((char *)v46 + v35) && v47 - (_QWORD)v46 != -1 )
          break;
        v37 = *((_QWORD *)&v132 + 1);
        v40 = (__int128 *)v131;
      }
      if ( v37 > 0xF )
      {
        v48 = (char *)v40;
        if ( v37 + 1 >= 0x1000 )
        {
          v40 = *((__int128 **)v40 - 1);
          if ( (unsigned __int64)(v48 - (char *)v40 - 8) > 0x1F )
            goto LABEL_165;
        }
        v49 = v40;
LABEL_80:
        sub_1E5DD09C290(v49);
      }
LABEL_81:
      v34 = (_QWORD *)*v34;
      if ( v34 == v33 )
      {
        v4 = v150;
        goto LABEL_83;
      }
    }
    v50 = *((_QWORD *)&v127 + 1);
    if ( *((_QWORD *)&v127 + 1) == v128 )
    {
      sub_1E5DCEEA0F0(&v127, *((_QWORD *)&v127 + 1), v34 + 2, v34 + 6);
    }
    else
    {
      sub_1E5DCC0F400(*((__int64 *)&v127 + 1), (__int64)(v34 + 2));
      *(_QWORD *)(v50 + 32) = v34[6];
      *((_QWORD *)&v127 + 1) += 40LL;
    }
    if ( *((_QWORD *)&v132 + 1) <= 0xFu )
      goto LABEL_81;
    v49 = (__int128 *)v131;
    if ( (unsigned __int64)(*((_QWORD *)&v132 + 1) + 1LL) >= 0x1000 )
    {
      v49 = *(__int128 **)(v131 - 8);
      if ( (unsigned __int64)(v131 - (_QWORD)v49 - 8) > 0x1F )
      {
LABEL_165:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    goto LABEL_80;
  }
LABEL_83:
  sub_1E5DCEE5390(
    v127,
    *((_QWORD *)&v127 + 1),
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v127 + 1) - v127) >> 3),
    (unsigned __int8)v150);
  v51 = (float)(*(float *)(v4 + 14640) + *(float *)(v4 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v52 = *((_QWORD *)&v127 + 1);
  v54 = v127;
  v151 = v54 >> 64;
  v53 = (__int64 *)v54;
  if ( (_QWORD)v127 == *((_QWORD *)&v127 + 1) )
    goto LABEL_154;
  *((float *)&v152 + 1) = v51;
  do
  {
    v55 = v53[4];
    sub_1E5DCE8AA10((__int64)v141, (__int64)v53, 0x4Cu);
    v56 = (unsigned __int8 *)v53;
    if ( (unsigned __int64)v53[3] > 0xF )
      v56 = (unsigned __int8 *)*v53;
    v57 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v59 = sub_1E5DCDC9E60(v57, v56);
    v60 = *(_DWORD *)(v57 + 244);
    v61 = *(_DWORD *)(v57 + 240);
    if ( v61 == v60 )
    {
      v62 = v61 + 1;
      if ( v60 )
        v63 = v60 + v60 / 2;
      else
        v63 = 8;
      if ( v63 > v62 )
        v62 = v63;
      sub_1E5DCDDFD30((int *)(v57 + 240), v62);
    }
    *(_DWORD *)(*(_QWORD *)(v57 + 248) + 4LL * (int)(*(_DWORD *)(v57 + 240))++) = v59;
    v64 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v65 = *(float *)(v64 + 256);
    v66 = *(float *)(v64 + 260);
    if ( *(_QWORD *)(v64 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v67 = (float *)(v64 + 544);
    else
      v67 = (float *)(v64 + 592);
    v68 = fmaxf(1.0, *v67 - v65);
    v69 = v68 + v65;
    v133.m128_u64[0] = __PAIR64__(LODWORD(v66), LODWORD(v65));
    v133.m128_f32[2] = v68 + v65;
    v133.m128_f32[3] = v66 + v51;
    v70 = (__int64)v53;
    if ( (unsigned __int64)v53[3] > 0xF )
      v70 = *v53;
    v71 = &qword_1E5DD3BB8C0;
    if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
      v71 = (__int64 *)qword_1E5DD3BB8C0;
    if ( (_QWORD)xmmword_1E5DD3BB8D0 == v53[2] )
    {
      if ( (_QWORD)xmmword_1E5DD3BB8D0 )
        v72 = (unsigned int)sub_1E5DD16BBF0(v71, v70, xmmword_1E5DD3BB8D0, v58) == 0;
      else
        v72 = 1;
    }
    else
    {
      v72 = 0;
    }
    *(float *)&v152 = v68;
    if ( sub_1E5DCE095E0("##row", &v152) )
    {
      v74 = v53[2];
      v75 = (__int64)v53;
      v76 = v53[3];
      if ( v76 > 0xF )
        v75 = *v53;
      v77 = &qword_1E5DD3BB8C0;
      v78 = qword_1E5DD3BB8C0;
      v79 = *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
        v77 = (__int64 *)qword_1E5DD3BB8C0;
      if ( (_QWORD)xmmword_1E5DD3BB8D0 != v74
        || (_QWORD)xmmword_1E5DD3BB8D0 && (unsigned int)sub_1E5DD16BBF0(v77, v75, xmmword_1E5DD3BB8D0, v73) )
      {
        if ( &qword_1E5DD3BB8C0 != v53 )
        {
          v81 = (__int64)v53;
          if ( v76 > 0xF )
            v81 = *v53;
          sub_1E5DCC2A700((__int64)&qword_1E5DD3BB8C0, v81, v74);
        }
      }
      else
      {
        *(_QWORD *)&xmmword_1E5DD3BB8D0 = 0;
        v80 = &qword_1E5DD3BB8C0;
        if ( v79 > 0xF )
          v80 = (__int64 *)v78;
        *(_BYTE *)v80 = 0;
      }
      v52 = v151;
      v4 = v150;
    }
    if ( sub_1E5DCDCA450(0x8000) )
    {
      sub_1E5DCDD7B70(0);
      sub_1E5DCDD3340(*(float *)(qword_1E5DD3EA8C8 + 15744) * 42.0);
      v82 = v53[2];
      if ( (unsigned __int64)v53[3] <= 0xF )
      {
        v84 = (char *)v53 + v82;
        v83 = (unsigned __int8 *)v53;
      }
      else
      {
        v83 = (unsigned __int8 *)*v53;
        v84 = (const char *)(*v53 + v82);
      }
      sub_1E5DCE08010(v83, v84, 1);
      v85 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v86 = *(_QWORD *)(v85 + 16456);
      v87 = *(int *)(v86 + 472);
      *(_DWORD *)(v86 + 448) = *(_DWORD *)(*(_QWORD *)(v86 + 480) + 4 * v87 - 4);
      *(_DWORD *)(v86 + 472) = v87 - 1;
      sub_1E5DCDD2910();
    }
    v88 = sub_1E5DCDCA450(0);
    v89 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v90 = *(_QWORD *)(*(_QWORD *)(v89 + 16456) + 664LL);
    if ( v88 )
    {
      if ( !v72 )
      {
        v126 = *(__m128 *)(v89 + 14996);
        v126.m128_f32[3] = _mm_shuffle_ps(v126, v126, 255).m128_f32[0] * (float)(*(float *)(v89 + 14576) * 0.28);
        v91 = *(float *)(v4 + 14644) * 0.64999998;
        v92 = sub_1E5DCDC7170(v126.m128_f32);
        sub_1E5DCDF9FB0(v90, (int *)&v133, &v133.m128_i32[2], v92, v91, 0);
        goto LABEL_133;
      }
    }
    else if ( !v72 )
    {
      goto LABEL_133;
    }
    v126 = *(__m128 *)(v89 + 14804);
    v126.m128_f32[3] = _mm_shuffle_ps(v126, v126, 255).m128_f32[0] * *(float *)(v89 + 14576);
    v153 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v65;
    v154 = v66 + v51;
    v93 = *(float *)(v4 + 14644) * 0.34999999;
    v94 = sub_1E5DCDC7170(v126.m128_f32);
    sub_1E5DCDF9FB0(v90, (int *)&v133, (int *)&v153, v94, v93, 160);
LABEL_133:
    sub_1E5DCC2B4F0((int)v140, 24, (int)&unk_1E5DD27A0B8, v55);
    v95 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v136,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v140,
      0,
      nullptr);
    v136 = (float)(int)(float)(v136 + 0.99998999);
    v96 = (float)((float)(v66 + (float)(v66 + v51)) * 0.5) - (float)(*(float *)(v95 + 15744) * 0.5);
    v97 = (float)(v69 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v136;
    v98 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v65;
    v137[0] = v97 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    v137[1] = v66 + v51;
    v138[0] = v98;
    v138[1] = v66;
    LOBYTE(v99) = 1;
    sub_1E5DCDF7650(v90, v138, v137, v99);
    v126 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v126.m128_f32[3] = _mm_shuffle_ps(v126, v126, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v102 = sub_1E5DCDC7170(v126.m128_f32);
    v139[0] = v98;
    v139[1] = v96;
    v103 = v100 + v141[2];
    if ( (v102 & 0xFF000000) != 0 )
    {
      if ( !v103 )
      {
        v104 = -1;
        do
          ++v104;
        while ( v101[v104] );
        v103 = (unsigned __int64)&v101[v104];
      }
      if ( v101 != (unsigned __int8 *)v103 )
      {
        v105 = *(_QWORD *)(v90 + 56);
        v126 = *(__m128 *)(v90 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v105 + 8),
          (int *)v90,
          *(float *)(v105 + 16),
          v139,
          v102,
          v126.m128_f32,
          v101,
          v103,
          0.0,
          0);
      }
    }
    v106 = *(_DWORD *)(v90 + 88) - 1;
    *(_DWORD *)(v90 + 88) = v106;
    if ( v106 )
      v107 = (_OWORD *)(*(_QWORD *)(v90 + 96) + 16LL * (v106 - 1));
    else
      v107 = (_OWORD *)(*(_QWORD *)(v90 + 56) + 28LL);
    *(_OWORD *)(v90 + 136) = *v107;
    sub_1E5DCDF7450((int *)v90, v103, v100, (__int64)v101);
    v126 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v126.m128_f32[3] = _mm_shuffle_ps(v126, v126, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v110 = sub_1E5DCDC7170(v126.m128_f32);
    v134 = LODWORD(v97);
    v135 = v96;
    if ( (v110 & 0xFF000000) != 0 )
    {
      v111 = -1;
      do
        ++v111;
      while ( v140[v111] );
      v112 = &v140[v111];
      v108 = v140;
      if ( v140 != v112 )
      {
        v113 = *(_QWORD *)(v90 + 56);
        v126 = *(__m128 *)(v90 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v113 + 8),
          (int *)v90,
          *(float *)(v113 + 16),
          (float *)&v134,
          v110,
          v126.m128_f32,
          v140,
          (unsigned __int64)v112,
          0.0,
          0);
        v109 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v109 + 16456) + 240LL);
    v114 = v142;
    if ( v142 > 0xF )
    {
      v115 = (void *)v141[0];
      if ( v142 + 1 >= 0x1000 )
      {
        v115 = *(void **)(v141[0] - 8LL);
        if ( (unsigned __int64)(v141[0] - (_QWORD)v115 - 8LL) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCED272DLL);
        }
      }
      sub_1E5DD09C290(v115);
    }
    v53 += 5;
  }
  while ( v53 != (__int64 *)v52 );
  if ( (_QWORD)v127 == *((_QWORD *)&v127 + 1) )
LABEL_154:
    sub_1E5DCE08980("no matches.");
  sub_1E5DCDCDC50((__int64)v108, v114, v109);
  v116 = qword_1E5DD3EA8C8;
  v117 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v117 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v117 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v117 - 16);
    --*(_DWORD *)(v116 + 19056);
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(&v127);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v118 = (void *)v129;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v118 = *(void **)(v129 - 8);
      if ( (unsigned __int64)(v129 - (_QWORD)v118 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v118);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v129) = 0;
  sub_1E5DCC0E9C0((__int64)v149);
  sub_1E5DCC0EC00((LPVOID *)&v147);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v120, v119, v121);
  return sub_1E5DCDCDC50(v123, v122, v124);
}

