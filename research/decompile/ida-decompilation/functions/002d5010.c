// RVA 0x2D5010  EA 0x1E5DCED5010  size 5415
// name sub_1E5DCED5010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCED5010(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __m128 v2; // xmm2
  __int64 v3; // rax
  __m128 v4; // xmm1
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 *v8; // r13
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rbx
  __int64 *v12; // rsi
  const char *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 *v16; // rbx
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  _QWORD *v19; // rax
  __int64 i; // r9
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 v23; // r12
  __m128i si128; // xmm10
  __int64 *v25; // rdx
  __int64 *v26; // rcx
  __int64 v27; // r14
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rdi
  int v30; // r9d
  __int64 *v31; // rdx
  int *v32; // rcx
  int *v33; // rax
  __int64 *v34; // rax
  unsigned __int64 *v35; // rax
  int v36; // r8d
  const char *v37; // rdx
  int v38; // ebx
  signed int v39; // edi
  __int64 v40; // rdx
  unsigned __int64 *v41; // rax
  unsigned __int8 *v42; // rcx
  signed int v43; // eax
  __int64 v44; // r15
  __int64 *v45; // rdi
  __int64 *v46; // r14
  unsigned __int8 v47; // bl
  __int64 v48; // rcx
  __int64 v49; // r9
  __int128 *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  unsigned __int64 v53; // rcx
  __int64 v54; // r15
  __int64 v55; // r14
  __int64 v56; // r13
  __int64 v57; // r15
  char *v58; // rbx
  char *v59; // rdi
  unsigned __int64 v60; // rsi
  _QWORD *v61; // rdx
  float v62; // xmm6_4
  float v63; // xmm2_4
  float v64; // xmm4_4
  float v65; // xmm9_4
  float v66; // xmm1_4
  float v67; // xmm6_4
  unsigned int v68; // eax
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rdi
  __int64 j; // rbx
  const char *v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r8
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rax
  float v81; // xmm8_4
  __int128 *v82; // rdx
  void (__fastcall *v83)(_QWORD, __int128 *); // rax
  __m128i v84; // xmm6
  ULONGLONG v85; // rax
  __int64 v86; // rcx
  __m128i *v87; // rdx
  unsigned __int64 v88; // rcx
  unsigned __int64 v89; // rdx
  void *v90; // rcx
  __int64 *v91; // r8
  __int64 v92; // r12
  unsigned __int64 v93; // r13
  __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  __int64 v96; // r9
  __int64 k; // rsi
  __int64 v98; // rcx
  _QWORD *v99; // rdi
  __int64 v100; // rbx
  _QWORD *v101; // r15
  _QWORD *v102; // rdx
  __int64 *v103; // rcx
  _QWORD *v104; // rsi
  char *v105; // rcx
  __int64 *v106; // rdx
  unsigned __int64 *v107; // rax
  __int128 *v108; // xmm0_8
  __m128i v109; // xmm1
  __int128 *v110; // r8
  void *v111; // rcx
  void *v112; // rcx
  __int64 v113; // r9
  __int64 *v114; // rdx
  __int64 v115; // r15
  unsigned __int64 v116; // r12
  unsigned __int64 v117; // rcx
  __int64 m; // rsi
  _QWORD *v119; // rdi
  __int64 v120; // rbx
  _QWORD *v121; // r14
  _QWORD *v122; // rdx
  __int64 *v123; // rcx
  _QWORD *v124; // rsi
  char *v125; // rcx
  unsigned int v126; // eax
  __int64 v127; // r8
  __int64 v128; // r9
  char v129; // cl
  __int64 v130; // rax
  _QWORD *v131; // rbx
  __int64 *v132; // rax
  __int64 *v133; // rbx
  __int64 *v134; // rdi
  HANDLE Thread; // rax
  void *v136; // rcx
  void *v137; // rcx
  __int64 v138; // rcx
  unsigned int v139; // eax
  __int64 v140; // r8
  __int64 v141; // r9
  char v142; // cl
  __int64 v143; // rax
  float v144; // xmm6_4
  __int64 v145; // rcx
  __int64 *v146; // rbx
  __int64 *v147; // rdi
  HANDLE v148; // rax
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // r8
  __int128 v156; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v157; // [rsp+58h] [rbp-B0h]
  __m128 v158; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v159; // [rsp+70h] [rbp-98h]
  __int128 v160; // [rsp+80h] [rbp-88h] BYREF
  __int128 v161; // [rsp+90h] [rbp-78h]
  __int128 v162; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v163; // [rsp+B0h] [rbp-58h]
  __int128 v164; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v165; // [rsp+D0h] [rbp-38h]
  __int128 v166; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v167; // [rsp+F0h] [rbp-18h]
  __int128 v168; // [rsp+100h] [rbp-8h] BYREF
  __m128i v169; // [rsp+110h] [rbp+8h]
  __int128 v170; // [rsp+120h] [rbp+18h] BYREF
  __m128i v171; // [rsp+130h] [rbp+28h]
  int v172; // [rsp+140h] [rbp+38h]
  ULONGLONG v173; // [rsp+148h] [rbp+40h]
  __int64 v174; // [rsp+150h] [rbp+48h]
  _BYTE v175[3]; // [rsp+16Dh] [rbp+65h] BYREF
  __int128 v176; // [rsp+170h] [rbp+68h] BYREF
  __m128i v177; // [rsp+180h] [rbp+78h]
  char v178[8]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD *v179; // [rsp+1A0h] [rbp+98h] BYREF
  char v180[200]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v181; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int64 v182; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v183; // [rsp+2C8h] [rbp+1C0h]

  v181 = a1;
  v160 = 0;
  *(_QWORD *)&v161 = 4;
  *((_QWORD *)&v161 + 1) = 15;
  strcpy((char *)&v160, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v1 + v3);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (__int64 *)&v160);
  v156 = 0;
  v157 = 0;
  sub_1E5DCEE3E10(v178);
  *(float *)&v181 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v181 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v181);
  v7 = 592;
  v8 = &qword_1E5DD3B53C0;
  if ( !(_QWORD)xmmword_1E5DD3B53D0 )
  {
    sub_1E5DCE08980("select a channel.");
    goto LABEL_203;
  }
  sub_1E5DCD8B770(v5, (__int64)&v158, &qword_1E5DD3B53C0, v6);
  v11 = (__int64 *)qword_1E5DD7698A0;
  v12 = (__int64 *)v159.m128i_i64[0];
  if ( *(_BYTE *)(v159.m128i_i64[0] + 25)
    || sub_1E5DCC2E140(&qword_1E5DD3B53C0, (_QWORD *)(v159.m128i_i64[0] + 32), v9, v10) < 0 )
  {
    v12 = v11;
  }
  if ( v12 == v11 )
  {
    sub_1E5DCE08980("nothing selected.");
    v7 = 592;
    goto LABEL_203;
  }
  v13 = (const char *)&qword_1E5DD3B53C0;
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v13 = (const char *)qword_1E5DD3B53C0;
  sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", v13);
  v14 = v12[8];
  v15 = v12[9];
  if ( v14 != v15 )
    sub_1E5DCE08980("%zu samples", 0xAAAAAAAAAAAAAAABuLL * ((v15 - v14) >> 5));
  v16 = (__int64 *)v156;
  if ( (_QWORD)v156 != *((_QWORD *)&v156 + 1) )
  {
    do
    {
      sub_1E5DCC2A450(v16);
      v16 += 3;
    }
    while ( v16 != *((__int64 **)&v156 + 1) );
    *((_QWORD *)&v156 + 1) = v156;
  }
  sub_1E5DCEE3D70(v178);
  v17 = 0xAAAAAAAAAAAAAAABuLL * ((v12[9] - v12[8]) >> 5);
  if ( v17 >= 0xC8 )
  {
    v17 = 200;
  }
  else if ( !v17 )
  {
    goto LABEL_22;
  }
  v18 = 0;
  do
  {
    sub_1E5DCEE57D0(v178, &v158, v18 + v12[8] + 32);
    v18 += 96;
    --v17;
  }
  while ( v17 );
LABEL_22:
  v19 = (_QWORD *)*v179;
  for ( i = 0; v19 != v179; v19 = (_QWORD *)*v19 )
    ++i;
  sub_1E5DCEE54B0(&v156, *((_QWORD *)&v156 + 1), *v179, i);
  v22 = *((_QWORD *)&v156 + 1);
  v23 = v156;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v156 + 1) - v156) >> 3) <= 1 )
  {
    v43 = 0;
    dword_1E5DD76EF44 = 0;
    goto LABEL_63;
  }
  v25 = &qword_1E5DD3BB8E0;
  if ( *((_QWORD *)&xmmword_1E5DD3BB8F0 + 1) > 0xFu )
    v25 = (__int64 *)qword_1E5DD3BB8E0;
  v26 = &qword_1E5DD3B53C0;
  v27 = qword_1E5DD3B53C0;
  v28 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v26 = (__int64 *)qword_1E5DD3B53C0;
  v29 = xmmword_1E5DD3B53D0;
  if ( (_QWORD)xmmword_1E5DD3B53D0 != (_QWORD)xmmword_1E5DD3BB8F0 )
  {
    dword_1E5DD76C520 = 0;
    goto LABEL_34;
  }
  if ( !(_QWORD)xmmword_1E5DD3B53D0 || !(unsigned int)sub_1E5DD16BBF0(v26, v25, xmmword_1E5DD3B53D0, v21) )
  {
LABEL_37:
    v30 = dword_1E5DD76C520;
    goto LABEL_38;
  }
  v30 = 0;
  dword_1E5DD76C520 = 0;
  if ( &qword_1E5DD3BB8E0 != &qword_1E5DD3B53C0 )
  {
LABEL_34:
    v31 = &qword_1E5DD3B53C0;
    if ( v28 > 0xF )
      v31 = (__int64 *)v27;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3BB8E0, (__int64)v31, v29);
    v22 = *((_QWORD *)&v156 + 1);
    v23 = v156;
    goto LABEL_37;
  }
LABEL_38:
  LODWORD(v182) = -1431655765 * ((v22 - v23) >> 3) - 1;
  LODWORD(v181) = 0;
  v32 = (int *)&v181;
  if ( v30 >= 0 )
    v32 = &dword_1E5DD76C520;
  v33 = (int *)&v182;
  if ( (int)(-1431655765 * ((v22 - v23) >> 3) - 1) >= v30 )
    v33 = v32;
  dword_1E5DD76C520 = *v33;
  v34 = sub_1E5DCC17160((__int64 *)&v170, dword_1E5DD76C520 + 1);
  v35 = sub_1E5DCC20E50((unsigned __int64 *)v34, 0, (unsigned __int64)"shape ", 6u);
  v160 = 0;
  v161 = 0;
  v160 = *(_OWORD *)v35;
  v161 = *((_OWORD *)v35 + 1);
  *(_BYTE *)v35 = 0;
  v35[2] = 0;
  v35[3] = 15;
  sub_1E5DCC10CE0((__int64)&v170);
  v37 = (const char *)&v160;
  if ( *((_QWORD *)&v161 + 1) > 0xFu )
    v37 = (const char *)v160;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##in_shape", v37, v36) )
  {
    v38 = 0;
    if ( (int)(-1431655765 * ((__int64)(*((_QWORD *)&v156 + 1) - v156) >> 3)) > 0 )
    {
      do
      {
        v39 = v38 + 1;
        if ( v38 + 1 >= 0 )
        {
          v40 = sub_1E5DCC1EBD0((__int64)v175, v39);
        }
        else
        {
          v40 = sub_1E5DCC1EBD0((__int64)v175, -v39) - 1;
          *(_BYTE *)v40 = 45;
        }
        v162 = 0;
        v163 = 0;
        if ( (_BYTE *)v40 == v175 )
        {
          v163 = si128;
          LOBYTE(v162) = 0;
        }
        else
        {
          sub_1E5DCC0CA90((__int64 *)&v162, v40, (unsigned __int64)&v175[-v40]);
        }
        v41 = sub_1E5DCC20E50((unsigned __int64 *)&v162, 0, (unsigned __int64)"shape ", 6u);
        v166 = 0;
        v167 = 0;
        v166 = *(_OWORD *)v41;
        v167 = *((_OWORD *)v41 + 1);
        *(_BYTE *)v41 = 0;
        v41[2] = 0;
        v41[3] = 15;
        sub_1E5DCC10CE0((__int64)&v162);
        v181 = 0;
        v42 = (unsigned __int8 *)&v166;
        if ( *((_QWORD *)&v167 + 1) > 0xFu )
          v42 = (unsigned __int8 *)v166;
        if ( sub_1E5DCE1D3C0(v42, v38 == dword_1E5DD76C520, 0, (float *)&v181) )
          dword_1E5DD76C520 = v38;
        if ( *((_QWORD *)&v167 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v166, (void *)v166, *((__int64 *)&v167 + 1));
        ++v38;
      }
      while ( v39 < (int)(-1431655765 * ((__int64)(*((_QWORD *)&v156 + 1) - v156) >> 3)) );
    }
    sub_1E5DCDD8650();
  }
  dword_1E5DD76EF44 = dword_1E5DD76C520;
  sub_1E5DCC10CE0((__int64)&v160);
  v43 = dword_1E5DD76EF44;
  if ( dword_1E5DD76EF44 < 0 )
    goto LABEL_200;
  v22 = *((_QWORD *)&v156 + 1);
  v23 = v156;
LABEL_63:
  if ( v43 >= (int)(-1431655765 * ((v22 - v23) >> 3))
    || (v44 = 3LL * v43,
        v183 = v44,
        v45 = *(__int64 **)(v23 + 24LL * v43),
        v46 = *(__int64 **)(v23 + 24LL * v43 + 8),
        v45 == v46) )
  {
LABEL_200:
    sub_1E5DCE08980("no payload for this channel.");
    v7 = 592;
    goto LABEL_203;
  }
  v164 = 0;
  v165 = si128;
  LOBYTE(v164) = 0;
  v47 = v181;
  do
  {
    v48 = v45[2];
    if ( v48 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v49 = (__int64)v45;
    if ( (unsigned __int64)v45[3] > 0xF )
      v49 = *v45;
    sub_1E5DCC10D60((unsigned __int64)&v162, v47, (__int64)v45, v49, v48, (__int64)"\n", 1);
    v50 = &v162;
    if ( v163.m128i_i64[1] > 0xFuLL )
      v50 = (__int128 *)v162;
    sub_1E5DCC2A7F0((unsigned __int64 *)&v164, (__int64)v50, v163.m128i_u64[0]);
    sub_1E5DCC10CE0((__int64)&v162);
    v45 += 4;
  }
  while ( v45 != v46 );
  v53 = *(_QWORD *)(v23 + 8 * v44);
  v181 = v53;
  v54 = *(_QWORD *)(v23 + 8 * v44 + 8);
  v168 = 0;
  v169 = si128;
  LOBYTE(v168) = 0;
  v55 = v12[8];
  v56 = v12[9];
  if ( v55 != v56 )
  {
    v57 = v54 - v53;
    do
    {
      v58 = *(char **)(v55 + 32);
      v59 = *(char **)(v55 + 40);
      if ( v59 - v58 == v57 )
      {
        if ( v58 == v59 )
        {
LABEL_79:
          v61 = (_QWORD *)(v55 + 64);
          if ( &v168 != (__int128 *)(v55 + 64) )
          {
            if ( *(_QWORD *)(v55 + 88) > 0xFu )
              v61 = (_QWORD *)*v61;
            sub_1E5DCC2A700((__int64)&v168, (__int64)v61, *(_QWORD *)(v55 + 80));
          }
          break;
        }
        v60 = v53 - (_QWORD)v58;
        while ( sub_1E5DCC120E0(v58, &v58[v60], v51, v52) )
        {
          v58 += 32;
          if ( v58 == v59 )
            goto LABEL_79;
        }
        v53 = v181;
      }
      v55 += 96;
    }
    while ( v55 != v56 );
  }
  v62 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v63 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
  v64 = *(float *)(qword_1E5DD3EA8C8 + 14656);
  v65 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  LOBYTE(v181) = qword_1E5DD7698A8 != 0;
  if ( qword_1E5DD7698A8 )
    v66 = v64 + *(float *)&dword_1E5DD2FAA50;
  else
    v66 = 0.0;
  v67 = (float)((float)((float)((float)(v62 + v63) * (float)((qword_1E5DD7698A8 != 0) + 1))
                      + (float)((float)((qword_1E5DD7698A8 != 0) + 1) * v64))
              + v66)
      + (float)(*(float *)&dword_1E5DD2FAA50 * 4.0);
  v158 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
  v68 = sub_1E5DCDC7170(v158.m128_f32);
  sub_1E5DCDC77F0(5, v68);
  *(float *)&v182 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v182 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
  sub_1E5DCDC7AC0(2, &v182);
  LODWORD(v182) = 0;
  *((float *)&v182 + 1) = -v67;
  v69 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v70 = sub_1E5DCDC9E60(*(_QWORD *)(v69 + 16456), "net_in_adv_scroll");
  sub_1E5DCDCD990("net_in_adv_scroll", v70, (float *)&v182, 1, 128);
  sub_1E5DCDC7B50(1);
  v71 = *(_QWORD *)(v23 + 8 * v183 + 8);
  for ( j = *(_QWORD *)(v23 + 8 * v183); j != v71; j += 32 )
  {
    v73 = (const char *)j;
    if ( *(_QWORD *)(j + 24) > 0xFu )
      v73 = *(const char **)j;
    sub_1E5DCE089E0("%s", v73);
  }
  sub_1E5DCE8D8E0((__int64)"tb_net_in", (__int64)&v168);
  sub_1E5DCDCDC50(v75, v74, v76);
  v77 = qword_1E5DD3EA8C8;
  v78 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v78 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v78 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v78 - 16);
    --*(_DWORD *)(v77 + 19056);
  }
  v79 = *(_QWORD *)(v77 + 16456);
  if ( *(_QWORD *)(v79 + 424) || (v80 = 592, *(_QWORD *)(v77 + 19944)) )
    v80 = 544;
  v81 = *(float *)(v80 + v79) - *(float *)(v79 + 256);
  *(float *)&v182 = (float)(v81 - (float)(v65 + v65)) / 3.0;
  HIDWORD(v182) = 0;
  if ( sub_1E5DCE09160("copy", &v182, 0) )
  {
    v82 = &v164;
    if ( v165.m128i_i64[1] > 0xFuLL )
      v82 = (__int128 *)v164;
    v83 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
    if ( v83 )
      v83(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v82);
    v170 = 0;
    *(_QWORD *)&v170 = sub_1E5DCC108E0(0x20u);
    v84 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    v171 = v84;
    strcpy((char *)v170, "copied to clipboard!");
    v172 = 0;
    v85 = GetTickCount64() + 3000;
    v173 = v85;
    v174 = 0;
    v87 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v86, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v170);
      v88 = v171.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v170;
      v87[1] = v84;
      v88 = 15;
      LOBYTE(v170) = 0;
      v87[2].m128i_i32[0] = 0;
      v87[2].m128i_i64[1] = v85;
      v87[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v88 > 0xF )
    {
      v89 = v88 + 1;
      v90 = (void *)v170;
      if ( v89 >= 0x1000 )
      {
        v90 = *(void **)(v170 - 8);
        if ( (unsigned __int64)(v170 - (_QWORD)v90 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_233;
        }
      }
      sub_1E5DD09C290(v90);
    }
  }
  sub_1E5DCDD6870(0.0, v65);
  v91 = &qword_1E5DD3B53C0;
  v92 = qword_1E5DD3B53C0;
  v93 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v91 = (__int64 *)qword_1E5DD3B53C0;
  v55 = 0xCBF29CE484222325uLL;
  v94 = 0xCBF29CE484222325uLL;
  v95 = 0;
  v96 = 0x100000001B3LL;
  for ( k = xmmword_1E5DD3B53D0; v95 < (unsigned __int64)xmmword_1E5DD3B53D0; ++v95 )
    v94 = 0x100000001B3LL * (*((unsigned __int8 *)v91 + v95) ^ (unsigned __int64)v94);
  v98 = 2 * (qword_1E5DD7699F0 & v94);
  v99 = *(_QWORD **)(qword_1E5DD7699D8 + 8 * v98 + 8);
  v100 = qword_1E5DD7699C8;
  if ( v99 == (_QWORD *)qword_1E5DD7699C8 )
  {
LABEL_125:
    v99 = nullptr;
  }
  else
  {
    v101 = *(_QWORD **)(qword_1E5DD7699D8 + 8 * v98);
    while ( 1 )
    {
      v102 = v99 + 2;
      if ( v99[5] > 0xFu )
        v102 = (_QWORD *)*v102;
      v103 = &qword_1E5DD3B53C0;
      if ( v93 > 0xF )
        v103 = (__int64 *)v92;
      if ( k == v99[4] && (!k || !(unsigned int)sub_1E5DD16BBF0(v103, v102, k, v96)) )
        break;
      if ( v99 == v101 )
        goto LABEL_125;
      v99 = (_QWORD *)v99[1];
    }
  }
  v104 = (_QWORD *)v100;
  if ( v99 )
    v104 = v99;
  *(float *)&v182 = (float)(v81 - (float)(v65 + v65)) / 3.0;
  HIDWORD(v182) = 0;
  v105 = "watch";
  if ( v104 != (_QWORD *)v100 )
    v105 = "unwatch";
  v8 = &qword_1E5DD3B53C0;
  if ( sub_1E5DCE09160((unsigned __int8 *)v105, &v182, 0) )
  {
    if ( v104 != (_QWORD *)v100 )
    {
      sub_1E5DCC29CC0(&qword_1E5DD7699C0, &qword_1E5DD3B53C0);
      goto LABEL_145;
    }
    sub_1E5DCC2A200(&qword_1E5DD7699C0, (__int64)&v158, &qword_1E5DD3B53C0);
    v159 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
    v158.m128_u64[0] = 0x6E696D6F636E695BLL;
    v158.m128_u64[1] = 2121063;
    v106 = &qword_1E5DD3B53C0;
    if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
      v106 = (__int64 *)qword_1E5DD3B53C0;
    v107 = sub_1E5DCC2A7F0((unsigned __int64 *)&v158, (__int64)v106, xmmword_1E5DD3B53D0);
    v176 = *(_OWORD *)v107;
    v108 = (__int128 *)v176;
    v177 = *((__m128i *)v107 + 1);
    v109 = v177;
    *(_BYTE *)v107 = 0;
    v107[2] = 0;
    v107[3] = 15;
    v110 = &v176;
    if ( _mm_srli_si128(v109, 8).m128i_u64[0] > 0xF )
      v110 = v108;
    sub_1E5DCE826E0((__int64)v110, 0);
    if ( v177.m128i_i64[1] <= 0xFuLL )
    {
LABEL_141:
      if ( v159.m128i_i64[1] <= 0xFuLL )
        goto LABEL_145;
      v112 = (void *)v158.m128_u64[0];
      if ( (unsigned __int64)(v159.m128i_i64[1] + 1) < 0x1000
        || (v112 = *(void **)(v158.m128_u64[0] - 8), v158.m128_u64[0] - (unsigned __int64)v112 - 8 <= 0x1F) )
      {
        sub_1E5DD09C290(v112);
        goto LABEL_145;
      }
LABEL_234:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_235;
    }
    v111 = (void *)v176;
    if ( (unsigned __int64)(v177.m128i_i64[1] + 1) < 0x1000
      || (v111 = *(void **)(v176 - 8), (unsigned __int64)(v176 - (_QWORD)v111 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v111);
      goto LABEL_141;
    }
LABEL_233:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_234;
  }
LABEL_145:
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("notify when this incoming message is received.");
  sub_1E5DCDD6870(0.0, v65);
  v114 = &qword_1E5DD3B53C0;
  v115 = qword_1E5DD3B53C0;
  v116 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v114 = (__int64 *)qword_1E5DD3B53C0;
  v117 = 0;
  for ( m = xmmword_1E5DD3B53D0; v117 < (unsigned __int64)xmmword_1E5DD3B53D0; ++v117 )
    v55 = 0x100000001B3LL * (*((unsigned __int8 *)v114 + v117) ^ (unsigned __int64)v55);
  v119 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * (v55 & qword_1E5DD7698E0) + 8);
  v120 = qword_1E5DD7698B8;
  if ( v119 == (_QWORD *)qword_1E5DD7698B8 )
  {
LABEL_163:
    v55 = 0;
    v119 = nullptr;
  }
  else
  {
    v121 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * (v55 & qword_1E5DD7698E0));
    while ( 1 )
    {
      v122 = v119 + 2;
      if ( v119[5] > 0xFu )
        v122 = (_QWORD *)*v122;
      v123 = &qword_1E5DD3B53C0;
      if ( v116 > 0xF )
        v123 = (__int64 *)v115;
      if ( m == v119[4] && (!m || !(unsigned int)sub_1E5DD16BBF0(v123, v122, m, v113)) )
        break;
      if ( v119 == v121 )
        goto LABEL_163;
      v119 = (_QWORD *)v119[1];
    }
    v55 = 0;
  }
  v124 = (_QWORD *)v120;
  if ( v119 )
    v124 = v119;
  v182 = 3212836864LL;
  v125 = "block";
  if ( v124 != (_QWORD *)v120 )
    v125 = "unblock";
  if ( sub_1E5DCE09160((unsigned __int8 *)v125, &v182, 0) )
  {
    if ( v124 == (_QWORD *)v120 )
      sub_1E5DCC2A200(&qword_1E5DD7698B0, (__int64)&v158, &qword_1E5DD3B53C0);
    else
      sub_1E5DCC29CC0(&qword_1E5DD7698B0, &qword_1E5DD3B53C0);
  }
  if ( (_BYTE)v181 )
  {
    v158 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.34999999);
    v126 = sub_1E5DCDC7170(v158.m128_f32);
    sub_1E5DCDC77F0(31, v126);
    v127 = qword_1E5DD3EA8C8;
    v128 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v128 + 187) )
    {
      v129 = 2 - (*(_DWORD *)(v128 + 436) != 0);
      if ( *(_QWORD *)(v128 + 424) )
        v129 = 6 - (*(_DWORD *)(v128 + 436) != 0);
      sub_1E5DCE0CC40(v129, 1.0);
      v127 = qword_1E5DD3EA8C8;
    }
    v130 = *(int *)(v127 + 19056);
    if ( (int)v130 >= 1 )
    {
      *(_OWORD *)(v127 + 16LL * *(int *)(*(_QWORD *)(v127 + 19064) + 20 * v130 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v127 + 19064) + 20 * v130 - 16);
      --*(_DWORD *)(v127 + 19056);
    }
    v181 = COERCE_UNSIGNED_INT((float)(v81 - v65) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v181, 0) )
    {
      v131 = qword_1E5DD7698A0;
      sub_1E5DCD8B6E0((__int64)&qword_1E5DD7698A0, (__int64)&qword_1E5DD7698A0, *((char **)qword_1E5DD7698A0 + 1));
      v131[1] = v131;
      *v131 = v131;
      v131[2] = v131;
      qword_1E5DD7698A8 = 0;
      *(_QWORD *)&xmmword_1E5DD3B53D0 = 0;
      v132 = &qword_1E5DD3B53C0;
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v132 = (__int64 *)qword_1E5DD3B53C0;
      *(_BYTE *)v132 = 0;
      v134 = *((__int64 **)&v156 + 1);
      v133 = (__int64 *)v156;
      if ( (_QWORD)v156 != *((_QWORD *)&v156 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v133);
          v133 += 3;
        }
        while ( v133 != v134 );
        *((_QWORD *)&v156 + 1) = v156;
      }
      sub_1E5DCEE3D70(v178);
    }
    sub_1E5DCDD6870(0.0, v65);
    v181 = 3212836864LL;
    if ( sub_1E5DCE09160("export incoming", &v181, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8E460, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged incoming net messages to text files in the logger/incoming folder.");
  }
  if ( v169.m128i_i64[1] > 0xFuLL )
  {
    v136 = (void *)v168;
    if ( (unsigned __int64)(v169.m128i_i64[1] + 1) < 0x1000
      || (v136 = *(void **)(v168 - 8), (unsigned __int64)(v168 - (_QWORD)v136 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v136);
      goto LABEL_195;
    }
LABEL_235:
    sub_1E5DD0C2024(0, 0, 0, 0, v55);
    goto LABEL_236;
  }
LABEL_195:
  v169 = si128;
  LOBYTE(v168) = 0;
  if ( v165.m128i_i64[1] > 0xFuLL )
  {
    v137 = (void *)v164;
    if ( (unsigned __int64)(v165.m128i_i64[1] + 1) < 0x1000
      || (v137 = *(void **)(v164 - 8), (unsigned __int64)(v164 - (_QWORD)v137 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v137);
      goto LABEL_199;
    }
LABEL_236:
    sub_1E5DD0C2024(0, 0, 0, 0, v55);
    JUMPOUT(0x1E5DCED6536LL);
  }
LABEL_199:
  v165 = si128;
  LOBYTE(v164) = 0;
  v7 = 592;
LABEL_203:
  if ( qword_1E5DD7698A8 && !(_QWORD)xmmword_1E5DD3B53D0 )
  {
    v138 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v138 + 16456) + 187LL) )
    {
      v181 = 0;
      sub_1E5DCDD6540((float *)&v181, -1.0);
      v138 = qword_1E5DD3EA8C8;
    }
    v158 = *(__m128 *)(v138 + 14948);
    v158.m128_f32[3] = _mm_shuffle_ps(v158, v158, 255).m128_f32[0] * (float)(*(float *)(v138 + 14576) * 0.34999999);
    v139 = sub_1E5DCDC7170(v158.m128_f32);
    sub_1E5DCDC77F0(31, v139);
    v140 = qword_1E5DD3EA8C8;
    v141 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v141 + 187) )
    {
      v142 = 2 - (*(_DWORD *)(v141 + 436) != 0);
      if ( *(_QWORD *)(v141 + 424) )
        v142 = 6 - (*(_DWORD *)(v141 + 436) != 0);
      sub_1E5DCE0CC40(v142, 1.0);
      v140 = qword_1E5DD3EA8C8;
    }
    v143 = *(int *)(v140 + 19056);
    if ( (int)v143 >= 1 )
    {
      *(_OWORD *)(v140 + 16LL * *(int *)(*(_QWORD *)(v140 + 19064) + 20 * v143 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v140 + 19064) + 20 * v143 - 16);
      --*(_DWORD *)(v140 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v140 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v140 + 16456) + 187LL) )
    {
      v181 = 0;
      sub_1E5DCDD6540((float *)&v181, -1.0);
      v140 = qword_1E5DD3EA8C8;
    }
    v144 = *(float *)(v140 + 14652);
    v145 = *(_QWORD *)(v140 + 16456);
    if ( *(_QWORD *)(v145 + 424) || *(_QWORD *)(v140 + 19944) )
      v7 = 544;
    v181 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v7 + v145) - *(float *)(v145 + 256)) - v144) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v181, 0) )
    {
      sub_1E5DCEE3FC0();
      *(_QWORD *)&xmmword_1E5DD3B53D0 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v8 = (__int64 *)qword_1E5DD3B53C0;
      *(_BYTE *)v8 = 0;
      v147 = *((__int64 **)&v156 + 1);
      v146 = (__int64 *)v156;
      if ( (_QWORD)v156 != *((_QWORD *)&v156 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v146);
          v146 += 3;
        }
        while ( v146 != v147 );
        *((_QWORD *)&v156 + 1) = v156;
      }
      sub_1E5DCEE3D70(v178);
    }
    sub_1E5DCDD6870(0.0, v144);
    v181 = 3212836864LL;
    if ( sub_1E5DCE09160("export incoming", &v181, 0) )
    {
      v148 = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8E460, nullptr, 0, nullptr);
      if ( v148 )
        CloseHandle(v148);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged incoming net messages to text files in the logger/incoming folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0E9C0((__int64)v180);
  sub_1E5DCEE3D00(&v179);
  sub_1E5DCD8AFC0((__int64)&v156);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v150, v149, v151);
  return sub_1E5DCDCDC50(v153, v152, v154);
}

