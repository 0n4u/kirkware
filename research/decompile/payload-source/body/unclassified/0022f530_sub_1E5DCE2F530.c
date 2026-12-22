// RVA 0x22f530  size 2544 B  kind function
// class -
// symbol sub_1E5DCE2F530  category unclassified
// body is Hex-Rays output, unmodified: 0022f530.c
// RVA 0x22F530  EA 0x1E5DCE2F530  size 2544
// name sub_1E5DCE2F530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE2F530(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        int a8,
        unsigned int a9,
        int a10,
        __int64 *a11,
        float *a12)
{
  float *v15; // r14
  float v16; // xmm10_4
  int v17; // ebp
  float *v18; // rax
  float v19; // xmm4_4
  float v20; // xmm7_4
  float v21; // xmm1_4
  float v22; // xmm1_4
  float v23; // xmm3_4
  float v24; // xmm2_4
  int v25; // r8d
  int v26; // ecx
  float v27; // xmm7_4
  float v28; // xmm4_4
  float v29; // xmm0_4
  float v30; // xmm9_4
  float v31; // xmm7_4
  float v32; // xmm9_4
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // r8d
  int v37; // ecx
  int v38; // eax
  int v39; // ecx
  int v40; // r8d
  int v41; // ecx
  int v42; // eax
  float v43; // xmm1_4
  float v44; // xmm0_4
  float *v45; // rax
  float v46; // xmm7_4
  float v47; // xmm2_4
  float v48; // xmm4_4
  int v49; // r8d
  int *v50; // r15
  int v51; // ecx
  float v52; // xmm7_4
  float v53; // xmm9_4
  float v54; // xmm7_4
  float v55; // xmm9_4
  float v56; // xmm1_4
  int v57; // ecx
  int v58; // eax
  int v59; // ecx
  float v60; // xmm0_4
  int *v61; // rsi
  int v62; // r8d
  float v63; // xmm1_4
  int v64; // ecx
  int v65; // eax
  int v66; // ecx
  signed int v67; // r8d
  int v68; // ecx
  __int64 v69; // rsi
  __int64 *v70; // rdi
  int *v71; // rax
  int v72; // xmm7_4
  int v73; // xmm9_4
  float v74; // xmm10_4
  int v75; // r15d
  int v76; // r8d
  __int16 v77; // dx
  __int16 v78; // dx
  __int64 v79; // rdx
  __int64 v80; // r9
  unsigned int v81; // eax
  __int64 v82; // r8
  char *v83; // rcx
  float *v84; // rax
  float v85; // xmm2_4
  float v86; // xmm3_4
  float v87; // xmm1_4
  float v88; // xmm1_4
  float v89; // xmm2_4
  float v90; // xmm3_4
  float v91; // xmm1_4
  float v92; // xmm1_4
  float v93; // xmm2_4
  float v94; // xmm3_4
  float v95; // xmm1_4
  float v96; // xmm1_4
  float v97; // xmm2_4
  float v98; // xmm3_4
  float v99; // xmm1_4
  float v100; // xmm1_4
  __int64 v101; // r11
  __int64 v102; // rax
  __int64 v103; // r10
  float *v104; // rcx
  float v105; // xmm2_4
  float v106; // xmm3_4
  float v107; // xmm1_4
  float v108; // xmm1_4
  float *v109; // r10
  unsigned int v110; // ebp
  int v111; // r14d
  float v112; // xmm10_4
  __int64 v113; // r11
  __int16 v114; // di
  float v115; // xmm4_4
  float v116; // xmm3_4
  float v117; // xmm1_4
  float v118; // xmm1_4
  __int16 v119; // bp
  __int16 v120; // dx
  __int64 v121; // rax
  float v122; // xmm3_4
  __int64 v123; // rax
  _WORD *v124; // rax
  __int16 v125; // cx
  int v126; // eax
  __int64 v127; // rcx
  __int64 v128; // xmm0_8
  __int64 v129; // rax
  int v130; // r8d
  __int16 v131; // cx
  __int64 v132; // [rsp+40h] [rbp-B8h]
  __int64 v133; // [rsp+40h] [rbp-B8h]
  __int64 v134; // [rsp+40h] [rbp-B8h]
  __int64 v135; // [rsp+48h] [rbp-B0h] BYREF
  float v136[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v137; // [rsp+58h] [rbp-A0h] BYREF

  if ( a9 >= 0x1000000 )
  {
    v15 = (float *)(a2 + 24);
    v16 = a3 * 0.5;
    sub_1E5DCDFBAF0(a1, (__int64 *)a2, a2 + 8, (float *)(a2 + 16), (float *)(a2 + 24), a9, a3);
    v17 = 8;
    if ( a4 > 0.0 )
    {
      if ( a11 )
      {
        v18 = (float *)&v137;
        v137 = *a11;
      }
      else
      {
        v18 = (float *)sub_1E5DCE403B0((unsigned int)&v135, a2, (int)a2 + 8, (int)a2 + 16, (__int64)v15, 0);
      }
      v19 = *v18;
      v20 = v18[1];
      v21 = (float)(v20 * v20) + (float)(v19 * v19);
      if ( v21 <= 0.0 )
        v22 = 0.0;
      else
        v22 = 1.0 / fsqrt(v21);
      v23 = *(float *)a2;
      v24 = *(float *)(a2 + 4);
      v25 = *(_DWORD *)(a1 + 124);
      v26 = *(_DWORD *)(a1 + 120);
      v27 = v20 * v22;
      v28 = v19 * v22;
      *(float *)&v135 = *(float *)a2 - (float)(v28 * a4);
      v29 = v24 - (float)(v27 * a4);
      v30 = fmaxf(a5 * 0.5, v16);
      *((float *)&v135 + 1) = v29;
      v31 = (float)-v27 * v30;
      v32 = v30 * v28;
      if ( v26 == v25 )
      {
        v33 = v26 + 1;
        if ( v25 )
          v34 = v25 + v25 / 2;
        else
          v34 = 8;
        if ( v34 > v33 )
          v33 = v34;
        sub_1E5DCDDF040((int *)(a1 + 120), v33);
      }
      *((float *)&v132 + 1) = v24 - v32;
      *(float *)&v132 = v23 - v31;
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(int *)(a1 + 120)) = v132;
      v35 = *(_DWORD *)(a1 + 120) + 1;
      *(_DWORD *)(a1 + 120) = v35;
      v36 = *(_DWORD *)(a1 + 124);
      *(float *)&v133 = v31 + *(float *)a2;
      *((float *)&v133 + 1) = v32 + *(float *)(a2 + 4);
      if ( v35 == v36 )
      {
        v37 = v35 + 1;
        if ( v36 )
          v38 = v36 + v36 / 2;
        else
          v38 = 8;
        if ( v38 > v37 )
          v37 = v38;
        sub_1E5DCDDF040((int *)(a1 + 120), v37);
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(int *)(a1 + 120)) = v133;
      v39 = *(_DWORD *)(a1 + 120) + 1;
      *(_DWORD *)(a1 + 120) = v39;
      v40 = *(_DWORD *)(a1 + 124);
      if ( v39 == v40 )
      {
        v41 = v39 + 1;
        if ( v40 )
          v42 = v40 + v40 / 2;
        else
          v42 = 8;
        if ( v42 > v41 )
          v41 = v42;
        sub_1E5DCDDF040((int *)(a1 + 120), v41);
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * (int)(*(_DWORD *)(a1 + 120))++) = v135;
      sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *(_DWORD *)(a1 + 120), a9);
      *(_DWORD *)(a1 + 120) = 0;
    }
    if ( a6 > 0.0 )
    {
      if ( a12 )
      {
        v43 = -*a12;
        v44 = -a12[1];
        v136[0] = v43;
        v136[1] = v44;
        v45 = v136;
      }
      else
      {
        v45 = (float *)sub_1E5DCE403B0((unsigned int)&v135, a2, (int)a2 + 8, (int)a2 + 16, (__int64)v15, 1065353216);
        v43 = *v45;
      }
      v46 = v45[1];
      v47 = (float)(v46 * v46) + (float)(v43 * v43);
      if ( v47 <= 0.0 )
        v48 = 0.0;
      else
        v48 = 1.0 / fsqrt(v47);
      v49 = *(_DWORD *)(a1 + 124);
      v50 = (int *)(a1 + 120);
      v51 = *(_DWORD *)(a1 + 120);
      v52 = v46 * v48;
      *(float *)&v134 = (float)((float)(v48 * v43) * a6) + *v15;
      v53 = fmaxf(a7 * 0.5, v16);
      *((float *)&v134 + 1) = (float)(v52 * a6) + v15[1];
      v54 = (float)-v52 * v53;
      v55 = v53 * (float)(v48 * v43);
      v56 = v55 + v15[1];
      *(float *)&v135 = v54 + *v15;
      *((float *)&v135 + 1) = v56;
      if ( v51 == v49 )
      {
        v57 = v51 + 1;
        if ( v49 )
          v58 = v49 + v49 / 2;
        else
          v58 = 8;
        if ( v58 > v57 )
          v57 = v58;
        sub_1E5DCDDF040((int *)(a1 + 120), v57);
        v50 = (int *)(a1 + 120);
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(int *)(a1 + 120)) = v135;
      v59 = *(_DWORD *)(a1 + 120) + 1;
      *(_DWORD *)(a1 + 120) = v59;
      v60 = *(float *)(a2 + 24);
      v61 = (int *)(a1 + 120);
      v62 = *(_DWORD *)(a1 + 124);
      v63 = v15[1] - v55;
      *(float *)&v135 = v60 - v54;
      *((float *)&v135 + 1) = v63;
      if ( v59 == v62 )
      {
        v64 = v59 + 1;
        if ( v62 )
          v65 = v62 + v62 / 2;
        else
          v65 = 8;
        if ( v65 > v64 )
          v64 = v65;
        sub_1E5DCDDF040((int *)(a1 + 120), v64);
        v61 = v50;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * *(int *)(a1 + 120)) = v135;
      v66 = *(_DWORD *)(a1 + 120) + 1;
      *(_DWORD *)(a1 + 120) = v66;
      v67 = v61[1];
      if ( v66 == v67 )
      {
        v68 = v66 + 1;
        if ( v67 )
          v17 = v67 + v67 / 2;
        if ( v17 > v68 )
          v68 = v17;
        sub_1E5DCDDF040(v61, v68);
      }
      *(_QWORD *)(*((_QWORD *)v61 + 1) + 8LL * (*v61)++) = v134;
      v69 = (unsigned int)*v61;
      v70 = *(__int64 **)(a1 + 128);
      if ( (int)v69 < 3 || (a9 & 0xFF000000) == 0 )
        goto LABEL_92;
      v71 = *(int **)(a1 + 56);
      v72 = *v71;
      v73 = v71[1];
      if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
      {
        sub_1E5DCDF7890((int *)a1, 3 * (v69 - 2), v69);
        v127 = v69;
        do
        {
          v128 = *v70++;
          **(_QWORD **)(a1 + 72) = v128;
          v129 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v129 + 8) = v72;
          *(_DWORD *)(v129 + 12) = v73;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a9;
          *(_QWORD *)(a1 + 72) += 20LL;
          --v127;
        }
        while ( v127 );
        v130 = 2;
        do
        {
          **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v130 - 1;
          v131 = v130++;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v131;
          *(_QWORD *)(a1 + 80) += 6LL;
        }
        while ( v130 < (int)v69 );
        v126 = (unsigned __int16)v69;
LABEL_91:
        *(_DWORD *)(a1 + 52) += v126;
LABEL_92:
        *(_DWORD *)(a1 + 120) = 0;
        return;
      }
      v74 = *(float *)(a1 + 192);
      sub_1E5DCDF7890((int *)a1, v69 + 8 * v69 - 6, 2 * v69);
      v75 = *(_DWORD *)(a1 + 52);
      v76 = 2;
      do
      {
        v77 = 2 * v76++;
        v78 = v75 + v77;
        **(_WORD **)(a1 + 80) = v75;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v78 - 2;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v78;
        *(_QWORD *)(a1 + 80) += 6LL;
      }
      while ( v76 < (int)v69 );
      sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, v69);
      v79 = 0;
      v80 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
      v81 = v69 - 1;
      if ( (int)v69 < 4LL )
      {
        v101 = (int)v81;
      }
      else
      {
        v82 = 8LL * v81;
        v83 = (char *)v70 - v80;
        v84 = (float *)(v80 + 12);
        do
        {
          v85 = *(float *)((char *)v84 + (_QWORD)v83 - 12) - *(float *)((char *)v70 + v82);
          v86 = *(float *)((char *)v84 + (_QWORD)v83 - 8) - *(float *)((char *)v70 + v82 + 4);
          v87 = (float)(v86 * v86) + (float)(v85 * v85);
          if ( v87 > 0.0 )
          {
            v88 = 1.0 / fsqrt(v87);
            v85 = v85 * v88;
            v86 = v86 * v88;
          }
          *(float *)(v82 + v80) = v86;
          *(float *)(v82 + v80 + 4) = -v85;
          v89 = *(float *)((char *)v84 + (_QWORD)v83 - 4) - *(float *)((char *)v84 + (_QWORD)v83 - 12);
          v90 = *(float *)((char *)v84 + (_QWORD)v83) - *(float *)((char *)v84 + (_QWORD)v83 - 8);
          v91 = (float)(v90 * v90) + (float)(v89 * v89);
          if ( v91 > 0.0 )
          {
            v92 = 1.0 / fsqrt(v91);
            v89 = v89 * v92;
            v90 = v90 * v92;
          }
          *(v84 - 3) = v90;
          *(v84 - 2) = -v89;
          v93 = *(float *)((char *)v84 + (_QWORD)v83 + 4) - *(float *)((char *)v84 + (_QWORD)v83 - 4);
          v94 = *(float *)((char *)v84 + (_QWORD)v83 + 8) - *(float *)((char *)v84 + (_QWORD)v83);
          v95 = (float)(v94 * v94) + (float)(v93 * v93);
          if ( v95 > 0.0 )
          {
            v96 = 1.0 / fsqrt(v95);
            v93 = v93 * v96;
            v94 = v94 * v96;
          }
          *(v84 - 1) = v94;
          *v84 = -v93;
          v97 = *(float *)((char *)v84 + (_QWORD)v83 + 12) - *(float *)((char *)v84 + (_QWORD)v83 + 4);
          v98 = *(float *)((char *)v84 + (_QWORD)v83 + 16) - *(float *)((char *)v84 + (_QWORD)v83 + 8);
          v99 = (float)(v98 * v98) + (float)(v97 * v97);
          if ( v99 > 0.0 )
          {
            v100 = 1.0 / fsqrt(v99);
            v97 = v97 * v100;
            v98 = v98 * v100;
          }
          v84[1] = v98;
          v101 = v79 + 3;
          v82 = (__int64)v84 + 12 - v80;
          v84[2] = -v97;
          v79 += 4;
          v84 += 8;
        }
        while ( v79 < (int)v69 - 3LL );
        if ( v79 >= (int)v69 )
          goto LABEL_81;
      }
      v102 = 8 * v101;
      v103 = (int)v69 - v79;
      v104 = (float *)&v70[v79];
      do
      {
        v105 = *v104 - *(float *)((char *)v70 + v102);
        v106 = v104[1] - *(float *)((char *)v70 + v102 + 4);
        v107 = (float)(v106 * v106) + (float)(v105 * v105);
        if ( v107 > 0.0 )
        {
          v108 = 1.0 / fsqrt(v107);
          v105 = v105 * v108;
          v106 = v106 * v108;
        }
        *(float *)(v80 + v102) = v106;
        *(float *)(v80 + v102 + 4) = -v105;
        v102 = (char *)v104 - (char *)v70;
        v104 += 2;
        --v103;
      }
      while ( v103 );
LABEL_81:
      v109 = (float *)v70 + 1;
      v110 = v69 - 1;
      v111 = 0;
      v112 = v74 * 0.5;
      v113 = v80 - (_QWORD)v70;
      v114 = v75 + 1;
      do
      {
        v115 = (float)(*(float *)(v80 + 8LL * v110 + 4) + *(float *)((char *)v109 + v113)) * 0.5;
        v116 = (float)(*(float *)((char *)v109 + v113 - 4) + *(float *)(v80 + 8LL * v110)) * 0.5;
        v117 = (float)(v115 * v115) + (float)(v116 * v116);
        if ( v117 > 0.000001 )
        {
          v118 = fminf(100.0, 1.0 / v117);
          v116 = v116 * v118;
          v115 = v115 * v118;
        }
        v119 = 2 * v110;
        v120 = 2 * v111;
        **(float **)(a1 + 72) = *(v109 - 1) - (float)(v112 * v116);
        *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v109 - (float)(v112 * v115);
        v121 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v121 + 8) = v72;
        *(_DWORD *)(v121 + 12) = v73;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a9;
        *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v112 * v116) + *(v109 - 1);
        v122 = (float)(v112 * v115) + *v109;
        v109 += 2;
        *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v122;
        v123 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v123 + 28) = v72;
        *(_DWORD *)(v123 + 32) = v73;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = a9 & 0xFFFFFF;
        v124 = *(_WORD **)(a1 + 80);
        *(_QWORD *)(a1 + 72) += 40LL;
        *v124 = v75 + 2 * v111;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v75 + v119;
        v125 = v114 + v119;
        v110 = v111++;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v125;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v125;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v120 + v114;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v75 + v120;
        *(_QWORD *)(a1 + 80) += 12LL;
      }
      while ( v111 < (int)v69 );
      v126 = (unsigned __int16)(2 * v69);
      goto LABEL_91;
    }
  }
}

