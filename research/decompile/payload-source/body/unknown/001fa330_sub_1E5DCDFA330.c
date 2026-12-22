// RVA 0x1fa330  size 5062 B  kind function
// class -
// symbol sub_1E5DCDFA330  category unknown
// body is Hex-Rays output, unmodified: 001fa330.c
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
  __int64 v35; // r9
  int v36; // xmm1_4
  float v37; // xmm1_4
  __int64 v38; // r9
  __int64 v39; // r14
  int *v40; // rbp
  __int64 *v41; // rdi
  int v42; // esi
  int *v43; // rax
  int v44; // xmm7_4
  int v45; // xmm10_4
  float v46; // xmm11_4
  int v47; // r13d
  int v48; // r8d
  __int16 v49; // dx
  __int16 v50; // dx
  int v51; // r11d
  __int64 v52; // r8
  __int64 v53; // r10
  __int64 v54; // rcx
  __int64 v55; // rdx
  float *v56; // rax
  float v57; // xmm2_4
  float v58; // xmm3_4
  float v59; // xmm1_4
  float v60; // xmm1_4
  float v61; // xmm2_4
  float v62; // xmm3_4
  float v63; // xmm1_4
  float v64; // xmm1_4
  float v65; // xmm2_4
  float v66; // xmm3_4
  float v67; // xmm1_4
  float v68; // xmm1_4
  float v69; // xmm2_4
  float v70; // xmm3_4
  float v71; // xmm1_4
  float v72; // xmm1_4
  __int64 v73; // rbp
  __int64 v74; // rax
  __int64 v75; // r9
  float *v76; // rcx
  float v77; // xmm2_4
  float v78; // xmm3_4
  float v79; // xmm1_4
  float v80; // xmm1_4
  float *v81; // r9
  int v82; // esi
  int v83; // ebp
  float v84; // xmm11_4
  __int64 v85; // r15
  __int16 v86; // di
  float v87; // xmm4_4
  float v88; // xmm3_4
  float v89; // xmm1_4
  float v90; // xmm1_4
  __int16 v91; // r11
  __int16 v92; // dx
  __int64 v93; // rax
  float v94; // xmm3_4
  __int64 v95; // rax
  _WORD *v96; // rax
  __int16 v97; // cx
  __int64 v98; // rcx
  __int64 v99; // xmm0_8
  __int64 v100; // rax
  int v101; // edx
  __int16 v102; // cx
  float *v103; // rdi
  int v104; // xmm1_4
  float v105; // xmm1_4
  __int64 v106; // r9
  __int64 v107; // r14
  int *v108; // r13
  __int64 *v109; // rdi
  int *v110; // rax
  int v111; // xmm7_4
  int v112; // xmm10_4
  float v113; // xmm11_4
  int v114; // r15d
  int v115; // r8d
  __int16 v116; // dx
  __int16 v117; // dx
  __int64 v118; // r8
  __int64 v119; // r10
  int v120; // eax
  __int64 v121; // rcx
  __int64 v122; // rdx
  float *v123; // rax
  float v124; // xmm2_4
  float v125; // xmm3_4
  float v126; // xmm1_4
  float v127; // xmm1_4
  float v128; // xmm2_4
  float v129; // xmm3_4
  float v130; // xmm1_4
  float v131; // xmm1_4
  float v132; // xmm2_4
  float v133; // xmm3_4
  float v134; // xmm1_4
  float v135; // xmm1_4
  float v136; // xmm2_4
  float v137; // xmm3_4
  float v138; // xmm1_4
  float v139; // xmm1_4
  __int64 v140; // r11
  __int64 v141; // rax
  __int64 v142; // r9
  float *v143; // rcx
  float v144; // xmm2_4
  float v145; // xmm3_4
  float v146; // xmm1_4
  float v147; // xmm1_4
  float *v148; // r9
  int v149; // esi
  int v150; // r11d
  int v151; // ebp
  float v152; // xmm11_4
  __int64 v153; // r13
  __int16 v154; // di
  float v155; // xmm4_4
  float v156; // xmm3_4
  float v157; // xmm1_4
  float v158; // xmm1_4
  __int16 v159; // r11
  __int16 v160; // dx
  __int64 v161; // rax
  float v162; // xmm3_4
  __int64 v163; // rax
  _WORD *v164; // rax
  __int16 v165; // cx
  __int64 v166; // rcx
  __int64 v167; // xmm0_8
  __int64 v168; // rax
  int v169; // edx
  __int16 v170; // cx
  _DWORD *v171; // r14
  float *v172; // rdi
  int v173; // xmm1_4
  float v174; // xmm0_4
  __int64 v175; // r9
  __int64 v176; // r14
  __int64 *v177; // rdi
  int *v178; // rax
  int v179; // xmm7_4
  int v180; // xmm10_4
  float v181; // xmm11_4
  int v182; // ebp
  int v183; // r13d
  __int16 v184; // dx
  __int16 v185; // dx
  __int64 v186; // rdx
  __int64 v187; // r10
  int v188; // eax
  __int64 v189; // rcx
  __int64 v190; // r8
  float *v191; // rax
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
  float v204; // xmm2_4
  float v205; // xmm3_4
  float v206; // xmm1_4
  float v207; // xmm1_4
  __int64 v208; // r11
  __int64 v209; // rax
  __int64 v210; // r9
  float *v211; // rcx
  float v212; // xmm2_4
  float v213; // xmm3_4
  float v214; // xmm1_4
  float v215; // xmm1_4
  int v216; // esi
  float v217; // xmm11_4
  float *v218; // r9
  __int64 v219; // r15
  int v220; // r11d
  int v221; // edi
  float v222; // xmm4_4
  float v223; // xmm3_4
  float v224; // xmm1_4
  float v225; // xmm1_4
  __int16 v226; // r11
  __int16 v227; // dx
  __int64 v228; // rax
  float v229; // xmm3_4
  __int64 v230; // rax
  _WORD *v231; // rax
  __int16 v232; // cx
  __int64 v233; // rcx
  __int64 v234; // xmm0_8
  __int64 v235; // rax
  __int16 v236; // cx
  __int64 v237[2]; // [rsp+30h] [rbp-E8h] BYREF
  _DWORD *v238; // [rsp+128h] [rbp+10h] BYREF
  float *v239; // [rsp+130h] [rbp+18h] BYREF

  v239 = a3;
  v238 = (_DWORD *)a2;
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
    *(float *)v237 = v19 + *(float *)a2;
    *((float *)v237 + 1) = v34;
    sub_1E5DCDF93D0(a1, (__int64)v237, v19, v35, 1078355558, 0);
    sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a4);
    *(_DWORD *)(a1 + 120) = 0;
    v36 = *(_DWORD *)(a2 + 4);
    *(float *)v237 = *a3;
    HIDWORD(v237[0]) = v36;
    sub_1E5DCDDF1A0(a1 + 120, v237);
    v37 = v20 + *(float *)(a2 + 4);
    *(float *)v237 = *a3 - v20;
    *((float *)v237 + 1) = v37;
    sub_1E5DCDF93D0(a1, (__int64)v237, v20, v38, 1083430666, 0);
    v39 = *(unsigned int *)(a1 + 120);
    v40 = (int *)(a1 + 52);
    v41 = *(__int64 **)(a1 + 128);
    v42 = 2;
    if ( (int)v39 < 3 || (v40 = (int *)(a1 + 52), (a4 & 0xFF000000) == 0) )
    {
LABEL_53:
      v103 = v239;
      *(_DWORD *)(a1 + 120) = 0;
      v104 = *((_DWORD *)v103 + 1);
      *(float *)v237 = *v103;
      HIDWORD(v237[0]) = v104;
      sub_1E5DCDDF1A0((__int64)v33, v237);
      v105 = v103[1] - v21;
      *(float *)v237 = *v103 - v21;
      *((float *)v237 + 1) = v105;
      sub_1E5DCDF93D0(a1, (__int64)v237, v21, v106, 1086828052, 0);
      v107 = *v33;
      v108 = v40;
      v109 = *(__int64 **)(a1 + 128);
      if ( (int)v107 < 3 || (a4 & 0xFF000000) == 0 )
        goto LABEL_86;
      v110 = *(int **)(a1 + 56);
      v111 = *v110;
      v112 = v110[1];
      if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
      {
        sub_1E5DCDF7890((int *)a1, 3 * (v107 - 2), v107);
        v166 = v107;
        do
        {
          v167 = *v109++;
          **(_QWORD **)(a1 + 72) = v167;
          v168 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v168 + 8) = v111;
          *(_DWORD *)(v168 + 12) = v112;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
          *(_QWORD *)(a1 + 72) += 20LL;
          --v166;
        }
        while ( v166 );
        v169 = 2;
        do
        {
          **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v169 - 1;
          v170 = v169++;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v170;
          *(_QWORD *)(a1 + 80) += 6LL;
        }
        while ( v169 < (int)v107 );
        v108 = (int *)(a1 + 52);
        *(_DWORD *)(a1 + 52) += (unsigned __int16)v107;
        v33 = (unsigned int *)(a1 + 120);
        goto LABEL_86;
      }
      v113 = *(float *)(a1 + 192);
      a10 = a4 & 0xFFFFFF;
      LODWORD(a9) = 2 * v107;
      sub_1E5DCDF7890((int *)a1, v107 + 8 * v107 - 6, 2 * v107);
      v114 = *v40;
      v115 = 2;
      do
      {
        v116 = 2 * v115++;
        v117 = v114 + v116;
        **(_WORD **)(a1 + 80) = v114;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v117 - 2;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v117;
        *(_QWORD *)(a1 + 80) += 6LL;
      }
      while ( v115 < (int)v107 );
      sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v107);
      v118 = 0;
      v119 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
      v120 = v107 - 1;
      if ( (int)v107 < 4LL )
      {
        v140 = v120;
      }
      else
      {
        v121 = v119 - (_QWORD)v109;
        v122 = 8LL * v120;
        v123 = (float *)v109 + 3;
        do
        {
          v124 = *(v123 - 3) - *(float *)((char *)v109 + v122);
          v125 = *(v123 - 2) - *(float *)((char *)v109 + v122 + 4);
          v126 = (float)(v125 * v125) + (float)(v124 * v124);
          if ( v126 > 0.0 )
          {
            v127 = 1.0 / fsqrt(v126);
            v124 = v124 * v127;
            v125 = v125 * v127;
          }
          *(float *)(v119 + v122) = v125;
          *(float *)(v119 + v122 + 4) = -v124;
          v128 = *(v123 - 1) - *(v123 - 3);
          v129 = *v123 - *(v123 - 2);
          v130 = (float)(v129 * v129) + (float)(v128 * v128);
          if ( v130 > 0.0 )
          {
            v131 = 1.0 / fsqrt(v130);
            v128 = v128 * v131;
            v129 = v129 * v131;
          }
          *(float *)((char *)v123 + v121 - 12) = v129;
          *(float *)((char *)v123 + v121 - 8) = -v128;
          v132 = v123[1] - *(v123 - 1);
          v133 = v123[2] - *v123;
          v134 = (float)(v133 * v133) + (float)(v132 * v132);
          if ( v134 > 0.0 )
          {
            v135 = 1.0 / fsqrt(v134);
            v132 = v132 * v135;
            v133 = v133 * v135;
          }
          *(float *)((char *)v123 + v121 - 4) = v133;
          *(float *)((char *)v123 + v121) = -v132;
          v136 = v123[3] - v123[1];
          v137 = v123[4] - v123[2];
          v138 = (float)(v137 * v137) + (float)(v136 * v136);
          if ( v138 > 0.0 )
          {
            v139 = 1.0 / fsqrt(v138);
            v136 = v136 * v139;
            v137 = v137 * v139;
          }
          *(float *)((char *)v123 + v121 + 4) = v137;
          v140 = v118 + 3;
          v122 = (__int64)v123 + 12LL - (_QWORD)v109;
          *(float *)((char *)v123 + v121 + 8) = -v136;
          v118 += 4;
          v123 += 8;
        }
        while ( v118 < (int)v107 - 3LL );
        if ( v118 >= (int)v107 )
          goto LABEL_76;
      }
      v141 = 8 * v140;
      v142 = (int)v107 - v118;
      v143 = (float *)&v109[v118];
      do
      {
        v144 = *v143 - *(float *)((char *)v109 + v141);
        v145 = v143[1] - *(float *)((char *)v109 + v141 + 4);
        v146 = (float)(v144 * v144) + (float)(v145 * v145);
        if ( v146 > 0.0 )
        {
          v147 = 1.0 / fsqrt(v146);
          v144 = v144 * v147;
          v145 = v145 * v147;
        }
        *(float *)(v141 + v119) = v145;
        *(float *)(v141 + v119 + 4) = -v144;
        v141 = (char *)v143 - (char *)v109;
        v143 += 2;
        --v142;
      }
      while ( v142 );
LABEL_76:
      v148 = (float *)v109 + 1;
      v149 = a10;
      v150 = v107 - 1;
      v151 = 0;
      v152 = v113 * 0.5;
      v153 = v119 - (_QWORD)v109;
      v154 = v114 + 1;
      do
      {
        v155 = (float)(*(float *)(v119 + 8LL * v150 + 4) + *(float *)((char *)v148 + v153)) * 0.5;
        v156 = (float)(*(float *)((char *)v148 + v153 - 4) + *(float *)(v119 + 8LL * v150)) * 0.5;
        v157 = (float)(v155 * v155) + (float)(v156 * v156);
        if ( v157 > 0.000001 )
        {
          v158 = fminf(100.0, 1.0 / v157);
          v156 = v156 * v158;
          v155 = v155 * v158;
        }
        v159 = 2 * v150;
        v160 = 2 * v151;
        **(float **)(a1 + 72) = *(v148 - 1) - (float)(v152 * v156);
        *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v148 - (float)(v152 * v155);
        v161 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v161 + 8) = v111;
        *(_DWORD *)(v161 + 12) = v112;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
        *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v152 * v156) + *(v148 - 1);
        v162 = (float)(v152 * v155) + *v148;
        v148 += 2;
        *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v162;
        v163 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v163 + 28) = v111;
        *(_DWORD *)(v163 + 32) = v112;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v149;
        v164 = *(_WORD **)(a1 + 80);
        *(_QWORD *)(a1 + 72) += 40LL;
        *v164 = v114 + 2 * v151;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v114 + v159;
        v165 = v159 + v154;
        v150 = v151++;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v165;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v165;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v160 + v154;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v114 + v160;
        *(_QWORD *)(a1 + 80) += 12LL;
      }
      while ( v151 < (int)v107 );
      v33 = (unsigned int *)(a1 + 120);
      *(_DWORD *)(a1 + 52) += LOWORD(a9);
      v108 = (int *)(a1 + 52);
      v42 = 2;
LABEL_86:
      v171 = v238;
      v172 = v239;
      *(_DWORD *)(a1 + 120) = 0;
      v173 = *((_DWORD *)v172 + 1);
      LODWORD(v238) = *v171;
      HIDWORD(v238) = v173;
      sub_1E5DCDDF1A0((__int64)v33, (__int64 *)&v238);
      v174 = v18 + *(float *)v171;
      *((float *)&v239 + 1) = v172[1] - v18;
      *(float *)&v239 = v174;
      sub_1E5DCDF93D0(a1, (__int64)&v239, v18, v175, 1090036695, 0);
      v176 = *v33;
      v177 = *(__int64 **)(a1 + 128);
      if ( (int)v176 >= 3 && (a4 & 0xFF000000) != 0 )
      {
        v178 = *(int **)(a1 + 56);
        v179 = *v178;
        v180 = v178[1];
        if ( (*(_BYTE *)(a1 + 48) & 4) != 0 )
        {
          v181 = *(float *)(a1 + 192);
          a10 = a4 & 0xFFFFFF;
          LODWORD(a9) = 2 * v176;
          sub_1E5DCDF7890((int *)a1, v176 + 8 * v176 - 6, 2 * v176);
          v182 = *v108;
          v183 = *v108 + 1;
          do
          {
            v184 = 2 * v42++;
            v185 = v182 + v184;
            **(_WORD **)(a1 + 80) = v182;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v185 - 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v185;
            *(_QWORD *)(a1 + 80) += 6LL;
          }
          while ( v42 < (int)v176 );
          sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v176);
          v186 = 0;
          v187 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
          v188 = v176 - 1;
          if ( (int)v176 < 4LL )
          {
            v208 = v188;
          }
          else
          {
            v189 = v187 - (_QWORD)v177;
            v190 = 8LL * v188;
            v191 = (float *)v177 + 3;
            do
            {
              v192 = *(v191 - 3) - *(float *)((char *)v177 + v190);
              v193 = *(v191 - 2) - *(float *)((char *)v177 + v190 + 4);
              v194 = (float)(v193 * v193) + (float)(v192 * v192);
              if ( v194 > 0.0 )
              {
                v195 = 1.0 / fsqrt(v194);
                v192 = v192 * v195;
                v193 = v193 * v195;
              }
              *(float *)(v190 + v187) = v193;
              *(float *)(v190 + v187 + 4) = -v192;
              v196 = *(v191 - 1) - *(v191 - 3);
              v197 = *v191 - *(v191 - 2);
              v198 = (float)(v197 * v197) + (float)(v196 * v196);
              if ( v198 > 0.0 )
              {
                v199 = 1.0 / fsqrt(v198);
                v196 = v196 * v199;
                v197 = v197 * v199;
              }
              *(float *)((char *)v191 + v189 - 12) = v197;
              *(float *)((char *)v191 + v189 - 8) = -v196;
              v200 = v191[1] - *(v191 - 1);
              v201 = v191[2] - *v191;
              v202 = (float)(v201 * v201) + (float)(v200 * v200);
              if ( v202 > 0.0 )
              {
                v203 = 1.0 / fsqrt(v202);
                v200 = v200 * v203;
                v201 = v201 * v203;
              }
              *(float *)((char *)v191 + v189 - 4) = v201;
              *(float *)((char *)v191 + v189) = -v200;
              v204 = v191[3] - v191[1];
              v205 = v191[4] - v191[2];
              v206 = (float)(v205 * v205) + (float)(v204 * v204);
              if ( v206 > 0.0 )
              {
                v207 = 1.0 / fsqrt(v206);
                v204 = v204 * v207;
                v205 = v205 * v207;
              }
              *(float *)((char *)v191 + v189 + 4) = v205;
              v208 = v186 + 3;
              v190 = (__int64)v191 + 12LL - (_QWORD)v177;
              *(float *)((char *)v191 + v189 + 8) = -v204;
              v186 += 4;
              v191 += 8;
            }
            while ( v186 < (int)v176 - 3LL );
            if ( v186 >= (int)v176 )
              goto LABEL_109;
          }
          v209 = 8 * v208;
          v210 = (int)v176 - v186;
          v211 = (float *)&v177[v186];
          do
          {
            v212 = *v211 - *(float *)((char *)v177 + v209);
            v213 = v211[1] - *(float *)((char *)v177 + v209 + 4);
            v214 = (float)(v213 * v213) + (float)(v212 * v212);
            if ( v214 > 0.0 )
            {
              v215 = 1.0 / fsqrt(v214);
              v212 = v212 * v215;
              v213 = v213 * v215;
            }
            *(float *)(v187 + v209) = v213;
            *(float *)(v187 + v209 + 4) = -v212;
            v209 = (char *)v211 - (char *)v177;
            v211 += 2;
            --v210;
          }
          while ( v210 );
LABEL_109:
          v216 = 0;
          v217 = v181 * 0.5;
          v218 = (float *)v177 + 1;
          v219 = v187 - (_QWORD)v177;
          v220 = v176 - 1;
          v221 = a10;
          do
          {
            v222 = (float)(*(float *)(v187 + 8LL * v220 + 4) + *(float *)((char *)v218 + v219)) * 0.5;
            v223 = (float)(*(float *)((char *)v218 + v219 - 4) + *(float *)(v187 + 8LL * v220)) * 0.5;
            v224 = (float)(v222 * v222) + (float)(v223 * v223);
            if ( v224 > 0.000001 )
            {
              v225 = fminf(100.0, 1.0 / v224);
              v223 = v223 * v225;
              v222 = v222 * v225;
            }
            v226 = 2 * v220;
            v227 = 2 * v216;
            **(float **)(a1 + 72) = *(v218 - 1) - (float)(v217 * v223);
            *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v218 - (float)(v217 * v222);
            v228 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v228 + 8) = v179;
            *(_DWORD *)(v228 + 12) = v180;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
            *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v217 * v223) + *(v218 - 1);
            v229 = (float)(v217 * v222) + *v218;
            v218 += 2;
            *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v229;
            v230 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v230 + 28) = v179;
            *(_DWORD *)(v230 + 32) = v180;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v221;
            v231 = *(_WORD **)(a1 + 80);
            *(_QWORD *)(a1 + 72) += 40LL;
            *v231 = 2 * v216 + v182;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v226 + v182;
            v232 = v226 + v183;
            v220 = v216++;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v232;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v232;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v227 + v183;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v227 + v182;
            *(_QWORD *)(a1 + 80) += 12LL;
          }
          while ( v216 < (int)v176 );
          *(_DWORD *)(a1 + 52) += LOWORD(a9);
          goto LABEL_118;
        }
        sub_1E5DCDF7890((int *)a1, 3 * (v176 - 2), v176);
        v233 = v176;
        do
        {
          v234 = *v177++;
          **(_QWORD **)(a1 + 72) = v234;
          v235 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v235 + 8) = v179;
          *(_DWORD *)(v235 + 12) = v180;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
          *(_QWORD *)(a1 + 72) += 20LL;
          --v233;
        }
        while ( v233 );
        do
        {
          **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v42 - 1;
          v236 = v42++;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v236;
          *(_QWORD *)(a1 + 80) += 6LL;
        }
        while ( v42 < (int)v176 );
        *(_DWORD *)(a1 + 52) += (unsigned __int16)v176;
      }
LABEL_118:
      *(_DWORD *)(a1 + 120) = 0;
      return;
    }
    v43 = *(int **)(a1 + 56);
    v44 = *v43;
    v45 = v43[1];
    if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
    {
      sub_1E5DCDF7890((int *)a1, 3 * (v39 - 2), v39);
      v98 = v39;
      do
      {
        v99 = *v41++;
        **(_QWORD **)(a1 + 72) = v99;
        v100 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v100 + 8) = v44;
        *(_DWORD *)(v100 + 12) = v45;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
        *(_QWORD *)(a1 + 72) += 20LL;
        --v98;
      }
      while ( v98 );
      v101 = 2;
      do
      {
        **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v101 - 1;
        v102 = v101++;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v102;
        *(_QWORD *)(a1 + 80) += 6LL;
      }
      while ( v101 < (int)v39 );
      v40 = (int *)(a1 + 52);
      *(_DWORD *)(a1 + 52) += (unsigned __int16)v39;
LABEL_52:
      v33 = (unsigned int *)(a1 + 120);
      goto LABEL_53;
    }
    v46 = *(float *)(a1 + 192);
    a10 = a4 & 0xFFFFFF;
    LODWORD(a9) = 2 * v39;
    sub_1E5DCDF7890((int *)a1, v39 + 8 * v39 - 6, 2 * v39);
    v47 = *(_DWORD *)(a1 + 52);
    v48 = 2;
    do
    {
      v49 = 2 * v48++;
      v50 = v47 + v49;
      **(_WORD **)(a1 + 80) = v47;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v50 - 2;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v50;
      *(_QWORD *)(a1 + 80) += 6LL;
    }
    while ( v48 < (int)v39 );
    sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v39);
    v51 = v39 - 1;
    v52 = 0;
    v53 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
    if ( (int)v39 < 4LL )
    {
      v73 = v51;
    }
    else
    {
      v237[0] = (int)v39 - 3LL;
      v54 = v53 - (_QWORD)v41;
      v55 = 8LL * v51;
      v56 = (float *)v41 + 3;
      do
      {
        v57 = *(v56 - 3) - *(float *)((char *)v41 + v55);
        v58 = *(v56 - 2) - *(float *)((char *)v41 + v55 + 4);
        v59 = (float)(v58 * v58) + (float)(v57 * v57);
        if ( v59 > 0.0 )
        {
          v60 = 1.0 / fsqrt(v59);
          v57 = v57 * v60;
          v58 = v58 * v60;
        }
        *(float *)(v55 + v53) = v58;
        *(float *)(v55 + v53 + 4) = -v57;
        v61 = *(v56 - 1) - *(v56 - 3);
        v62 = *v56 - *(v56 - 2);
        v63 = (float)(v62 * v62) + (float)(v61 * v61);
        if ( v63 > 0.0 )
        {
          v64 = 1.0 / fsqrt(v63);
          v61 = v61 * v64;
          v62 = v62 * v64;
        }
        *(float *)((char *)v56 + v54 - 12) = v62;
        *(float *)((char *)v56 + v54 - 8) = -v61;
        v65 = v56[1] - *(v56 - 1);
        v66 = v56[2] - *v56;
        v67 = (float)(v66 * v66) + (float)(v65 * v65);
        if ( v67 > 0.0 )
        {
          v68 = 1.0 / fsqrt(v67);
          v65 = v65 * v68;
          v66 = v66 * v68;
        }
        *(float *)((char *)v56 + v54 - 4) = v66;
        *(float *)((char *)v56 + v54) = -v65;
        v69 = v56[3] - v56[1];
        v70 = v56[4] - v56[2];
        v71 = (float)(v70 * v70) + (float)(v69 * v69);
        if ( v71 > 0.0 )
        {
          v72 = 1.0 / fsqrt(v71);
          v69 = v69 * v72;
          v70 = v70 * v72;
        }
        *(float *)((char *)v56 + v54 + 4) = v70;
        v73 = v52 + 3;
        v55 = (__int64)v56 + 12LL - (_QWORD)v41;
        *(float *)((char *)v56 + v54 + 8) = -v69;
        v52 += 4;
        v56 += 8;
      }
      while ( v52 < v237[0] );
      if ( v52 >= (int)v39 )
        goto LABEL_42;
    }
    v74 = 8 * v73;
    v75 = (int)v39 - v52;
    v76 = (float *)&v41[v52];
    do
    {
      v77 = *v76 - *(float *)((char *)v41 + v74);
      v78 = v76[1] - *(float *)((char *)v41 + v74 + 4);
      v79 = (float)(v78 * v78) + (float)(v77 * v77);
      if ( v79 > 0.0 )
      {
        v80 = 1.0 / fsqrt(v79);
        v77 = v77 * v80;
        v78 = v78 * v80;
      }
      *(float *)(v53 + v74) = v78;
      *(float *)(v53 + v74 + 4) = -v77;
      v74 = (char *)v76 - (char *)v41;
      v76 += 2;
      --v75;
    }
    while ( v75 );
LABEL_42:
    v81 = (float *)v41 + 1;
    v82 = a10;
    v83 = 0;
    v84 = v46 * 0.5;
    v85 = v53 - (_QWORD)v41;
    v86 = v47 + 1;
    do
    {
      v87 = (float)(*(float *)(v53 + 8LL * v51 + 4) + *(float *)((char *)v81 + v85)) * 0.5;
      v88 = (float)(*(float *)((char *)v81 + v85 - 4) + *(float *)(v53 + 8LL * v51)) * 0.5;
      v89 = (float)(v87 * v87) + (float)(v88 * v88);
      if ( v89 > 0.000001 )
      {
        v90 = fminf(100.0, 1.0 / v89);
        v88 = v88 * v90;
        v87 = v87 * v90;
      }
      v91 = 2 * v51;
      v92 = 2 * v83;
      **(float **)(a1 + 72) = *(v81 - 1) - (float)(v84 * v88);
      *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v81 - (float)(v84 * v87);
      v93 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v93 + 8) = v44;
      *(_DWORD *)(v93 + 12) = v45;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
      *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v84 * v88) + *(v81 - 1);
      v94 = (float)(v84 * v87) + *v81;
      v81 += 2;
      *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v94;
      v95 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(v95 + 28) = v44;
      *(_DWORD *)(v95 + 32) = v45;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v82;
      v96 = *(_WORD **)(a1 + 80);
      *(_QWORD *)(a1 + 72) += 40LL;
      *v96 = 2 * v83 + v47;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v91 + v47;
      v97 = v91 + v86;
      v51 = v83++;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v97;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v97;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v92 + v86;
      *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v92 + v47;
      *(_QWORD *)(a1 + 80) += 12LL;
    }
    while ( v83 < (int)v39 );
    v40 = (int *)(a1 + 52);
    *(_DWORD *)(a1 + 52) += LOWORD(a9);
    v42 = 2;
    goto LABEL_52;
  }
}

