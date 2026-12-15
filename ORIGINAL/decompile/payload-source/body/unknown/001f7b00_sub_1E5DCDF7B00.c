// RVA 0x1f7b00  size 3866 B  kind function
// class -
// symbol sub_1E5DCDF7B00  category unknown
// body is Hex-Rays output, unmodified: 001f7b00.c
// RVA 0x1F7B00  EA 0x1E5DCDF7B00  size 3866
// name sub_1E5DCDF7B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF7B00(__int64 a1, float *a2, int a3, int a4, char a5, float a6)
{
  __int64 v6; // r14
  int v7; // r15d
  int *v10; // rax
  int v11; // edx
  char v12; // bp
  int v13; // xmm6_4
  int v14; // xmm7_4
  int v15; // eax
  float v16; // xmm9_4
  __int64 v17; // r13
  float v18; // xmm8_4
  int v19; // ecx
  int v20; // edx
  __int64 v21; // r10
  __int64 v22; // r12
  int v23; // ecx
  __int64 v24; // r8
  float *v25; // rsi
  float *v26; // r11
  int v27; // ebp
  __int64 v28; // r12
  int v29; // r15d
  float *v30; // r13
  __int64 v31; // rdx
  float v32; // xmm1_4
  float v33; // xmm2_4
  float v34; // xmm3_4
  float v35; // xmm0_4
  float *v36; // r9
  __int64 v37; // rax
  float v38; // xmm1_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm0_4
  __int64 v42; // rcx
  float v43; // xmm1_4
  float v44; // xmm2_4
  float v45; // xmm3_4
  float v46; // xmm0_4
  __int64 v47; // rcx
  __int64 v48; // rdx
  float v49; // xmm1_4
  float v50; // xmm2_4
  float v51; // xmm3_4
  float v52; // xmm0_4
  int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rax
  float v56; // xmm1_4
  float v57; // xmm2_4
  float v58; // xmm3_4
  float v59; // xmm0_4
  float v60; // xmm8_4
  __int64 v61; // rcx
  float v62; // xmm1_4
  float v63; // xmm2_4
  float v64; // xmm0_4
  float v65; // xmm0_4
  float v66; // xmm1_4
  float v67; // xmm1_4
  float v68; // xmm1_4
  float v69; // xmm0_4
  float v70; // xmm0_4
  __int64 v71; // r13
  int v72; // ebp
  float v73; // xmm11_4
  int v74; // r15d
  __int64 v75; // rcx
  __int64 v76; // rdx
  int v77; // r8d
  __int64 v78; // rax
  float v79; // xmm5_4
  float v80; // xmm4_4
  float v81; // xmm1_4
  float v82; // xmm1_4
  __int64 v83; // rcx
  __int16 v84; // r9
  __int16 v85; // dx
  float v86; // xmm2_4
  __int16 v87; // r8
  float v88; // xmm3_4
  float v89; // xmm0_4
  float v90; // xmm4_4
  float v91; // xmm1_4
  float v92; // xmm5_4
  __int16 v93; // r15
  float *v94; // r11
  __int64 v95; // xmm0_8
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rcx
  float v101; // xmm1_4
  float v102; // xmm0_4
  float v103; // xmm1_4
  float v104; // xmm0_4
  int v105; // r8d
  __int64 v106; // r13
  int v107; // ebp
  __int64 v108; // rcx
  __int64 v109; // r9
  int v110; // edx
  __int64 v111; // rax
  float v112; // xmm2_4
  float v113; // xmm3_4
  float v114; // xmm1_4
  float v115; // xmm1_4
  __int64 v116; // rcx
  float v117; // xmm2_4
  __int16 v118; // r9
  float v119; // xmm3_4
  __int64 v120; // rax
  __int64 v121; // xmm0_8
  __int64 v122; // xmm0_8
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // rax
  float v126; // xmm8_4
  __int64 v127; // rdx
  int v128; // ebp
  float v129; // xmm4_4
  __int64 v130; // r8
  __int64 v131; // rcx
  float v132; // xmm2_4
  float v133; // xmm3_4
  float v134; // xmm1_4
  float v135; // xmm0_4
  float v136; // xmm3_4
  float v137; // xmm2_4
  __int64 v138; // rax
  __int64 v139; // rax
  __int64 v140; // rax
  float v141; // xmm2_4
  __int64 v142; // rax
  _WORD *v143; // rcx
  unsigned __int8 v144; // [rsp+20h] [rbp-F8h]
  __int16 v145; // [rsp+22h] [rbp-F6h]
  unsigned __int16 v146; // [rsp+28h] [rbp-F0h]
  int v147; // [rsp+2Ch] [rbp-ECh]
  __int64 v148; // [rsp+30h] [rbp-E8h]
  __int128 v149; // [rsp+30h] [rbp-E8h]
  __int64 v150; // [rsp+48h] [rbp-D0h]
  char v151; // [rsp+130h] [rbp+18h]
  int v152; // [rsp+130h] [rbp+18h]
  char v154; // [rsp+140h] [rbp+28h]

  v6 = a3;
  v7 = a4;
  if ( a3 >= 2 && (a4 & 0xFF000000) != 0 )
  {
    v10 = *(int **)(a1 + 56);
    v11 = *(_DWORD *)(a1 + 48);
    v12 = a5 & 1;
    v13 = *v10;
    v14 = v10[1];
    v15 = a3;
    if ( (a5 & 1) == 0 )
      v15 = a3 - 1;
    v16 = *(float *)(a1 + 192);
    v17 = v15;
    v154 = a5 & 1;
    v150 = v15;
    if ( (v11 & 1) != 0 )
    {
      v147 = a4 & 0xFFFFFF;
      v18 = fmaxf(a6, 1.0);
      v19 = (int)v18;
      if ( (v11 & 2) != 0 && v19 < 63 && (float)(v18 - (float)v19) <= 0.0000099999997 && v16 == 1.0 )
      {
        v144 = 1;
        v146 = 2 * a3;
        sub_1E5DCDF7890((int *)a1, 6 * v15, 2 * a3);
        v151 = 1;
      }
      else
      {
        v144 = 0;
        if ( a6 > v16 )
        {
          v146 = 4 * a3;
          sub_1E5DCDF7890((int *)a1, 18 * v15, 4 * a3);
          v20 = 5;
          v144 = 0;
          v151 = 0;
          goto LABEL_15;
        }
        v146 = 3 * a3;
        sub_1E5DCDF7890((int *)a1, 12 * v15, 3 * a3);
        v151 = 0;
      }
      v20 = 3;
LABEL_15:
      sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)(v6 * v20));
      v21 = 0;
      v22 = v6;
      v23 = 0;
      v24 = 0;
      v25 = *(float **)(*(_QWORD *)(a1 + 56) + 56LL);
      v26 = &v25[2 * v6];
      if ( v17 >= 4 )
      {
        v27 = 2;
        v28 = v17 - 3;
        v29 = 0;
        do
        {
          v30 = &a2[2 * v24];
          v31 = 0;
          if ( v27 - 1 != (_DWORD)v6 )
            v31 = v24 + 1;
          v32 = a2[2 * v31] - *v30;
          v33 = a2[2 * v31 + 1] - v30[1];
          v34 = (float)(v33 * v33) + (float)(v32 * v32);
          if ( v34 > 0.0 )
          {
            v35 = 1.0 / fsqrt(v34);
            v32 = v32 * v35;
            v33 = v33 * v35;
          }
          v25[2 * v24] = v33;
          v36 = &v25[2 * v24];
          v36[1] = -v32;
          v37 = 0;
          if ( v27 != (_DWORD)v6 )
            v37 = v24 + 2;
          v38 = a2[2 * v37] - v30[2];
          v39 = a2[2 * v37 + 1] - v30[3];
          v40 = (float)(v39 * v39) + (float)(v38 * v38);
          if ( v40 > 0.0 )
          {
            v41 = 1.0 / fsqrt(v40);
            v38 = v38 * v41;
            v39 = v39 * v41;
          }
          v36[2] = v39;
          v148 = v24 + 3;
          v36[3] = -v38;
          v42 = 0;
          if ( v27 + 1 != (_DWORD)v6 )
            v42 = v24 + 3;
          v43 = a2[2 * v42] - a2[2 * v24 + 4];
          v44 = a2[2 * v42 + 1] - v30[5];
          v45 = (float)(v44 * v44) + (float)(v43 * v43);
          if ( v45 > 0.0 )
          {
            v46 = 1.0 / fsqrt(v45);
            v43 = v43 * v46;
            v44 = v44 * v46;
          }
          v25[2 * v24 + 4] = v44;
          v47 = v24 + 4;
          v36[5] = -v43;
          v48 = 0;
          if ( v27 + 2 != (_DWORD)v6 )
            v48 = v24 + 4;
          v24 += 4;
          v49 = a2[2 * v48] - a2[2 * v148];
          v50 = a2[2 * v48 + 1] - v30[7];
          v51 = (float)(v50 * v50) + (float)(v49 * v49);
          if ( v51 > 0.0 )
          {
            v52 = 1.0 / fsqrt(v51);
            v49 = v49 * v52;
            v50 = v50 * v52;
          }
          v29 += 4;
          v25[2 * v148] = v50;
          v27 += 4;
          v36[7] = -v49;
        }
        while ( v47 < v28 );
        v17 = v150;
        v22 = v6;
        v12 = v154;
        v23 = v29;
        v7 = a4;
      }
      if ( v24 < v17 )
      {
        v53 = v23 + 1;
        do
        {
          v54 = v24 + 1;
          v55 = 0;
          if ( v53 != (_DWORD)v6 )
            v55 = v24 + 1;
          v56 = a2[2 * v55] - a2[2 * v24];
          v57 = a2[2 * v55 + 1] - a2[2 * v24 + 1];
          v58 = (float)(v57 * v57) + (float)(v56 * v56);
          if ( v58 > 0.0 )
          {
            v59 = 1.0 / fsqrt(v58);
            v56 = v56 * v59;
            v57 = v57 * v59;
          }
          v25[2 * v24] = v57;
          ++v53;
          v25[2 * v24++ + 1] = -v56;
        }
        while ( v54 < v17 );
      }
      if ( !v12 )
        *(_QWORD *)&v25[2 * v22 - 2] = *(_QWORD *)&v25[2 * v22 - 4];
      if ( v151 )
      {
        v16 = (float)(v18 * 0.5) + 1.0;
      }
      else if ( a6 > v16 )
      {
        v60 = (float)(v18 - v16) * 0.5;
        if ( !v12 )
        {
          v61 = 4 * (int)v6 - 4;
          v62 = (float)((float)(v60 + v16) * v25[1]) + a2[1];
          *v26 = (float)((float)(v60 + v16) * *v25) + *a2;
          v26[1] = v62;
          v63 = (float)(v60 * v25[1]) + a2[1];
          v26[2] = (float)(v60 * *v25) + *a2;
          v26[3] = v63;
          v64 = *a2 - (float)(v60 * *v25);
          v26[5] = a2[1] - (float)(v60 * v25[1]);
          v26[4] = v64;
          v65 = *a2;
          v66 = (float)(v60 + v16) * *v25;
          v26[7] = a2[1] - (float)((float)(v60 + v16) * v25[1]);
          v26[6] = v65 - v66;
          v67 = (float)((float)(v60 + v16) * v25[2 * v22 - 1]) + a2[2 * v22 - 1];
          v26[2 * v61] = (float)((float)(v60 + v16) * v25[2 * v22 - 2]) + a2[2 * v22 - 2];
          v26[2 * v61 + 1] = v67;
          v68 = (float)(v60 * v25[2 * v22 - 1]) + a2[2 * v22 - 1];
          v26[2 * v61 + 2] = (float)(v60 * v25[2 * v22 - 2]) + a2[2 * v22 - 2];
          v26[2 * v61 + 3] = v68;
          v69 = a2[2 * v22 - 2] - (float)(v60 * v25[2 * v22 - 2]);
          v26[2 * v61 + 5] = a2[2 * v22 - 1] - (float)(v60 * v25[2 * v22 - 1]);
          v26[2 * v61 + 4] = v69;
          v70 = a2[2 * v22 - 2] - (float)((float)(v60 + v16) * v25[2 * v22 - 2]);
          v26[2 * v61 + 7] = a2[2 * v22 - 1] - (float)((float)(v60 + v16) * v25[2 * v22 - 1]);
          v26[2 * v61 + 6] = v70;
        }
        if ( v17 > 0 )
        {
          v71 = 0;
          v72 = 1;
          v73 = v60 + v16;
          v74 = *(_DWORD *)(a1 + 52);
          do
          {
            v75 = 0;
            v76 = v71;
            if ( v72 != (_DWORD)v6 )
              v75 = v71 + 1;
            ++v71;
            if ( v72 == (_DWORD)v6 )
              v77 = *(_DWORD *)(a1 + 52);
            else
              v77 = v74 + 4;
            v78 = 2 * v75;
            v152 = v77;
            v79 = (float)(v25[2 * v75 + 1] + v25[2 * v76 + 1]) * 0.5;
            v80 = (float)(v25[2 * v76] + v25[2 * v75]) * 0.5;
            v81 = (float)(v79 * v79) + (float)(v80 * v80);
            if ( v81 > 0.000001 )
            {
              v82 = fminf(100.0, 1.0 / v81);
              v80 = v80 * v82;
              v79 = v79 * v82;
            }
            v83 = 8 * v75;
            v84 = v77 + 1;
            v85 = v74 + 2;
            v86 = v73 * v80;
            v87 = v77 + 2;
            ++v72;
            v88 = v73 * v79;
            v89 = v73 * v80;
            v90 = v80 * v60;
            v91 = v73 * v79;
            v92 = v79 * v60;
            v26[v83] = v89 + a2[v78];
            v26[v83 + 1] = v91 + a2[v78 + 1];
            v26[v83 + 2] = v90 + a2[v78];
            v26[v83 + 3] = v92 + a2[v78 + 1];
            v26[v83 + 4] = a2[v78] - v90;
            v26[v83 + 5] = a2[v78 + 1] - v92;
            v26[v83 + 6] = a2[v78] - v86;
            v26[v83 + 7] = a2[v78 + 1] - v88;
            **(_WORD **)(a1 + 80) = v84;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v74 + 1;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v74 + 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v74 + 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v87;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v84;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 12LL) = v84;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 14LL) = v74 + 1;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 16LL) = v74;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 18LL) = v74;
            v93 = v74 + 3;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 20LL) = v152;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 22LL) = v84;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 24LL) = v87;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 26LL) = v85;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 28LL) = v93;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 30LL) = v93;
            v74 = v152;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 32LL) = v152 + 3;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 34LL) = v87;
            *(_QWORD *)(a1 + 80) += 36LL;
          }
          while ( v71 < v150 );
          v22 = v6;
          v7 = a4;
        }
        if ( v22 )
        {
          v94 = v26 + 4;
          do
          {
            v95 = *((_QWORD *)v94 - 2);
            v94 += 8;
            ++v21;
            **(_QWORD **)(a1 + 72) = v95;
            v96 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v96 + 8) = v13;
            *(_DWORD *)(v96 + 12) = v14;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v147;
            *(_QWORD *)(*(_QWORD *)(a1 + 72) + 20LL) = *((_QWORD *)v94 - 5);
            v97 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v97 + 28) = v13;
            *(_DWORD *)(v97 + 32) = v14;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v7;
            *(_QWORD *)(*(_QWORD *)(a1 + 72) + 40LL) = *((_QWORD *)v94 - 4);
            v98 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v98 + 48) = v13;
            *(_DWORD *)(v98 + 52) = v14;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = v7;
            *(_QWORD *)(*(_QWORD *)(a1 + 72) + 60LL) = *((_QWORD *)v94 - 3);
            v99 = *(_QWORD *)(a1 + 72);
            *(_DWORD *)(v99 + 68) = v13;
            *(_DWORD *)(v99 + 72) = v14;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 76LL) = v147;
            *(_QWORD *)(a1 + 72) += 80LL;
          }
          while ( v21 < v22 );
        }
LABEL_86:
        *(_DWORD *)(a1 + 52) += v146;
        return;
      }
      if ( !v12 )
      {
        v100 = 2 * (int)v6;
        v101 = (float)(v16 * v25[1]) + a2[1];
        *v26 = (float)(v16 * *v25) + *a2;
        v26[1] = v101;
        v102 = *a2 - (float)(v16 * *v25);
        v26[3] = a2[1] - (float)(v16 * v25[1]);
        v26[2] = v102;
        v103 = (float)(v16 * v25[2 * v22 - 1]) + a2[2 * v22 - 1];
        v26[2 * v100 - 4] = (float)(v16 * v25[2 * v22 - 2]) + a2[2 * v22 - 2];
        v26[2 * v100 - 3] = v103;
        v104 = a2[2 * v22 - 2] - (float)(v16 * v25[2 * v22 - 2]);
        v26[2 * v100 - 1] = a2[2 * v22 - 1] - (float)(v16 * v25[2 * v22 - 1]);
        v26[2 * v100 - 2] = v104;
      }
      v105 = *(_DWORD *)(a1 + 52);
      if ( v17 > 0 )
      {
        v106 = 0;
        v107 = 1;
        do
        {
          v108 = 0;
          v109 = v106;
          if ( v107 != (_DWORD)v6 )
            v108 = v106 + 1;
          ++v106;
          if ( v107 == (_DWORD)v6 )
            v110 = *(_DWORD *)(a1 + 52);
          else
            v110 = v105 + (v144 ^ 1) + 2;
          v111 = 2 * v108;
          v112 = (float)(v25[2 * v109] + v25[2 * v108]) * 0.5;
          v113 = (float)(v25[2 * v109 + 1] + v25[2 * v108 + 1]) * 0.5;
          v114 = (float)(v113 * v113) + (float)(v112 * v112);
          if ( v114 > 0.000001 )
          {
            v115 = fminf(100.0, 1.0 / v114);
            v112 = v112 * v115;
            v113 = v113 * v115;
          }
          v116 = 2 * v108;
          v117 = v112 * v16;
          v118 = v105 + 1;
          v119 = v113 * v16;
          v26[2 * v116] = v117 + a2[v111];
          v26[2 * v116 + 1] = v119 + a2[v111 + 1];
          v26[2 * v116 + 2] = a2[v111] - v117;
          v26[2 * v116 + 3] = a2[v111 + 1] - v119;
          v145 = v110 + 1;
          **(_WORD **)(a1 + 80) = v110;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v105;
          v120 = *(_QWORD *)(a1 + 80);
          if ( v151 )
          {
            *(_WORD *)(v120 + 4) = v118;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v110 + 1;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v118;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v110;
            *(_QWORD *)(a1 + 80) += 12LL;
          }
          else
          {
            *(_WORD *)(v120 + 4) = v105 + 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v105 + 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v110 + 2;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v110;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 12LL) = v145;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 14LL) = v118;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 16LL) = v105;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 18LL) = v105;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 20LL) = v110;
            *(_WORD *)(*(_QWORD *)(a1 + 80) + 22LL) = v145;
            *(_QWORD *)(a1 + 80) += 24LL;
          }
          ++v107;
          v105 = v110;
        }
        while ( v106 < v150 );
        v7 = a4;
        v22 = v6;
      }
      if ( v151 )
      {
        v149 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 520LL) + 16LL * (int)v18);
        if ( v22 )
        {
          do
          {
            v121 = *(_QWORD *)v26;
            v26 += 4;
            ++v21;
            **(_QWORD **)(a1 + 72) = v121;
            *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v149;
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v7;
            *(_QWORD *)(*(_QWORD *)(a1 + 72) + 20LL) = *((_QWORD *)v26 - 1);
            *(_QWORD *)(*(_QWORD *)(a1 + 72) + 28LL) = *((_QWORD *)&v149 + 1);
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v7;
            *(_QWORD *)(a1 + 72) += 40LL;
          }
          while ( v21 < v22 );
        }
      }
      else if ( v22 )
      {
        do
        {
          v122 = *(_QWORD *)a2;
          a2 += 2;
          v26 += 4;
          ++v21;
          **(_QWORD **)(a1 + 72) = v122;
          v123 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v123 + 8) = v13;
          *(_DWORD *)(v123 + 12) = v14;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v7;
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 20LL) = *((_QWORD *)v26 - 2);
          v124 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v124 + 28) = v13;
          *(_DWORD *)(v124 + 32) = v14;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v147;
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 40LL) = *((_QWORD *)v26 - 1);
          v125 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v125 + 48) = v13;
          *(_DWORD *)(v125 + 52) = v14;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = v147;
          *(_QWORD *)(a1 + 72) += 60LL;
        }
        while ( v21 < v22 );
      }
      goto LABEL_86;
    }
    sub_1E5DCDF7890((int *)a1, 6 * v15, 4 * v15);
    if ( v17 > 0 )
    {
      v126 = a6 * 0.5;
      v127 = 0;
      v128 = 1;
      do
      {
        v129 = a2[2 * v127];
        v130 = v127 + 1;
        v131 = 0;
        if ( v128 != (_DWORD)v6 )
          v131 = v127 + 1;
        v132 = a2[2 * v131] - v129;
        v133 = a2[2 * v131 + 1] - a2[2 * v127 + 1];
        v134 = (float)(v133 * v133) + (float)(v132 * v132);
        if ( v134 > 0.0 )
        {
          v135 = 1.0 / fsqrt(v134);
          v132 = v132 * v135;
          v133 = v133 * v135;
        }
        ++v128;
        v136 = v133 * v126;
        v137 = v132 * v126;
        **(float **)(a1 + 72) = v136 + v129;
        *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = a2[2 * v127 + 1] - v137;
        v138 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v138 + 8) = v13;
        *(_DWORD *)(v138 + 12) = v14;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v7;
        *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = v136 + a2[2 * v131];
        *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = a2[2 * v131 + 1] - v137;
        v139 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v139 + 28) = v13;
        *(_DWORD *)(v139 + 32) = v14;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v7;
        *(float *)(*(_QWORD *)(a1 + 72) + 40LL) = a2[2 * v131] - v136;
        *(float *)(*(_QWORD *)(a1 + 72) + 44LL) = v137 + a2[2 * v131 + 1];
        v140 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v140 + 48) = v13;
        *(_DWORD *)(v140 + 52) = v14;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = v7;
        *(float *)(*(_QWORD *)(a1 + 72) + 60LL) = a2[2 * v127] - v136;
        v141 = v137 + a2[2 * v127++ + 1];
        *(float *)(*(_QWORD *)(a1 + 72) + 64LL) = v141;
        v142 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v142 + 68) = v13;
        *(_DWORD *)(v142 + 72) = v14;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 76LL) = v7;
        v143 = *(_WORD **)(a1 + 80);
        LOWORD(v142) = *(_WORD *)(a1 + 52);
        *(_QWORD *)(a1 + 72) += 80LL;
        *v143 = v142;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + 1;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + 2;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = *(_WORD *)(a1 + 52);
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = *(_WORD *)(a1 + 52) + 2;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = *(_WORD *)(a1 + 52) + 3;
        *(_QWORD *)(a1 + 80) += 12LL;
        *(_DWORD *)(a1 + 52) += 4;
      }
      while ( v130 < v17 );
    }
  }
}

