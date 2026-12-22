// RVA 0x468490  size 3836 B  kind function
// class -
// symbol sub_1E5DD068490  category unclassified
// body is Hex-Rays output, unmodified: 00468490.c
// RVA 0x468490  EA 0x1E5DD068490  size 3836
// name sub_1E5DD068490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD068490(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  _BYTE *v5; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _QWORD *v15; // rcx
  _BYTE *v16; // r8
  __int64 v17; // rdx
  _BYTE *v18; // r10
  _BYTE *v19; // rax
  __int128 *v20; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  unsigned int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r10
  unsigned __int64 v34; // r11
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r10
  __int64 v45; // rcx
  unsigned __int64 v46; // r11
  __int64 v47; // rcx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r11
  unsigned __int64 v50; // r9
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r10
  unsigned __int64 v56; // r11
  unsigned __int64 v57; // rdx
  unsigned __int64 *v58; // r13
  unsigned __int64 v59; // r11
  __int64 v60; // r9
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rdi
  __int64 v63; // rcx
  __int64 v64; // r12
  __int64 v65; // r8
  unsigned __int64 *v66; // rsi
  unsigned __int64 *v67; // r15
  __int64 v68; // r11
  unsigned __int64 v69; // rdx
  __int64 v70; // r10
  __int64 v71; // r10
  unsigned __int64 v72; // r9
  unsigned __int64 v73; // r8
  __int64 v74; // rcx
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // rbx
  __int64 v77; // r14
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // r9
  unsigned __int64 v80; // r9
  unsigned __int64 v81; // r11
  unsigned __int64 v82; // r10
  unsigned __int64 v83; // rcx
  unsigned __int64 v84; // rdx
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // rdx
  unsigned __int64 v87; // rcx
  unsigned __int64 v88; // r8
  unsigned __int64 v89; // r10
  unsigned __int64 v90; // r9
  unsigned __int64 v91; // rcx
  __int64 v92; // r11
  unsigned __int64 v93; // rdx
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  unsigned __int64 v96; // rcx
  unsigned __int64 v97; // r8
  unsigned __int64 v98; // r10
  unsigned __int64 v99; // r9
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // rdx
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  unsigned __int64 v104; // rcx
  __int64 v105; // r8
  unsigned __int64 v106; // r10
  unsigned __int64 v107; // r9
  unsigned __int64 v108; // rcx
  unsigned __int64 v109; // rdx
  unsigned __int64 v110; // rcx
  unsigned int v111; // edx
  __int64 v112; // r14
  unsigned int v113; // ebx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r11
  unsigned __int64 v117; // r10
  unsigned __int64 v118; // rdx
  __int64 v119; // rcx
  unsigned __int64 v120; // r10
  unsigned __int64 v121; // r9
  unsigned __int64 v122; // rdx
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // r11
  __int64 v128; // rcx
  unsigned __int64 v129; // r10
  __int64 v130; // rcx
  unsigned __int64 v131; // rax
  unsigned __int64 v132; // r10
  unsigned __int64 v133; // r9
  __int64 v134; // rcx
  unsigned __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // r10
  unsigned __int64 v139; // r9
  unsigned __int64 v140; // rdx
  unsigned __int64 *v141; // r13
  unsigned __int64 v142; // r9
  __int64 v143; // rdx
  unsigned __int64 v144; // r8
  unsigned __int64 v145; // rdi
  __int64 v146; // rcx
  __int64 v147; // r15
  __int64 v148; // r8
  unsigned __int64 *v149; // rsi
  unsigned __int64 *v150; // r12
  __int64 v151; // r10
  unsigned __int64 v152; // rdx
  __int64 v153; // r11
  __int64 v154; // r11
  __int64 v155; // r9
  unsigned __int64 v156; // r8
  __int64 v157; // rcx
  unsigned __int64 v158; // rdx
  unsigned __int64 v159; // rbx
  __int64 v160; // r14
  unsigned __int64 v161; // rcx
  unsigned __int64 v162; // r11
  unsigned __int64 v163; // r11
  unsigned __int64 v164; // r10
  unsigned __int64 v165; // r9
  unsigned __int64 v166; // rcx
  unsigned __int64 v167; // r11
  unsigned __int64 v168; // rdx
  unsigned __int64 v169; // rcx
  unsigned __int64 v170; // rdx
  unsigned __int64 v171; // rcx
  unsigned __int64 v172; // r10
  unsigned __int64 v173; // r9
  unsigned __int64 v174; // r8
  unsigned __int64 v175; // rcx
  __int64 v176; // r11
  unsigned __int64 v177; // rdx
  unsigned __int64 v178; // rcx
  unsigned __int64 v179; // rdx
  unsigned __int64 v180; // rcx
  unsigned __int64 v181; // r10
  unsigned __int64 v182; // r9
  unsigned __int64 v183; // r8
  unsigned __int64 v184; // rcx
  unsigned __int64 v185; // rdx
  unsigned __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  unsigned __int64 v188; // rcx
  __int64 v189; // r10
  unsigned __int64 v190; // r9
  unsigned __int64 v191; // r8
  unsigned __int64 v192; // rcx
  unsigned __int64 v193; // rdx
  unsigned __int64 v194; // rcx
  __int128 *v195; // rcx
  __int64 v196; // rax
  __int64 v197; // rdx
  __int128 v198; // xmm0
  __int128 v199; // xmm1
  __int128 v200; // xmm0
  __int128 v201; // xmm1
  __int128 v202; // xmm0
  __int128 v203; // xmm1
  __int128 v204; // xmm0
  __int128 v205; // xmm1
  _BYTE *v206; // rdx
  _BYTE *v207; // r8
  _QWORD *result; // rax
  unsigned int v209; // [rsp+0h] [rbp-100h]
  unsigned int v210; // [rsp+4h] [rbp-FCh]
  __int64 v211; // [rsp+8h] [rbp-F8h]
  __int64 v212; // [rsp+8h] [rbp-F8h]
  unsigned __int64 v213; // [rsp+10h] [rbp-F0h]
  _QWORD *v214; // [rsp+10h] [rbp-F0h]
  unsigned __int64 *v215; // [rsp+18h] [rbp-E8h]
  unsigned __int64 *v216; // [rsp+18h] [rbp-E8h]
  _QWORD *v217; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v218; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v219; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v220; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v221; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v222; // [rsp+30h] [rbp-D0h]
  unsigned __int64 *v223; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v224; // [rsp+38h] [rbp-C8h]
  unsigned __int64 *v225; // [rsp+40h] [rbp-C0h]
  __int64 v226; // [rsp+40h] [rbp-C0h]
  _QWORD *v227; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v228; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v229; // [rsp+50h] [rbp-B0h]
  _QWORD *v230; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v231; // [rsp+58h] [rbp-A8h]
  unsigned __int64 *v232; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v233; // [rsp+60h] [rbp-A0h]
  unsigned __int64 *v234; // [rsp+60h] [rbp-A0h]
  unsigned __int64 *v235; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v236; // [rsp+68h] [rbp-98h]
  unsigned __int64 *v237; // [rsp+70h] [rbp-90h]
  unsigned __int64 v238; // [rsp+70h] [rbp-90h]
  unsigned __int64 *v239; // [rsp+78h] [rbp-88h]
  unsigned __int64 v240; // [rsp+78h] [rbp-88h]
  _QWORD *v241; // [rsp+80h] [rbp-80h]
  unsigned __int64 v242; // [rsp+80h] [rbp-80h]
  unsigned __int64 v243; // [rsp+88h] [rbp-78h]
  _QWORD *v244; // [rsp+88h] [rbp-78h]
  __int64 v245; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v246; // [rsp+90h] [rbp-70h]
  unsigned __int64 v247; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v248; // [rsp+98h] [rbp-68h]
  unsigned __int64 v249; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v250; // [rsp+A0h] [rbp-60h]
  unsigned __int64 *v251; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v252; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v253; // [rsp+B0h] [rbp-50h]
  _QWORD *v254; // [rsp+B0h] [rbp-50h]
  unsigned __int64 *v255; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v256; // [rsp+B8h] [rbp-48h]
  _QWORD *v257; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v258; // [rsp+C0h] [rbp-40h]
  __int64 v259; // [rsp+C8h] [rbp-38h]
  _BYTE v261[1024]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v262[8]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE v263[1016]; // [rsp+4E8h] [rbp+3E8h] BYREF

  v3 = 8;
  v4 = 8;
  v5 = v262;
  do
  {
    v5 += 128;
    v7 = *a2;
    v8 = a2[1];
    a2 += 8;
    *((_OWORD *)v5 - 8) = v7;
    v9 = *(a2 - 6);
    *((_OWORD *)v5 - 7) = v8;
    v10 = *(a2 - 5);
    *((_OWORD *)v5 - 6) = v9;
    v11 = *(a2 - 4);
    *((_OWORD *)v5 - 5) = v10;
    v12 = *(a2 - 3);
    *((_OWORD *)v5 - 4) = v11;
    v13 = *(a2 - 2);
    *((_OWORD *)v5 - 3) = v12;
    v14 = *(a2 - 1);
    *((_OWORD *)v5 - 2) = v13;
    *((_OWORD *)v5 - 1) = v14;
    --v4;
  }
  while ( v4 );
  v15 = (_QWORD *)(a1 + 16);
  v16 = &v262[-a1];
  v17 = 32;
  v18 = &v263[-a1];
  v259 = 32;
  do
  {
    *(_QWORD *)((char *)v15 + (_QWORD)v16 - 16) ^= *(v15 - 2);
    *(_QWORD *)&v18[(_QWORD)v15 - 16] ^= *(v15 - 1);
    *(_QWORD *)((char *)v15 + (_QWORD)v16) ^= *v15;
    *(_QWORD *)&v18[(_QWORD)v15] ^= v15[1];
    v15 += 4;
    --v17;
  }
  while ( v17 );
  v19 = v261;
  v20 = (__int128 *)v262;
  do
  {
    v19 += 128;
    v21 = *v20;
    v22 = v20[1];
    v20 += 8;
    *((_OWORD *)v19 - 8) = v21;
    v23 = *(v20 - 6);
    *((_OWORD *)v19 - 7) = v22;
    v24 = *(v20 - 5);
    *((_OWORD *)v19 - 6) = v23;
    v25 = *(v20 - 4);
    *((_OWORD *)v19 - 5) = v24;
    v26 = *(v20 - 3);
    *((_OWORD *)v19 - 4) = v25;
    v27 = *(v20 - 2);
    *((_OWORD *)v19 - 3) = v26;
    v28 = *(v20 - 1);
    *((_OWORD *)v19 - 2) = v27;
    *((_OWORD *)v19 - 1) = v28;
    --v3;
  }
  while ( v3 );
  v29 = 0;
  v210 = 0;
  v209 = 0;
  do
  {
    v30 = 16 * v29;
    v31 = (unsigned int)(v30 + 4);
    v32 = *(_QWORD *)&v262[8 * v31];
    v257 = &v262[8 * v31];
    v215 = (unsigned __int64 *)&v262[8 * v30];
    v33 = v32 + *v215 + 2 * (unsigned int)v32 * (unsigned __int64)(unsigned int)*v215;
    v34 = *(_QWORD *)&v262[8 * (unsigned int)(v30 + 12)] ^ v33;
    v225 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 12)];
    v35 = HIDWORD(v34);
    v36 = *(_QWORD *)&v262[8 * (unsigned int)(v30 + 8)];
    v37 = HIDWORD(v34) | (v34 << 32);
    v239 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 8)];
    v38 = v36 + v37 + 2 * v35 * (unsigned int)v36;
    v39 = ((v32 ^ v38) >> 24) | ((v32 ^ v38) << 40);
    v213 = v39 + v33 + 2 * (unsigned int)((v32 ^ v38) >> 24) * (unsigned __int64)(unsigned int)v33;
    v221 = ((v213 ^ v37) >> 16) | ((v213 ^ v37) << 48);
    v233 = v221 + v38 + 2 * (unsigned int)((v213 ^ v37) >> 16) * (unsigned __int64)(unsigned int)v38;
    v245 = (2 * (v39 ^ v233)) | ((v39 ^ v233) >> 63);
    v40 = (unsigned int)(v30 + 5);
    v41 = *(_QWORD *)&v262[8 * v40];
    v217 = &v262[8 * v40];
    v42 = (unsigned int)(v30 + 1);
    v43 = *(_QWORD *)&v262[8 * v42];
    v223 = (unsigned __int64 *)&v262[8 * v42];
    v44 = v41 + v43 + 2 * (unsigned int)v41 * (unsigned __int64)(unsigned int)v43;
    v45 = (unsigned int)(v30 + 13);
    v46 = *(_QWORD *)&v262[8 * v45] ^ v44;
    v237 = (unsigned __int64 *)&v262[8 * v45];
    v47 = *(_QWORD *)&v262[8 * (unsigned int)(v30 + 9)];
    v255 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 9)];
    v48 = HIDWORD(v46) * (unsigned int)v47;
    v49 = HIDWORD(v46) | (v46 << 32);
    v50 = v47 + v49 + 2 * v48;
    v51 = (unsigned int)(v41 + v43 + 2 * v41 * v43);
    v52 = ((v41 ^ v50) >> 24) | ((v41 ^ v50) << 40);
    v219 = v52 + v44 + 2 * (unsigned int)((v41 ^ v50) >> 24) * v51;
    v231 = ((v219 ^ v49) >> 16) | ((v219 ^ v49) << 48);
    v249 = v231 + v50 + 2 * (unsigned int)((v219 ^ v49) >> 16) * (unsigned __int64)(unsigned int)v50;
    v211 = (2 * (v52 ^ v249)) | ((v52 ^ v249) >> 63);
    v53 = (unsigned int)(v30 + 6);
    v54 = *(_QWORD *)&v262[8 * v53];
    v227 = &v262[8 * v53];
    v235 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 2)];
    v55 = v54 + *v235 + 2 * (unsigned int)v54 * (unsigned __int64)(unsigned int)*v235;
    v56 = *(_QWORD *)&v262[8 * (unsigned int)(v30 + 14)] ^ v55;
    v253 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 14)];
    v57 = HIDWORD(v56);
    v58 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 10)];
    v59 = HIDWORD(v56) | (v56 << 32);
    v60 = *v58 + v59 + 2 * v57 * (unsigned int)*v58;
    v61 = ((v54 ^ (unsigned __int64)v60) >> 24) | ((v54 ^ v60) << 40);
    v229 = v61 + v55 + 2 * (unsigned int)v61 * (unsigned __int64)(unsigned int)v55;
    v247 = ((v229 ^ v59) >> 16) | ((v229 ^ v59) << 48);
    v62 = v247 + v60 + 2 * (unsigned int)((v229 ^ v59) >> 16) * (unsigned __int64)(unsigned int)v60;
    v63 = (unsigned int)(v30 + 7);
    v64 = (2 * (v61 ^ v62)) | ((v61 ^ v62) >> 63);
    v65 = *(_QWORD *)&v262[8 * v63];
    v241 = &v262[8 * v63];
    v251 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 3)];
    v66 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 15)];
    v67 = (unsigned __int64 *)&v262[8 * (unsigned int)(v30 + 11)];
    v68 = v65 + *v251 + 2 * (unsigned int)v65 * (unsigned __int64)(unsigned int)*v251;
    v69 = *v66 ^ v68;
    v70 = v69 << 32;
    v69 >>= 32;
    v71 = v69 | v70;
    v72 = v71 + *v67 + 2 * v69 * (unsigned int)*v67;
    v73 = ((v65 ^ v72) >> 24) | ((v65 ^ v72) << 40);
    v74 = (unsigned int)v71 + *(_DWORD *)v67 + 2 * (_DWORD)v69 * (unsigned int)*v67;
    v243 = v73 + v68 + 2 * (unsigned int)v73 * (unsigned __int64)(unsigned int)v68;
    v75 = ((v71 ^ v243) >> 16) | ((v71 ^ v243) << 48);
    v76 = v75 + v72 + 2 * (unsigned int)((v71 ^ v243) >> 16) * v74;
    v77 = (2 * (v73 ^ v76)) | ((v73 ^ v76) >> 63);
    v78 = v75 ^ (v213 + 2 * (unsigned int)v211 * (unsigned __int64)(unsigned int)v213 + v211);
    v79 = v78 << 32;
    v78 >>= 32;
    v80 = v78 | v79;
    v81 = v80 + v62 + 2 * v78 * (unsigned int)v62;
    v82 = ((v81 ^ v211) >> 24) | ((v81 ^ v211) << 40);
    v83 = v82
        + v213
        + 2 * (unsigned int)v211 * (unsigned __int64)(unsigned int)v213
        + v211
        + 2 * (unsigned int)((v81 ^ v211) >> 24) * (unsigned __int64)(unsigned int)(v213 + 2 * v211 * v213 + v211);
    *v215 = v83;
    v84 = ((v80 ^ v83) >> 16) | ((v80 ^ v83) << 48);
    *v66 = v84;
    v85 = v84 + v81 + 2 * (unsigned int)((v80 ^ v83) >> 16) * (unsigned __int64)(unsigned int)v81;
    *v58 = v85;
    *v217 = __ROR8__(v82 ^ v85, 63);
    v86 = v64 + v219 + 2 * (unsigned int)v64 * (unsigned __int64)(unsigned int)v219;
    v87 = (v221 ^ v86) >> 32;
    v88 = v87 | ((v221 ^ v86) << 32);
    v89 = v88 + v76 + 2 * v87 * (unsigned int)v76;
    v90 = ((v89 ^ v64) >> 24) | ((v89 ^ v64) << 40);
    v91 = v90 + v86 + 2 * (unsigned int)v90 * (unsigned __int64)(unsigned int)v86;
    *v223 = v91;
    v92 = v245;
    v93 = ((v88 ^ v91) >> 16) | ((v88 ^ v91) << 48);
    *v225 = v93;
    v94 = v93 + v89 + 2 * (unsigned int)((v88 ^ v91) >> 16) * (unsigned __int64)(unsigned int)v89;
    *v67 = v94;
    *v227 = __ROR8__(v90 ^ v94, 63);
    v95 = v77 + v229 + 2 * (unsigned int)v77 * (unsigned __int64)(unsigned int)v229;
    v96 = (v231 ^ v95) >> 32;
    v97 = v96 | ((v231 ^ v95) << 32);
    v98 = v97 + v233 + 2 * v96 * (unsigned int)v233;
    v99 = ((v98 ^ v77) >> 24) | ((v98 ^ v77) << 40);
    v100 = v99 + v95 + 2 * (unsigned int)v99 * (unsigned __int64)(unsigned int)v95;
    *v235 = v100;
    v101 = ((v97 ^ v100) >> 16) | ((v97 ^ v100) << 48);
    *v237 = v101;
    v102 = v101 + v98 + 2 * (unsigned int)((v97 ^ v100) >> 16) * (unsigned __int64)(unsigned int)v98;
    *v239 = v102;
    *v241 = __ROR8__(v99 ^ v102, 63);
    v103 = v92 + v243 + 2 * (unsigned int)v92 * (unsigned __int64)(unsigned int)v243;
    v104 = (v247 ^ v103) >> 32;
    v105 = v104 | ((v247 ^ v103) << 32);
    v106 = v105 + v249 + 2 * v104 * (unsigned int)v249;
    v107 = ((v106 ^ v92) >> 24) | ((v106 ^ v92) << 40);
    v108 = v107 + v103 + 2 * (unsigned int)v107 * (unsigned __int64)(unsigned int)v103;
    *v251 = v108;
    v109 = ((v105 ^ v108) >> 16) | ((v105 ^ v108) << 48);
    *v253 = v109;
    v110 = v109 + v106 + 2 * (unsigned int)((v105 ^ v108) >> 16) * (unsigned __int64)(unsigned int)v106;
    *v255 = v110;
    *v257 = __ROR8__(v107 ^ v110, 63);
    v29 = v209 + 1;
    v209 = v29;
  }
  while ( v29 < 8 );
  v111 = 0;
  do
  {
    v112 = 2 * v111;
    v113 = v111 + 48;
    v114 = 2 * (v111 + 48) - 64;
    v115 = *(_QWORD *)&v262[8 * v114];
    v214 = &v262[8 * v114];
    v256 = (unsigned __int64 *)&v262[8 * v112];
    v116 = v115 + *v256 + 2 * (unsigned int)v115 * (unsigned __int64)(unsigned int)*v256;
    v117 = *(_QWORD *)&v262[16 * v111 + 768] ^ v116;
    v246 = (unsigned __int64 *)&v262[16 * v111 + 768];
    v118 = HIDWORD(v117);
    v119 = *(_QWORD *)&v262[16 * v113 - 256];
    v120 = HIDWORD(v117) | (v117 << 32);
    v232 = (unsigned __int64 *)&v262[16 * v113 - 256];
    v121 = v119 + v120 + 2 * v118 * (unsigned int)v119;
    v122 = ((v115 ^ v121) >> 24) | ((v115 ^ v121) << 40);
    v258 = v122 + v116 + 2 * (unsigned int)((v115 ^ v121) >> 24) * (unsigned __int64)(unsigned int)v116;
    v250 = ((v120 ^ v258) >> 16) | ((v120 ^ v258) << 48);
    v238 = v250 + v121 + 2 * (unsigned int)((v120 ^ v258) >> 16) * (unsigned __int64)(unsigned int)v121;
    v226 = (2 * (v122 ^ v238)) | ((v122 ^ v238) >> 63);
    v123 = (unsigned int)(v112 + 33);
    v124 = *(_QWORD *)&v262[8 * v123];
    v254 = &v262[8 * v123];
    v125 = (unsigned int)(v112 + 1);
    v126 = *(_QWORD *)&v262[8 * v125];
    v248 = (unsigned __int64 *)&v262[8 * v125];
    v127 = v124 + v126 + 2 * (unsigned int)v124 * (unsigned __int64)(unsigned int)v126;
    v128 = (unsigned int)(v112 + 97);
    v129 = *(_QWORD *)&v262[8 * v128] ^ v127;
    v234 = (unsigned __int64 *)&v262[8 * v128];
    v130 = *(_QWORD *)&v262[8 * (unsigned int)(v112 + 65)];
    v216 = (unsigned __int64 *)&v262[8 * (unsigned int)(v112 + 65)];
    v131 = HIDWORD(v129) * (unsigned int)v130;
    v132 = HIDWORD(v129) | (v129 << 32);
    v133 = v130 + v132 + 2 * v131;
    v134 = (unsigned int)(v124 + v126 + 2 * v124 * v126);
    v135 = ((v124 ^ v133) >> 24) | ((v124 ^ v133) << 40);
    v252 = v135 + v127 + 2 * (unsigned int)((v124 ^ v133) >> 24) * v134;
    v240 = ((v132 ^ v252) >> 16) | ((v132 ^ v252) << 48);
    v222 = v240 + v133 + 2 * (unsigned int)((v132 ^ v252) >> 16) * (unsigned __int64)(unsigned int)v133;
    v212 = (2 * (v135 ^ v222)) | ((v135 ^ v222) >> 63);
    v136 = 2 * v113 - 48;
    v137 = *(_QWORD *)&v262[8 * v136];
    v244 = &v262[8 * v136];
    v236 = (unsigned __int64 *)&v262[16 * v113 - 640];
    v138 = v137 + *v236 + 2 * (unsigned int)v137 * (unsigned __int64)(unsigned int)*v236;
    v139 = *(_QWORD *)&v262[16 * v113 + 128] ^ v138;
    v218 = (unsigned __int64 *)&v262[16 * v113 + 128];
    v140 = HIDWORD(v139);
    v141 = (unsigned __int64 *)&v262[16 * v113 - 128];
    v142 = HIDWORD(v139) | (v139 << 32);
    v143 = *v141 + v142 + 2 * v140 * (unsigned int)*v141;
    v144 = ((v137 ^ (unsigned __int64)v143) >> 24) | ((v137 ^ v143) << 40);
    v242 = v144 + v138 + 2 * (unsigned int)v144 * (unsigned __int64)(unsigned int)v138;
    v224 = ((v142 ^ v242) >> 16) | ((v142 ^ v242) << 48);
    v145 = v224 + v143 + 2 * (unsigned int)v224 * (unsigned __int64)(unsigned int)v143;
    v146 = (unsigned int)(v112 + 49);
    v147 = (2 * (v145 ^ v144)) | ((v145 ^ v144) >> 63);
    v148 = *(_QWORD *)&v262[8 * v146];
    v230 = &v262[8 * v146];
    v220 = (unsigned __int64 *)&v262[8 * (unsigned int)(v112 + 17)];
    v149 = (unsigned __int64 *)&v262[8 * (unsigned int)(v112 + 113)];
    v150 = (unsigned __int64 *)&v262[8 * (unsigned int)(v112 + 81)];
    v151 = v148 + *v220 + 2 * (unsigned int)v148 * (unsigned __int64)(unsigned int)*v220;
    v152 = *v149 ^ v151;
    v153 = v152 << 32;
    v152 >>= 32;
    v154 = v152 | v153;
    v155 = *v150 + v154 + 2 * v152 * (unsigned int)*v150;
    v156 = ((v148 ^ (unsigned __int64)v155) >> 24) | ((v148 ^ v155) << 40);
    v157 = *(_DWORD *)v150 + (unsigned int)v154 + 2 * (_DWORD)v152 * (unsigned int)*v150;
    v228 = v156 + v151 + 2 * (unsigned int)v156 * (unsigned __int64)(unsigned int)v151;
    v158 = ((v228 ^ v154) >> 16) | ((v228 ^ v154) << 48);
    v159 = v158 + v155 + 2 * (unsigned int)v158 * v157;
    v160 = (2 * (v156 ^ v159)) | ((v156 ^ v159) >> 63);
    v161 = v158 ^ (v258 + 2 * (unsigned int)v212 * (unsigned __int64)(unsigned int)v258 + v212);
    v162 = v161 << 32;
    v161 >>= 32;
    v163 = v161 | v162;
    v164 = v145 + v163 + 2 * v161 * (unsigned int)v145;
    v165 = ((v164 ^ v212) >> 24) | ((v164 ^ v212) << 40);
    v166 = v165
         + v258
         + 2 * (unsigned int)v212 * (unsigned __int64)(unsigned int)v258
         + v212
         + 2 * (unsigned int)((v164 ^ v212) >> 24) * (unsigned __int64)(unsigned int)(v258 + 2 * v212 * v258 + v212);
    *v256 = v166;
    v167 = v166 ^ v163;
    v168 = (v167 >> 16) | (v167 << 48);
    *v149 = v168;
    v169 = v168 + v164 + 2 * (unsigned int)(v167 >> 16) * (unsigned __int64)(unsigned int)v164;
    *v141 = v169;
    *v254 = __ROR8__(v165 ^ v169, 63);
    v170 = v147 + v252 + 2 * (unsigned int)v147 * (unsigned __int64)(unsigned int)v252;
    v171 = (v170 ^ v250) >> 32;
    v172 = v171 | ((v170 ^ v250) << 32);
    v173 = v159 + v172 + 2 * v171 * (unsigned int)v159;
    v174 = ((v147 ^ v173) >> 24) | ((v147 ^ v173) << 40);
    v175 = v174 + v170 + 2 * (unsigned int)((v147 ^ v173) >> 24) * (unsigned __int64)(unsigned int)v170;
    *v248 = v175;
    v176 = v226;
    v177 = ((v175 ^ v172) >> 16) | ((v175 ^ v172) << 48);
    *v246 = v177;
    v178 = v177 + v173 + 2 * (unsigned int)v177 * (unsigned __int64)(unsigned int)v173;
    *v150 = v178;
    *v244 = __ROR8__(v174 ^ v178, 63);
    v179 = v160 + v242 + 2 * (unsigned int)v160 * (unsigned __int64)(unsigned int)v242;
    v180 = (v179 ^ v240) >> 32;
    v181 = v180 | ((v179 ^ v240) << 32);
    v182 = v238 + v181 + 2 * v180 * (unsigned int)v238;
    v183 = ((v160 ^ v182) >> 24) | ((v160 ^ v182) << 40);
    v184 = v183 + v179 + 2 * (unsigned int)v183 * (unsigned __int64)(unsigned int)v179;
    *v236 = v184;
    v185 = ((v184 ^ v181) >> 16) | ((v184 ^ v181) << 48);
    *v234 = v185;
    v186 = v185 + v182 + 2 * (unsigned int)v185 * (unsigned __int64)(unsigned int)v182;
    *v232 = v186;
    *v230 = __ROR8__(v183 ^ v186, 63);
    v187 = v176 + v228 + 2 * (unsigned int)v176 * (unsigned __int64)(unsigned int)v228;
    v188 = (v187 ^ v224) >> 32;
    v189 = v188 | ((v187 ^ v224) << 32);
    v190 = v222 + v189 + 2 * v188 * (unsigned int)v222;
    v191 = ((v190 ^ v176) >> 24) | ((v190 ^ v176) << 40);
    v192 = v191 + v187 + 2 * (unsigned int)v191 * (unsigned __int64)(unsigned int)v187;
    *v220 = v192;
    v193 = ((v192 ^ v189) >> 16) | ((v192 ^ v189) << 48);
    *v218 = v193;
    v194 = v193 + v190 + 2 * (unsigned int)v193 * (unsigned __int64)(unsigned int)v190;
    *v216 = v194;
    v111 = v210 + 1;
    v210 = v111;
    *v214 = __ROR8__(v191 ^ v194, 63);
  }
  while ( v111 < 8 );
  v195 = (__int128 *)v261;
  v196 = a3;
  v197 = 8;
  do
  {
    v196 += 128;
    v198 = *v195;
    v199 = v195[1];
    v195 += 8;
    *(_OWORD *)(v196 - 128) = v198;
    v200 = *(v195 - 6);
    *(_OWORD *)(v196 - 112) = v199;
    v201 = *(v195 - 5);
    *(_OWORD *)(v196 - 96) = v200;
    v202 = *(v195 - 4);
    *(_OWORD *)(v196 - 80) = v201;
    v203 = *(v195 - 3);
    *(_OWORD *)(v196 - 64) = v202;
    v204 = *(v195 - 2);
    *(_OWORD *)(v196 - 48) = v203;
    v205 = *(v195 - 1);
    *(_OWORD *)(v196 - 32) = v204;
    *(_OWORD *)(v196 - 16) = v205;
    --v197;
  }
  while ( v197 );
  v206 = &v262[-a3];
  v207 = &v263[-a3];
  result = (_QWORD *)(a3 + 16);
  do
  {
    *(result - 2) ^= *(_QWORD *)&v206[(_QWORD)result - 16];
    *(result - 1) ^= *(_QWORD *)&v207[(_QWORD)result - 16];
    *result ^= *(_QWORD *)&v206[(_QWORD)result];
    result[1] ^= *(_QWORD *)&v207[(_QWORD)result];
    result += 4;
    --v259;
  }
  while ( v259 );
  return result;
}

