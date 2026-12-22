// RVA 0x2d5010  size 5415 B  kind function
// class -
// symbol sub_1E5DCED5010  category imgui
// body is Hex-Rays output, unmodified: 002d5010.c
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
  __int64 v6; // rbx
  __int64 *v7; // r13
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  const char *v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // rbx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdi
  _QWORD *v16; // rax
  __int64 i; // r9
  __int64 v18; // rbx
  __int64 v19; // r12
  __m128i si128; // xmm10
  __int64 *v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // r14
  unsigned __int64 v24; // r15
  size_t v25; // rdi
  int v26; // r9d
  __int64 *v27; // rdx
  int *v28; // rcx
  int *v29; // rax
  const void **v30; // rax
  const void **v31; // rax
  int v32; // r8d
  const char *v33; // rdx
  int v34; // ebx
  signed int v35; // edi
  __int64 v36; // rdx
  const void **v37; // rax
  unsigned __int8 *v38; // rcx
  signed int v39; // eax
  __int64 v40; // r15
  const void **v41; // rdi
  const void **v42; // r14
  unsigned __int8 v43; // bl
  size_t v44; // rcx
  const void *v45; // r9
  __int128 *v46; // rdx
  unsigned __int64 v47; // rcx
  __int64 v48; // r15
  _QWORD *v49; // r14
  _QWORD *v50; // r13
  __int64 v51; // r15
  char *v52; // rbx
  char *v53; // rdi
  unsigned __int64 v54; // rsi
  _QWORD *v55; // rdx
  float v56; // xmm6_4
  float v57; // xmm2_4
  float v58; // xmm4_4
  float v59; // xmm9_4
  float v60; // xmm1_4
  float v61; // xmm6_4
  unsigned int v62; // eax
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // rdi
  __int64 j; // rbx
  const char *v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rax
  float v75; // xmm8_4
  __int128 *v76; // rdx
  void (__fastcall *v77)(_QWORD, __int128 *); // rax
  __m128i v78; // xmm6
  ULONGLONG v79; // rax
  __int64 v80; // rcx
  __m128i *v81; // rdx
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // rdx
  void *v84; // rcx
  __int64 *v85; // r8
  __int64 v86; // r12
  unsigned __int64 v87; // r13
  __int64 v88; // r14
  __int64 v89; // rcx
  unsigned __int64 v90; // rdx
  size_t k; // rsi
  __int64 v92; // rcx
  _QWORD *v93; // rdi
  __int64 v94; // rbx
  _QWORD *v95; // r15
  _QWORD *v96; // rdx
  __int64 *v97; // rcx
  _QWORD *v98; // rsi
  char *v99; // rcx
  __int64 *v100; // rdx
  void **v101; // rax
  __int128 *v102; // xmm0_8
  __m128i v103; // xmm1
  __int128 *v104; // r8
  void *v105; // rcx
  void *v106; // rcx
  __int64 *v107; // rdx
  __int64 v108; // r15
  unsigned __int64 v109; // r12
  unsigned __int64 v110; // rcx
  size_t m; // rsi
  _QWORD *v112; // rdi
  __int64 v113; // rbx
  _QWORD *v114; // r14
  _QWORD *v115; // rdx
  __int64 *v116; // rcx
  _QWORD *v117; // rsi
  char *v118; // rcx
  unsigned int v119; // eax
  __int64 v120; // r8
  __int64 v121; // r9
  char v122; // cl
  __int64 v123; // rax
  _QWORD *v124; // rbx
  __int64 *v125; // rax
  __int64 *v126; // rbx
  __int64 *v127; // rdi
  HANDLE Thread; // rax
  void *v129; // rcx
  void *v130; // rcx
  __int64 v131; // rcx
  unsigned int v132; // eax
  __int64 v133; // r8
  __int64 v134; // r9
  char v135; // cl
  __int64 v136; // rax
  float v137; // xmm6_4
  __int64 v138; // rcx
  __int64 *v139; // rbx
  __int64 *v140; // rdi
  HANDLE v141; // rax
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // r8
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // r8
  __int128 v149; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v150; // [rsp+58h] [rbp-B0h]
  __m128 v151; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v152; // [rsp+70h] [rbp-98h]
  __int128 v153; // [rsp+80h] [rbp-88h] BYREF
  __int128 v154; // [rsp+90h] [rbp-78h]
  __int128 v155; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v156; // [rsp+B0h] [rbp-58h]
  __int128 v157; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v158; // [rsp+D0h] [rbp-38h]
  __int128 v159; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v160; // [rsp+F0h] [rbp-18h]
  __int128 v161; // [rsp+100h] [rbp-8h] BYREF
  __m128i v162; // [rsp+110h] [rbp+8h]
  __int128 v163; // [rsp+120h] [rbp+18h] BYREF
  __m128i v164; // [rsp+130h] [rbp+28h]
  int v165; // [rsp+140h] [rbp+38h]
  ULONGLONG v166; // [rsp+148h] [rbp+40h]
  __int64 v167; // [rsp+150h] [rbp+48h]
  _BYTE v168[3]; // [rsp+16Dh] [rbp+65h] BYREF
  __int128 v169; // [rsp+170h] [rbp+68h] BYREF
  __m128i v170; // [rsp+180h] [rbp+78h]
  char v171[8]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD *v172; // [rsp+1A0h] [rbp+98h] BYREF
  char v173[200]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v174; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int64 v175; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v176; // [rsp+2C8h] [rbp+1C0h]

  v174 = a1;
  v153 = 0;
  *(_QWORD *)&v154 = 4;
  *((_QWORD *)&v154 + 1) = 15;
  strcpy((char *)&v153, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || (v3 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v3 = 548;
  v4 = (__m128)*(unsigned int *)(v1 + v3);
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("advanced", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v153);
  v149 = 0;
  v150 = 0;
  sub_1E5DCEE3E10(v171);
  *(float *)&v174 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v174 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v174);
  v6 = 592;
  v7 = &qword_1E5DD3B53C0;
  if ( !(_QWORD)xmmword_1E5DD3B53D0 )
  {
    sub_1E5DCE08980("select a channel.");
    goto LABEL_203;
  }
  sub_1E5DCD8B770(v5, (__int64)&v151, &qword_1E5DD3B53C0);
  v8 = qword_1E5DD7698A0;
  v9 = (_QWORD *)v152.m128i_i64[0];
  if ( *(_BYTE *)(v152.m128i_i64[0] + 25) || sub_1E5DCC2E140(&qword_1E5DD3B53C0, (_QWORD *)(v152.m128i_i64[0] + 32)) < 0 )
    v9 = v8;
  if ( v9 == v8 )
  {
    sub_1E5DCE08980("nothing selected.");
    v6 = 592;
    goto LABEL_203;
  }
  v10 = (const char *)&qword_1E5DD3B53C0;
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v10 = (const char *)qword_1E5DD3B53C0;
  sub_1E5DCE08930((_OWORD *)(qword_1E5DD3EA8C8 + 14804), "%s", v10);
  v11 = v9[8];
  v12 = v9[9];
  if ( v11 != v12 )
    sub_1E5DCE08980("%zu samples", 0xAAAAAAAAAAAAAAABuLL * ((v12 - v11) >> 5));
  v13 = (__int64 *)v149;
  if ( (_QWORD)v149 != *((_QWORD *)&v149 + 1) )
  {
    do
    {
      sub_1E5DCC2A450(v13);
      v13 += 3;
    }
    while ( v13 != *((__int64 **)&v149 + 1) );
    *((_QWORD *)&v149 + 1) = v149;
  }
  sub_1E5DCEE3D70(v171);
  v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v9[9] - v9[8]) >> 5);
  if ( v14 >= 0xC8 )
  {
    v14 = 200;
  }
  else if ( !v14 )
  {
    goto LABEL_22;
  }
  v15 = 0;
  do
  {
    sub_1E5DCEE57D0(v171, &v151, v15 + v9[8] + 32LL);
    v15 += 96;
    --v14;
  }
  while ( v14 );
LABEL_22:
  v16 = (_QWORD *)*v172;
  for ( i = 0; v16 != v172; v16 = (_QWORD *)*v16 )
    ++i;
  sub_1E5DCEE54B0(&v149, *((_QWORD *)&v149 + 1), *v172, i);
  v18 = *((_QWORD *)&v149 + 1);
  v19 = v149;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v149 + 1) - v149) >> 3) <= 1 )
  {
    v39 = 0;
    dword_1E5DD76EF44 = 0;
    goto LABEL_63;
  }
  v21 = &qword_1E5DD3BB8E0;
  if ( *((_QWORD *)&xmmword_1E5DD3BB8F0 + 1) > 0xFu )
    v21 = (__int64 *)qword_1E5DD3BB8E0;
  v22 = &qword_1E5DD3B53C0;
  v23 = qword_1E5DD3B53C0;
  v24 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v22 = (__int64 *)qword_1E5DD3B53C0;
  v25 = xmmword_1E5DD3B53D0;
  if ( (_QWORD)xmmword_1E5DD3B53D0 != (_QWORD)xmmword_1E5DD3BB8F0 )
  {
    dword_1E5DD76C520 = 0;
    goto LABEL_34;
  }
  if ( !(_QWORD)xmmword_1E5DD3B53D0 || !memcmp(v22, v21, xmmword_1E5DD3B53D0) )
  {
LABEL_37:
    v26 = dword_1E5DD76C520;
    goto LABEL_38;
  }
  v26 = 0;
  dword_1E5DD76C520 = 0;
  if ( &qword_1E5DD3BB8E0 != &qword_1E5DD3B53C0 )
  {
LABEL_34:
    v27 = &qword_1E5DD3B53C0;
    if ( v24 > 0xF )
      v27 = (__int64 *)v23;
    sub_1E5DCC2A700((__int64)&qword_1E5DD3BB8E0, v27, v25);
    v18 = *((_QWORD *)&v149 + 1);
    v19 = v149;
    goto LABEL_37;
  }
LABEL_38:
  LODWORD(v175) = -1431655765 * ((v18 - v19) >> 3) - 1;
  LODWORD(v174) = 0;
  v28 = (int *)&v174;
  if ( v26 >= 0 )
    v28 = &dword_1E5DD76C520;
  v29 = (int *)&v175;
  if ( (int)(-1431655765 * ((v18 - v19) >> 3) - 1) >= v26 )
    v29 = v28;
  dword_1E5DD76C520 = *v29;
  v30 = (const void **)sub_1E5DCC17160(&v163, dword_1E5DD76C520 + 1);
  v31 = sub_1E5DCC20E50(v30, 0, "shape ", 6u);
  v153 = 0;
  v154 = 0;
  v153 = *(_OWORD *)v31;
  v154 = *((_OWORD *)v31 + 1);
  *(_BYTE *)v31 = 0;
  v31[2] = nullptr;
  v31[3] = (const void *)15;
  std::string::_Tidy_deallocate((__int64)&v163);
  v33 = (const char *)&v153;
  if ( *((_QWORD *)&v154 + 1) > 0xFu )
    v33 = (const char *)v153;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("shape##in_shape", v33, v32) )
  {
    v34 = 0;
    if ( (int)(-1431655765 * ((__int64)(*((_QWORD *)&v149 + 1) - v149) >> 3)) > 0 )
    {
      do
      {
        v35 = v34 + 1;
        if ( v34 + 1 >= 0 )
        {
          v36 = sub_1E5DCC1EBD0((__int64)v168, v35);
        }
        else
        {
          v36 = sub_1E5DCC1EBD0((__int64)v168, -v35) - 1;
          *(_BYTE *)v36 = 45;
        }
        v155 = 0;
        v156 = 0;
        if ( (_BYTE *)v36 == v168 )
        {
          v156 = si128;
          LOBYTE(v155) = 0;
        }
        else
        {
          std::string::string(&v155, (const void *)v36, (size_t)&v168[-v36]);
        }
        v37 = sub_1E5DCC20E50((const void **)&v155, 0, "shape ", 6u);
        v159 = 0;
        v160 = 0;
        v159 = *(_OWORD *)v37;
        v160 = *((_OWORD *)v37 + 1);
        *(_BYTE *)v37 = 0;
        v37[2] = nullptr;
        v37[3] = (const void *)15;
        std::string::_Tidy_deallocate((__int64)&v155);
        v174 = 0;
        v38 = (unsigned __int8 *)&v159;
        if ( *((_QWORD *)&v160 + 1) > 0xFu )
          v38 = (unsigned __int8 *)v159;
        if ( sub_1E5DCE1D3C0(v38, v34 == dword_1E5DD76C520, 0, (float *)&v174) )
          dword_1E5DD76C520 = v34;
        if ( *((_QWORD *)&v160 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v159, (void *)v159, *((__int64 *)&v160 + 1));
        ++v34;
      }
      while ( v35 < (int)(-1431655765 * ((__int64)(*((_QWORD *)&v149 + 1) - v149) >> 3)) );
    }
    sub_1E5DCDD8650();
  }
  dword_1E5DD76EF44 = dword_1E5DD76C520;
  std::string::_Tidy_deallocate((__int64)&v153);
  v39 = dword_1E5DD76EF44;
  if ( dword_1E5DD76EF44 < 0 )
    goto LABEL_200;
  v18 = *((_QWORD *)&v149 + 1);
  v19 = v149;
LABEL_63:
  if ( v39 >= (int)(-1431655765 * ((v18 - v19) >> 3))
    || (v40 = 3LL * v39,
        v176 = v40,
        v41 = *(const void ***)(v19 + 24LL * v39),
        v42 = *(const void ***)(v19 + 24LL * v39 + 8),
        v41 == v42) )
  {
LABEL_200:
    sub_1E5DCE08980("no payload for this channel.");
    v6 = 592;
    goto LABEL_203;
  }
  v157 = 0;
  v158 = si128;
  LOBYTE(v157) = 0;
  v43 = v174;
  do
  {
    v44 = (size_t)v41[2];
    if ( v44 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v45 = v41;
    if ( (unsigned __int64)v41[3] > 0xF )
      v45 = *v41;
    sub_1E5DCC10D60((char *)&v155, v43, (__int64)v41, v45, v44, "\n", 1u);
    v46 = &v155;
    if ( v156.m128i_i64[1] > 0xFuLL )
      v46 = (__int128 *)v155;
    sub_1E5DCC2A7F0((void **)&v157, v46, v156.m128i_u64[0]);
    std::string::_Tidy_deallocate((__int64)&v155);
    v41 += 4;
  }
  while ( v41 != v42 );
  v47 = *(_QWORD *)(v19 + 8 * v40);
  v174 = v47;
  v48 = *(_QWORD *)(v19 + 8 * v40 + 8);
  v161 = 0;
  v162 = si128;
  LOBYTE(v161) = 0;
  v49 = (_QWORD *)v9[8];
  v50 = (_QWORD *)v9[9];
  if ( v49 != v50 )
  {
    v51 = v48 - v47;
    do
    {
      v52 = (char *)v49[4];
      v53 = (char *)v49[5];
      if ( v53 - v52 == v51 )
      {
        if ( v52 == v53 )
        {
LABEL_79:
          v55 = v49 + 8;
          if ( &v161 != (__int128 *)(v49 + 8) )
          {
            if ( v49[11] > 0xFu )
              v55 = (_QWORD *)*v55;
            sub_1E5DCC2A700((__int64)&v161, v55, v49[10]);
          }
          break;
        }
        v54 = v47 - (_QWORD)v52;
        while ( sub_1E5DCC120E0(v52, &v52[v54]) )
        {
          v52 += 32;
          if ( v52 == v53 )
            goto LABEL_79;
        }
        v47 = v174;
      }
      v49 += 12;
    }
    while ( v49 != v50 );
  }
  v56 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v57 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
  v58 = *(float *)(qword_1E5DD3EA8C8 + 14656);
  v59 = *(float *)(qword_1E5DD3EA8C8 + 14652);
  LOBYTE(v174) = qword_1E5DD7698A8 != 0;
  if ( qword_1E5DD7698A8 )
    v60 = v58 + *(float *)&dword_1E5DD2FAA50;
  else
    v60 = 0.0;
  v61 = (float)((float)((float)((float)(v56 + v57) * (float)((qword_1E5DD7698A8 != 0) + 1))
                      + (float)((float)((qword_1E5DD7698A8 != 0) + 1) * v58))
              + v60)
      + (float)(*(float *)&dword_1E5DD2FAA50 * 4.0);
  v151 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v151.m128_f32[3] = _mm_shuffle_ps(v151, v151, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.2);
  v62 = sub_1E5DCDC7170(v151.m128_f32);
  sub_1E5DCDC77F0(5, v62);
  *(float *)&v175 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v175 + 1) = *(float *)&dword_1E5DD2FAA50 * 7.0;
  sub_1E5DCDC7AC0(2, &v175);
  LODWORD(v175) = 0;
  *((float *)&v175 + 1) = -v61;
  v63 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v64 = sub_1E5DCDC9E60(*(_QWORD *)(v63 + 16456), "net_in_adv_scroll");
  sub_1E5DCDCD990("net_in_adv_scroll", v64, (float *)&v175, 1, 128);
  sub_1E5DCDC7B50(1);
  v65 = *(_QWORD *)(v19 + 8 * v176 + 8);
  for ( j = *(_QWORD *)(v19 + 8 * v176); j != v65; j += 32 )
  {
    v67 = (const char *)j;
    if ( *(_QWORD *)(j + 24) > 0xFu )
      v67 = *(const char **)j;
    sub_1E5DCE089E0("%s", v67);
  }
  sub_1E5DCE8D8E0("tb_net_in", (__int64)&v161);
  sub_1E5DCDCDC50(v69, v68, v70);
  v71 = qword_1E5DD3EA8C8;
  v72 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v72 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v72 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v72 - 16);
    --*(_DWORD *)(v71 + 19056);
  }
  v73 = *(_QWORD *)(v71 + 16456);
  if ( *(_QWORD *)(v73 + 424) || (v74 = 592, *(_QWORD *)(v71 + 19944)) )
    v74 = 544;
  v75 = *(float *)(v74 + v73) - *(float *)(v73 + 256);
  *(float *)&v175 = (float)(v75 - (float)(v59 + v59)) / 3.0;
  HIDWORD(v175) = 0;
  if ( sub_1E5DCE09160("copy", &v175, 0) )
  {
    v76 = &v157;
    if ( v158.m128i_i64[1] > 0xFuLL )
      v76 = (__int128 *)v157;
    v77 = *(void (__fastcall **)(_QWORD, __int128 *))(qword_1E5DD3EA8C8 + 176);
    if ( v77 )
      v77(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v76);
    v163 = 0;
    *(_QWORD *)&v163 = operator_new(0x20u);
    v78 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    v164 = v78;
    strcpy((char *)v163, "copied to clipboard!");
    v165 = 0;
    v79 = GetTickCount64() + 3000;
    v166 = v79;
    v167 = 0;
    v81 = (__m128i *)xmmword_1E5DD76B7E8;
    if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
    {
      sub_1E5DCE83A30(v80, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v163);
      v82 = v164.m128i_u64[1];
    }
    else
    {
      *(_OWORD *)xmmword_1E5DD76B7E8 = v163;
      v81[1] = v78;
      v82 = 15;
      LOBYTE(v163) = 0;
      v81[2].m128i_i32[0] = 0;
      v81[2].m128i_i64[1] = v79;
      v81[3].m128i_i64[0] = 0;
      *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
    }
    if ( v82 > 0xF )
    {
      v83 = v82 + 1;
      v84 = (void *)v163;
      if ( v83 >= 0x1000 )
      {
        v84 = *(void **)(v163 - 8);
        if ( (unsigned __int64)(v163 - (_QWORD)v84 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v84);
    }
  }
  sub_1E5DCDD6870(0.0, v59);
  v85 = &qword_1E5DD3B53C0;
  v86 = qword_1E5DD3B53C0;
  v87 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v85 = (__int64 *)qword_1E5DD3B53C0;
  v88 = 0xCBF29CE484222325uLL;
  v89 = 0xCBF29CE484222325uLL;
  v90 = 0;
  for ( k = xmmword_1E5DD3B53D0; v90 < (unsigned __int64)xmmword_1E5DD3B53D0; ++v90 )
    v89 = 0x100000001B3LL * (*((unsigned __int8 *)v85 + v90) ^ (unsigned __int64)v89);
  v92 = 2 * (qword_1E5DD7699F0 & v89);
  v93 = *(_QWORD **)(qword_1E5DD7699D8 + 8 * v92 + 8);
  v94 = qword_1E5DD7699C8;
  if ( v93 == (_QWORD *)qword_1E5DD7699C8 )
  {
LABEL_125:
    v93 = nullptr;
  }
  else
  {
    v95 = *(_QWORD **)(qword_1E5DD7699D8 + 8 * v92);
    while ( 1 )
    {
      v96 = v93 + 2;
      if ( v93[5] > 0xFu )
        v96 = (_QWORD *)*v96;
      v97 = &qword_1E5DD3B53C0;
      if ( v87 > 0xF )
        v97 = (__int64 *)v86;
      if ( k == v93[4] && (!k || !memcmp(v97, v96, k)) )
        break;
      if ( v93 == v95 )
        goto LABEL_125;
      v93 = (_QWORD *)v93[1];
    }
  }
  v98 = (_QWORD *)v94;
  if ( v93 )
    v98 = v93;
  *(float *)&v175 = (float)(v75 - (float)(v59 + v59)) / 3.0;
  HIDWORD(v175) = 0;
  v99 = "watch";
  if ( v98 != (_QWORD *)v94 )
    v99 = "unwatch";
  v7 = &qword_1E5DD3B53C0;
  if ( sub_1E5DCE09160((unsigned __int8 *)v99, &v175, 0) )
  {
    if ( v98 == (_QWORD *)v94 )
    {
      sub_1E5DCC2A200(&qword_1E5DD7699C0, (__int64)&v151, (size_t *)&qword_1E5DD3B53C0);
      v152 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
      v151.m128_u64[0] = 0x6E696D6F636E695BLL;
      v151.m128_u64[1] = 2121063;
      v100 = &qword_1E5DD3B53C0;
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v100 = (__int64 *)qword_1E5DD3B53C0;
      v101 = sub_1E5DCC2A7F0((void **)&v151, v100, xmmword_1E5DD3B53D0);
      v169 = *(_OWORD *)v101;
      v102 = (__int128 *)v169;
      v170 = *((__m128i *)v101 + 1);
      v103 = v170;
      *(_BYTE *)v101 = 0;
      v101[2] = nullptr;
      v101[3] = (void *)15;
      v104 = &v169;
      if ( _mm_srli_si128(v103, 8).m128i_u64[0] > 0xF )
        v104 = v102;
      sub_1E5DCE826E0(v104, 0);
      if ( v170.m128i_i64[1] > 0xFuLL )
      {
        v105 = (void *)v169;
        if ( (unsigned __int64)(v170.m128i_i64[1] + 1) >= 0x1000 )
        {
          v105 = *(void **)(v169 - 8);
          if ( (unsigned __int64)(v169 - (_QWORD)v105 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v105);
      }
      if ( v152.m128i_i64[1] > 0xFuLL )
      {
        v106 = (void *)v151.m128_u64[0];
        if ( (unsigned __int64)(v152.m128i_i64[1] + 1) >= 0x1000 )
        {
          v106 = *(void **)(v151.m128_u64[0] - 8);
          if ( v151.m128_u64[0] - (unsigned __int64)v106 - 8 > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v106);
      }
    }
    else
    {
      sub_1E5DCC29CC0(&qword_1E5DD7699C0, (size_t *)&qword_1E5DD3B53C0);
    }
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("notify when this incoming message is received.");
  sub_1E5DCDD6870(0.0, v59);
  v107 = &qword_1E5DD3B53C0;
  v108 = qword_1E5DD3B53C0;
  v109 = *((_QWORD *)&xmmword_1E5DD3B53D0 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
    v107 = (__int64 *)qword_1E5DD3B53C0;
  v110 = 0;
  for ( m = xmmword_1E5DD3B53D0; v110 < (unsigned __int64)xmmword_1E5DD3B53D0; ++v110 )
    v88 = 0x100000001B3LL * (*((unsigned __int8 *)v107 + v110) ^ (unsigned __int64)v88);
  v112 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * (v88 & qword_1E5DD7698E0) + 8);
  v113 = qword_1E5DD7698B8;
  if ( v112 == (_QWORD *)qword_1E5DD7698B8 )
  {
LABEL_163:
    v112 = nullptr;
  }
  else
  {
    v114 = *(_QWORD **)(qword_1E5DD7698C8 + 16 * (v88 & qword_1E5DD7698E0));
    while ( 1 )
    {
      v115 = v112 + 2;
      if ( v112[5] > 0xFu )
        v115 = (_QWORD *)*v115;
      v116 = &qword_1E5DD3B53C0;
      if ( v109 > 0xF )
        v116 = (__int64 *)v108;
      if ( m == v112[4] && (!m || !memcmp(v116, v115, m)) )
        break;
      if ( v112 == v114 )
        goto LABEL_163;
      v112 = (_QWORD *)v112[1];
    }
  }
  v117 = (_QWORD *)v113;
  if ( v112 )
    v117 = v112;
  v175 = 3212836864LL;
  v118 = "block";
  if ( v117 != (_QWORD *)v113 )
    v118 = "unblock";
  if ( sub_1E5DCE09160((unsigned __int8 *)v118, &v175, 0) )
  {
    if ( v117 == (_QWORD *)v113 )
      sub_1E5DCC2A200(&qword_1E5DD7698B0, (__int64)&v151, (size_t *)&qword_1E5DD3B53C0);
    else
      sub_1E5DCC29CC0(&qword_1E5DD7698B0, (size_t *)&qword_1E5DD3B53C0);
  }
  if ( (_BYTE)v174 )
  {
    v151 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v151.m128_f32[3] = _mm_shuffle_ps(v151, v151, 255).m128_f32[0]
                     * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.34999999);
    v119 = sub_1E5DCDC7170(v151.m128_f32);
    sub_1E5DCDC77F0(31, v119);
    v120 = qword_1E5DD3EA8C8;
    v121 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v121 + 187) )
    {
      v122 = 2 - (*(_DWORD *)(v121 + 436) != 0);
      if ( *(_QWORD *)(v121 + 424) )
        v122 = 6 - (*(_DWORD *)(v121 + 436) != 0);
      sub_1E5DCE0CC40(v122, 1.0);
      v120 = qword_1E5DD3EA8C8;
    }
    v123 = *(int *)(v120 + 19056);
    if ( (int)v123 >= 1 )
    {
      *(_OWORD *)(v120 + 16LL * *(int *)(*(_QWORD *)(v120 + 19064) + 20 * v123 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v120 + 19064) + 20 * v123 - 16);
      --*(_DWORD *)(v120 + 19056);
    }
    v174 = COERCE_UNSIGNED_INT((float)(v75 - v59) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v174, 0) )
    {
      v124 = qword_1E5DD7698A0;
      sub_1E5DCD8B6E0((__int64)&qword_1E5DD7698A0, (__int64)&qword_1E5DD7698A0, *((char **)qword_1E5DD7698A0 + 1));
      v124[1] = v124;
      *v124 = v124;
      v124[2] = v124;
      qword_1E5DD7698A8 = 0;
      *(_QWORD *)&xmmword_1E5DD3B53D0 = 0;
      v125 = &qword_1E5DD3B53C0;
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v125 = (__int64 *)qword_1E5DD3B53C0;
      *(_BYTE *)v125 = 0;
      v127 = *((__int64 **)&v149 + 1);
      v126 = (__int64 *)v149;
      if ( (_QWORD)v149 != *((_QWORD *)&v149 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v126);
          v126 += 3;
        }
        while ( v126 != v127 );
        *((_QWORD *)&v149 + 1) = v149;
      }
      sub_1E5DCEE3D70(v171);
    }
    sub_1E5DCDD6870(0.0, v59);
    v174 = 3212836864LL;
    if ( sub_1E5DCE09160("export incoming", &v174, 0) )
    {
      Thread = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8E460, nullptr, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged incoming net messages to text files in the logger/incoming folder.");
  }
  if ( v162.m128i_i64[1] > 0xFuLL )
  {
    v129 = (void *)v161;
    if ( (unsigned __int64)(v162.m128i_i64[1] + 1) >= 0x1000 )
    {
      v129 = *(void **)(v161 - 8);
      if ( (unsigned __int64)(v161 - (_QWORD)v129 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v129);
  }
  v162 = si128;
  LOBYTE(v161) = 0;
  if ( v158.m128i_i64[1] > 0xFuLL )
  {
    v130 = (void *)v157;
    if ( (unsigned __int64)(v158.m128i_i64[1] + 1) >= 0x1000 )
    {
      v130 = *(void **)(v157 - 8);
      if ( (unsigned __int64)(v157 - (_QWORD)v130 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v130);
  }
  v158 = si128;
  LOBYTE(v157) = 0;
  v6 = 592;
LABEL_203:
  if ( qword_1E5DD7698A8 && !(_QWORD)xmmword_1E5DD3B53D0 )
  {
    v131 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v131 + 16456) + 187LL) )
    {
      v174 = 0;
      sub_1E5DCDD6540((float *)&v174, -1.0);
      v131 = qword_1E5DD3EA8C8;
    }
    v151 = *(__m128 *)(v131 + 14948);
    v151.m128_f32[3] = _mm_shuffle_ps(v151, v151, 255).m128_f32[0] * (float)(*(float *)(v131 + 14576) * 0.34999999);
    v132 = sub_1E5DCDC7170(v151.m128_f32);
    sub_1E5DCDC77F0(31, v132);
    v133 = qword_1E5DD3EA8C8;
    v134 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v134 + 187) )
    {
      v135 = 2 - (*(_DWORD *)(v134 + 436) != 0);
      if ( *(_QWORD *)(v134 + 424) )
        v135 = 6 - (*(_DWORD *)(v134 + 436) != 0);
      sub_1E5DCE0CC40(v135, 1.0);
      v133 = qword_1E5DD3EA8C8;
    }
    v136 = *(int *)(v133 + 19056);
    if ( (int)v136 >= 1 )
    {
      *(_OWORD *)(v133 + 16LL * *(int *)(*(_QWORD *)(v133 + 19064) + 20 * v136 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v133 + 19064) + 20 * v136 - 16);
      --*(_DWORD *)(v133 + 19056);
    }
    *(_BYTE *)(*(_QWORD *)(v133 + 16456) + 184LL) = 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v133 + 16456) + 187LL) )
    {
      v174 = 0;
      sub_1E5DCDD6540((float *)&v174, -1.0);
      v133 = qword_1E5DD3EA8C8;
    }
    v137 = *(float *)(v133 + 14652);
    v138 = *(_QWORD *)(v133 + 16456);
    if ( *(_QWORD *)(v138 + 424) || *(_QWORD *)(v133 + 19944) )
      v6 = 544;
    v174 = COERCE_UNSIGNED_INT((float)((float)(*(float *)(v6 + v138) - *(float *)(v138 + 256)) - v137) * 0.5);
    if ( sub_1E5DCE09160((unsigned __int8 *)&dword_1E5DD266764, &v174, 0) )
    {
      sub_1E5DCEE3FC0();
      *(_QWORD *)&xmmword_1E5DD3B53D0 = 0;
      if ( *((_QWORD *)&xmmword_1E5DD3B53D0 + 1) > 0xFu )
        v7 = (__int64 *)qword_1E5DD3B53C0;
      *(_BYTE *)v7 = 0;
      v140 = *((__int64 **)&v149 + 1);
      v139 = (__int64 *)v149;
      if ( (_QWORD)v149 != *((_QWORD *)&v149 + 1) )
      {
        do
        {
          sub_1E5DCC2A450(v139);
          v139 += 3;
        }
        while ( v139 != v140 );
        *((_QWORD *)&v149 + 1) = v149;
      }
      sub_1E5DCEE3D70(v171);
    }
    sub_1E5DCDD6870(0.0, v137);
    v174 = 3212836864LL;
    if ( sub_1E5DCE09160("export incoming", &v174, 0) )
    {
      v141 = CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)sub_1E5DCE8E460, nullptr, 0, nullptr);
      if ( v141 )
        CloseHandle(v141);
    }
    if ( sub_1E5DCDCA450(0) )
      sub_1E5DCDD7D20("exports all logged incoming net messages to text files in the logger/incoming folder.");
  }
  sub_1E5DCDC7B50(1);
  sub_1E5DCC0E9C0((__int64)v173);
  sub_1E5DCEE3D00(&v172);
  sub_1E5DCD8AFC0((__int64)&v149);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v143, v142, v144);
  return sub_1E5DCDCDC50(v146, v145, v147);
}

