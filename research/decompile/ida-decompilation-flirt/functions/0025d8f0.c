// RVA 0x25D8F0  EA 0x1E5DCE5D8F0  size 5708
// name sub_1E5DCE5D8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE5D8F0(__int64 a1)
{
  __int64 v1; // rbx
  float *v2; // rax
  int *v3; // rdx
  float v4; // xmm1_4
  unsigned int v5; // ecx
  float v6; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm6_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  float v11; // xmm1_4
  int v12; // ecx
  float v13; // xmm1_4
  int v14; // ecx
  float v15; // xmm1_4
  unsigned int v16; // ecx
  float v17; // xmm1_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  int v23; // ecx
  float v24; // xmm1_4
  int v25; // ecx
  float v26; // xmm1_4
  unsigned int v27; // ecx
  float v28; // xmm1_4
  float v29; // xmm5_4
  float v30; // xmm6_4
  float v31; // xmm4_4
  float v32; // xmm3_4
  float v33; // xmm1_4
  int v34; // ecx
  float v35; // xmm1_4
  __int64 v36; // rcx
  float v37; // xmm1_4
  __int64 v38; // rax
  float v39; // xmm0_4
  __int64 v40; // rax
  float v41; // xmm14_4
  __int64 v42; // r15
  _DWORD *v43; // rax
  __int64 v44; // rax
  float v45; // xmm1_4
  __int64 v46; // rax
  float v47; // xmm13_4
  int v48; // r13d
  __int64 v49; // rcx
  int v50; // esi
  int v51; // ecx
  int v52; // eax
  __int64 v53; // rdi
  int v54; // ebx
  float *v55; // rax
  __int64 v56; // rcx
  int v57; // xmm0_4
  __int64 v58; // rax
  float v59; // xmm14_4
  float v60; // xmm8_4
  __int64 v61; // rax
  unsigned __int64 ticks; // rcx
  float v63; // xmm6_4
  __int64 v64; // r12
  __int64 v65; // r14
  float v66; // xmm13_4
  int v67; // xmm12_4
  __int64 v68; // rcx
  float v69; // xmm0_4
  __int64 v70; // rcx
  int v71; // eax
  __int64 v72; // rcx
  int v73; // ebx
  float v74; // xmm7_4
  float v75; // xmm6_4
  bool v76; // dl
  bool v77; // zf
  bool v78; // sf
  bool v79; // of
  int v80; // eax
  bool v81; // zf
  bool v82; // sf
  bool v83; // of
  bool v84; // sf
  bool v85; // of
  char *v86; // rdx
  float v87; // xmm0_4
  __int64 v88; // rsi
  int v89; // edi
  __int64 v90; // rax
  float v91; // xmm7_4
  char *v92; // rbx
  char *i; // rax
  float v94; // xmm6_4
  float v95; // xmm7_4
  float v96; // xmm6_4
  float *v97; // rax
  float v98; // xmm2_4
  float v99; // xmm4_4
  float v100; // xmm1_4
  float v101; // xmm6_4
  float v102; // xmm7_4
  float v103; // xmm0_4
  float v104; // xmm3_4
  __int64 v105; // r8
  __int64 v106; // rax
  __int64 v107; // rdx
  char v108; // cl
  const char *v109; // rdx
  __int64 v110; // r8
  __int64 v111; // rax
  float *v112; // rax
  __int64 v113; // rax
  __int64 v114; // rcx
  float v115; // xmm2_4
  __int64 v116; // rcx
  bool v117; // bl
  bool v118; // zf
  bool v119; // sf
  bool v120; // of
  float v121; // xmm8_4
  float v122; // xmm7_4
  float v123; // xmm6_4
  int v124; // r9d
  int v125; // edi
  float *v126; // r8
  float *v127; // rdx
  signed __int64 v128; // kr00_8
  unsigned __int64 v129; // rsi
  float v130; // xmm7_4
  __int64 v131; // rdi
  __int64 v132; // rcx
  float v133; // xmm8_4
  __int64 v134; // rdx
  unsigned __int8 v135; // al
  float v136; // xmm6_4
  __int64 v137; // r11
  __int64 v138; // r10
  int v139; // r14d
  __int128 v140; // xmm8
  int v141; // r13d
  _BYTE *v142; // rbx
  int v143; // edi
  unsigned __int64 v144; // r9
  unsigned __int8 *v145; // rdx
  __int64 v146; // rax
  __int64 v147; // rcx
  float v148; // xmm2_4
  __int64 v149; // rcx
  unsigned __int8 *v150; // rax
  void **v151; // rax
  __int64 v152; // rcx
  float v153; // xmm7_4
  float v154; // xmm6_4
  __int128 v155; // xmm0
  float v156; // xmm1_4
  float v157; // xmm2_4
  int v158; // r15d
  __int64 v159; // rcx
  size_t v160; // rdi
  unsigned __int64 v161; // r14
  __int64 v162; // rax
  char v163; // r12
  void **v164; // rax
  size_t v165; // rbx
  unsigned __int64 v166; // rcx
  _QWORD *v167; // rax
  _BYTE *v168; // rsi
  void *v169; // rbx
  float v170; // xmm8_4
  float v171; // xmm12_4
  unsigned __int8 *v172; // rdx
  __int64 v173; // rax
  __int64 v174; // rcx
  float v175; // xmm2_4
  __int64 v176; // rcx
  void **v177; // rax
  unsigned __int64 v178; // rcx
  float v179; // xmm0_4
  int v180; // [rsp+5Ch] [rbp-ACh]
  _QWORD v181[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v182[2]; // [rsp+78h] [rbp-90h] BYREF
  float v183[2]; // [rsp+80h] [rbp-88h] BYREF
  float v184; // [rsp+88h] [rbp-80h]
  float v185; // [rsp+8Ch] [rbp-7Ch]
  int v186; // [rsp+90h] [rbp-78h]
  char v187[16]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v188[2]; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v189[2]; // [rsp+B0h] [rbp-58h] BYREF
  int v190[2]; // [rsp+B8h] [rbp-50h] BYREF
  int v191[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v192[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v193[2]; // [rsp+D0h] [rbp-38h] BYREF
  float v194[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v195[2]; // [rsp+E0h] [rbp-28h] BYREF
  float v196[2]; // [rsp+E8h] [rbp-20h] BYREF
  float v197[2]; // [rsp+F0h] [rbp-18h] BYREF
  int v198[2]; // [rsp+F8h] [rbp-10h] BYREF
  int v199[2]; // [rsp+100h] [rbp-8h] BYREF
  float v200[2]; // [rsp+108h] [rbp+0h] BYREF
  float v201; // [rsp+110h] [rbp+8h] BYREF
  float v202; // [rsp+114h] [rbp+Ch]
  float v203[2]; // [rsp+118h] [rbp+10h] BYREF
  float v204[2]; // [rsp+120h] [rbp+18h] BYREF
  float v205[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v206; // [rsp+130h] [rbp+28h]
  float v207[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v208; // [rsp+140h] [rbp+38h]
  float v209[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v210; // [rsp+150h] [rbp+48h]
  __int64 v211; // [rsp+158h] [rbp+50h] BYREF
  float v212[2]; // [rsp+160h] [rbp+58h] BYREF
  float v213; // [rsp+168h] [rbp+60h] BYREF
  __int128 v214; // [rsp+170h] [rbp+68h] BYREF
  __int64 v215; // [rsp+180h] [rbp+78h]
  float v216; // [rsp+188h] [rbp+80h] BYREF
  float v217[44]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v218; // [rsp+288h] [rbp+180h] BYREF
  float v219; // [rsp+290h] [rbp+188h]
  float v220; // [rsp+298h] [rbp+190h]
  float v221; // [rsp+2A0h] [rbp+198h]

  v218 = a1;
  v1 = qword_1E5DD3EA8C8;
  v2 = sub_1E5DCDFF070(
         *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
         (float *)&v218,
         *(float *)(qword_1E5DD3EA8C8 + 15744),
         3.4028235e38,
         -1.0,
         "#",
         0,
         nullptr);
  v3 = (int *)&unk_1E5DD769FEC;
  v4 = (float)(*(float *)(v1 + 15744) + *(float *)(v1 + 14656)) * *(float *)&dword_1E5DD769E80;
  *(float *)&qword_1E5DD76A220 = *v2;
  *((float *)&qword_1E5DD76A220 + 1) = v4;
  do
  {
    v5 = *(v3 - 22);
    v6 = (float)(unsigned __int8)v5 * 0.0039215689;
    v7 = (float)BYTE1(v5) * 0.0039215689;
    v8 = (float)BYTE2(v5) * 0.0039215689;
    v9 = (float)((float)HIBYTE(v5) * 0.0039215689) * *(float *)(v1 + 14576);
    if ( v6 >= 0.0 )
      v10 = fminf(1.0, v6);
    else
      v10 = 0.0;
    if ( v7 >= 0.0 )
      v11 = fminf(1.0, v7);
    else
      v11 = 0.0;
    v12 = (int)(float)((float)(v10 * 255.0) + 0.5) | ((int)(float)((float)(v11 * 255.0) + 0.5) << 8);
    if ( v8 >= 0.0 )
      v13 = fminf(1.0, v8);
    else
      v13 = 0.0;
    v14 = ((int)(float)((float)(v13 * 255.0) + 0.5) << 16) | v12;
    if ( v9 >= 0.0 )
      v15 = fminf(1.0, v9);
    else
      v15 = 0.0;
    *(v3 - 1) = v14 | ((int)(float)((float)(v15 * 255.0) + 0.5) << 24);
    v16 = *(v3 - 21);
    v17 = (float)(unsigned __int8)v16 * 0.0039215689;
    v18 = (float)BYTE1(v16) * 0.0039215689;
    v19 = (float)BYTE2(v16) * 0.0039215689;
    v20 = (float)((float)HIBYTE(v16) * 0.0039215689) * *(float *)(v1 + 14576);
    if ( v17 >= 0.0 )
      v21 = fminf(1.0, v17);
    else
      v21 = 0.0;
    if ( v18 >= 0.0 )
      v22 = fminf(1.0, v18);
    else
      v22 = 0.0;
    v23 = (int)(float)((float)(v21 * 255.0) + 0.5) | ((int)(float)((float)(v22 * 255.0) + 0.5) << 8);
    if ( v19 >= 0.0 )
      v24 = fminf(1.0, v19);
    else
      v24 = 0.0;
    v25 = ((int)(float)((float)(v24 * 255.0) + 0.5) << 16) | v23;
    if ( v20 >= 0.0 )
      v26 = fminf(1.0, v20);
    else
      v26 = 0.0;
    *v3 = v25 | ((int)(float)((float)(v26 * 255.0) + 0.5) << 24);
    v27 = *(v3 - 20);
    v28 = (float)(unsigned __int8)v27 * 0.0039215689;
    v29 = (float)BYTE1(v27) * 0.0039215689;
    v30 = (float)BYTE2(v27) * 0.0039215689;
    v31 = (float)((float)HIBYTE(v27) * 0.0039215689) * *(float *)(v1 + 14576);
    if ( v28 >= 0.0 )
      v32 = fminf(1.0, v28);
    else
      v32 = 0.0;
    if ( v29 >= 0.0 )
      v33 = fminf(1.0, v29);
    else
      v33 = 0.0;
    v34 = (int)(float)((float)(v32 * 255.0) + 0.5) | ((int)(float)((float)(v33 * 255.0) + 0.5) << 8);
    if ( v30 >= 0.0 )
      v35 = fminf(1.0, v30);
    else
      v35 = 0.0;
    v36 = ((int)(float)((float)(v35 * 255.0) + 0.5) << 16) | (unsigned int)v34;
    if ( v31 >= 0.0 )
      v37 = fminf(1.0, v31);
    else
      v37 = 0.0;
    v3[1] = v36 | ((int)(float)((float)(v37 * 255.0) + 0.5) << 24);
    v3 += 3;
  }
  while ( (__int64)v3 < (__int64)dword_1E5DD76A040 );
  v38 = *(_QWORD *)(v1 + 16456);
  v39 = *(float *)(v38 + 592) - *(float *)(v38 + 32);
  *(_BYTE *)(v38 + 184) = 1;
  v40 = *(_QWORD *)(v1 + 16456);
  v41 = *(float *)&dword_1E5DD769EE0;
  v219 = v39;
  v221 = *(float *)&dword_1E5DD769EE0;
  v42 = *(_QWORD *)(v40 + 664);
  v215 = v42;
  if ( (_BYTE)word_1E5DD769EDC )
  {
    LOBYTE(word_1E5DD769EDC) = 0;
    v43 = *(_DWORD **)(v1 + 16456);
    v43[38] = 0;
    v43[40] = 0;
    v43[42] = 0;
  }
  v44 = *(_QWORD *)(v1 + 16456);
  v45 = *(float *)(v44 + 260);
  LODWORD(qword_1E5DD769F8C) = *(_DWORD *)(v44 + 256);
  *((float *)&qword_1E5DD769F8C + 1) = v45;
  v46 = *(_QWORD *)(v1 + 16456);
  LODWORD(v181[0]) = qword_1E5DD769F8C;
  v184 = v45;
  v47 = *(float *)(v46 + 132);
  v220 = v47;
  v48 = (int)_vdecl_acoshf4_2(v36);
  v180 = v48;
  v50 = 0;
  v51 = v48 + (int)_vdecl_acoshf4_2(v49);
  v52 = -1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1;
  if ( v51 < v52 )
    v52 = v51;
  if ( v52 > 0 )
    v50 = v52;
  sub_1E5DCC2B4F0(v187, 0x10u, " %d ");
  v53 = qword_1E5DD3EA8C8;
  v54 = dword_1E5DD769EE4;
  v55 = sub_1E5DCDFF070(
          *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
          (float *)&v218,
          *(float *)(qword_1E5DD3EA8C8 + 15744),
          3.4028235e38,
          -1.0,
          (unsigned __int8 *)v187,
          0,
          nullptr);
  v56 = xmmword_1E5DD769E90;
  *(float *)&v57 = (float)v54 + *v55;
  v58 = qword_1E5DD769E88;
  dword_1E5DD769EE0 = v57;
  if ( qword_1E5DD769E88 != (_QWORD)xmmword_1E5DD769E90 )
  {
    v59 = *sub_1E5DCDFF070(
             *(_QWORD *)(v53 + 15736),
             (float *)&v211,
             *(float *)(v53 + 15744),
             3.4028235e38,
             -1.0,
             " ",
             0,
             nullptr);
    if ( v48 <= v50 )
    {
      v60 = *(float *)v181;
      v61 = v48;
      ticks = v50;
      v210 = v48;
      v211 = v50;
      v185 = *(float *)v181 + v47;
      *(float *)v182 = *(float *)v181 + v47;
      while ( 1 )
      {
        v63 = *(float *)&dword_1E5DD769EE0;
        v64 = 3 * v61;
        v65 = qword_1E5DD769E88;
        *(_QWORD *)&v214 = 3 * v61;
        v208 = qword_1E5DD769E88;
        v188[0] = v48;
        v66 = *(float *)&dword_1E5DD769EE0 + v60;
        *(float *)&v67 = (float)((float)v48 * *((float *)&qword_1E5DD76A220 + 1)) + v184;
        v188[1] = sub_1E5DCE58990(ticks, v48);
        v69 = sub_1E5DCE63720(v68, v188);
        v189[0] = v48;
        v221 = fmaxf(v221, v69 + v63);
        v71 = sub_1E5DCE58990(v70, v48);
        v72 = (unsigned int)xmmword_1E5DD769EA0;
        v73 = v71;
        v74 = -1.0;
        v189[1] = v71;
        v75 = -1.0;
        if ( (_DWORD)xmmword_1E5DD769EA0 == v48 )
          v76 = SDWORD1(xmmword_1E5DD769EA0) <= v71;
        else
          v76 = (int)xmmword_1E5DD769EA0 < v48;
        if ( v76 )
        {
          v79 = __OFSUB__((_DWORD)xmmword_1E5DD769EA0, v48);
          v77 = (_DWORD)xmmword_1E5DD769EA0 == v48;
          v78 = (int)xmmword_1E5DD769EA0 - v48 < 0;
          if ( (_DWORD)xmmword_1E5DD769EA0 == v48 )
          {
            v79 = 0;
            v77 = DWORD1(xmmword_1E5DD769EA0) == 0;
            v78 = SDWORD1(xmmword_1E5DD769EA0) < 0;
          }
          if ( v78 ^ v79 | v77 )
            v74 = 0.0;
          else
            v74 = sub_1E5DCE63720((unsigned int)xmmword_1E5DD769EA0, &xmmword_1E5DD769EA0);
        }
        v80 = DWORD2(xmmword_1E5DD769EA0);
        v83 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), v48);
        v81 = DWORD2(xmmword_1E5DD769EA0) == v48;
        v82 = DWORD2(xmmword_1E5DD769EA0) - v48 < 0;
        if ( DWORD2(xmmword_1E5DD769EA0) == v48 )
        {
          v83 = 0;
          v81 = HIDWORD(xmmword_1E5DD769EA0) == 0;
          v82 = xmmword_1E5DD769EA0 < 0;
        }
        LOBYTE(v72) = !(v82 ^ v83 | v81);
        if ( !(v82 ^ v83 | v81) )
        {
          v85 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), v48);
          v84 = DWORD2(xmmword_1E5DD769EA0) - v48 < 0;
          if ( DWORD2(xmmword_1E5DD769EA0) == v48 )
          {
            v85 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), v73);
            v84 = HIDWORD(xmmword_1E5DD769EA0) - v73 < 0;
          }
          v86 = (char *)v189;
          if ( v84 != v85 )
            v86 = (char *)&xmmword_1E5DD769EA0 + 8;
          v87 = sub_1E5DCE63720(v72, v86);
          v80 = DWORD2(xmmword_1E5DD769EA0);
          v75 = v87;
        }
        if ( v80 > v48 )
          v75 = v75 + *(float *)&qword_1E5DD76A220;
        if ( v74 == -1.0 || v75 == -1.0 )
        {
          v88 = 0;
        }
        else
        {
          v88 = 0;
          if ( v75 > v74 )
          {
            v191[1] = v67;
            *(float *)v190 = (float)(v60 + *(float *)&dword_1E5DD769EE0) + v75;
            *(float *)v191 = (float)(v60 + *(float *)&dword_1E5DD769EE0) + v74;
            *(float *)&v190[1] = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
            sub_1E5DCDF9FB0(v42, v191, v190, dword_1E5DD76A020, 0.0, 0);
          }
        }
        v89 = v48 + 1;
        v182[1] = v67;
        v90 = *(_QWORD *)(qword_1E5DD76A1E8
                        + 16
                        * (qword_1E5DD76A200
                         & (0x100000001B3LL
                          * (((unsigned __int64)(unsigned int)(v48 + 1) >> 24)
                           ^ (0x100000001B3LL
                            * ((unsigned __int8)((unsigned int)(v48 + 1) >> 16)
                             ^ (0x100000001B3LL
                              * ((0x100000001B3LL * ((unsigned __int8)(v48 + 1) ^ 0xCBF29CE484222325uLL))
                               ^ (unsigned __int8)((unsigned __int16)(v48 + 1) >> 8))))))))
                        + 8);
        if ( v90 != qword_1E5DD76A1D8 )
        {
          if ( v89 == *(_DWORD *)(v90 + 16) )
            goto LABEL_78;
          while ( v90 != *(_QWORD *)(qword_1E5DD76A1E8
                                   + 16
                                   * (qword_1E5DD76A200
                                    & (0x100000001B3LL
                                     * (((unsigned __int64)(unsigned int)(v48 + 1) >> 24)
                                      ^ (0x100000001B3LL
                                       * ((unsigned __int8)((unsigned int)(v48 + 1) >> 16)
                                        ^ (0x100000001B3LL
                                         * ((0x100000001B3LL * ((unsigned __int8)(v48 + 1) ^ 0xCBF29CE484222325uLL))
                                          ^ (unsigned __int8)((unsigned __int16)(v48 + 1) >> 8))))))))) )
          {
            v90 = *(_QWORD *)(v90 + 8);
            if ( v89 == *(_DWORD *)(v90 + 16) )
              goto LABEL_78;
          }
        }
        v90 = 0;
LABEL_78:
        v91 = v220;
        if ( v90 )
        {
          *(float *)v192 = (float)(v220 + v220) + (float)(v60 + v219);
          *(float *)&v192[1] = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
          sub_1E5DCDF9FB0(v42, v182, v192, dword_1E5DD76A028, 0.0, 0);
        }
        v92 = (char *)qword_1E5DD76A210;
        for ( i = *((char **)qword_1E5DD76A210 + 1); !i[25]; i = *(char **)i )
        {
          if ( *((_DWORD *)i + 8) >= v89 )
            v92 = i;
          else
            i += 16;
        }
        if ( v92[25] || v89 < *((_DWORD *)v92 + 8) )
          v92 = (char *)qword_1E5DD76A210;
        if ( v92 != qword_1E5DD76A210 )
        {
          v94 = v91 + v91;
          v95 = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
          v96 = v94 + (float)(v60 + v219);
          *(float *)&v193[1] = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
          *(float *)v193 = v96;
          sub_1E5DCDF9FB0(v42, v182, v193, dword_1E5DD76A024, 0.0, 0);
          v97 = *(float **)(qword_1E5DD3EA8C8 + 16456);
          v98 = *(float *)(qword_1E5DD3EA8C8 + 14676);
          v99 = *(float *)(qword_1E5DD3EA8C8 + 3656);
          v100 = fmaxf(*(float *)&v67, v97[143]);
          v101 = fminf(v96, v97[144]);
          v102 = fminf(v95, v97[145]);
          if ( v99 >= (float)(fmaxf(v60, v97[142]) - v98) )
          {
            v103 = *(float *)(qword_1E5DD3EA8C8 + 14680);
            v104 = *(float *)(qword_1E5DD3EA8C8 + 3660);
            if ( v104 >= (float)(v100 - v103) && (float)(v98 + v101) > v99 && (float)(v103 + v102) > v104 )
            {
              sub_1E5DCDD7B70(0);
              *(__m128i *)&v181[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F30);
              sub_1E5DCDC7920(1, &v181[1]);
              sub_1E5DCE08800("Error at line %d:", *((_DWORD *)v92 + 8));
              v105 = qword_1E5DD3EA8C8;
              v106 = *(int *)(qword_1E5DD3EA8C8 + 19056);
              if ( (int)v106 >= 1 )
              {
                *(_OWORD *)(qword_1E5DD3EA8C8
                          + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v106 - 20)
                          + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v106 - 16);
                --*(_DWORD *)(v105 + 19056);
              }
              v107 = *(_QWORD *)(v105 + 16456);
              if ( !*(_BYTE *)(v107 + 187) )
              {
                v108 = 2 - (*(_DWORD *)(v107 + 436) != 0);
                if ( *(_QWORD *)(v107 + 424) )
                  v108 = 6 - (*(_DWORD *)(v107 + 436) != 0);
                sub_1E5DCE0CC40(v108, 1.0);
              }
              *(__m128i *)&v181[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F40);
              sub_1E5DCDC7920(1, &v181[1]);
              v109 = v92 + 40;
              if ( *((_QWORD *)v92 + 8) > 0xFu )
                v109 = *(const char **)v109;
              sub_1E5DCE08800("%s", v109);
              v110 = qword_1E5DD3EA8C8;
              v111 = *(int *)(qword_1E5DD3EA8C8 + 19056);
              if ( (int)v111 >= 1 )
              {
                *(_OWORD *)(qword_1E5DD3EA8C8
                          + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v111 - 20)
                          + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v111 - 16);
                --*(_DWORD *)(v110 + 19056);
              }
              sub_1E5DCDD2910();
            }
          }
        }
        sub_1E5DCC2B4F0(v187, 0x10u, "%d  ", v48 + 1);
        v112 = sub_1E5DCDFF070(
                 *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                 &v216,
                 *(float *)(qword_1E5DD3EA8C8 + 15744),
                 3.4028235e38,
                 -1.0,
                 (unsigned __int8 *)v187,
                 0,
                 nullptr);
        LODWORD(v194[1]) = v67;
        v194[0] = (float)(v60 + *(float *)&dword_1E5DD769EE0) - *v112;
        if ( (dword_1E5DD76A02C & 0xFF000000) != 0 )
        {
          ticks = (unsigned __int64)v187;
          v113 = -1;
          do
            ++v113;
          while ( v187[v113] );
          if ( v187 != &v187[v113] )
          {
            v114 = *(_QWORD *)(v42 + 56);
            v115 = *(float *)(v114 + 16);
            v116 = *(_QWORD *)(v114 + 8);
            *(_OWORD *)&v181[1] = *(_OWORD *)(v42 + 136);
            sub_1E5DCDFF2D0(
              v116,
              (int *)v42,
              v115,
              v194,
              dword_1E5DD76A02C,
              (float *)&v181[1],
              (unsigned __int8 *)v187,
              (unsigned __int8 *)&v187[v113],
              0.0,
              0);
          }
        }
        if ( (_DWORD)qword_1E5DD769EB0 == v48 )
        {
          ticks = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
          if ( ticks )
            v117 = ticks == *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
          else
            v117 = 0;
          v120 = __OFSUB__(DWORD2(xmmword_1E5DD769EA0), (_DWORD)xmmword_1E5DD769EA0);
          v118 = DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0;
          v119 = DWORD2(xmmword_1E5DD769EA0) - (int)xmmword_1E5DD769EA0 < 0;
          if ( DWORD2(xmmword_1E5DD769EA0) == (_DWORD)xmmword_1E5DD769EA0 )
          {
            v120 = __OFSUB__(HIDWORD(xmmword_1E5DD769EA0), DWORD1(xmmword_1E5DD769EA0));
            v118 = HIDWORD(xmmword_1E5DD769EA0) == DWORD1(xmmword_1E5DD769EA0);
            v119 = HIDWORD(xmmword_1E5DD769EA0) - DWORD1(xmmword_1E5DD769EA0) < 0;
          }
          if ( v119 ^ v120 | v118 )
          {
            v121 = v185;
            v122 = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
            v123 = (float)(v185 + v219) + v220;
            v124 = dword_1E5DD76A030[!v117];
            *(float *)&v195[1] = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
            *(float *)v195 = v123;
            sub_1E5DCDF9FB0(v42, v182, v195, v124, 0.0, 0);
            v125 = dword_1E5DD76A038;
            if ( (dword_1E5DD76A038 & 0xFF000000) != 0 )
            {
              if ( (*(_BYTE *)(v42 + 48) & 1) != 0 )
              {
                v197[0] = v121 + 0.5;
                v197[1] = *(float *)&v67 + 0.5;
                v126 = v196;
                v127 = v197;
                v196[0] = v123 - 0.5;
                v196[1] = v122 - 0.5;
              }
              else
              {
                v212[0] = v121 + 0.5;
                v126 = v207;
                v212[1] = *(float *)&v67 + 0.5;
                v127 = v212;
                v207[0] = v123 - 0.49000001;
                v207[1] = v122 - 0.49000001;
              }
              sub_1E5DCDF9A50(v42, (__int64)v127, (__int64)v126, 1.0, 0);
              sub_1E5DCDF7B00(v42, *(float **)(v42 + 128), *(_DWORD *)(v42 + 120), v125, 1, 1.0);
              *(_DWORD *)(v42 + 120) = 0;
            }
          }
          if ( v117 )
          {
            ticks = Xtime_get_ticks();
            v128 = ticks;
            v129 = (__int64)ticks / 10000 - qword_1E5DD76A258;
            if ( v129 > 0x190 )
            {
              v130 = 1.0;
              v131 = (int)sub_1E5DCE58740(ticks, (int *)&qword_1E5DD769EB0);
              v133 = sub_1E5DCE63720(v132, &qword_1E5DD769EB0);
              if ( BYTE4(qword_1E5DD769ED4) )
              {
                v134 = *(_QWORD *)(v65 + 8 * v64);
                if ( (int)v131 < (int)(-1431655765 * ((*(_QWORD *)(v65 + 8 * v64 + 8) - v134) >> 2)) )
                {
                  v135 = *(_BYTE *)(v134 + 12 * v131);
                  if ( v135 == 9 )
                  {
                    v136 = (float)(int)qword_1E5DD769ED4 * v59;
                    v130 = (float)((float)(_vdecl_acoshf4_2(3 * v131) + 1.0) * v136) - v133;
                  }
                  else
                  {
                    LOWORD(v218) = v135;
                    v130 = *sub_1E5DCDFF070(
                              *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                              v217,
                              *(float *)(qword_1E5DD3EA8C8 + 15744),
                              3.4028235e38,
                              -1.0,
                              (unsigned __int8 *)&v218,
                              0,
                              nullptr);
                  }
                }
              }
              v199[1] = v67;
              *(float *)v199 = v133 + v66;
              *(float *)&v198[1] = *(float *)&v67 + *((float *)&qword_1E5DD76A220 + 1);
              *(float *)v198 = (float)(v133 + v66) + v130;
              sub_1E5DCDF9FB0(v42, v199, v198, dword_1E5DD76A01C, 0.0, 0);
              if ( v129 > 0x320 )
                qword_1E5DD76A258 = v128 / 10000;
            }
            v88 = 0;
          }
        }
        v137 = *(_QWORD *)(v65 + 8 * v64 + 8);
        v138 = *(_QWORD *)(v65 + 8 * v64);
        if ( v138 == v137 )
          v139 = dword_1E5DD769FE8[0];
        else
          v139 = sub_1E5DCE596C0(ticks, *(_QWORD *)(v65 + 8 * v64));
        v140 = 0;
        v141 = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v137 - v138) >> 2) )
        {
          do
          {
            v142 = (_BYTE *)(v138 + 12 * v88);
            v143 = sub_1E5DCE596C0(ticks, (__int64)v142);
            if ( (v143 != v139 || *v142 == 9 || *v142 == 32) && qword_1E5DD76A248 )
            {
              v144 = qword_1E5DD76A250;
              v145 = (unsigned __int8 *)&xmmword_1E5DD76A238;
              if ( (unsigned __int64)qword_1E5DD76A250 > 0xF )
                v145 = (unsigned __int8 *)xmmword_1E5DD76A238;
              v200[0] = *(float *)&v140 + v66;
              v200[1] = *(float *)&v67 + 0.0;
              if ( (v139 & 0xFF000000) != 0 )
              {
                v146 = -1;
                do
                  v77 = v145[++v146] == 0;
                while ( !v77 );
                if ( v145 != &v145[v146] )
                {
                  v147 = *(_QWORD *)(v42 + 56);
                  v148 = *(float *)(v147 + 16);
                  v149 = *(_QWORD *)(v147 + 8);
                  *(_OWORD *)&v181[1] = *(_OWORD *)(v42 + 136);
                  sub_1E5DCDFF2D0(v149, (int *)v42, v148, v200, v139, (float *)&v181[1], v145, &v145[v146], 0.0, 0);
                  v144 = qword_1E5DD76A250;
                }
              }
              v150 = (unsigned __int8 *)&xmmword_1E5DD76A238;
              if ( v144 > 0xF )
                v150 = (unsigned __int8 *)xmmword_1E5DD76A238;
              sub_1E5DCDFF070(
                *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                &v213,
                *(float *)(qword_1E5DD3EA8C8 + 15744),
                3.4028235e38,
                -1.0,
                v150,
                0,
                nullptr);
              v151 = &xmmword_1E5DD76A238;
              *(float *)&v140 = *(float *)&v140 + v213;
              if ( (unsigned __int64)qword_1E5DD76A250 > 0xF )
                v151 = (void **)xmmword_1E5DD76A238;
              qword_1E5DD76A248 = 0;
              *(_BYTE *)v151 = 0;
            }
            v152 = (unsigned __int8)*v142;
            v139 = v143;
            v186 = v143;
            if ( (_BYTE)v152 == 9 )
            {
              v153 = *(float *)&v140;
              v154 = (float)(int)qword_1E5DD769ED4 * v59;
              *(float *)&v140 = (float)(*(float *)&v140 + 1.0) / v154;
              v155 = v140;
              *(float *)&v155 = _vdecl_acoshf4_2(v152);
              v140 = v155;
              ++v141;
              ++v88;
              *(float *)&v140 = (float)(*(float *)&v155 + 1.0) * v154;
              if ( HIBYTE(dword_1E5DD769EF8) )
              {
                v156 = *(float *)(qword_1E5DD3EA8C8 + 15744);
                v201 = (float)(v153 + v66) + 1.0;
                v183[0] = (float)(*(float *)&v140 + v66) - 1.0;
                v202 = (float)(v156 * 0.5) + (float)(*(float *)&v67 + 0.0);
                v183[1] = v202;
                v203[0] = v183[0] - (float)(v156 * 0.2);
                v204[0] = v203[0];
                v203[1] = v202 - (float)(v156 * 0.2);
                v204[1] = v202 + (float)(v156 * 0.2);
                sub_1E5DCDF9D50(v42, &v201, v183, -1869574000, 1.0);
                sub_1E5DCDF9D50(v42, v183, v203, -1869574000, 1.0);
                sub_1E5DCDF9D50(v42, v183, v204, -1869574000, 1.0);
              }
            }
            else if ( (_BYTE)v152 == 32 )
            {
              if ( HIBYTE(dword_1E5DD769EF8) )
              {
                v157 = *(float *)(qword_1E5DD3EA8C8 + 15744) * 0.5;
                v205[0] = (float)(*(float *)&v140 + v66) + (float)(v59 * 0.5);
                v205[1] = v157 + (float)(*(float *)&v67 + 0.0);
                sub_1E5DCDF9250(v42, (__int64)v205, 1.5, 0.0, 4.712389, 3);
                sub_1E5DCDF8A20(v42, *(__int64 **)(v42 + 128), *(_DWORD *)(v42 + 120), -2139062144);
                *(_DWORD *)(v42 + 120) = 0;
              }
              ++v141;
              *(float *)&v140 = *(float *)&v140 + v59;
              ++v88;
            }
            else
            {
              if ( (v152 & 0xFE) == 0xFC )
              {
                v158 = 6;
              }
              else if ( (v152 & 0xFC) == 0xF8 )
              {
                v158 = 5;
              }
              else if ( (v152 & 0xF8) == 0xF0 )
              {
                v158 = 4;
              }
              else if ( (v152 & 0xF0) == 0xE0 )
              {
                v158 = 3;
              }
              else
              {
                v158 = ((v152 & 0xE0) == 0xC0) + 1;
              }
              v159 = 12 * v88;
              do
              {
                ++v141;
                v160 = qword_1E5DD76A248;
                ++v88;
                v161 = qword_1E5DD76A250;
                --v158;
                v162 = *(_QWORD *)(v208 + 8 * v64);
                v181[1] = v88;
                v163 = *(_BYTE *)(v159 + v162);
                v159 += 12;
                v206 = v159;
                if ( qword_1E5DD76A248 >= qword_1E5DD76A250 )
                {
                  if ( qword_1E5DD76A248 == 0x7FFFFFFFFFFFFFFFLL )
                    sub_1E5DCC05CE0();
                  v165 = (qword_1E5DD76A248 + 1) | 0xF;
                  if ( v165 <= 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v166 = (unsigned __int64)qword_1E5DD76A250 >> 1;
                    if ( qword_1E5DD76A250 <= 0x7FFFFFFFFFFFFFFFLL - ((unsigned __int64)qword_1E5DD76A250 >> 1) )
                    {
                      if ( v165 < qword_1E5DD76A250 + v166 )
                        v165 = qword_1E5DD76A250 + v166;
                    }
                    else
                    {
                      v165 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                  }
                  else
                  {
                    v165 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  v167 = sub_1E5DCC108E0(v165 + 1);
                  qword_1E5DD76A248 = v160 + 1;
                  v168 = v167;
                  qword_1E5DD76A250 = v165;
                  if ( v161 <= 0xF )
                  {
                    memcpy(v167, &xmmword_1E5DD76A238, v160);
                    v168[v160] = v163;
                    v168[v160 + 1] = 0;
                  }
                  else
                  {
                    v169 = xmmword_1E5DD76A238;
                    memcpy(v167, xmmword_1E5DD76A238, v160);
                    v168[v160] = v163;
                    v168[v160 + 1] = 0;
                    std::string::_Deallocate_for_capacity((__int64)&xmmword_1E5DD76A238, v169, v161);
                  }
                  v159 = v206;
                  xmmword_1E5DD76A238 = v168;
                  v88 = v181[1];
                }
                else
                {
                  ++qword_1E5DD76A248;
                  v164 = &xmmword_1E5DD76A238;
                  if ( (unsigned __int64)qword_1E5DD76A250 > 0xF )
                    v164 = (void **)xmmword_1E5DD76A238;
                  *((_BYTE *)v164 + v160) = v163;
                  *((_BYTE *)v164 + v160 + 1) = 0;
                }
                v64 = v214;
              }
              while ( v158 > 0 );
              v139 = v186;
              v42 = v215;
            }
            v138 = *(_QWORD *)(v208 + 8 * v64);
            ticks = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(v208 + 8 * v64 + 8) - v138) >> 2);
          }
          while ( v141 < ticks );
        }
        if ( qword_1E5DD76A248 )
        {
          ticks = qword_1E5DD76A250;
          v170 = *(float *)&v140 + v66;
          v171 = *(float *)&v67 + 0.0;
          v172 = (unsigned __int8 *)&xmmword_1E5DD76A238;
          if ( (unsigned __int64)qword_1E5DD76A250 > 0xF )
            v172 = (unsigned __int8 *)xmmword_1E5DD76A238;
          v209[0] = v170;
          v209[1] = v171;
          if ( (v139 & 0xFF000000) != 0 )
          {
            v173 = -1;
            do
              v77 = v172[++v173] == 0;
            while ( !v77 );
            if ( v172 != &v172[v173] )
            {
              v174 = *(_QWORD *)(v42 + 56);
              v175 = *(float *)(v174 + 16);
              v176 = *(_QWORD *)(v174 + 8);
              v214 = *(_OWORD *)(v42 + 136);
              sub_1E5DCDFF2D0(v176, (int *)v42, v175, v209, v139, (float *)&v214, v172, &v172[v173], 0.0, 0);
              ticks = qword_1E5DD76A250;
            }
          }
          qword_1E5DD76A248 = 0;
          v177 = &xmmword_1E5DD76A238;
          if ( ticks > 0xF )
            v177 = (void **)xmmword_1E5DD76A238;
          *(_BYTE *)v177 = 0;
        }
        v48 = v180 + 1;
        v61 = v210 + 1;
        ++v180;
        v210 = v61;
        if ( v61 > v211 )
          break;
        v60 = *(float *)v181;
      }
    }
    v56 = xmmword_1E5DD769E90;
    v58 = qword_1E5DD769E88;
    v41 = v221;
  }
  v178 = 0xAAAAAAAAAAAAAAABuLL * ((v56 - v58) >> 3);
  *(float *)&v218 = v41 + 2.0;
  if ( (v178 & 0x8000000000000000uLL) != 0LL )
    v179 = (float)(int)(v178 & 1 | (v178 >> 1)) + (float)(int)(v178 & 1 | (v178 >> 1));
  else
    v179 = (float)(int)v178;
  *((float *)&v218 + 1) = v179 * *((float *)&qword_1E5DD76A220 + 1);
  sub_1E5DCE0CA60((float *)&v218);
  if ( HIBYTE(qword_1E5DD769ED4) )
  {
    sub_1E5DCE639A0();
    sub_1E5DCDD2B30(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), 0);
    HIBYTE(qword_1E5DD769ED4) = 0;
  }
}

