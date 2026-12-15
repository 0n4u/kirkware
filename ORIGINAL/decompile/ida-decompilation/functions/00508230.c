// RVA 0x508230  EA 0x1E5DD108230  size 7561
// name sub_1E5DD108230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD108230(_QWORD *a1, _QWORD *a2, LPVOID *a3)
{
  void *v5; // r14
  LPVOID *v6; // rsi
  unsigned __int16 v7; // r12
  _BYTE *v8; // r13
  char *v9; // r15
  unsigned int v10; // ebx
  unsigned __int64 v11; // rax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rcx
  _QWORD *v14; // rdx
  bool v15; // cc
  unsigned __int64 *v16; // rcx
  unsigned __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 *v19; // rdi
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rbx
  void *v23; // rax
  __int64 v24; // rsi
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  unsigned __int64 v29; // rbx
  void *v30; // rax
  __int64 v31; // rdi
  _QWORD *v32; // rax
  void *v33; // rdi
  _QWORD *v34; // rax
  _BYTE *v35; // rsi
  unsigned __int16 v36; // r14
  _QWORD *v37; // rax
  char *v38; // rax
  unsigned __int16 v39; // di
  int v40; // r15d
  char *v41; // rbx
  _BYTE *v42; // r10
  int v43; // r12d
  unsigned __int64 v44; // rax
  _QWORD *v45; // rcx
  unsigned __int64 v46; // rcx
  _QWORD *v47; // rdx
  int v48; // edi
  unsigned __int64 *v49; // rcx
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rdi
  LPVOID v52; // r15
  _QWORD *v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rsi
  unsigned __int64 v57; // rbx
  unsigned __int16 v58; // bx
  __int64 v59; // rax
  _BYTE *v60; // r10
  __int64 v61; // r15
  unsigned __int64 v62; // r14
  unsigned __int64 *v63; // rdx
  unsigned __int64 v64; // rdi
  unsigned __int64 v65; // r12
  __int64 v66; // rsi
  unsigned __int64 v67; // rbx
  unsigned __int64 v68; // rcx
  _BOOL8 v69; // rax
  int v70; // r12d
  unsigned __int64 v71; // rax
  _QWORD *v72; // rcx
  unsigned __int64 v73; // rcx
  _QWORD *v74; // rdx
  int v75; // edi
  __int64 v76; // rsi
  unsigned __int64 *v77; // rcx
  unsigned __int64 v78; // rdx
  unsigned __int16 v79; // cx
  unsigned __int64 v80; // rdi
  LPVOID v81; // r15
  _QWORD *v82; // rax
  __int64 v83; // rbx
  __int64 v84; // rax
  unsigned __int64 v85; // rbx
  unsigned __int16 v86; // bx
  __int64 v87; // rax
  __int64 v88; // r15
  unsigned __int64 v89; // r14
  unsigned __int64 *v90; // rdx
  unsigned __int64 v91; // rdi
  unsigned __int64 v92; // r12
  unsigned __int64 v93; // rbx
  unsigned __int64 v94; // rcx
  _BOOL8 v95; // rax
  _BYTE *v96; // rsi
  int v97; // esi
  unsigned __int64 v98; // rax
  _QWORD *v99; // rcx
  unsigned __int64 v100; // rcx
  _QWORD *v101; // rdx
  int v102; // edi
  __int64 v103; // r13
  unsigned __int64 *v104; // rcx
  unsigned __int64 v105; // rdx
  unsigned __int64 v106; // rdi
  LPVOID v107; // r14
  _QWORD *v108; // rax
  __int64 v109; // rax
  void *v110; // rsi
  __int64 v111; // r15
  unsigned __int64 v112; // r14
  unsigned __int64 *v113; // rdx
  unsigned __int16 v114; // r8
  unsigned __int64 v115; // rdi
  __int64 v116; // rbx
  unsigned __int64 v117; // r12
  __int64 v118; // rax
  void *v119; // rsi
  unsigned __int64 v120; // rbx
  unsigned __int64 v121; // rcx
  _BOOL8 v122; // rax
  unsigned __int64 v123; // rax
  char *v124; // rcx
  unsigned __int64 v125; // rcx
  _QWORD *v126; // rdx
  int v127; // edi
  LPVOID v128; // r8
  unsigned __int64 *v129; // rcx
  unsigned __int64 v130; // rdx
  unsigned __int64 v131; // rdi
  _QWORD *v132; // rax
  unsigned __int16 v133; // si
  __int64 v134; // rbx
  __int64 v135; // rax
  char *v136; // rsi
  unsigned __int64 v137; // rbx
  __int64 v138; // r15
  unsigned __int64 v139; // r14
  unsigned __int64 *v140; // rdx
  unsigned __int64 v141; // rdi
  __int64 v142; // rbx
  unsigned __int64 v143; // r12
  __int64 v144; // rsi
  unsigned __int64 v145; // rbx
  unsigned __int64 v146; // rcx
  _BOOL8 v147; // rax
  int v148; // esi
  int v149; // edi
  unsigned __int16 v150; // di
  int v151; // esi
  unsigned __int16 v152; // di
  unsigned __int16 v153; // di
  int v154; // esi
  int v155; // eax
  int v156; // r15d
  int v157; // esi
  int v158; // edi
  unsigned __int16 v159; // di
  int v160; // esi
  unsigned __int16 v161; // di
  unsigned __int16 v162; // di
  int v163; // esi
  int v164; // eax
  unsigned __int16 v165; // di
  unsigned __int16 v166; // si
  char *v167; // rsi
  __int64 v168; // rdi
  __int16 v169; // r13
  unsigned __int64 v170; // rcx
  char *v171; // rax
  unsigned __int64 v172; // rdx
  _QWORD *v173; // r8
  int v174; // edi
  char *v175; // rsi
  unsigned __int64 *v176; // rdx
  unsigned __int64 v177; // rax
  void **v178; // r14
  unsigned __int64 v179; // rdi
  _QWORD *v180; // rcx
  __int64 v181; // rax
  void *v182; // r15
  unsigned __int16 v183; // bx
  __int64 v184; // r15
  unsigned __int64 v185; // r14
  unsigned __int64 *v186; // rdx
  unsigned __int64 v187; // rdi
  unsigned __int64 v188; // r12
  unsigned __int64 v189; // rbx
  unsigned __int64 v190; // rcx
  _BOOL8 v191; // rax
  __int16 v192; // r13
  unsigned __int64 v193; // rcx
  char *v194; // rax
  unsigned __int64 v195; // rdx
  _QWORD *v196; // r8
  int v197; // edi
  char *v198; // rsi
  unsigned __int64 *v199; // rdx
  unsigned __int64 v200; // rax
  void **v201; // r14
  unsigned __int64 v202; // rdi
  _QWORD *v203; // rcx
  __int64 v204; // rax
  void *v205; // r15
  unsigned __int16 v206; // bx
  __int64 v207; // r15
  unsigned __int64 v208; // r14
  unsigned __int64 *v209; // rdx
  unsigned __int64 v210; // rdi
  unsigned __int64 v211; // r12
  unsigned __int64 v212; // rbx
  unsigned __int64 v213; // rcx
  _BOOL8 v214; // rax
  unsigned int v215; // eax
  __int16 v216; // [rsp+20h] [rbp-E0h]
  char *v217; // [rsp+28h] [rbp-D8h]
  LPVOID v218; // [rsp+28h] [rbp-D8h]
  _BYTE *lpMem; // [rsp+30h] [rbp-D0h]
  void *v220; // [rsp+38h] [rbp-C8h]
  _BYTE *v221; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v222; // [rsp+48h] [rbp-B8h]
  __int16 v223; // [rsp+4Ah] [rbp-B6h]
  int v224; // [rsp+50h] [rbp-B0h]
  int v225; // [rsp+54h] [rbp-ACh]
  LPVOID v226; // [rsp+58h] [rbp-A8h] BYREF
  int v227; // [rsp+60h] [rbp-A0h]
  int v228; // [rsp+68h] [rbp-98h]
  LPVOID v229; // [rsp+70h] [rbp-90h]
  int v230; // [rsp+78h] [rbp-88h]
  int v231; // [rsp+7Ch] [rbp-84h]
  int v232; // [rsp+80h] [rbp-80h]
  _BYTE *v233; // [rsp+88h] [rbp-78h] BYREF
  __int16 v234; // [rsp+90h] [rbp-70h]
  unsigned __int16 v235; // [rsp+92h] [rbp-6Eh]
  _BYTE *v236; // [rsp+98h] [rbp-68h] BYREF
  __int16 v237; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v238; // [rsp+A2h] [rbp-5Eh]
  char *v239; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v240; // [rsp+B0h] [rbp-50h]
  unsigned __int16 v241; // [rsp+B2h] [rbp-4Eh]
  int v242; // [rsp+B8h] [rbp-48h]
  LPVOID v243; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v244; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v245; // [rsp+CAh] [rbp-36h]
  int v246; // [rsp+D0h] [rbp-30h]
  LPVOID v247; // [rsp+D8h] [rbp-28h] BYREF
  int v248; // [rsp+E0h] [rbp-20h]
  LPVOID v249; // [rsp+E8h] [rbp-18h] BYREF
  int v250; // [rsp+F0h] [rbp-10h]
  LPVOID v251; // [rsp+F8h] [rbp-8h] BYREF
  int v252; // [rsp+100h] [rbp+0h]
  __int64 v253; // [rsp+108h] [rbp+8h] BYREF
  __int64 *v254; // [rsp+110h] [rbp+10h] BYREF
  int v255; // [rsp+118h] [rbp+18h]
  _QWORD v256[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v259; // [rsp+188h] [rbp+88h] BYREF

  v252 = 65537;
  v259 = 1;
  v251 = &v259;
  if ( (int)sub_1E5DD1053E0((__int64)a3, (__int64)&v251) <= 0 )
    return 4294967292LL;
  v242 = 1;
  v5 = nullptr;
  v6 = a3;
  v7 = 0;
  v227 = 1;
  v8 = nullptr;
  v226 = nullptr;
  v9 = nullptr;
  v248 = 1;
  v247 = nullptr;
  v234 = 1;
  LOWORD(v225) = 0;
  lpMem = nullptr;
  v237 = 1;
  LOWORD(v259) = 0;
  v252 = 1;
  v251 = nullptr;
  v250 = 1;
  v249 = nullptr;
  v244 = 1;
  v245 = 0;
  v243 = nullptr;
  v222 = 1;
  v240 = 1;
  LOWORD(v224) = 0;
  v10 = sub_1E5DD107750(&v251, a2, a3);
  if ( v10 )
    goto LABEL_472;
  v11 = HIWORD(v252);
  v256[0] = 1;
  if ( HIWORD(v252) )
  {
    v12 = (char *)v251 + 8 * HIWORD(v252) - 8;
    do
    {
      if ( *v12 )
        break;
      --v12;
      --v11;
    }
    while ( v11 );
  }
  v13 = 1;
  v14 = v256;
  do
  {
    if ( *v14 )
      break;
    --v14;
    --v13;
  }
  while ( v13 );
  if ( v11 )
  {
    v15 = v13 <= v11;
    if ( v13 < v11 )
    {
      v18 = (__int16)v252;
      goto LABEL_26;
    }
  }
  else
  {
    if ( !v13 )
      goto LABEL_27;
    v15 = 0;
  }
  if ( !v15 || (v252 & 0x8000u) != 0 )
    goto LABEL_471;
  if ( !v11 )
    goto LABEL_27;
  v16 = (unsigned __int64 *)((char *)v251 + 8 * v11 - 8);
  while ( 1 )
  {
    v17 = *(unsigned __int64 *)((char *)v16 + (char *)v256 - (_BYTE *)v251);
    if ( *v16 > v17 )
      break;
    if ( *v16 < v17 )
    {
      v18 = -(__int16)v252;
      goto LABEL_26;
    }
    --v16;
    if ( !--v11 )
      goto LABEL_27;
  }
  v18 = (__int16)v252;
LABEL_26:
  if ( v18 )
  {
LABEL_471:
    v10 = -14;
    goto LABEL_472;
  }
LABEL_27:
  v10 = sub_1E5DD10A300(&v226, a2, a3);
  if ( v10 )
    goto LABEL_472;
  v10 = sub_1E5DD1054C0(&v247, &v226);
  if ( v10 )
    goto LABEL_472;
  v19 = (unsigned __int16 *)a3 + 5;
  if ( &v249 != a3 && *v19 )
  {
    v20 = *v19 - 1LL;
    if ( *v19 != 1 )
    {
      v21 = (char *)*a3 + 8 * v20;
      do
      {
        if ( *v21 )
          break;
        --v21;
        --v20;
      }
      while ( v20 );
    }
    v22 = v20 + 1;
    LOWORD(v250) = *((_WORD *)a3 + 4);
    if ( v20 == -1 )
    {
      v24 = 8 * v22;
      sub_1E5DD16B110(8 * v22, 0, -8LL * v22);
      v23 = v249;
    }
    else
    {
      if ( v22 > 0x2710 )
      {
        v10 = -16;
        goto LABEL_472;
      }
      v23 = (void *)sub_1E5DD0C5850(v20 + 1, 8);
      if ( !v23 )
      {
        v10 = -16;
        goto LABEL_472;
      }
      HIWORD(v250) = v22;
      v24 = 8 * v22;
      v249 = v23;
    }
    v25 = v24;
    v6 = a3;
    sub_1E5DD16B4D0(v23, *a3, v25);
  }
  if ( &v243 != v6 )
  {
    v26 = *v19;
    if ( *v19 )
    {
      v27 = v26 - 1LL;
      if ( v26 != 1 )
      {
        v28 = (char *)*v6 + 8 * v27;
        do
        {
          if ( *v28 )
            break;
          --v28;
          --v27;
        }
        while ( v27 );
      }
      v29 = v27 + 1;
      v242 = *((unsigned __int16 *)v6 + 4);
      v244 = v242;
      if ( v27 == -1 )
      {
        v31 = 8 * v29;
        sub_1E5DD16B110(8 * v29, 0, -8LL * v29);
        v30 = v243;
      }
      else
      {
        if ( v29 > 0x2710 )
        {
          v10 = -16;
          goto LABEL_472;
        }
        v30 = (void *)sub_1E5DD0C5850(v27 + 1, 8);
        if ( !v30 )
        {
          v10 = -16;
          goto LABEL_472;
        }
        v245 = v29;
        v31 = 8 * v29;
        v243 = v30;
      }
      sub_1E5DD16B4D0(v30, *v6, v31);
    }
  }
  v32 = (_QWORD *)sub_1E5DD0C5850(1, 8);
  if ( !v32 )
  {
    v10 = -16;
    goto LABEL_472;
  }
  v33 = v32;
  lpMem = v32;
  v233 = v32;
  *v32 = 1;
  v225 = 1;
  v231 = 1;
  v235 = 1;
  v234 = 1;
  v34 = (_QWORD *)sub_1E5DD0C5850(1, 8);
  if ( !v34 )
  {
    v10 = -16;
LABEL_473:
    v166 = v259;
    goto LABEL_474;
  }
  v35 = v34;
  v220 = v34;
  v236 = v34;
  *v34 = 0;
  LODWORD(v259) = 1;
  v232 = 1;
  v36 = 1;
  v238 = 1;
  v237 = 1;
  v37 = (_QWORD *)sub_1E5DD0C5850(1, 8);
  if ( !v37 )
  {
    v10 = -16;
    v5 = v35;
    goto LABEL_473;
  }
  v8 = v37;
  v229 = v37;
  v221 = v37;
  *v37 = 0;
  v216 = 1;
  v228 = 1;
  v7 = 1;
  v223 = 1;
  v222 = 1;
  v38 = (char *)sub_1E5DD0C5850(1, 8);
  if ( !v38 )
  {
    v5 = v220;
    v10 = -16;
    goto LABEL_473;
  }
  v39 = 1;
  v224 = 1;
  v241 = 1;
  LOWORD(v40) = 1;
  *(_QWORD *)v38 = 1;
  v41 = v38;
  v217 = v38;
  v239 = v38;
  v246 = (unsigned __int16)v248;
  v230 = 1;
  v240 = 1;
  while ( 2 )
  {
    if ( (*(_BYTE *)v247 & 1) == 0 )
    {
      while ( 1 )
      {
        if ( HIWORD(v248) )
          sub_1E5DD12A4A0(v247, HIWORD(v248), 1);
        v42 = lpMem;
        if ( (*lpMem & 1) == 0 && (*v35 & 1) == 0 )
          goto LABEL_169;
        v43 = (__int16)v231;
        v231 = (__int16)v231;
        if ( (__int16)v231 * (__int16)v250 >= 0 )
        {
          v51 = HIWORD(v250);
          v234 = 1;
          if ( HIWORD(v250) )
          {
            v52 = v249;
            v53 = (char *)v249 + 8 * HIWORD(v250) - 8;
            while ( !*v53 )
            {
              --v53;
              if ( !--v51 )
                goto LABEL_118;
            }
            if ( v51 > 0x2710 )
            {
LABEL_353:
              v7 = v216;
              v10 = -16;
              goto LABEL_354;
            }
            v54 = (unsigned __int16)v225;
            if ( (unsigned __int16)v225 >= v51 )
            {
              v58 = v225;
            }
            else
            {
              v55 = sub_1E5DD0C5850(v51, 8);
              v56 = v55;
              if ( !v55 )
                goto LABEL_353;
              v57 = 8 * v54;
              sub_1E5DD16B4D0(v55, lpMem, v57);
              sub_1E5DD1016D0(lpMem, v57);
              v58 = v51;
              lpMem = (_BYTE *)v56;
              v225 = (unsigned __int16)v51;
              v42 = (_BYTE *)v56;
              v235 = v51;
              v233 = (_BYTE *)v56;
            }
            v59 = sub_1E5DD128EA0(v42, v42, v52, v51);
            v60 = lpMem;
            v61 = 8 * v51;
            v62 = v59;
            v63 = (unsigned __int64 *)&lpMem[8 * v51];
            if ( v59 )
            {
              v64 = v51 + 1;
              do
              {
                v65 = v62;
                if ( v64 - 1 >= v58 )
                {
                  if ( v64 > 0x2710 )
                    goto LABEL_353;
                  if ( v58 < v64 )
                  {
                    v66 = sub_1E5DD0C5850(v64, 8);
                    if ( !v66 )
                      goto LABEL_353;
                    if ( lpMem )
                    {
                      v67 = 8LL * v58;
                      sub_1E5DD16B4D0(v66, lpMem, v67);
                      sub_1E5DD1016D0(lpMem, v67);
                    }
                    lpMem = (_BYTE *)v66;
                    v225 = (unsigned __int16)v64;
                    v60 = (_BYTE *)v66;
                    v235 = v64;
                    v233 = (_BYTE *)v66;
                  }
                  v63 = (unsigned __int64 *)&v60[v61];
                }
                *v63 += v62;
                v68 = *v63;
                v58 = v225;
                v69 = *v63 < v62;
                ++v64;
                v61 += 8;
                ++v63;
                v62 = v69;
              }
              while ( v68 < v65 );
              v43 = v231;
            }
            v36 = v259;
          }
LABEL_118:
          v35 = v220;
        }
        else
        {
          v44 = (unsigned __int16)v225;
          if ( (_WORD)v225 )
          {
            v45 = &lpMem[8 * (unsigned __int16)v225 - 8];
            do
            {
              if ( *v45 )
                break;
              --v45;
              --v44;
            }
            while ( v44 );
          }
          v46 = HIWORD(v250);
          if ( HIWORD(v250) )
          {
            v47 = (char *)v249 + 8 * HIWORD(v250) - 8;
            do
            {
              if ( *v47 )
                break;
              --v47;
              --v46;
            }
            while ( v46 );
          }
          if ( v44 > v46 )
            goto LABEL_81;
          if ( v44 >= v46 )
          {
            if ( v44 )
            {
              v49 = (unsigned __int64 *)((char *)v249 + 8 * v44 - 8);
              while ( 1 )
              {
                v50 = *(unsigned __int64 *)((char *)v49 + lpMem - (_BYTE *)v249);
                if ( v50 > *v49 )
                  break;
                if ( v50 < *v49 )
                  goto LABEL_93;
                --v49;
                if ( !--v44 )
                  goto LABEL_88;
              }
LABEL_81:
              v48 = 1;
            }
            else
            {
LABEL_88:
              v48 = 0;
            }
            v10 = sub_1E5DD10B210(&v233, &v233, &v249);
            if ( v10 )
              goto LABEL_352;
            if ( !v48 )
              LOWORD(v43) = 1;
            v225 = v235;
            lpMem = v233;
            goto LABEL_119;
          }
LABEL_93:
          v10 = sub_1E5DD10B210(&v233, &v249, &v233);
          if ( v10 )
          {
LABEL_352:
            v33 = v233;
            v7 = v216;
            v5 = v220;
            v9 = v217;
            v225 = v235;
            goto LABEL_473;
          }
          LOWORD(v43) = -(__int16)v43;
          v225 = v235;
          lpMem = v233;
        }
LABEL_119:
        v231 = v43;
        v234 = v43;
        v70 = (__int16)v232;
        v232 = (__int16)v232;
        if ( (__int16)v232 * (__int16)v227 <= 0 )
        {
          v79 = HIWORD(v227);
          v237 = 1;
          v80 = HIWORD(v227);
          if ( HIWORD(v227) )
          {
            v81 = v226;
            v82 = (char *)v226 + 8 * HIWORD(v227) - 8;
            while ( !*v82 )
            {
              --v82;
              if ( !--v80 )
                goto LABEL_167;
            }
            if ( v80 > 0x2710 )
            {
              v7 = v216;
              v10 = -16;
              v5 = v220;
              v9 = v217;
              v33 = lpMem;
              v166 = v259;
              goto LABEL_475;
            }
            v83 = v36;
            if ( v36 >= v80 )
            {
              v86 = v259;
            }
            else
            {
              v84 = sub_1E5DD0C5850(v80, 8);
              v5 = v220;
              v35 = (_BYTE *)v84;
              if ( !v84 )
              {
                v7 = v216;
                v10 = -16;
                v9 = v217;
                goto LABEL_472;
              }
              if ( v220 )
              {
                v85 = 8 * v83;
                sub_1E5DD16B4D0(v84, v220, v85);
                sub_1E5DD1016D0(v220, v85);
              }
              v86 = v80;
              v220 = v35;
              LODWORD(v259) = (unsigned __int16)v80;
              v238 = v80;
              v236 = v35;
            }
            v87 = sub_1E5DD128EA0(v35, v35, v81, v80);
            v88 = 8 * v80;
            v89 = v87;
            v90 = (unsigned __int64 *)&v35[8 * v80];
            if ( v87 )
            {
              v91 = v80 + 1;
              do
              {
                v92 = v89;
                if ( v91 - 1 >= v86 )
                {
                  if ( v91 > 0x2710 )
                    goto LABEL_353;
                  if ( v86 < v91 )
                  {
                    v35 = (_BYTE *)sub_1E5DD0C5850(v91, 8);
                    if ( !v35 )
                      goto LABEL_353;
                    if ( v220 )
                    {
                      v93 = 8LL * v86;
                      sub_1E5DD16B4D0(v35, v220, v93);
                      sub_1E5DD1016D0(v220, v93);
                    }
                    v220 = v35;
                    LODWORD(v259) = (unsigned __int16)v91;
                    v238 = v91;
                    v236 = v35;
                  }
                  v90 = (unsigned __int64 *)&v35[v88];
                }
                *v90 += v89;
                v94 = *v90;
                v86 = v259;
                v95 = *v90 < v89;
                ++v91;
                v88 += 8;
                ++v90;
                v89 = v95;
              }
              while ( v94 < v92 );
              v70 = v232;
            }
          }
LABEL_167:
          v36 = v259;
          goto LABEL_168;
        }
        v71 = v36;
        if ( v36 )
        {
          v72 = &v35[8 * v36 - 8];
          do
          {
            if ( *v72 )
              break;
            --v72;
            --v71;
          }
          while ( v71 );
        }
        v73 = HIWORD(v227);
        if ( HIWORD(v227) )
        {
          v74 = (char *)v226 + 8 * HIWORD(v227) - 8;
          do
          {
            if ( *v74 )
              break;
            --v74;
            --v73;
          }
          while ( v73 );
        }
        if ( v71 <= v73 )
        {
          if ( v71 < v73 )
          {
LABEL_141:
            v10 = sub_1E5DD10B210(&v236, &v226, &v236);
            if ( v10 )
            {
LABEL_355:
              v166 = v238;
              v5 = v236;
              v7 = v216;
              v9 = v217;
              v33 = lpMem;
              goto LABEL_474;
            }
            LOWORD(v70) = -(__int16)v70;
            goto LABEL_140;
          }
          if ( !v71 )
          {
LABEL_136:
            v75 = 0;
            goto LABEL_137;
          }
          v76 = v35 - (_BYTE *)v226;
          v77 = (unsigned __int64 *)((char *)v226 + 8 * v71 - 8);
          while ( 1 )
          {
            v78 = *(unsigned __int64 *)((char *)v77 + v76);
            if ( v78 > *v77 )
              break;
            if ( v78 < *v77 )
              goto LABEL_141;
            --v77;
            if ( !--v71 )
              goto LABEL_136;
          }
        }
        v75 = 1;
LABEL_137:
        v10 = sub_1E5DD10B210(&v236, &v236, &v226);
        if ( v10 )
          goto LABEL_355;
        if ( !v75 )
          LOWORD(v70) = 1;
LABEL_140:
        v36 = v238;
        v35 = v236;
        LODWORD(v259) = v238;
        v220 = v236;
LABEL_168:
        v42 = lpMem;
        v232 = v70;
        v237 = v70;
LABEL_169:
        if ( (_WORD)v225 )
          sub_1E5DD12A4A0(v42, (unsigned __int16)v225, 1);
        if ( v36 )
          sub_1E5DD12A4A0(v35, v36, 1);
        if ( (*(_BYTE *)v247 & 1) != 0 )
        {
          v7 = v216;
          v41 = v217;
          v39 = v224;
          LOWORD(v40) = v230;
          break;
        }
      }
    }
    v96 = v243;
    if ( (*(_BYTE *)v243 & 1) != 0 )
      goto LABEL_283;
    do
    {
      if ( v245 )
        sub_1E5DD12A4A0(v96, v245, 1);
      if ( (*v8 & 1) != 0 || (*v41 & 1) != 0 )
      {
        v97 = (__int16)v228;
        v228 = (__int16)v228;
        if ( (__int16)v228 * (__int16)v250 >= 0 )
        {
          v106 = HIWORD(v250);
          v222 = 1;
          if ( HIWORD(v250) )
          {
            v107 = v249;
            v108 = (char *)v249 + 8 * HIWORD(v250) - 8;
            while ( !*v108 )
            {
              --v108;
              if ( !--v106 )
                goto LABEL_225;
            }
            if ( v106 > 0x2710 )
            {
LABEL_359:
              v5 = v220;
              v10 = -16;
              v9 = v217;
              goto LABEL_472;
            }
            if ( v7 < v106 )
            {
              v109 = sub_1E5DD0C5850(v106, 8);
              v110 = (void *)v109;
              if ( !v109 )
                goto LABEL_359;
              sub_1E5DD16B4D0(v109, v8, 8LL * v7);
              sub_1E5DD1016D0(v8, 8LL * v7);
              v229 = v110;
              v8 = v110;
              v221 = v110;
              v97 = v228;
              v216 = v106;
              v223 = v106;
            }
            v111 = 8 * v106;
            v112 = sub_1E5DD128EA0(v8, v8, v107, v106);
            v113 = (unsigned __int64 *)&v8[8 * v106];
            if ( v112 )
            {
              v114 = v216;
              v115 = v106 + 1;
              do
              {
                v116 = v114;
                v117 = v112;
                if ( v115 - 1 >= v114 )
                {
                  if ( v115 > 0x2710 )
                    goto LABEL_353;
                  if ( v114 < v115 )
                  {
                    v118 = sub_1E5DD0C5850(v115, 8);
                    v119 = (void *)v118;
                    if ( !v118 )
                      goto LABEL_353;
                    if ( v8 )
                    {
                      v120 = 8 * v116;
                      sub_1E5DD16B4D0(v118, v8, v120);
                      sub_1E5DD1016D0(v8, v120);
                    }
                    v229 = v119;
                    v216 = v115;
                    v114 = v115;
                    v223 = v115;
                    v8 = v119;
                    v221 = v119;
                  }
                  v113 = (unsigned __int64 *)&v8[v111];
                }
                *v113 += v112;
                v121 = *v113;
                v122 = *v113 < v112;
                ++v115;
                v111 += 8;
                ++v113;
                v112 = v122;
              }
              while ( v121 < v117 );
              v97 = v228;
            }
          }
LABEL_225:
          v7 = v216;
          LOWORD(v40) = v230;
LABEL_226:
          v40 = (__int16)v40;
          v228 = v97;
          v222 = v97;
          v230 = (__int16)v40;
          if ( (__int16)v40 * (__int16)v227 <= 0 )
          {
            v79 = HIWORD(v227);
            v240 = 1;
            v131 = HIWORD(v227);
            if ( HIWORD(v227) )
            {
              v132 = (char *)v226 + 8 * HIWORD(v227) - 8;
              while ( !*v132 )
              {
                --v132;
                if ( !--v131 )
                  goto LABEL_254;
              }
              if ( v131 > 0x2710 )
              {
                v5 = v220;
                v10 = -16;
                v9 = v217;
                v33 = lpMem;
                v166 = v259;
                goto LABEL_475;
              }
              v133 = v224;
              v134 = (unsigned __int16)v224;
              if ( (unsigned __int16)v224 >= v131 )
              {
                v41 = v217;
              }
              else
              {
                v135 = sub_1E5DD0C5850(v131, 8);
                v136 = (char *)v135;
                if ( !v135 )
                  goto LABEL_359;
                if ( v217 )
                {
                  v137 = 8 * v134;
                  sub_1E5DD16B4D0(v135, v217, v137);
                  sub_1E5DD1016D0(v217, v137);
                }
                v41 = v136;
                v224 = (unsigned __int16)v131;
                v133 = v131;
                v241 = v131;
                v217 = v41;
                v239 = v41;
              }
              v138 = 8 * v131;
              v139 = sub_1E5DD128EA0(v41, v41, v226, v131);
              v140 = (unsigned __int64 *)&v41[8 * v131];
              if ( v139 )
              {
                v141 = v131 + 1;
                do
                {
                  v142 = v133;
                  v143 = v139;
                  if ( v141 - 1 < v133 )
                  {
                    v41 = v217;
                  }
                  else
                  {
                    if ( v141 > 0x2710 )
                      goto LABEL_353;
                    if ( v133 >= v141 )
                    {
                      v41 = v217;
                      v140 = (unsigned __int64 *)&v217[v138];
                    }
                    else
                    {
                      v144 = sub_1E5DD0C5850(v141, 8);
                      if ( !v144 )
                        goto LABEL_353;
                      if ( v217 )
                      {
                        v145 = 8 * v142;
                        sub_1E5DD16B4D0(v144, v217, v145);
                        sub_1E5DD1016D0(v217, v145);
                      }
                      v41 = (char *)v144;
                      v224 = (unsigned __int16)v141;
                      v133 = v141;
                      v241 = v141;
                      v217 = v41;
                      v140 = (unsigned __int64 *)&v41[v138];
                      v239 = v41;
                    }
                  }
                  *v140 += v139;
                  v146 = *v140;
                  v147 = *v140 < v139;
                  ++v141;
                  v138 += 8;
                  ++v140;
                  v139 = v147;
                }
                while ( v146 < v143 );
              }
              v40 = v230;
            }
            else
            {
LABEL_254:
              v41 = v217;
            }
            v7 = v216;
            v39 = v224;
            goto LABEL_276;
          }
          v123 = (unsigned __int16)v224;
          if ( (_WORD)v224 )
          {
            v124 = &v217[8 * (unsigned __int16)v224 - 8];
            do
            {
              if ( *(_QWORD *)v124 )
                break;
              v124 -= 8;
              --v123;
            }
            while ( v123 );
          }
          v125 = HIWORD(v227);
          if ( HIWORD(v227) )
          {
            v126 = (char *)v226 + 8 * HIWORD(v227) - 8;
            do
            {
              if ( *v126 )
                break;
              --v126;
              --v125;
            }
            while ( v125 );
          }
          if ( v123 <= v125 )
          {
            if ( v123 < v125 )
            {
LABEL_248:
              v10 = sub_1E5DD10B210(&v239, &v226, &v239);
              if ( v10 )
                goto LABEL_470;
              LOWORD(v40) = -(__int16)v40;
              goto LABEL_247;
            }
            if ( !v123 )
            {
LABEL_243:
              v127 = 0;
              goto LABEL_244;
            }
            v128 = (LPVOID)(v217 - (_BYTE *)v226);
            v129 = (unsigned __int64 *)((char *)v226 + 8 * v123 - 8);
            v218 = (LPVOID)(v217 - (_BYTE *)v226);
            while ( 1 )
            {
              v130 = *(unsigned __int64 *)((char *)v129 + (_QWORD)v128);
              if ( v130 > *v129 )
                break;
              if ( v130 < *v129 )
                goto LABEL_248;
              v128 = v218;
              --v129;
              if ( !--v123 )
                goto LABEL_243;
            }
          }
          v127 = 1;
LABEL_244:
          v10 = sub_1E5DD10B210(&v239, &v239, &v226);
          if ( v10 )
            goto LABEL_470;
          if ( !v127 )
            LOWORD(v40) = 1;
LABEL_247:
          v39 = v241;
          v41 = v239;
          v224 = v241;
          v217 = v239;
LABEL_276:
          v96 = v243;
          v230 = v40;
          v240 = v40;
          goto LABEL_277;
        }
        v98 = v7;
        if ( v7 )
        {
          v99 = &v8[8 * v7 - 8];
          do
          {
            if ( *v99 )
              break;
            --v99;
            --v98;
          }
          while ( v98 );
        }
        v100 = HIWORD(v250);
        if ( HIWORD(v250) )
        {
          v101 = (char *)v249 + 8 * HIWORD(v250) - 8;
          do
          {
            if ( *v101 )
              break;
            --v101;
            --v100;
          }
          while ( v100 );
        }
        if ( v98 <= v100 )
        {
          if ( v98 < v100 )
          {
LABEL_202:
            v10 = sub_1E5DD10B210(&v221, &v249, &v221);
            if ( v10 )
              goto LABEL_358;
            LOWORD(v97) = -(__int16)v97;
            goto LABEL_201;
          }
          if ( !v98 )
          {
LABEL_197:
            v102 = 0;
            goto LABEL_198;
          }
          v103 = v8 - (_BYTE *)v249;
          v104 = (unsigned __int64 *)((char *)v249 + 8 * v98 - 8);
          while ( 1 )
          {
            v105 = *(unsigned __int64 *)((char *)v104 + v103);
            if ( v105 > *v104 )
              break;
            if ( v105 < *v104 )
              goto LABEL_202;
            --v104;
            if ( !--v98 )
              goto LABEL_197;
          }
        }
        v102 = 1;
LABEL_198:
        v10 = sub_1E5DD10B210(&v221, &v221, &v249);
        if ( v10 )
          goto LABEL_358;
        if ( !v102 )
          LOWORD(v97) = 1;
LABEL_201:
        v7 = v223;
        v8 = v221;
        v216 = v223;
        v229 = v221;
        goto LABEL_226;
      }
LABEL_277:
      if ( v7 )
        sub_1E5DD12A4A0(v8, v7, 1);
      if ( v39 )
        sub_1E5DD12A4A0(v41, v39, 1);
    }
    while ( (*v96 & 1) == 0 );
    v36 = v259;
LABEL_283:
    if ( (int)sub_1E5DD1053E0((__int64)&v247, (__int64)&v243) < 0 )
    {
      v157 = (__int16)v242;
      if ( (__int16)v242 * (__int16)v246 <= 0 )
      {
        v10 = sub_1E5DD104F80((__int64 *)&v243, (__int64 *)&v243, (__int64 *)&v247);
        if ( v10 )
          goto LABEL_354;
        v242 = v157;
        v244 = v157;
      }
      else
      {
        v158 = sub_1E5DD1052F0((__int64)&v243, (__int64)&v247);
        if ( v158 < 0 )
        {
          v10 = sub_1E5DD10B210(&v243, &v247, &v243);
          if ( v10 )
            goto LABEL_354;
          LOWORD(v157) = -(__int16)v157;
          v242 = v157;
          v244 = v157;
        }
        else
        {
          v10 = sub_1E5DD10B210(&v243, &v243, &v247);
          if ( v10 )
            goto LABEL_354;
          if ( !v158 )
            LOWORD(v157) = 1;
          v242 = v157;
          v244 = v157;
        }
      }
      v159 = v228;
      if ( (__int16)v228 * (__int16)v231 <= 0 )
      {
        v10 = sub_1E5DD104F80((__int64 *)&v221, (__int64 *)&v221, (__int64 *)&v233);
        if ( !v10 )
        {
          v156 = v159;
          v222 = v159;
          goto LABEL_338;
        }
      }
      else
      {
        v160 = sub_1E5DD1052F0((__int64)&v221, (__int64)&v233);
        if ( v160 < 0 )
        {
          v10 = sub_1E5DD10B210(&v221, &v233, &v221);
          if ( !v10 )
          {
            v161 = -v159;
            v156 = v161;
            v222 = v161;
            goto LABEL_338;
          }
        }
        else
        {
          v10 = sub_1E5DD10B210(&v221, &v221, &v233);
          if ( !v10 )
          {
            if ( !v160 )
              v159 = 1;
            v156 = v159;
            v222 = v159;
LABEL_338:
            v162 = v230;
            v228 = v156;
            if ( (__int16)v230 * (__int16)v232 <= 0 )
            {
              v10 = sub_1E5DD104F80((__int64 *)&v239, (__int64 *)&v239, (__int64 *)&v236);
              if ( v10 )
                goto LABEL_348;
              v164 = v162;
              v240 = v162;
            }
            else
            {
              v163 = sub_1E5DD1052F0((__int64)&v239, (__int64)&v236);
              if ( v163 >= 0 )
              {
                v10 = sub_1E5DD10B210(&v239, &v239, &v236);
                if ( !v10 )
                {
                  if ( !v163 )
                    v162 = 1;
                  v164 = v162;
                  v240 = v162;
                  goto LABEL_349;
                }
LABEL_348:
                v7 = v223;
                v8 = v221;
LABEL_470:
                v9 = v239;
                v5 = v220;
                v224 = v241;
                goto LABEL_472;
              }
              v10 = sub_1E5DD10B210(&v239, &v236, &v239);
              if ( v10 )
                goto LABEL_348;
              v165 = -v162;
              v164 = v165;
              v240 = v165;
            }
LABEL_349:
            v41 = v239;
            v39 = v241;
            v8 = v221;
            v7 = v223;
            v35 = v220;
            v217 = v239;
            v224 = v241;
            v229 = v221;
            v216 = v223;
            v230 = v164;
            goto LABEL_350;
          }
        }
      }
LABEL_358:
      v7 = v223;
      v8 = v221;
      v5 = v220;
      v9 = v217;
      goto LABEL_472;
    }
    v148 = (__int16)v246;
    if ( (__int16)v246 * (__int16)v242 <= 0 )
    {
      v10 = sub_1E5DD104F80((__int64 *)&v247, (__int64 *)&v247, (__int64 *)&v243);
      if ( !v10 )
      {
        v246 = v148;
        LOWORD(v248) = v148;
        goto LABEL_295;
      }
LABEL_354:
      v5 = v220;
      v9 = v217;
      goto LABEL_472;
    }
    v149 = sub_1E5DD1052F0((__int64)&v247, (__int64)&v243);
    if ( v149 < 0 )
    {
      v10 = sub_1E5DD10B210(&v247, &v243, &v247);
      if ( !v10 )
      {
        LOWORD(v148) = -(__int16)v148;
        v246 = v148;
        LOWORD(v248) = v148;
        goto LABEL_295;
      }
      goto LABEL_354;
    }
    v10 = sub_1E5DD10B210(&v247, &v247, &v243);
    if ( v10 )
      goto LABEL_354;
    if ( !v149 )
      LOWORD(v148) = 1;
    v246 = v148;
    LOWORD(v248) = v148;
LABEL_295:
    v150 = v231;
    if ( (__int16)v231 * (__int16)v228 <= 0 )
    {
      v10 = sub_1E5DD104F80((__int64 *)&v233, (__int64 *)&v233, (__int64 *)&v221);
      if ( !v10 )
      {
        v231 = v150;
        v234 = v150;
        goto LABEL_306;
      }
      goto LABEL_305;
    }
    v151 = sub_1E5DD1052F0((__int64)&v233, (__int64)&v221);
    if ( v151 < 0 )
    {
      v10 = sub_1E5DD10B210(&v233, &v221, &v233);
      if ( !v10 )
      {
        v152 = -v150;
        v231 = v152;
        v234 = v152;
        goto LABEL_306;
      }
LABEL_305:
      v33 = v233;
      v5 = v220;
      v9 = v217;
      v225 = v235;
      goto LABEL_473;
    }
    v10 = sub_1E5DD10B210(&v233, &v233, &v221);
    if ( v10 )
      goto LABEL_305;
    if ( !v151 )
      v150 = 1;
    v231 = v150;
    v234 = v150;
LABEL_306:
    v153 = v232;
    if ( (__int16)v232 * (__int16)v230 <= 0 )
    {
      v10 = sub_1E5DD104F80((__int64 *)&v236, (__int64 *)&v236, (__int64 *)&v239);
      if ( !v10 )
        goto LABEL_311;
    }
    else
    {
      v154 = sub_1E5DD1052F0((__int64)&v236, (__int64)&v239);
      if ( v154 >= 0 )
      {
        v10 = sub_1E5DD10B210(&v236, &v236, &v239);
        if ( v10 )
          break;
        if ( !v154 )
          v153 = 1;
LABEL_311:
        v155 = v153;
        v36 = v238;
        v35 = v236;
        v41 = v217;
        v39 = v224;
        v225 = v235;
        LOWORD(v156) = v228;
        v232 = v155;
        v237 = v155;
        lpMem = v233;
        LODWORD(v259) = v238;
        v220 = v236;
LABEL_350:
        v253 = 0;
        v254 = &v253;
        v255 = 65537;
        if ( (unsigned int)sub_1E5DD1053E0((__int64)&v247, (__int64)&v254) )
        {
          LOWORD(v40) = v230;
          continue;
        }
        v167 = (char *)v229;
        v253 = 0;
LABEL_362:
        v168 = (__int64)a3;
        while ( 1 )
        {
          v255 = 65537;
          v254 = &v253;
          if ( (int)sub_1E5DD1053E0((__int64)&v221, (__int64)&v254) >= 0 )
            break;
          v169 = v156;
          if ( (__int16)v156 * *((__int16 *)a3 + 4) >= 0 )
          {
            v222 = 1;
            v178 = (void **)&v221;
            if ( &v221 != (_BYTE **)a3 )
              v178 = a3;
            v179 = *((unsigned __int16 *)v178 + 5);
            if ( *((_WORD *)v178 + 5) )
            {
              v180 = (char *)*v178 + 8 * v179 - 8;
              while ( !*v180 )
              {
                --v180;
                if ( !--v179 )
                {
                  v7 = v216;
                  v222 = v156;
                  goto LABEL_362;
                }
              }
              if ( v179 > 0x2710 )
              {
LABEL_414:
                v8 = v229;
                v10 = -16;
                v5 = v220;
                v9 = v217;
                goto LABEL_472;
              }
              if ( v7 >= v179 )
              {
                v183 = v216;
              }
              else
              {
                v181 = sub_1E5DD0C5850(v179, 8);
                v167 = (char *)v181;
                if ( !v181 )
                  goto LABEL_414;
                v182 = v229;
                if ( v229 )
                {
                  sub_1E5DD16B4D0(v181, v229, 8LL * v7);
                  sub_1E5DD1016D0(v182, 8LL * v7);
                }
                v183 = v179;
                v229 = v167;
                v216 = v179;
                v223 = v179;
                v221 = v167;
              }
              v184 = 8 * v179;
              v185 = sub_1E5DD128EA0(v167, v167, *v178, v179);
              v186 = (unsigned __int64 *)&v167[8 * v179];
              if ( v185 )
              {
                v187 = v179 + 1;
                do
                {
                  v188 = v185;
                  if ( v187 - 1 >= v183 )
                  {
                    if ( v187 > 0x2710 )
                      goto LABEL_415;
                    if ( v183 < v187 )
                    {
                      v167 = (char *)sub_1E5DD0C5850(v187, 8);
                      if ( !v167 )
                        goto LABEL_415;
                      if ( v229 )
                      {
                        v189 = 8LL * v183;
                        sub_1E5DD16B4D0(v167, v229, v189);
                        sub_1E5DD1016D0(v229, v189);
                      }
                      v229 = v167;
                      v216 = v187;
                      v223 = v187;
                      v221 = v167;
                    }
                    v186 = (unsigned __int64 *)&v167[v184];
                  }
                  *v186 += v185;
                  v190 = *v186;
                  v183 = v216;
                  v191 = *v186 < v185;
                  ++v187;
                  v184 += 8;
                  ++v186;
                  v185 = v191;
                }
                while ( v190 < v188 );
              }
            }
            v7 = v216;
            LOWORD(v156) = v169;
            v222 = v169;
            goto LABEL_362;
          }
          v170 = v7;
          if ( v7 )
          {
            v171 = &v167[8 * v7 - 8];
            do
            {
              if ( *(_QWORD *)v171 )
                break;
              v171 -= 8;
              --v170;
            }
            while ( v170 );
          }
          v172 = *((unsigned __int16 *)a3 + 5);
          if ( *((_WORD *)a3 + 5) )
          {
            v173 = (char *)*a3 + 8 * v172 - 8;
            do
            {
              if ( *v173 )
                break;
              --v173;
              --v172;
            }
            while ( v172 );
          }
          if ( v170 > v172 )
            goto LABEL_374;
          if ( v170 >= v172 )
          {
            if ( v170 )
            {
              v175 = (char *)(v167 - (_BYTE *)*a3);
              v176 = (unsigned __int64 *)((char *)*a3 + 8 * v170 - 8);
              while ( 1 )
              {
                v177 = *(unsigned __int64 *)((char *)v176 + (_QWORD)v175);
                if ( v177 > *v176 )
                  break;
                if ( v177 < *v176 )
                  goto LABEL_386;
                --v176;
                if ( !--v170 )
                  goto LABEL_381;
              }
LABEL_374:
              v174 = 1;
            }
            else
            {
LABEL_381:
              v174 = 0;
            }
            v10 = sub_1E5DD10B210(&v221, &v221, a3);
            if ( v10 )
              goto LABEL_358;
            v7 = v223;
            v167 = v221;
            if ( !v174 )
              v169 = 1;
            v216 = v223;
            LOWORD(v156) = v169;
            v222 = v169;
            v229 = v221;
            goto LABEL_362;
          }
LABEL_386:
          v10 = sub_1E5DD10B210(&v221, a3, &v221);
          if ( v10 )
            goto LABEL_358;
          v7 = v223;
          v167 = v221;
          LOWORD(v156) = -(__int16)v156;
          v222 = -v169;
          v216 = v223;
          v229 = v221;
        }
        if ( (int)sub_1E5DD1053E0((__int64)&v221, (__int64)a3) >= 0 )
        {
          while ( 2 )
          {
            v192 = v156;
            if ( (__int16)v156 * *(__int16 *)(v168 + 8) > 0 )
            {
              v193 = v7;
              if ( v7 )
              {
                v194 = &v167[8 * v7 - 8];
                do
                {
                  if ( *(_QWORD *)v194 )
                    break;
                  v194 -= 8;
                  --v193;
                }
                while ( v193 );
              }
              v195 = *(unsigned __int16 *)(v168 + 10);
              if ( *(_WORD *)(v168 + 10) )
              {
                v196 = (_QWORD *)(*(_QWORD *)v168 + 8 * (v195 - 1));
                do
                {
                  if ( *v196 )
                    break;
                  --v196;
                  --v195;
                }
                while ( v195 );
              }
              if ( v193 > v195 )
                goto LABEL_427;
              if ( v193 < v195 )
              {
LABEL_439:
                v10 = sub_1E5DD10B210(&v221, v168, &v221);
                if ( v10 )
                  goto LABEL_358;
                v7 = v223;
                v167 = v221;
                v192 = -(__int16)v156;
                v216 = v223;
                v229 = v221;
              }
              else
              {
                if ( v193 )
                {
                  v198 = &v167[-*(_QWORD *)v168];
                  v199 = (unsigned __int64 *)(*(_QWORD *)v168 + 8 * (v193 - 1));
                  while ( 1 )
                  {
                    v200 = *(unsigned __int64 *)((char *)v199 + (_QWORD)v198);
                    if ( v200 > *v199 )
                      break;
                    if ( v200 < *v199 )
                      goto LABEL_439;
                    --v199;
                    if ( !--v193 )
                      goto LABEL_434;
                  }
LABEL_427:
                  v197 = 1;
                }
                else
                {
LABEL_434:
                  v197 = 0;
                }
                v10 = sub_1E5DD10B210(&v221, &v221, a3);
                if ( v10 )
                  goto LABEL_358;
                v7 = v223;
                v167 = v221;
                if ( !v197 )
                  v192 = 1;
                v216 = v223;
                v229 = v221;
LABEL_467:
                v168 = (__int64)a3;
              }
              v222 = v192;
              LOWORD(v156) = v192;
              if ( (int)sub_1E5DD1053E0((__int64)&v221, v168) < 0 )
                goto LABEL_469;
              continue;
            }
            break;
          }
          v222 = 1;
          v201 = (void **)&v221;
          if ( &v221 != (_BYTE **)v168 )
            v201 = (void **)v168;
          v202 = *((unsigned __int16 *)v201 + 5);
          if ( *((_WORD *)v201 + 5) )
          {
            v203 = (char *)*v201 + 8 * v202 - 8;
            while ( !*v203 )
            {
              --v203;
              if ( !--v202 )
                goto LABEL_466;
            }
            if ( v202 > 0x2710 )
              goto LABEL_414;
            if ( v7 >= v202 )
            {
              v206 = v216;
            }
            else
            {
              v204 = sub_1E5DD0C5850(v202, 8);
              v167 = (char *)v204;
              if ( !v204 )
                goto LABEL_414;
              v205 = v229;
              if ( v229 )
              {
                sub_1E5DD16B4D0(v204, v229, 8LL * v7);
                sub_1E5DD1016D0(v205, 8LL * v7);
              }
              v206 = v202;
              v229 = v167;
              v216 = v202;
              v223 = v202;
              v221 = v167;
            }
            v207 = 8 * v202;
            v208 = sub_1E5DD128EA0(v167, v167, *v201, v202);
            v209 = (unsigned __int64 *)&v167[8 * v202];
            if ( v208 )
            {
              v210 = v202 + 1;
              do
              {
                v211 = v208;
                if ( v210 - 1 >= v206 )
                {
                  if ( v210 > 0x2710 )
                    goto LABEL_415;
                  if ( v206 < v210 )
                  {
                    v167 = (char *)sub_1E5DD0C5850(v210, 8);
                    if ( !v167 )
                    {
LABEL_415:
                      v8 = v229;
                      v10 = -16;
                      v7 = v216;
                      v5 = v220;
                      v9 = v217;
                      goto LABEL_472;
                    }
                    if ( v229 )
                    {
                      v212 = 8LL * v206;
                      sub_1E5DD16B4D0(v167, v229, v212);
                      sub_1E5DD1016D0(v229, v212);
                    }
                    v229 = v167;
                    v216 = v210;
                    v223 = v210;
                    v221 = v167;
                  }
                  v209 = (unsigned __int64 *)&v167[v207];
                }
                *v209 += v208;
                v213 = *v209;
                v206 = v216;
                v214 = *v209 < v208;
                ++v210;
                v207 += 8;
                ++v209;
                v208 = v214;
              }
              while ( v213 < v211 );
            }
          }
LABEL_466:
          v7 = v216;
          goto LABEL_467;
        }
LABEL_469:
        v215 = sub_1E5DD1054C0(a1, &v221);
        v8 = v229;
        v10 = v215;
        v5 = v220;
        v9 = v217;
LABEL_472:
        v33 = lpMem;
        goto LABEL_473;
      }
      v10 = sub_1E5DD10B210(&v236, &v239, &v236);
      if ( !v10 )
      {
        v153 = -v153;
        goto LABEL_311;
      }
    }
    break;
  }
  v225 = v235;
  v33 = v233;
  v166 = v238;
  v5 = v236;
  v9 = v217;
LABEL_474:
  v79 = HIWORD(v227);
LABEL_475:
  if ( v226 )
    sub_1E5DD1016D0(v226, 8LL * v79);
  if ( v247 )
    sub_1E5DD1016D0(v247, 8LL * HIWORD(v248));
  if ( v33 )
    sub_1E5DD1016D0(v33, 8LL * (unsigned __int16)v225);
  if ( v5 )
    sub_1E5DD1016D0(v5, 8LL * v166);
  if ( v251 )
    sub_1E5DD1016D0(v251, 8LL * HIWORD(v252));
  if ( v249 )
    sub_1E5DD1016D0(v249, 8LL * HIWORD(v250));
  if ( v243 )
    sub_1E5DD1016D0(v243, 8LL * v245);
  if ( v8 )
    sub_1E5DD1016D0(v8, 8LL * v7);
  if ( v9 )
    sub_1E5DD1016D0(v9, 8LL * (unsigned __int16)v224);
  return v10;
}

