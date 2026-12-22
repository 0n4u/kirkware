// RVA 0x469390  size 3805 B  kind function
// class -
// symbol sub_1E5DD069390  category unclassified
// body is Hex-Rays output, unmodified: 00469390.c
// RVA 0x469390  EA 0x1E5DD069390  size 3805
// name sub_1E5DD069390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD069390(__int64 a1, __int128 *a2, __int64 a3)
{
  char *v4; // rax
  __int64 v5; // r9
  __int64 v6; // r10
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _QWORD *v16; // rcx
  _BYTE *v17; // r10
  _BYTE *v18; // r11
  __int64 v19; // r8
  __int64 v20; // rdx
  _BYTE *v21; // rax
  __int128 *v22; // rcx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  _BYTE *v31; // r9
  _BYTE *v32; // r10
  _QWORD *v33; // rdx
  unsigned int v34; // ecx
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // r11
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // r8
  __int64 v41; // rdx
  unsigned __int64 v42; // rbx
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // r8
  __int64 v45; // rdx
  unsigned __int64 v46; // r11
  __int64 v47; // rdx
  __int64 v48; // r8
  unsigned __int64 v49; // r10
  __int64 v50; // rdx
  unsigned __int64 v51; // rbx
  __int64 v52; // rdx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rbx
  __int64 v55; // r9
  __int64 v56; // rdx
  unsigned __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // r9
  __int64 v60; // rbx
  unsigned __int64 v61; // r11
  unsigned __int64 v62; // r8
  __int64 v63; // rdx
  unsigned __int64 v64; // r11
  unsigned __int64 v65; // r10
  unsigned __int64 v66; // r8
  unsigned __int64 v67; // rsi
  __int64 v68; // rdx
  __int64 v69; // r13
  __int64 v70; // r9
  unsigned __int64 *v71; // r14
  unsigned __int64 *v72; // r12
  __int64 v73; // rbx
  unsigned __int64 v74; // r8
  __int64 v75; // r11
  __int64 v76; // r11
  unsigned __int64 v77; // r10
  unsigned __int64 v78; // r9
  __int64 v79; // rdx
  unsigned __int64 v80; // r8
  unsigned __int64 v81; // rdi
  __int64 v82; // r15
  unsigned __int64 v83; // rdx
  unsigned __int64 v84; // r10
  unsigned __int64 v85; // r10
  unsigned __int64 v86; // rbx
  unsigned __int64 v87; // r11
  unsigned __int64 v88; // rdx
  unsigned __int64 v89; // r8
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // r8
  unsigned __int64 v92; // rdx
  unsigned __int64 v93; // r9
  unsigned __int64 v94; // r11
  unsigned __int64 v95; // r10
  unsigned __int64 v96; // rdx
  __int64 v97; // rbx
  unsigned __int64 v98; // r8
  unsigned __int64 v99; // rdx
  unsigned __int64 v100; // r8
  unsigned __int64 v101; // rdx
  unsigned __int64 v102; // r9
  unsigned __int64 v103; // r11
  unsigned __int64 v104; // r10
  unsigned __int64 v105; // rdx
  unsigned __int64 v106; // r8
  unsigned __int64 v107; // rdx
  unsigned __int64 v108; // r8
  unsigned __int64 v109; // rdx
  __int64 v110; // r9
  unsigned __int64 v111; // r11
  unsigned __int64 v112; // r10
  unsigned __int64 v113; // rdx
  unsigned __int64 v114; // r8
  unsigned __int64 v115; // rdx
  unsigned int v116; // eax
  __int64 v117; // r15
  __int64 v118; // rdx
  __int64 v119; // r9
  __int64 v120; // rbx
  unsigned __int64 v121; // r11
  unsigned __int64 v122; // r8
  __int64 v123; // rdx
  unsigned __int64 v124; // r11
  unsigned __int64 v125; // r10
  unsigned __int64 v126; // r8
  __int64 v127; // rdx
  __int64 v128; // r9
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r11
  __int64 v132; // rdx
  unsigned __int64 v133; // rbx
  __int64 v134; // rdx
  unsigned __int64 v135; // rcx
  unsigned __int64 v136; // rbx
  unsigned __int64 v137; // r10
  __int64 v138; // rdx
  unsigned __int64 v139; // r8
  __int64 v140; // rdx
  __int64 v141; // r9
  __int64 v142; // r11
  unsigned __int64 v143; // rbx
  unsigned __int64 v144; // r8
  __int64 v145; // rdx
  unsigned __int64 v146; // rbx
  unsigned __int64 v147; // r10
  unsigned __int64 v148; // r8
  unsigned __int64 v149; // rsi
  __int64 v150; // rdx
  __int64 v151; // r12
  __int64 v152; // r9
  unsigned __int64 *v153; // r14
  unsigned __int64 *v154; // r13
  __int64 v155; // r11
  unsigned __int64 v156; // r8
  __int64 v157; // rbx
  __int64 v158; // rbx
  __int64 v159; // r10
  unsigned __int64 v160; // r9
  __int64 v161; // rdx
  unsigned __int64 v162; // r8
  unsigned __int64 v163; // rdi
  __int64 v164; // r15
  unsigned __int64 v165; // rdx
  unsigned __int64 v166; // rbx
  unsigned __int64 v167; // rbx
  unsigned __int64 v168; // r11
  unsigned __int64 v169; // r10
  unsigned __int64 v170; // rdx
  unsigned __int64 v171; // rbx
  unsigned __int64 v172; // r8
  unsigned __int64 v173; // rdx
  unsigned __int64 v174; // r8
  unsigned __int64 v175; // rdx
  unsigned __int64 v176; // r11
  unsigned __int64 v177; // r10
  unsigned __int64 v178; // r9
  unsigned __int64 v179; // rdx
  __int64 v180; // rbx
  unsigned __int64 v181; // r8
  unsigned __int64 v182; // rdx
  unsigned __int64 v183; // r8
  unsigned __int64 v184; // rdx
  unsigned __int64 v185; // r11
  unsigned __int64 v186; // r10
  unsigned __int64 v187; // r9
  unsigned __int64 v188; // rdx
  unsigned __int64 v189; // r8
  unsigned __int64 v190; // rdx
  unsigned __int64 v191; // r8
  unsigned __int64 v192; // rdx
  __int64 v193; // r11
  unsigned __int64 v194; // r10
  unsigned __int64 v195; // r9
  unsigned __int64 v196; // rdx
  unsigned __int64 v197; // r8
  unsigned __int64 v198; // rdx
  __int128 *v199; // rdx
  __int64 v200; // rcx
  __int64 v201; // r8
  _QWORD *result; // rax
  __int128 v203; // xmm0
  __int128 v204; // xmm1
  __int128 v205; // xmm0
  __int128 v206; // xmm1
  __int128 v207; // xmm0
  __int128 v208; // xmm1
  __int128 v209; // xmm0
  __int128 v210; // xmm1
  _BYTE *v211; // rdx
  _BYTE *v212; // r8
  unsigned int v213; // [rsp+0h] [rbp-100h]
  __int64 v214; // [rsp+8h] [rbp-F8h]
  _QWORD *v215; // [rsp+8h] [rbp-F8h]
  unsigned __int64 v216; // [rsp+10h] [rbp-F0h]
  unsigned __int64 *v217; // [rsp+10h] [rbp-F0h]
  unsigned __int64 *v218; // [rsp+18h] [rbp-E8h]
  unsigned __int64 *v219; // [rsp+18h] [rbp-E8h]
  unsigned __int64 *v220; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v221; // [rsp+20h] [rbp-E0h]
  _QWORD *v222; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v223; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v224; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v225; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v226; // [rsp+38h] [rbp-C8h]
  __int64 v227; // [rsp+38h] [rbp-C8h]
  unsigned __int64 *v228; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v229; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v230; // [rsp+48h] [rbp-B8h]
  _QWORD *v231; // [rsp+48h] [rbp-B8h]
  _QWORD *v232; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v233; // [rsp+58h] [rbp-A8h]
  unsigned __int64 *v234; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v235; // [rsp+60h] [rbp-A0h]
  unsigned __int64 *v236; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v237; // [rsp+68h] [rbp-98h]
  unsigned __int64 v238; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v239; // [rsp+70h] [rbp-90h]
  unsigned __int64 v240; // [rsp+70h] [rbp-90h]
  unsigned __int64 *v241; // [rsp+78h] [rbp-88h]
  unsigned __int64 v242; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v243; // [rsp+80h] [rbp-80h]
  _QWORD *v244; // [rsp+80h] [rbp-80h]
  _QWORD *v245; // [rsp+88h] [rbp-78h]
  unsigned __int64 v246; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v247; // [rsp+90h] [rbp-70h]
  __int64 v248; // [rsp+98h] [rbp-68h]
  unsigned __int64 v249; // [rsp+98h] [rbp-68h]
  unsigned __int64 v250; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v251; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v252; // [rsp+A8h] [rbp-58h]
  _QWORD *v253; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v254; // [rsp+B0h] [rbp-50h]
  unsigned __int64 *v255; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v256; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v257; // [rsp+C0h] [rbp-40h]
  __int64 v258; // [rsp+C0h] [rbp-40h]
  _QWORD *v259; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v260; // [rsp+C8h] [rbp-38h]
  __int64 v261; // [rsp+D0h] [rbp-30h]
  char v263; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v264[1016]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v265[8]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE v266[1016]; // [rsp+4E8h] [rbp+3E8h] BYREF

  v4 = &v263;
  v5 = 8;
  v6 = 8;
  do
  {
    v4 += 128;
    v8 = *a2;
    v9 = a2[1];
    a2 += 8;
    *((_OWORD *)v4 - 8) = v8;
    v10 = *(a2 - 6);
    *((_OWORD *)v4 - 7) = v9;
    v11 = *(a2 - 5);
    *((_OWORD *)v4 - 6) = v10;
    v12 = *(a2 - 4);
    *((_OWORD *)v4 - 5) = v11;
    v13 = *(a2 - 3);
    *((_OWORD *)v4 - 4) = v12;
    v14 = *(a2 - 2);
    *((_OWORD *)v4 - 3) = v13;
    v15 = *(a2 - 1);
    *((_OWORD *)v4 - 2) = v14;
    *((_OWORD *)v4 - 1) = v15;
    --v6;
  }
  while ( v6 );
  v16 = (_QWORD *)(a1 + 16);
  v17 = v264 - a1 + 6;
  v18 = &v264[-a1];
  v19 = 32;
  v261 = 32;
  v20 = 32;
  do
  {
    *(_QWORD *)&v17[(_QWORD)v16 - 16] ^= *(v16 - 2);
    *(_QWORD *)((char *)v16 + (_QWORD)v18 - 16) ^= *(v16 - 1);
    *(_QWORD *)&v17[(_QWORD)v16] ^= *v16;
    *(_QWORD *)&v18[(_QWORD)v16] ^= v16[1];
    v16 += 4;
    --v20;
  }
  while ( v20 );
  v21 = v265;
  v22 = (__int128 *)&v263;
  do
  {
    v21 += 128;
    v23 = *v22;
    v24 = v22[1];
    v22 += 8;
    *((_OWORD *)v21 - 8) = v23;
    v25 = *(v22 - 6);
    *((_OWORD *)v21 - 7) = v24;
    v26 = *(v22 - 5);
    *((_OWORD *)v21 - 6) = v25;
    v27 = *(v22 - 4);
    *((_OWORD *)v21 - 5) = v26;
    v28 = *(v22 - 3);
    *((_OWORD *)v21 - 4) = v27;
    v29 = *(v22 - 2);
    *((_OWORD *)v21 - 3) = v28;
    v30 = *(v22 - 1);
    *((_OWORD *)v21 - 2) = v29;
    *((_OWORD *)v21 - 1) = v30;
    --v5;
  }
  while ( v5 );
  v31 = &v265[-a3];
  v32 = &v266[-a3];
  v33 = (_QWORD *)(a3 + 16);
  do
  {
    *(_QWORD *)&v31[(_QWORD)v33 - 16] ^= *(v33 - 2);
    *(_QWORD *)&v32[(_QWORD)v33 - 16] ^= *(v33 - 1);
    *(_QWORD *)&v31[(_QWORD)v33] ^= *v33;
    *(_QWORD *)&v32[(_QWORD)v33] ^= v33[1];
    v33 += 4;
    --v19;
  }
  while ( v19 );
  v34 = 0;
  v213 = 0;
  do
  {
    v35 = 16 * v34;
    v36 = (unsigned int)(v35 + 4);
    v37 = *(_QWORD *)(v264 + 8 * v36 + 6);
    v259 = v264 + 8 * v36 + 6;
    v218 = (unsigned __int64 *)(v264 + 8 * v35 + 6);
    v38 = v37 + *v218 + 2 * (unsigned int)v37 * (unsigned __int64)(unsigned int)*v218;
    v39 = *(_QWORD *)(v264 + 8 * (unsigned int)(v35 + 12) + 6) ^ v38;
    v230 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 12) + 6);
    v40 = HIDWORD(v39);
    v41 = *(_QWORD *)(v264 + 8 * (unsigned int)(v35 + 8) + 6);
    v42 = HIDWORD(v39) | (v39 << 32);
    v243 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 8) + 6);
    v43 = v41 + v42 + 2 * v40 * (unsigned int)v41;
    v44 = ((v37 ^ v43) >> 24) | ((v37 ^ v43) << 40);
    v216 = v44 + v38 + 2 * (unsigned int)((v37 ^ v43) >> 24) * (unsigned __int64)(unsigned int)v38;
    v226 = ((v216 ^ v42) >> 16) | ((v216 ^ v42) << 48);
    v237 = v226 + v43 + 2 * (unsigned int)((v216 ^ v42) >> 16) * (unsigned __int64)(unsigned int)v43;
    v248 = (2 * (v44 ^ v237)) | ((v44 ^ v237) >> 63);
    v45 = (unsigned int)(v35 + 5);
    v46 = *(_QWORD *)(v264 + 8 * v45 + 6);
    v222 = v264 + 8 * v45 + 6;
    v47 = (unsigned int)(v35 + 1);
    v48 = *(_QWORD *)(v264 + 8 * v47 + 6);
    v228 = (unsigned __int64 *)(v264 + 8 * v47 + 6);
    v49 = v46 + v48 + 2 * (unsigned int)v46 * (unsigned __int64)(unsigned int)v48;
    v50 = (unsigned int)(v35 + 13);
    v51 = *(_QWORD *)(v264 + 8 * v50 + 6) ^ v49;
    v241 = (unsigned __int64 *)(v264 + 8 * v50 + 6);
    v52 = *(_QWORD *)(v264 + 8 * (unsigned int)(v35 + 9) + 6);
    v257 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 9) + 6);
    v53 = HIDWORD(v51) * (unsigned int)v52;
    v54 = HIDWORD(v51) | (v51 << 32);
    v55 = v52 + v54 + 2 * v53;
    v56 = (unsigned int)(v46 + v48 + 2 * v46 * v48);
    v57 = ((v55 ^ v46) >> 24) | ((v55 ^ v46) << 40);
    v224 = v57 + v49 + 2 * (unsigned int)((v55 ^ v46) >> 24) * v56;
    v235 = ((v224 ^ v54) >> 16) | ((v224 ^ v54) << 48);
    v252 = v235 + v55 + 2 * (unsigned int)((v224 ^ v54) >> 16) * (unsigned __int64)(unsigned int)v55;
    v214 = (2 * (v57 ^ v252)) | ((v57 ^ v252) >> 63);
    v58 = (unsigned int)(v35 + 6);
    v59 = *(_QWORD *)(v264 + 8 * v58 + 6);
    v232 = v264 + 8 * v58 + 6;
    v239 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 2) + 6);
    v60 = v59 + *v239 + 2 * (unsigned int)v59 * (unsigned __int64)(unsigned int)*v239;
    v61 = *(_QWORD *)(v264 + 8 * (unsigned int)(v35 + 14) + 6) ^ v60;
    v255 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 14) + 6);
    v62 = HIDWORD(v61);
    v63 = *(_QWORD *)(v264 + 8 * (unsigned int)(v35 + 10) + 6);
    v64 = HIDWORD(v61) | (v61 << 32);
    v220 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 10) + 6);
    v65 = v64 + v63 + 2 * v62 * (unsigned int)v63;
    v66 = ((v59 ^ v65) >> 24) | ((v59 ^ v65) << 40);
    v233 = v66 + v60 + 2 * (unsigned int)((v59 ^ v65) >> 24) * (unsigned __int64)(unsigned int)v60;
    v250 = ((v64 ^ v233) >> 16) | ((v64 ^ v233) << 48);
    v67 = v250 + v65 + 2 * (unsigned int)((v64 ^ v233) >> 16) * (unsigned __int64)(unsigned int)v65;
    v68 = (unsigned int)(v35 + 7);
    v69 = (2 * (v66 ^ v67)) | ((v66 ^ v67) >> 63);
    v70 = *(_QWORD *)(v264 + 8 * v68 + 6);
    v245 = v264 + 8 * v68 + 6;
    v254 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 3) + 6);
    v71 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 15) + 6);
    v72 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v35 + 11) + 6);
    v73 = v70 + *v254 + 2 * (unsigned int)v70 * (unsigned __int64)(unsigned int)*v254;
    v74 = *v71 ^ v73;
    v75 = v74 << 32;
    v74 >>= 32;
    v76 = v74 | v75;
    v77 = v76 + *v72 + 2 * v74 * (unsigned int)*v72;
    v78 = ((v70 ^ v77) >> 24) | ((v70 ^ v77) << 40);
    v79 = (unsigned int)v76 + *(_DWORD *)v72 + 2 * (_DWORD)v74 * (unsigned int)*v72;
    v246 = v78 + v73 + 2 * (unsigned int)v78 * (unsigned __int64)(unsigned int)v73;
    v80 = ((v76 ^ v246) >> 16) | ((v76 ^ v246) << 48);
    v81 = v80 + v77 + 2 * (unsigned int)((v76 ^ v246) >> 16) * v79;
    v82 = (2 * (v78 ^ v81)) | ((v78 ^ v81) >> 63);
    v83 = v80 ^ (v216 + 2 * (unsigned int)v214 * (unsigned __int64)(unsigned int)v216 + v214);
    v84 = v83 << 32;
    v83 >>= 32;
    v85 = v83 | v84;
    v86 = v85 + v67 + 2 * v83 * (unsigned int)v67;
    v87 = ((v86 ^ v214) >> 24) | ((v86 ^ v214) << 40);
    v88 = v87
        + v216
        + 2 * (unsigned int)v214 * (unsigned __int64)(unsigned int)v216
        + v214
        + 2 * (unsigned int)((v86 ^ v214) >> 24) * (unsigned __int64)(unsigned int)(v216 + 2 * v214 * v216 + v214);
    *v218 = v88;
    v89 = ((v85 ^ v88) >> 16) | ((v85 ^ v88) << 48);
    *v71 = v89;
    v90 = v89 + v86 + 2 * (unsigned int)((v85 ^ v88) >> 16) * (unsigned __int64)(unsigned int)v86;
    *v220 = v90;
    *v222 = __ROR8__(v87 ^ v90, 63);
    v91 = v69 + v224 + 2 * (unsigned int)v69 * (unsigned __int64)(unsigned int)v224;
    v92 = (v226 ^ v91) >> 32;
    v93 = v92 | ((v226 ^ v91) << 32);
    v94 = v93 + v81 + 2 * v92 * (unsigned int)v81;
    v95 = ((v94 ^ v69) >> 24) | ((v94 ^ v69) << 40);
    v96 = v95 + v91 + 2 * (unsigned int)v95 * (unsigned __int64)(unsigned int)v91;
    v97 = v248;
    *v228 = v96;
    v98 = ((v93 ^ v96) >> 16) | ((v93 ^ v96) << 48);
    *v230 = v98;
    v99 = v98 + v94 + 2 * (unsigned int)((v93 ^ v96) >> 16) * (unsigned __int64)(unsigned int)v94;
    *v72 = v99;
    *v232 = __ROR8__(v95 ^ v99, 63);
    v100 = v82 + v233 + 2 * (unsigned int)v82 * (unsigned __int64)(unsigned int)v233;
    v101 = (v235 ^ v100) >> 32;
    v102 = v101 | ((v235 ^ v100) << 32);
    v103 = v102 + v237 + 2 * v101 * (unsigned int)v237;
    v104 = ((v103 ^ v82) >> 24) | ((v103 ^ v82) << 40);
    v105 = v104 + v100 + 2 * (unsigned int)v104 * (unsigned __int64)(unsigned int)v100;
    *v239 = v105;
    v106 = ((v102 ^ v105) >> 16) | ((v102 ^ v105) << 48);
    *v241 = v106;
    v107 = v106 + v103 + 2 * (unsigned int)((v102 ^ v105) >> 16) * (unsigned __int64)(unsigned int)v103;
    *v243 = v107;
    *v245 = __ROR8__(v104 ^ v107, 63);
    v108 = v97 + v246 + 2 * (unsigned int)v97 * (unsigned __int64)(unsigned int)v246;
    v109 = (v250 ^ v108) >> 32;
    v110 = v109 | ((v250 ^ v108) << 32);
    v111 = v110 + v252 + 2 * v109 * (unsigned int)v252;
    v112 = ((v111 ^ v97) >> 24) | ((v111 ^ v97) << 40);
    v113 = v112 + v108 + 2 * (unsigned int)v112 * (unsigned __int64)(unsigned int)v108;
    *v254 = v113;
    v114 = ((v110 ^ v113) >> 16) | ((v110 ^ v113) << 48);
    *v255 = v114;
    v115 = v114 + v111 + 2 * (unsigned int)((v110 ^ v113) >> 16) * (unsigned __int64)(unsigned int)v111;
    *v257 = v115;
    *v259 = __ROR8__(v112 ^ v115, 63);
    v34 = v213 + 1;
    v213 = v34;
  }
  while ( v34 < 8 );
  v116 = 0;
  do
  {
    v117 = 2 * v116;
    v118 = 2 * (v116 + 48) - 64;
    v119 = *(_QWORD *)(v264 + 8 * v118 + 6);
    v215 = v264 + 8 * v118 + 6;
    v256 = (unsigned __int64 *)(v264 + 8 * v117 + 6);
    v120 = v119 + *v256 + 2 * (unsigned int)v119 * (unsigned __int64)(unsigned int)*v256;
    v121 = *(_QWORD *)(v264 + 16 * v116 + 774) ^ v120;
    v122 = HIDWORD(v121);
    v123 = *(_QWORD *)(v264 + 16 * v116 + 518);
    v124 = HIDWORD(v121) | (v121 << 32);
    v125 = v123 + v124 + 2 * v122 * (unsigned int)v123;
    v126 = ((v119 ^ v125) >> 24) | ((v119 ^ v125) << 40);
    v260 = v126 + v120 + 2 * (unsigned int)((v119 ^ v125) >> 24) * (unsigned __int64)(unsigned int)v120;
    v249 = ((v124 ^ v260) >> 16) | ((v124 ^ v260) << 48);
    v238 = v249 + v125 + 2 * (unsigned int)((v124 ^ v260) >> 16) * (unsigned __int64)(unsigned int)v125;
    v227 = (2 * (v126 ^ v238)) | ((v126 ^ v238) >> 63);
    v127 = (unsigned int)(v117 + 33);
    v128 = *(_QWORD *)(v264 + 8 * v127 + 6);
    v253 = v264 + 8 * v127 + 6;
    v129 = (unsigned int)(v117 + 1);
    v130 = *(_QWORD *)(v264 + 8 * v129 + 6);
    v247 = (unsigned __int64 *)(v264 + 8 * v129 + 6);
    v131 = v128 + v130 + 2 * (unsigned int)v128 * (unsigned __int64)(unsigned int)v130;
    v132 = (unsigned int)(v117 + 97);
    v133 = *(_QWORD *)(v264 + 8 * v132 + 6) ^ v131;
    v234 = (unsigned __int64 *)(v264 + 8 * v132 + 6);
    v134 = *(_QWORD *)(v264 + 8 * (unsigned int)(v117 + 65) + 6);
    v217 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v117 + 65) + 6);
    v135 = HIDWORD(v133) * (unsigned int)v134;
    v136 = HIDWORD(v133) | (v133 << 32);
    v137 = v134 + v136 + 2 * v135;
    v138 = (unsigned int)(v128 + v130 + 2 * v128 * v130);
    v139 = ((v128 ^ v137) >> 24) | ((v128 ^ v137) << 40);
    v251 = v139 + v131 + 2 * (unsigned int)((v128 ^ v137) >> 24) * v138;
    v240 = ((v251 ^ v136) >> 16) | ((v251 ^ v136) << 48);
    v223 = v240 + v137 + 2 * (unsigned int)((v251 ^ v136) >> 16) * (unsigned __int64)(unsigned int)v137;
    v258 = (2 * (v139 ^ v223)) | ((v139 ^ v223) >> 63);
    v140 = 2 * (v116 + 48) - 48;
    v141 = *(_QWORD *)(v264 + 8 * v140 + 6);
    v244 = v264 + 8 * v140 + 6;
    v236 = (unsigned __int64 *)(v264 + 16 * v116 + 134);
    v142 = v141 + *v236 + 2 * (unsigned int)v141 * (unsigned __int64)(unsigned int)*v236;
    v143 = *(_QWORD *)(v264 + 16 * v116 + 902) ^ v142;
    v219 = (unsigned __int64 *)(v264 + 16 * v116 + 902);
    v144 = HIDWORD(v143);
    v145 = *(_QWORD *)(v264 + 16 * v116 + 646);
    v146 = HIDWORD(v143) | (v143 << 32);
    v147 = v145 + v146 + 2 * v144 * (unsigned int)v145;
    v148 = ((v141 ^ v147) >> 24) | ((v141 ^ v147) << 40);
    v242 = v148 + v142 + 2 * (unsigned int)((v141 ^ v147) >> 24) * (unsigned __int64)(unsigned int)v142;
    v225 = ((v242 ^ v146) >> 16) | ((v242 ^ v146) << 48);
    v149 = v225 + v147 + 2 * (unsigned int)((v242 ^ v146) >> 16) * (unsigned __int64)(unsigned int)v147;
    v150 = (unsigned int)(v117 + 49);
    v151 = (2 * (v148 ^ v149)) | ((v148 ^ v149) >> 63);
    v152 = *(_QWORD *)(v264 + 8 * v150 + 6);
    v231 = v264 + 8 * v150 + 6;
    v221 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v117 + 17) + 6);
    v153 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v117 + 113) + 6);
    v154 = (unsigned __int64 *)(v264 + 8 * (unsigned int)(v117 + 81) + 6);
    v155 = v152 + *v221 + 2 * (unsigned int)v152 * (unsigned __int64)(unsigned int)*v221;
    v156 = *v153 ^ v155;
    v157 = v156 << 32;
    v156 >>= 32;
    v158 = v156 | v157;
    v159 = *v154 + v158 + 2 * v156 * (unsigned int)*v154;
    v160 = ((v152 ^ (unsigned __int64)v159) >> 24) | ((v152 ^ v159) << 40);
    v161 = *(_DWORD *)v154 + (unsigned int)v158 + 2 * (_DWORD)v156 * (unsigned int)*v154;
    v229 = v160 + v155 + 2 * (unsigned int)v160 * (unsigned __int64)(unsigned int)v155;
    v162 = ((v229 ^ v158) >> 16) | ((v229 ^ v158) << 48);
    v163 = v162 + v159 + 2 * (unsigned int)v162 * v161;
    v164 = (2 * (v160 ^ v163)) | ((v160 ^ v163) >> 63);
    v165 = v162 ^ (v258 + v260 + 2 * (unsigned int)v258 * (unsigned __int64)(unsigned int)v260);
    v166 = v165 << 32;
    v165 >>= 32;
    v167 = v165 | v166;
    v168 = v149 + v167 + 2 * v165 * (unsigned int)v149;
    v169 = ((v258 ^ v168) >> 24) | ((v258 ^ v168) << 40);
    v170 = v169
         + v258
         + v260
         + 2 * (unsigned int)v258 * (unsigned __int64)(unsigned int)v260
         + 2 * (unsigned int)((v258 ^ v168) >> 24) * (unsigned __int64)(unsigned int)(v258 + v260 + 2 * v258 * v260);
    *v256 = v170;
    v171 = v170 ^ v167;
    v172 = (v171 >> 16) | (v171 << 48);
    *v153 = v172;
    v173 = v172 + v168 + 2 * (unsigned int)(v171 >> 16) * (unsigned __int64)(unsigned int)v168;
    *(_QWORD *)(v264 + 16 * v116 + 646) = v173;
    *v253 = __ROR8__(v169 ^ v173, 63);
    v174 = v151 + v251 + 2 * (unsigned int)v151 * (unsigned __int64)(unsigned int)v251;
    v175 = (v174 ^ v249) >> 32;
    v176 = v175 | ((v174 ^ v249) << 32);
    v177 = v163 + v176 + 2 * v175 * (unsigned int)v163;
    v178 = ((v151 ^ v177) >> 24) | ((v151 ^ v177) << 40);
    v179 = v178 + v174 + 2 * (unsigned int)((v151 ^ v177) >> 24) * (unsigned __int64)(unsigned int)v174;
    v180 = v227;
    *v247 = v179;
    v181 = ((v179 ^ v176) >> 16) | ((v179 ^ v176) << 48);
    *(_QWORD *)(v264 + 16 * v116 + 774) = v181;
    v182 = v181 + v177 + 2 * (unsigned int)((v179 ^ v176) >> 16) * (unsigned __int64)(unsigned int)v177;
    *v154 = v182;
    *v244 = __ROR8__(v178 ^ v182, 63);
    v183 = v164 + v242 + 2 * (unsigned int)v164 * (unsigned __int64)(unsigned int)v242;
    v184 = (v240 ^ v183) >> 32;
    v185 = v184 | ((v240 ^ v183) << 32);
    v186 = v238 + v185 + 2 * v184 * (unsigned int)v238;
    v187 = ((v164 ^ v186) >> 24) | ((v164 ^ v186) << 40);
    v188 = v187 + v183 + 2 * (unsigned int)v187 * (unsigned __int64)(unsigned int)v183;
    *v236 = v188;
    v189 = ((v188 ^ v185) >> 16) | ((v188 ^ v185) << 48);
    *v234 = v189;
    v190 = v189 + v186 + 2 * (unsigned int)((v188 ^ v185) >> 16) * (unsigned __int64)(unsigned int)v186;
    *(_QWORD *)(v264 + 16 * v116 + 518) = v190;
    *v231 = __ROR8__(v187 ^ v190, 63);
    v191 = v180 + v229 + 2 * (unsigned int)v180 * (unsigned __int64)(unsigned int)v229;
    v192 = (v225 ^ v191) >> 32;
    v193 = v192 | ((v225 ^ v191) << 32);
    ++v116;
    v194 = v223 + v193 + 2 * v192 * (unsigned int)v223;
    v195 = ((v194 ^ v180) >> 24) | ((v194 ^ v180) << 40);
    v196 = v195 + v191 + 2 * (unsigned int)v195 * (unsigned __int64)(unsigned int)v191;
    *v221 = v196;
    v197 = ((v196 ^ v193) >> 16) | ((v196 ^ v193) << 48);
    *v219 = v197;
    v198 = v197 + v194 + 2 * (unsigned int)v197 * (unsigned __int64)(unsigned int)v194;
    *v217 = v198;
    *v215 = __ROR8__(v195 ^ v198, 63);
  }
  while ( v116 < 8 );
  v199 = (__int128 *)v265;
  v200 = a3;
  v201 = 8;
  result = (_QWORD *)(a3 + 16);
  do
  {
    v200 += 128;
    v203 = *v199;
    v204 = v199[1];
    v199 += 8;
    *(_OWORD *)(v200 - 128) = v203;
    v205 = *(v199 - 6);
    *(_OWORD *)(v200 - 112) = v204;
    v206 = *(v199 - 5);
    *(_OWORD *)(v200 - 96) = v205;
    v207 = *(v199 - 4);
    *(_OWORD *)(v200 - 80) = v206;
    v208 = *(v199 - 3);
    *(_OWORD *)(v200 - 64) = v207;
    v209 = *(v199 - 2);
    *(_OWORD *)(v200 - 48) = v208;
    v210 = *(v199 - 1);
    *(_OWORD *)(v200 - 32) = v209;
    *(_OWORD *)(v200 - 16) = v210;
    --v201;
  }
  while ( v201 );
  v211 = v264 - a3 + 6;
  v212 = &v264[-a3];
  do
  {
    *(result - 2) ^= *(_QWORD *)((char *)result + (_QWORD)v211 - 16);
    *(result - 1) ^= *(_QWORD *)((char *)result + (_QWORD)v212 - 16);
    *result ^= *(_QWORD *)((char *)result + (_QWORD)v211);
    result[1] ^= *(_QWORD *)((char *)result + (_QWORD)v212);
    result += 4;
    --v261;
  }
  while ( v261 );
  return result;
}

