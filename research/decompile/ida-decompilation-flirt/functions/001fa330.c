// RVA 0x1FA330  EA 0x1E5DCDFA330  size 5062
// name sub_1E5DCDFA330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFA330(
        __int64 a1,
        __int64 a2,
        float *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        float a9,
        int a10)
{
  float v14; // xmm1_4
  __int32 v15; // xmm2_4
  float v16; // xmm12_4
  float v17; // xmm1_4
  float v18; // xmm12_4
  float v19; // xmm11_4
  float v20; // xmm10_4
  float v21; // xmm14_4
  int *v22; // rax
  int v23; // xmm6_4
  int v24; // xmm7_4
  __int64 v25; // rax
  int v26; // xmm0_4
  _DWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  _DWORD *v30; // rcx
  int v31; // xmm0_4
  __int64 v32; // rax
  unsigned int *v33; // r15
  float v34; // xmm1_4
  int v35; // xmm1_4
  float v36; // xmm1_4
  __int64 v37; // r14
  int *v38; // rbp
  __int64 *v39; // rdi
  int v40; // esi
  int *v41; // rax
  int v42; // xmm7_4
  int v43; // xmm10_4
  float v44; // xmm11_4
  int v45; // r13d
  int v46; // r8d
  __int16 v47; // dx
  __int16 v48; // dx
  int v49; // r11d
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rdx
  float *v54; // rax
  float v55; // xmm2_4
  float v56; // xmm3_4
  float v57; // xmm1_4
  float v58; // xmm1_4
  float v59; // xmm2_4
  float v60; // xmm3_4
  float v61; // xmm1_4
  float v62; // xmm1_4
  float v63; // xmm2_4
  float v64; // xmm3_4
  float v65; // xmm1_4
  float v66; // xmm1_4
  float v67; // xmm2_4
  float v68; // xmm3_4
  float v69; // xmm1_4
  float v70; // xmm1_4
  __int64 v71; // rbp
  __int64 v72; // rax
  __int64 v73; // r9
  float *v74; // rcx
  float v75; // xmm2_4
  float v76; // xmm3_4
  float v77; // xmm1_4
  float v78; // xmm1_4
  float *v79; // r9
  int v80; // esi
  int v81; // ebp
  float v82; // xmm11_4
  __int64 v83; // r15
  __int16 v84; // di
  float v85; // xmm4_4
  float v86; // xmm3_4
  float v87; // xmm1_4
  float v88; // xmm1_4
  __int16 v89; // r11
  __int16 v90; // dx
  __int64 v91; // rax
  float v92; // xmm3_4
  __int64 v93; // rax
  _WORD *v94; // rax
  __int16 v95; // cx
  __int64 v96; // rcx
  __int64 v97; // xmm0_8
  __int64 v98; // rax
  int v99; // edx
  __int16 v100; // cx
  float *v101; // rdi
  int v102; // xmm1_4
  float v103; // xmm1_4
  __int64 v104; // r14
  int *v105; // r13
  __int64 *v106; // rdi
  int *v107; // rax
  int v108; // xmm7_4
  int v109; // xmm10_4
  float v110; // xmm11_4
  int v111; // r15d
  int v112; // r8d
  __int16 v113; // dx
  __int16 v114; // dx
  __int64 v115; // r8
  __int64 v116; // r10
  int v117; // eax
  __int64 v118; // rcx
  __int64 v119; // rdx
  float *v120; // rax
  float v121; // xmm2_4
  float v122; // xmm3_4
  float v123; // xmm1_4
  float v124; // xmm1_4
  float v125; // xmm2_4
  float v126; // xmm3_4
  float v127; // xmm1_4
  float v128; // xmm1_4
  float v129; // xmm2_4
  float v130; // xmm3_4
  float v131; // xmm1_4
  float v132; // xmm1_4
  float v133; // xmm2_4
  float v134; // xmm3_4
  float v135; // xmm1_4
  float v136; // xmm1_4
  __int64 v137; // r11
  __int64 v138; // rax
  __int64 v139; // r9
  float *v140; // rcx
  float v141; // xmm2_4
  float v142; // xmm3_4
  float v143; // xmm1_4
  float v144; // xmm1_4
  float *v145; // r9
  int v146; // esi
  int v147; // r11d
  int v148; // ebp
  float v149; // xmm11_4
  __int64 v150; // r13
  __int16 v151; // di
  float v152; // xmm4_4
  float v153; // xmm3_4
  float v154; // xmm1_4
  float v155; // xmm1_4
  __int16 v156; // r11
  __int16 v157; // dx
  __int64 v158; // rax
  float v159; // xmm3_4
  __int64 v160; // rax
  _WORD *v161; // rax
  __int16 v162; // cx
  __int64 v163; // rcx
  __int64 v164; // xmm0_8
  __int64 v165; // rax
  int v166; // edx
  __int16 v167; // cx
  _DWORD *v168; // r14
  float *v169; // rdi
  int v170; // xmm1_4
  float v171; // xmm0_4
  __int64 v172; // r14
  __int64 *v173; // rdi
  int *v174; // rax
  int v175; // xmm7_4
  int v176; // xmm10_4
  float v177; // xmm11_4
  int v178; // ebp
  int v179; // r13d
  __int16 v180; // dx
  __int16 v181; // dx
  __int64 v182; // rdx
  __int64 v183; // r10
  int v184; // eax
  __int64 v185; // rcx
  __int64 v186; // r8
  float *v187; // rax
  float v188; // xmm2_4
  float v189; // xmm3_4
  float v190; // xmm1_4
  float v191; // xmm1_4
  float v192; // xmm2_4
  float v193; // xmm3_4
  float v194; // xmm1_4
  float v195; // xmm1_4
  float v196; // xmm2_4
  float v197; // xmm3_4
  float v198; // xmm1_4
  float v199; // xmm1_4
  float v200; // xmm2_4
  float v201; // xmm3_4
  float v202; // xmm1_4
  float v203; // xmm1_4
  __int64 v204; // r11
  __int64 v205; // rax
  __int64 v206; // r9
  float *v207; // rcx
  float v208; // xmm2_4
  float v209; // xmm3_4
  float v210; // xmm1_4
  float v211; // xmm1_4
  int v212; // esi
  float v213; // xmm11_4
  float *v214; // r9
  __int64 v215; // r15
  int v216; // r11d
  int v217; // edi
  float v218; // xmm4_4
  float v219; // xmm3_4
  float v220; // xmm1_4
  float v221; // xmm1_4
  __int16 v222; // r11
  __int16 v223; // dx
  __int64 v224; // rax
  float v225; // xmm3_4
  __int64 v226; // rax
  _WORD *v227; // rax
  __int16 v228; // cx
  __int64 v229; // rcx
  __int64 v230; // xmm0_8
  __int64 v231; // rax
  __int16 v232; // cx
  __int64 v233[2]; // [rsp+30h] [rbp-E8h] BYREF
  _DWORD *v234; // [rsp+128h] [rbp+10h] BYREF
  float *v235; // [rsp+130h] [rbp+18h] BYREF

  v235 = a3;
  v234 = (_DWORD *)a2;
  if ( (a10 & 0xC0) != 0xC0 && (a10 & 0x30) != 48 )
    v14 = 1.0;
  else
    v14 = 0.5;
  v15 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
  v16 = fminf(a9, (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(*a3 - *(float *)a2) & v15) * v14) - 1.0);
  if ( (a10 & 0xA0) != 0xA0 && (a10 & 0x50) != 80 )
    v17 = 1.0;
  else
    v17 = 0.5;
  v18 = fminf(v16, (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(a3[1] - *(float *)(a2 + 4)) & v15) * v17) - 1.0);
  if ( v18 > 0.0 )
  {
    if ( (a10 & 0x10) != 0 )
      v19 = v18;
    else
      v19 = 0.0;
    if ( (a10 & 0x20) != 0 )
      v20 = v18;
    else
      v20 = 0.0;
    if ( (a10 & 0x80u) == 0 )
      v21 = 0.0;
    else
      v21 = v18;
    if ( (a10 & 0x40) == 0 )
      v18 = 0.0;
    v22 = *(int **)(a1 + 56);
    v23 = *v22;
    v24 = v22[1];
    sub_1E5DCDF7890((int *)a1, 6, 4);
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 1;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 2;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 2;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52) + 3;
    *(_QWORD *)(a1 + 80) += 2LL;
    **(_QWORD **)(a1 + 72) = *(_QWORD *)a2;
    v25 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v25 + 8) = v23;
    *(_DWORD *)(v25 + 12) = v24;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a5;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
    v26 = *(_DWORD *)(a2 + 4);
    v27 = *(_DWORD **)(a1 + 72);
    *v27 = *(_DWORD *)a3;
    v27[1] = v26;
    v28 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v28 + 8) = v23;
    *(_DWORD *)(v28 + 12) = v24;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a6;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
    **(_QWORD **)(a1 + 72) = *(_QWORD *)a3;
    v29 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v29 + 8) = v23;
    *(_DWORD *)(v29 + 12) = v24;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a7;
    *(_QWORD *)(a1 + 72) += 20LL;
    ++*(_DWORD *)(a1 + 52);
    v30 = *(_DWORD **)(a1 + 72);
    v31 = *((_DWORD *)a3 + 1);
    *v30 = *(_DWORD *)a2;
    v30[1] = v31;
    v32 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(v32 + 8) = v23;
    *(_DWORD *)(v32 + 12) = v24;
    *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a8;
    *(_QWORD *)(a1 + 72) += 20LL;
    v33 = (unsigned int *)(a1 + 120);
    ++*(_DWORD *)(a1 + 52);
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)a2);
    v34 = v19 + *(float *)(a2 + 4);
    *(float *)v233 = v19 + *(float *)a2;
    *((float *)v233 + 1) = v34;
    sub_1E5DCDF93D0(a1, (__int64)v233, v19, 4.8200002, 3.0999999, 0);
    sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a4);
    *(_DWORD *)(a1 + 120) = 0;
    v35 = *(_DWORD *)(a2 + 4);
    *(float *)v233 = *a3;
    HIDWORD(v233[0]) = v35;
    sub_1E5DCDDF1A0(a1 + 120, v233);
    v36 = v20 + *(float *)(a2 + 4);
    *(float *)v233 = *a3 - v20;
    *((float *)v233 + 1) = v36;
    sub_1E5DCDF93D0(a1, (__int64)v233, v20, 6.3400002, 4.6199999, 0);
    v37 = *(unsigned int *)(a1 + 120);
    v38 = (int *)(a1 + 52);
    v39 = *(__int64 **)(a1 + 128);
    v40 = 2;
    if ( (int)v37 < 3 || (v38 = (int *)(a1 + 52), (a4 & 0xFF000000) == 0) )
    {
LABEL_53:
      v101 = v235;
      *(_DWORD *)(a1 + 120) = 0;
      v102 = *((_DWORD *)v101 + 1);
      *(float *)v233 = *v101;
      HIDWORD(v233[0]) = v102;
      sub_1E5DCDDF1A0((__int64)v33, v233);
      v103 = v101[1] - v21;
      *(float *)v233 = *v101 - v21;
      *((float *)v233 + 1) = v103;
      sub_1E5DCDF93D0(a1, (__int64)v233, v21, 7.96, 6.2399998, 0);
      v104 = *v33;
      v105 = v38;
      v106 = *(__int64 **)(a1 + 128);
      if ( (int)v104 < 3 || (a4 & 0xFF000000) == 0 )
        goto LABEL_86;
      v107 = *(int **)(a1 + 56);
      v108 = *v107;
      v109 = v107[1];
      if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
      {
        sub_1E5DCDF7890((int *)a1, 3 * (v104 - 2), v104);
        v163 = v104;
        do
        {
          v164 = *v106++;
          **(_QWORD **)(a1 + 72) = v164;
          v165 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v165 + 8) = v108;
          *(_DWORD *)(v165 + 12) = v109;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
          *(_QWORD *)(a1 + 72) += 20LL;
          --v163;
        }
        while ( v163 );
        v166 = 2;
        do
        {
          **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v166 - 1;
          v167 = v166++;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v167;
          *(_QWORD *)(a1 + 80) += 6LL;
        }
        while ( v166 < (int)v104 );
        v105 = (int *)(a1 + 52);
        *(_DWORD *)(a1 + 52) += (unsigned __int16)v104;
        v33 = (unsigned int *)(a1 + 120);
        goto LABEL_86;
      }
      v110 = *(float *)(a1 + 192);
      a10 = a4 & 0xFFFFFF;
      LODWORD(a9) = 2 * v104;
      sub_1E5DCDF7890((int *)a1, v104 + 8 * v104 - 6, 2 * v104);
      v111 = *v38;
      v112 = 2;
      do
      {
        v113 = 2 * v112++;
        v114 = v111 + v113;
        **(_WORD **)(a1 + 80) = v111;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v114 - 2;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v114;
        *(_QWORD *)(a1 + 80) += 6LL;
      }
      while ( v112 < (int)v104 );
      sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v104);
      v115 = 0;
      v116 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
      v117 = v104 - 1;
      if ( (int)v104 < 4LL )
      {
        v137 = v117;
      }
      else
      {
        v118 = v116 - (_QWORD)v106;
        v119 = 8LL * v117;
        v120 = (float *)v106 + 3;
        do
        {
          v121 = *(v120 - 3) - *(float *)((char *)v106 + v119);
          v122 = *(v120 - 2) - *(float *)((char *)v106 + v119 + 4);
          v123 = (float)(v122 * v122) + (float)(v121 * v121);
          if ( v123 > 0.0 )
          {
            v124 = 1.0 / fsqrt(v123);
            v121 = v121 * v124;
            v122 = v122 * v124;
          }
          *(float *)(v116 + v119) = v122;
          *(float *)(v116 + v119 + 4) = -v121;
          v125 = *(v120 - 1) - *(v120 - 3);
          v126 = *v120 - *(v120 - 2);
          v127 = (float)(v126 * v126) + (float)(v125 * v125);
          if ( v127 > 0.0 )
          {
            v128 = 1.0 / fsqrt(v127);
            v125 = v125 * v128;
            v126 = v126 * v128;
          }
          *(float *)((char *)v120 + v118 - 12) = v126;
          *(float *)((char *)v120 + v118 - 8) = -v125;
          v129 = v120[1] - *(v120 - 1);
          v130 = v120[2] - *v120;
          v131 = (float)(v130 * v130) + (float)(v129 * v129);
          if ( v131 > 0.0 )
          {
            v132 = 1.0 / fsqrt(v131);
            v129 = v129 * v132;
            v130 = v130 * v132;
          }
          *(float *)((char *)v120 + v118 - 4) = v130;
          *(float *)((char *)v120 + v118) = -v129;
          v133 = v120[3] - v120[1];
          v134 = v120[4] - v120[2];
          v135 = (float)(v134 * v134) + (float)(v133 * v133);
          if ( v135 > 0.0 )
          {
            v136 = 1.0 / fsqrt(v135);
            v133 = v133 * v136;
            v134 = v134 * v136;
          }
          *(float *)((char *)v120 + v118 + 4) = v134;
          v137 = v115 + 3;
          v119 = (__int64)v120 + 12LL - (_QWORD)v106;
          *(float *)((char *)v120 + v118 + 8) = -v133;
          v115 += 4;
          v120 += 8;
        }
        while ( v115 < (int)v104 - 3LL );
        if ( v115 >= (int)v104 )
          goto LABEL_76;
      }
      v138 = 8 * v137;
      v139 = (int)v104 - v115;
      v140 = (float *)&v106[v115];
      do
      {
        v141 = *v140 - *(float *)((char *)v106 + v138);
        v142 = v140[1] - *(float *)((char *)v106 + v138 + 4);
        v143 = (float)(v141 * v141) + (float)(v142 * v142);
        if ( v143 > 0.0 )
        {
          v144 = 1.0 / fsqrt(v143);
          v141 = v141 * v144;
          v142 = v142 * v144;
        }
        *(float *)(v138 + v116) = v142;
        *(float *)(v138 + v116 + 4) = -v141;
        v138 = (char *)v140 - (char *)v106;
        v140 += 2;
        --v139;
      }
      while ( v139 );
LABEL_76:
      v145 = (float *)v106 + 1;
      v146 = a10;
      v147 = v104 - 1;
      v148 = 0;
      v149 = v110 * 0.5;
      v150 = v116 - (_QWORD)v106;
      v151 = v111 + 1;
      do
      {
        v152 = (float)(*(float *)(v116 + 8LL * v147 + 4) + *(float *)((char *)v145 + v150)) * 0.5;
        v153 = (float)(*(float *)((char *)v145 + v150 - 4) + *(float *)(v116 + 8LL * v147)) * 0.5;
        v154 = (float)(v152 * v152) + (float)(v153 * v153);
        if ( v154 > 0.000001 )
        {
          v155 = fminf(100.0, 1.0 / v154);
          v153 = v153 * v155;
          v152 = v152 * v155;
        }
        v156 = 2 * v147;
        v157 = 2 * v148;
        **(float **)(a1 + 72) = *(v145 - 1) - (float)(v149 * v153);
        *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v145 - (float)(v149 * v152);
        v158 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v158 + 8) = v108;
        *(_DWORD *)(v158 + 12) = v109;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
        *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v149 * v153) + *(v145 - 1);
        v159 = (float)(v149 * v152) + *v145;
        v145 += 2;
        *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v159;
        v160 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v160 + 28) = v108;
        *(_DWORD *)(v160 + 32) = v109;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v146;
        v161 = *(_WORD **)(a1 + 80);
        *(_QWORD *)(a1 + 72) += 40LL;
        *v161 = v111 + 2 * v148;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v111 + v156;
        v162 = v156 + v151;
        v147 = v148++;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v162;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v162;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v157 + v151;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v111 + v157;
        *(_QWORD *)(a1 + 80) += 12LL;
      }
      while ( v148 < (int)v104 );
      v33 = (unsigned int *)(a1 + 120);
      *(_DWORD *)(a1 + 52) += LOWORD(a9);
      v105 = (int *)(a1 + 52);
      v40 = 2;
LABEL_86:
      v168 = v234;
      v169 = v235;
      *(_DWORD *)(a1 + 120) = 0;
      v170 = *((_DWORD *)v169 + 1);
      LODWORD(v234) = *v168;
      HIDWORD(v234) = v170;
      sub_1E5DCDDF1A0((__int64)v33, (__int64 *)&v234);
      v171 = v18 + *(float *)v168;
      *((float *)&v235 + 1) = v169[1] - v18;
      *(float *)&v235 = v171;
      sub_1E5DCDF93D0(a1, (__int64)&v235, v18, 9.5, 7.77, 0);
      v172 = *v33;
      v173 = *(__int64 **)(a1 + 128);
      if ( (int)v172 >= 3 && (a4 & 0xFF000000) != 0 )
      {
        v174 = *(int **)(a1 + 56);
        v175 = *v174;
        v176 = v174[1];
        if ( (*(_BYTE *)(a1 + 48) & 4) != 0 )
        {
          v177 = *(float *)(a1 + 192);
          a10 = a4 & 0xFFFFFF;
          LODWORD(a9) = 2 * v172;
          sub_1E5DCDF7890((int *)a1, v172 + 8 * v172 - 6, 2 * v172);
          v178 = *v105;
          v179 = *v105 + 1;
          do
          {
            v180 = 2 * v40++;
            v181 = v178 + v180;
            **(_WORD **)(a1 + 80) = v178;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v181 - 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v181;
            *(_QWORD *)(a1 + 80) += 6LL;
          }
          while ( v40 < (int)v172 );
          sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v172);
          v182 = 0;
          v183 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
          v184 = v172 - 1;
          if ( (int)v172 < 4LL )
          {
            v204 = v184;
          }
          else
          {
            v185 = v183 - (_QWORD)v173;
            v186 = 8LL * v184;
            v187 = (float *)v173 + 3;
            do
            {
              v188 = *(v187 - 3) - *(float *)((char *)v173 + v186);
              v189 = *(v187 - 2) - *(float *)((char *)v173 + v186 + 4);
              v190 = (float)(v189 * v189) + (float)(v188 * v188);
              if ( v190 > 0.0 )
              {
                v191 = 1.0 / fsqrt(v190);
                v188 = v188 * v191;
                v189 = v189 * v191;
              }
              *(float *)(v186 + v183) = v189;
              *(float *)(v186 + v183 + 4) = -v188;
              v192 = *(v187 - 1) - *(v187 - 3);
              v193 = *v187 - *(v187 - 2);
              v194 = (float)(v193 * v193) + (float)(v192 * v192);
              if ( v194 > 0.0 )
              {
                v195 = 1.0 / fsqrt(v194);
                v192 = v192 * v195;
                v193 = v193 * v195;
              }
              *(float *)((char *)v187 + v185 - 12) = v193;
              *(float *)((char *)v187 + v185 - 8) = -v192;
              v196 = v187[1] - *(v187 - 1);
              v197 = v187[2] - *v187;
              v198 = (float)(v197 * v197) + (float)(v196 * v196);
              if ( v198 > 0.0 )
              {
                v199 = 1.0 / fsqrt(v198);
                v196 = v196 * v199;
                v197 = v197 * v199;
              }
              *(float *)((char *)v187 + v185 - 4) = v197;
              *(float *)((char *)v187 + v185) = -v196;
              v200 = v187[3] - v187[1];
              v201 = v187[4] - v187[2];
              v202 = (float)(v201 * v201) + (float)(v200 * v200);
              if ( v202 > 0.0 )
              {
                v203 = 1.0 / fsqrt(v202);
                v200 = v200 * v203;
                v201 = v201 * v203;
              }
              *(float *)((char *)v187 + v185 + 4) = v201;
              v204 = v182 + 3;
              v186 = (__int64)v187 + 12LL - (_QWORD)v173;
              *(float *)((char *)v187 + v185 + 8) = -v200;
              v182 += 4;
              v187 += 8;
            }
            while ( v182 < (int)v172 - 3LL );
            if ( v182 >= (int)v172 )
              goto LABEL_109;
          }
          v205 = 8 * v204;
          v206 = (int)v172 - v182;
          v207 = (float *)&v173[v182];
          do
          {
            v208 = *v207 - *(float *)((char *)v173 + v205);
            v209 = v207[1] - *(float *)((char *)v173 + v205 + 4);
            v210 = (float)(v209 * v209) + (float)(v208 * v208);
            if ( v210 > 0.0 )
            {
              v211 = 1.0 / fsqrt(v210);
              v208 = v208 * v211;
              v209 = v209 * v211;
            }
            *(float *)(v183 + v205) = v209;
            *(float *)(v183 + v205 + 4) = -v208;
            v205 = (char *)v207 - (char *)v173;
            v207 += 2;
            --v206;
          }
          while ( v206 );
LABEL_109:
          v212 = 0;
          v213 = v177 * 0.5;
          v214 = (float *)v173 + 1;
          v215 = v183 - (_QWORD)v173;
          v216 = v172 - 1;
          v217 = a10;
          do
          {
            v218 = (float)(*(float *)(v183 + 8LL * v216 + 4) + *(float *)((char *)v214 + v215)) * 0.5;
            v219 = (float)(*(float *)((char *)v214 + v215 - 4) + *(float *)(v183 + 8LL * v216)) * 0.5;
            v220 = (float)(v218 * v218) + (float)(v219 * v219);
            if ( v220 > 0.000001 )
            {
              v221 = fminf(100.0, 1.0 / v220);
              v219 = v219 * v221;
              v218 = v218 * v221;
            }
            v222 = 2 * v216;
            v223 = 2 * v212;
            **(float **)(a1 + 72) = *(v214 - 1) - (float)(v213 * v219);
            *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v214 - (float)(v213 * v218);
            v224 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v224 + 8) = v175;
            *(_DWORD *)(v224 + 12) = v176;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
            *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v213 * v219) + *(v214 - 1);
            v225 = (float)(v213 * v218) + *v214;
            v214 += 2;
            *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v225;
            v226 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v226 + 28) = v175;
            *(_DWORD *)(v226 + 32) = v176;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v217;
            v227 = *(_WORD **)(a1 + 80);
            *(_QWORD *)(a1 + 72) += 40LL;
            *v227 = 2 * v212 + v178;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v222 + v178;
            v228 = v222 + v179;
            v216 = v212++;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v228;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v228;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v223 + v179;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v223 + v178;
            *(_QWORD *)(a1 + 80) += 12LL;
          }
          while ( v212 < (int)v172 );
          *(_DWORD *)(a1 + 52) += LOWORD(a9);
          goto LABEL_118;
        }
        sub_1E5DCDF7890((int *)a1, 3 * (v172 - 2), v172);
        v229 = v172;
        do
        {
          v230 = *v173++;
          **(_QWORD **)(a1 + 72) = v230;
          v231 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v231 + 8) = v175;
          *(_DWORD *)(v231 + 12) = v176;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
          *(_QWORD *)(a1 + 72) += 20LL;
          --v229;
        }
        while ( v229 );
        do
        {
          **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v40 - 1;
          v232 = v40++;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v232;
          *(_QWORD *)(a1 + 80) += 6LL;
        }
        while ( v40 < (int)v172 );
        *(_DWORD *)(a1 + 52) += (unsigned __int16)v172;
      }
LABEL_118:
      *(_DWORD *)(a1 + 120) = 0;
      return;
    }
    v41 = *(int **)(a1 + 56);
    v42 = *v41;
    v43 = v41[1];
    if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
    {
      sub_1E5DCDF7890((int *)a1, 3 * (v37 - 2), v37);
      v96 = v37;
      do
      {
        v97 = *v39++;
        **(_QWORD **)(a1 + 72) = v97;
        v98 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v98 + 8) = v42;
        *(_DWORD *)(v98 + 12) = v43;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
        *(_QWORD *)(a1 + 72) += 20LL;
        --v96;
      }
      while ( v96 );
      v99 = 2;
      do
      {
        **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v99 - 1;
        v100 = v99++;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v100;
        *(_QWORD *)(a1 + 80) += 6LL;
      }
      while ( v99 < (int)v37 );
      v38 = (int *)(a1 + 52);
      *(_DWORD *)(a1 + 52) += (unsigned __int16)v37;
LABEL_52:
      v33 = (unsigned int *)(a1 + 120);
      goto LABEL_53;
    }
    v44 = *(float *)(a1 + 192);
    a10 = a4 & 0xFFFFFF;
    LODWORD(a9) = 2 * v37;
    sub_1E5DCDF7890((int *)a1, v37 + 8 * v37 - 6, 2 * v37);
    v45 = *(_DWORD *)(a1 + 52);
    v46 = 2;
    do
    {
      v47 = 2 * v46++;
      v48 = v45 + v47;
      **(_WORD **)(a1 + 80) = v45;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v48 - 2;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v48;
      *(_QWORD *)(a1 + 80) += 6LL;
    }
    while ( v46 < (int)v37 );
    sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v37);
    v49 = v37 - 1;
    v50 = 0;
    v51 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
    if ( (int)v37 < 4LL )
    {
      v71 = v49;
    }
    else
    {
      v233[0] = (int)v37 - 3LL;
      v52 = v51 - (_QWORD)v39;
      v53 = 8LL * v49;
      v54 = (float *)v39 + 3;
      do
      {
        v55 = *(v54 - 3) - *(float *)((char *)v39 + v53);
        v56 = *(v54 - 2) - *(float *)((char *)v39 + v53 + 4);
        v57 = (float)(v56 * v56) + (float)(v55 * v55);
        if ( v57 > 0.0 )
        {
          v58 = 1.0 / fsqrt(v57);
          v55 = v55 * v58;
          v56 = v56 * v58;
        }
        *(float *)(v53 + v51) = v56;
        *(float *)(v53 + v51 + 4) = -v55;
        v59 = *(v54 - 1) - *(v54 - 3);
        v60 = *v54 - *(v54 - 2);
        v61 = (float)(v60 * v60) + (float)(v59 * v59);
        if ( v61 > 0.0 )
        {
          v62 = 1.0 / fsqrt(v61);
          v59 = v59 * v62;
          v60 = v60 * v62;
        }
        *(float *)((char *)v54 + v52 - 12) = v60;
        *(float *)((char *)v54 + v52 - 8) = -v59;
        v63 = v54[1] - *(v54 - 1);
        v64 = v54[2] - *v54;
        v65 = (float)(v64 * v64) + (float)(v63 * v63);
        if ( v65 > 0.0 )
        {
          v66 = 1.0 / fsqrt(v65);
          v63 = v63 * v66;
          v64 = v64 * v66;
        }
        *(float *)((char *)v54 + v52 - 4) = v64;
        *(float *)((char *)v54 + v52) = -v63;
        v67 = v54[3] - v54[1];
        v68 = v54[4] - v54[2];
        v69 = (float)(v68 * v68) + (float)(v67 * v67);
        if ( v69 > 0.0 )
        {
          v70 = 1.0 / fsqrt(v69);
          v67 = v67 * v70;
          v68 = v68 * v70;
        }
        *(float *)((char *)v54 + v52 + 4) = v68;
        v71 = v50 + 3;
        v53 = (__int64)v54 + 12LL - (_QWORD)v39;
        *(float *)((char *)v54 + v52 + 8) = -v67;
        v50 += 4;
        v54 += 8;
      }
      while ( v50 < v233[0] );
      if ( v50 >= (int)v37 )
        goto LABEL_42;
    }
    v72 = 8 * v71;
    v73 = (int)v37 - v50;
    v74 = (float *)&v39[v50];
    do
    {
      v75 = *v74 - *(float *)((char *)v39 + v72);
      v76 = v74[1] - *(float *)((char *)v39 + v72 + 4);
      v77 = (float)(v76 * v76) + (float)(v75 * v75);
      if ( v77 > 0.0 )
      {
        v78 = 1.0 / fsqrt(v77);
        v75 = v75 * v78;
        v76 = v76 * v78;
      }
      *(float *)(v51 + v72) = v76;
      *(float *)(v51 + v72 + 4) = -v75;
      v72 = (char *)v74 - (char *)v39;
      v74 += 2;
      --v73;
    }
    while ( v73 );
LABEL_42:
    v79 = (float *)v39 + 1;
    v80 = a10;
    v81 = 0;
    v82 = v44 * 0.5;
    v83 = v51 - (_QWORD)v39;
    v84 = v45 + 1;
    do
    {
      v85 = (float)(*(float *)(v51 + 8LL * v49 + 4) + *(float *)((char *)v79 + v83)) * 0.5;
      v86 = (float)(*(float *)((char *)v79 + v83 - 4) + *(float *)(v51 + 8LL * v49)) * 0.5;
      v87 = (float)(v85 * v85) + (float)(v86 * v86);
      if ( v87 > 0.000001 )
      {
        v88 = fminf(100.0, 1.0 / v87);
        v86 = v86 * v88;
        v85 = v85 * v88;
      }
      v89 = 2 * v49;
      v90 = 2 * v81;
      **(float **)(a1 + 72) = *(v79 - 1) - (float)(v82 * v86);
      *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v79 - (float)(v82 * v85);
      v91 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v91 + 8) = v42;
      *(_DWORD *)(v91 + 12) = v43;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
      *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v82 * v86) + *(v79 - 1);
      v92 = (float)(v82 * v85) + *v79;
      v79 += 2;
      *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v92;
      v93 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v93 + 28) = v42;
      *(_DWORD *)(v93 + 32) = v43;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v80;
      v94 = *(_WORD **)(a1 + 80);
      *(_QWORD *)(a1 + 72) += 40LL;
      *v94 = 2 * v81 + v45;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v89 + v45;
      v95 = v89 + v84;
      v49 = v81++;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v95;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v95;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v90 + v84;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v90 + v45;
      *(_QWORD *)(a1 + 80) += 12LL;
    }
    while ( v81 < (int)v37 );
    v38 = (int *)(a1 + 52);
    *(_DWORD *)(a1 + 52) += LOWORD(a9);
    v40 = 2;
    goto LABEL_52;
  }
}

