// RVA 0x2d1630  size 4350 B  kind function
// class -
// symbol sub_1E5DCED1630  category imgui
// body is Hex-Rays output, unmodified: 002d1630.c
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
  __int128 v23; // rdi
  void *v24; // rbx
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
  int v58; // r14d
  int v59; // r8d
  int v60; // ecx
  int v61; // ecx
  int v62; // eax
  __int64 v63; // rax
  float v64; // xmm8_4
  float v65; // xmm11_4
  float *v66; // rax
  float v67; // xmm6_4
  float v68; // xmm9_4
  const void *v69; // rdx
  __int64 *v70; // rcx
  bool v71; // bl
  size_t v72; // r12
  const void *v73; // rdx
  unsigned __int64 v74; // r15
  __int64 *v75; // rcx
  __int64 v76; // rsi
  unsigned __int64 v77; // r14
  __int64 *v78; // rax
  const void *v79; // rdx
  __int64 v80; // rdx
  unsigned __int8 *v81; // rcx
  const char *v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rdx
  bool v86; // al
  __int64 v87; // rdx
  __int64 v88; // rsi
  float v89; // xmm6_4
  int v90; // eax
  float v91; // xmm6_4
  int v92; // eax
  __int64 v93; // rbx
  float v94; // xmm10_4
  float v95; // xmm9_4
  float v96; // xmm6_4
  unsigned __int8 *v97; // r9
  int v98; // r10d
  __int64 v99; // r8
  unsigned __int64 v100; // rdx
  __int64 v101; // rax
  __int64 v102; // rcx
  int v103; // eax
  _OWORD *v104; // rax
  unsigned __int8 *v105; // rcx
  __int64 v106; // r8
  int v107; // r9d
  __int64 v108; // rcx
  unsigned __int8 *v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rdx
  void *v112; // rcx
  __int64 v113; // r9
  __int64 v114; // rax
  void *v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // r8
  __m128 v123; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int128 v124; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v125; // [rsp+78h] [rbp-90h]
  __int128 v126; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  __int128 v128; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v129; // [rsp+B0h] [rbp-58h]
  __m128 v130; // [rsp+C0h] [rbp-48h] BYREF
  int v131; // [rsp+D0h] [rbp-38h] BYREF
  float v132; // [rsp+D4h] [rbp-34h]
  float v133; // [rsp+E0h] [rbp-28h] BYREF
  float v134[2]; // [rsp+E8h] [rbp-20h] BYREF
  float v135[2]; // [rsp+F0h] [rbp-18h] BYREF
  float v136[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int8 v137[24]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v138[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v139; // [rsp+130h] [rbp+28h]
  __int128 v140; // [rsp+138h] [rbp+30h] BYREF
  __int64 v141; // [rsp+148h] [rbp+40h]
  __int64 v142; // [rsp+150h] [rbp+48h]
  char v143[8]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD *v144; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v145; // [rsp+168h] [rbp+60h]
  char v146[208]; // [rsp+170h] [rbp+68h] BYREF
  __int64 v147; // [rsp+288h] [rbp+180h]
  unsigned __int64 v148; // [rsp+290h] [rbp+188h] BYREF
  unsigned __int64 v149; // [rsp+298h] [rbp+190h] BYREF
  float v150; // [rsp+2A0h] [rbp+198h] BYREF
  float v151; // [rsp+2A4h] [rbp+19Ch]

  v140 = 0;
  v141 = 4;
  v142 = 15;
  strcpy((char *)&v140, "none");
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
  sub_1E5DCE93ED0("logged data", _mm_unpacklo_ps(v1, v3).m128_i64[0], 0, (const void **)&v140);
  v4 = qword_1E5DD3EA8C8;
  v147 = qword_1E5DD3EA8C8;
  *(float *)&v148 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v148 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v148);
  sub_1E5DCC0F140((__int64)v143);
  v5 = (char *)qword_1E5DD76BB10;
  v6 = (char *)xmmword_1E5DD76BB18;
  if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
  {
    do
    {
      v7 = sub_1E5DCEE5A60(v143, &v123, v5);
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
    v145,
    *(float *)&dword_1E5DD2FAA50);
  *(float *)&v148 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v148 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v148);
  v14 = qword_1E5DD3EA8C8;
  v15 = *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998;
  v131 = 12;
  v132 = *(float *)(qword_1E5DD3EA8C8 + 14644);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v131);
  *(float *)(v14 + 14644) = v15;
  v148 = 0;
  sub_1E5DCE150E0("##sql_log_filter", "search...", byte_1E5DD77F1C0, 64, &v148, 0, nullptr, 0);
  sub_1E5DCDC7B50(2);
  if ( sub_1E5DCDCA450(0x8000) )
    sub_1E5DCDD7D20("filter by query text. each row is a one-line preview; hover for full sql.");
  v130 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v130.m128_f32[3] = _mm_shuffle_ps(v130, v130, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.18000001);
  v16 = sub_1E5DCDC7170(v130.m128_f32);
  sub_1E5DCDC77F0(5, v16);
  *(float *)&v148 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v148 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v148);
  v17 = qword_1E5DD3EA8C8;
  v18 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v18 + 424) || (v19 = (float *)(v18 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v19 = (float *)(v18 + 548);
  LODWORD(v148) = 0;
  *((float *)&v148 + 1) = *v19 - *(float *)(v18 + 260);
  *(_BYTE *)(v18 + 184) = 1;
  v20 = *(_QWORD *)(v17 + 16456);
  v21 = sub_1E5DCDC6740("sqllist", 0, *(_DWORD *)(*(_QWORD *)(v20 + 248) + 4LL * *(int *)(v20 + 240) - 4));
  v22 = v21;
  if ( *(_DWORD *)(*(_QWORD *)v20 + 16528LL) == v21 )
    sub_1E5DCDDE8A0(v21, 11, (__int64)"sqllist");
  sub_1E5DCDCD990("sqllist", v22, (float *)&v148, 1, 128);
  sub_1E5DCDC7B50(1);
  v126 = 0;
  si128 = 0;
  *(_QWORD *)&v23 = -1;
  do
    *(_QWORD *)&v23 = v23 + 1;
  while ( byte_1E5DD77F1C0[v23] );
  if ( (unsigned __int64)v23 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( (unsigned __int64)v23 > 0xF )
  {
    *((_QWORD *)&v23 + 1) = v23 | 0xF;
    if ( ((unsigned __int64)v23 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v23 + 1) < 0x16u )
        *((_QWORD *)&v23 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v23 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v24 = (void *)operator_new(*((_QWORD *)&v23 + 1) + 1LL);
    *(_QWORD *)&v126 = v24;
    si128 = (__m128i)v23;
    memmove(v24, byte_1E5DD77F1C0, v23);
    *((_BYTE *)v24 + v23) = 0;
  }
  else
  {
    si128.m128i_i64[0] = v23;
    si128.m128i_i64[1] = 15;
    memmove(&v126, byte_1E5DD77F1C0, v23);
    *((_BYTE *)&v126 + v23) = 0;
  }
  v25 = (char *)&v126;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v25 = (char *)v126;
  v26 = &v126;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v26 = (__int128 *)v126;
  v27 = (char *)v26 + si128.m128i_i64[0];
  v28 = (char *)&v126;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v28 = (char *)v126;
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
  v124 = 0;
  v125 = 0;
  v30 = v145;
  if ( v145 )
  {
    if ( v145 > 0x666666666666666LL )
      sub_1E5DCC21F50();
    v31 = (_OWORD *)operator_new(40 * v145);
    sub_1E5DCC63830(v124, *((__int64 *)&v124 + 1), v31);
    sub_1E5DCEEF010(&v124, v32, 0, v30);
  }
  v33 = v144;
  v34 = (_QWORD *)*v144;
  if ( (_QWORD *)*v144 != v144 )
  {
    while ( 1 )
    {
      v128 = 0;
      v129 = 0;
      v35 = v34[4];
      v36 = (__int128 *)(v34 + 2);
      if ( v34[5] > 0xFu )
        v36 = (__int128 *)v34[2];
      if ( v35 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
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
        *(_QWORD *)&v128 = operator_new(v38 + 1);
        *(_QWORD *)&v129 = v35;
        *((_QWORD *)&v129 + 1) = v38;
        memmove((void *)v128, v36, v35 + 1);
        v37 = *((_QWORD *)&v129 + 1);
        v35 = v129;
      }
      else
      {
        *(_QWORD *)&v129 = v34[4];
        v37 = 15;
        *((_QWORD *)&v129 + 1) = 15;
        v128 = *v36;
      }
      v39 = (char *)&v128;
      v40 = (__int128 *)v128;
      if ( v37 > 0xF )
        v39 = (char *)v128;
      v41 = &v128;
      if ( v37 > 0xF )
        v41 = (__int128 *)v128;
      v42 = (char *)v41 + v35;
      v43 = (char *)&v128;
      if ( v37 > 0xF )
        v43 = (char *)v128;
      if ( v43 != v42 )
      {
        v44 = v39 - v43;
        do
        {
          v43[v44] = sub_1E5DD0C718C((unsigned int)*v43);
          ++v43;
        }
        while ( v43 != v42 );
        v37 = *((_QWORD *)&v129 + 1);
        v35 = v129;
        v40 = (__int128 *)v128;
      }
      if ( !si128.m128i_i64[0] )
        break;
      v45 = &v126;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v45 = (__int128 *)v126;
      v46 = &v128;
      if ( v37 > 0xF )
        v46 = v40;
      if ( si128.m128i_i64[0] <= v35 )
      {
        v47 = sub_1E5DD09FBB0(v46, (char *)v46 + v35, v45, si128.m128i_i64[0]);
        if ( (__int128 *)v47 != (__int128 *)((char *)v46 + v35) && v47 - (_QWORD)v46 != -1 )
          break;
        v37 = *((_QWORD *)&v129 + 1);
        v40 = (__int128 *)v128;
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
        operator_delete(v49);
      }
LABEL_81:
      v34 = (_QWORD *)*v34;
      if ( v34 == v33 )
      {
        v4 = v147;
        goto LABEL_83;
      }
    }
    v50 = *((_QWORD *)&v124 + 1);
    if ( *((_QWORD *)&v124 + 1) == v125 )
    {
      sub_1E5DCEEA0F0(&v124, *((_QWORD *)&v124 + 1), v34 + 2, v34 + 6);
    }
    else
    {
      sub_1E5DCC0F400(*((__int64 *)&v124 + 1), (__int64)(v34 + 2));
      *(_QWORD *)(v50 + 32) = v34[6];
      *((_QWORD *)&v124 + 1) += 40LL;
    }
    if ( *((_QWORD *)&v129 + 1) <= 0xFu )
      goto LABEL_81;
    v49 = (__int128 *)v128;
    if ( (unsigned __int64)(*((_QWORD *)&v129 + 1) + 1LL) >= 0x1000 )
    {
      v49 = *(__int128 **)(v128 - 8);
      if ( (unsigned __int64)(v128 - (_QWORD)v49 - 8) > 0x1F )
LABEL_165:
        invalid_parameter_noinfo_noreturn();
    }
    goto LABEL_80;
  }
LABEL_83:
  sub_1E5DCEE5390(
    v124,
    *((_QWORD *)&v124 + 1),
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v124 + 1) - v124) >> 3),
    (unsigned __int8)v147);
  v51 = (float)(*(float *)(v4 + 14640) + *(float *)(v4 + 14640)) + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v52 = *((_QWORD *)&v124 + 1);
  v54 = v124;
  v148 = v54 >> 64;
  v53 = (__int64 *)v54;
  if ( (_QWORD)v124 == *((_QWORD *)&v124 + 1) )
    goto LABEL_154;
  *((float *)&v149 + 1) = v51;
  do
  {
    v55 = v53[4];
    sub_1E5DCE8AA10((__int64)v138, (__int64)v53, 0x4Cu);
    v56 = (unsigned __int8 *)v53;
    if ( (unsigned __int64)v53[3] > 0xF )
      v56 = (unsigned __int8 *)*v53;
    v57 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v58 = sub_1E5DCDC9E60(v57, v56);
    v59 = *(_DWORD *)(v57 + 244);
    v60 = *(_DWORD *)(v57 + 240);
    if ( v60 == v59 )
    {
      v61 = v60 + 1;
      if ( v59 )
        v62 = v59 + v59 / 2;
      else
        v62 = 8;
      if ( v62 > v61 )
        v61 = v62;
      sub_1E5DCDDFD30((int *)(v57 + 240), v61);
    }
    *(_DWORD *)(*(_QWORD *)(v57 + 248) + 4LL * (int)(*(_DWORD *)(v57 + 240))++) = v58;
    v63 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v64 = *(float *)(v63 + 256);
    v65 = *(float *)(v63 + 260);
    if ( *(_QWORD *)(v63 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
      v66 = (float *)(v63 + 544);
    else
      v66 = (float *)(v63 + 592);
    v67 = fmaxf(1.0, *v66 - v64);
    v68 = v67 + v64;
    v130.m128_u64[0] = __PAIR64__(LODWORD(v65), LODWORD(v64));
    v130.m128_f32[2] = v67 + v64;
    v130.m128_f32[3] = v65 + v51;
    v69 = v53;
    if ( (unsigned __int64)v53[3] > 0xF )
      v69 = (const void *)*v53;
    v70 = &qword_1E5DD3BB8C0;
    if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
      v70 = (__int64 *)qword_1E5DD3BB8C0;
    if ( (_QWORD)xmmword_1E5DD3BB8D0 == v53[2] )
    {
      if ( (_QWORD)xmmword_1E5DD3BB8D0 )
        v71 = memcmp(v70, v69, xmmword_1E5DD3BB8D0) == 0;
      else
        v71 = 1;
    }
    else
    {
      v71 = 0;
    }
    *(float *)&v149 = v67;
    if ( sub_1E5DCE095E0("##row", &v149) )
    {
      v72 = v53[2];
      v73 = v53;
      v74 = v53[3];
      if ( v74 > 0xF )
        v73 = (const void *)*v53;
      v75 = &qword_1E5DD3BB8C0;
      v76 = qword_1E5DD3BB8C0;
      v77 = *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1);
      if ( *((_QWORD *)&xmmword_1E5DD3BB8D0 + 1) > 0xFu )
        v75 = (__int64 *)qword_1E5DD3BB8C0;
      if ( (_QWORD)xmmword_1E5DD3BB8D0 == v72
        && (!(_QWORD)xmmword_1E5DD3BB8D0 || !memcmp(v75, v73, xmmword_1E5DD3BB8D0)) )
      {
        *(_QWORD *)&xmmword_1E5DD3BB8D0 = 0;
        v78 = &qword_1E5DD3BB8C0;
        if ( v77 > 0xF )
          v78 = (__int64 *)v76;
        *(_BYTE *)v78 = 0;
      }
      else if ( &qword_1E5DD3BB8C0 != v53 )
      {
        v79 = v53;
        if ( v74 > 0xF )
          v79 = (const void *)*v53;
        sub_1E5DCC2A700((__int64)&qword_1E5DD3BB8C0, v79, v72);
      }
      v52 = v148;
      v4 = v147;
    }
    if ( sub_1E5DCDCA450(0x8000) )
    {
      sub_1E5DCDD7B70(0);
      sub_1E5DCDD3340(*(float *)(qword_1E5DD3EA8C8 + 15744) * 42.0);
      v80 = v53[2];
      if ( (unsigned __int64)v53[3] <= 0xF )
      {
        v82 = (char *)v53 + v80;
        v81 = (unsigned __int8 *)v53;
      }
      else
      {
        v81 = (unsigned __int8 *)*v53;
        v82 = (const char *)(*v53 + v80);
      }
      sub_1E5DCE08010(v81, v82, 1);
      v83 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v84 = *(_QWORD *)(v83 + 16456);
      v85 = *(int *)(v84 + 472);
      *(_DWORD *)(v84 + 448) = *(_DWORD *)(*(_QWORD *)(v84 + 480) + 4 * v85 - 4);
      *(_DWORD *)(v84 + 472) = v85 - 1;
      sub_1E5DCDD2910();
    }
    v86 = sub_1E5DCDCA450(0);
    v87 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v88 = *(_QWORD *)(*(_QWORD *)(v87 + 16456) + 664LL);
    if ( v86 )
    {
      if ( !v71 )
      {
        v123 = *(__m128 *)(v87 + 14996);
        v123.m128_f32[3] = _mm_shuffle_ps(v123, v123, 255).m128_f32[0] * (float)(*(float *)(v87 + 14576) * 0.28);
        v89 = *(float *)(v4 + 14644) * 0.64999998;
        v90 = sub_1E5DCDC7170(v123.m128_f32);
        sub_1E5DCDF9FB0(v88, (int *)&v130, &v130.m128_i32[2], v90, v89, 0);
        goto LABEL_133;
      }
    }
    else if ( !v71 )
    {
      goto LABEL_133;
    }
    v123 = *(__m128 *)(v87 + 14804);
    v123.m128_f32[3] = _mm_shuffle_ps(v123, v123, 255).m128_f32[0] * *(float *)(v87 + 14576);
    v150 = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + v64;
    v151 = v65 + v51;
    v91 = *(float *)(v4 + 14644) * 0.34999999;
    v92 = sub_1E5DCDC7170(v123.m128_f32);
    sub_1E5DCDF9FB0(v88, (int *)&v130, (int *)&v150, v92, v91, 160);
LABEL_133:
    sub_1E5DCC2B4F0((int)v137, 24, (int)&unk_1E5DD27A0B8, v55);
    v93 = qword_1E5DD3EA8C8;
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v133,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      v137,
      0,
      nullptr);
    v133 = (float)(int)(float)(v133 + 0.99998999);
    v94 = (float)((float)(v65 + (float)(v65 + v51)) * 0.5) - (float)(*(float *)(v93 + 15744) * 0.5);
    v95 = (float)(v68 - (float)(*(float *)&dword_1E5DD2FAA50 * 9.0)) - v133;
    v96 = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + v64;
    v134[0] = v95 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
    v134[1] = v65 + v51;
    v135[0] = v96;
    v135[1] = v65;
    sub_1E5DCDF7650(v88, v135, v134, 1);
    v123 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
    v123.m128_f32[3] = _mm_shuffle_ps(v123, v123, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v98 = sub_1E5DCDC7170(v123.m128_f32);
    v136[0] = v96;
    v136[1] = v94;
    v100 = v99 + v138[2];
    if ( (v98 & 0xFF000000) != 0 )
    {
      if ( !v100 )
      {
        v101 = -1;
        do
          ++v101;
        while ( v97[v101] );
        v100 = (unsigned __int64)&v97[v101];
      }
      if ( v97 != (unsigned __int8 *)v100 )
      {
        v102 = *(_QWORD *)(v88 + 56);
        v123 = *(__m128 *)(v88 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v102 + 8),
          (int *)v88,
          *(float *)(v102 + 16),
          v136,
          v98,
          v123.m128_f32,
          v97,
          v100,
          0.0,
          0);
      }
    }
    v103 = *(_DWORD *)(v88 + 88) - 1;
    *(_DWORD *)(v88 + 88) = v103;
    if ( v103 )
      v104 = (_OWORD *)(*(_QWORD *)(v88 + 96) + 16LL * (v103 - 1));
    else
      v104 = (_OWORD *)(*(_QWORD *)(v88 + 56) + 28LL);
    *(_OWORD *)(v88 + 136) = *v104;
    sub_1E5DCDF7450((int *)v88);
    v123 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
    v123.m128_f32[3] = _mm_shuffle_ps(v123, v123, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.62);
    v107 = sub_1E5DCDC7170(v123.m128_f32);
    v131 = LODWORD(v95);
    v132 = v94;
    if ( (v107 & 0xFF000000) != 0 )
    {
      v108 = -1;
      do
        ++v108;
      while ( v137[v108] );
      v109 = &v137[v108];
      v105 = v137;
      if ( v137 != v109 )
      {
        v110 = *(_QWORD *)(v88 + 56);
        v123 = *(__m128 *)(v88 + 136);
        sub_1E5DCDFF2D0(
          *(_QWORD *)(v110 + 8),
          (int *)v88,
          *(float *)(v110 + 16),
          (float *)&v131,
          v107,
          v123.m128_f32,
          v137,
          (unsigned __int64)v109,
          0.0,
          0);
        v106 = qword_1E5DD3EA8C8;
      }
    }
    --*(_DWORD *)(*(_QWORD *)(v106 + 16456) + 240LL);
    v111 = v139;
    if ( v139 > 0xF )
    {
      v112 = (void *)v138[0];
      if ( v139 + 1 >= 0x1000 )
      {
        v112 = *(void **)(v138[0] - 8LL);
        if ( (unsigned __int64)(v138[0] - (_QWORD)v112 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v112);
    }
    v53 += 5;
  }
  while ( v53 != (__int64 *)v52 );
  if ( (_QWORD)v124 == *((_QWORD *)&v124 + 1) )
LABEL_154:
    sub_1E5DCE08980("no matches.");
  sub_1E5DCDCDC50((__int64)v105, v111, v106);
  v113 = qword_1E5DD3EA8C8;
  v114 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v114 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v114 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v114 - 16);
    --*(_DWORD *)(v113 + 19056);
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0EAC0(&v124);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v115 = (void *)v126;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v115 = *(void **)(v126 - 8);
      if ( (unsigned __int64)(v126 - (_QWORD)v115 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v115);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v126) = 0;
  sub_1E5DCC0E9C0((__int64)v146);
  sub_1E5DCC0EC00((LPVOID *)&v144);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v117, v116, v118);
  return sub_1E5DCDCDC50(v120, v119, v121);
}

