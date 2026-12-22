// RVA 0x5055C0  EA 0x1E5DD1055C0  size 7260
// name sub_1E5DD1055C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1055C0(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  void *v6; // r15
  char *v8; // rsi
  void *v9; // rdi
  unsigned __int64 v10; // r12
  _QWORD *v11; // r14
  unsigned int v12; // ebx
  _QWORD *v13; // rsi
  __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int16 v16; // r10
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // rdi
  void *v20; // r13
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  char *v23; // r15
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rdi
  void *v26; // r15
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  char *v31; // r14
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdi
  __int64 v35; // rax
  char *v36; // r14
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // r14
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rdi
  __int64 v41; // rax
  char *v42; // rsi
  __int16 v43; // r14
  unsigned __int64 v44; // r13
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rax
  char *v47; // rcx
  unsigned __int64 v48; // rcx
  char *v49; // rdx
  bool v50; // cc
  char *v51; // rcx
  unsigned __int64 v52; // rdx
  int v53; // eax
  char *v54; // rax
  unsigned __int64 v55; // rax
  char *v56; // rcx
  int v57; // edi
  char *v58; // rax
  unsigned __int64 v59; // rcx
  bool v60; // zf
  unsigned __int64 v61; // rdi
  char *v62; // rax
  __int64 v63; // rax
  unsigned __int64 v64; // rbx
  __int64 v65; // rax
  __int64 v66; // r15
  char *v67; // rdx
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // rdi
  __int64 v70; // rbx
  unsigned __int64 v71; // r12
  unsigned __int64 v72; // rbx
  unsigned __int64 v73; // rcx
  _BOOL8 v74; // rax
  unsigned __int64 v75; // rdi
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // r8
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // r13
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  char *v83; // rdi
  __int64 v84; // rax
  char *v85; // rdi
  char *v86; // r14
  unsigned __int64 v87; // rcx
  __int64 v88; // rax
  unsigned __int64 v89; // rbx
  __int64 v90; // r15
  __int64 v91; // rdi
  char *v92; // rax
  __int64 v93; // rax
  unsigned __int64 v94; // rbx
  unsigned __int64 v95; // rbx
  unsigned __int64 v96; // rax
  char *v97; // rcx
  unsigned __int64 v98; // rcx
  __int64 *v99; // rdx
  bool v100; // cc
  unsigned __int64 *v101; // rcx
  unsigned __int64 v102; // rdx
  int v103; // eax
  unsigned __int16 v104; // cx
  __int64 v105; // rsi
  __int64 v106; // r15
  char *v107; // rax
  unsigned __int64 v108; // rbx
  unsigned __int16 v109; // ax
  __int64 v110; // rdi
  __int64 v111; // rbx
  unsigned __int64 v112; // rdi
  __int64 v113; // r14
  unsigned __int64 v114; // rbx
  char *v115; // r8
  unsigned __int16 v116; // ax
  __int64 v117; // rax
  char *v118; // rdi
  unsigned __int64 v119; // rbx
  unsigned __int16 v120; // r14
  __int64 v121; // r15
  char *v122; // r13
  unsigned __int64 v123; // rax
  unsigned __int64 v124; // rdi
  __int64 v125; // rax
  char *v126; // rsi
  unsigned __int64 v127; // rbx
  __int16 v128; // r14
  unsigned __int64 v129; // rax
  char *v130; // rcx
  unsigned __int64 v131; // rcx
  char *v132; // rdx
  int v133; // edi
  char *v134; // rcx
  unsigned __int64 v135; // rdx
  _BYTE *v136; // r12
  unsigned __int64 v137; // rdi
  char *v138; // rax
  unsigned __int64 v139; // rsi
  unsigned __int64 v140; // rax
  _QWORD *v141; // rcx
  __int64 *v142; // rdx
  unsigned __int64 v143; // rcx
  bool v144; // cc
  unsigned __int64 *v145; // rcx
  unsigned __int64 v146; // rdx
  __int64 v147; // rax
  __int64 v148; // r12
  unsigned __int64 v149; // r15
  unsigned __int64 *v150; // rdx
  unsigned __int64 v151; // rdi
  __int64 v152; // r14
  unsigned __int64 v153; // r13
  unsigned __int64 v154; // rcx
  _BOOL8 v155; // rax
  int v156; // eax
  __int64 v157; // rdi
  unsigned __int64 v158; // rdi
  __int64 v159; // rax
  char *v160; // r14
  unsigned __int64 v161; // rbx
  __int64 v162; // r14
  __int64 v163; // rbx
  unsigned __int64 v164; // rax
  unsigned __int64 v165; // rdi
  __int64 v166; // rax
  char *v167; // r14
  unsigned __int64 v168; // rbx
  __int16 v169; // r13
  _QWORD *v170; // rax
  unsigned __int64 v171; // rax
  char *v172; // rcx
  int v173; // edi
  unsigned __int64 *v174; // rax
  unsigned __int64 v175; // rcx
  unsigned __int64 v176; // rdi
  char *v177; // rax
  __int64 v178; // rax
  char *v179; // r14
  __int64 v180; // r12
  unsigned __int64 v181; // r15
  unsigned __int64 *v182; // rdx
  unsigned __int64 v183; // rdi
  __int64 v184; // r14
  unsigned __int64 v185; // r13
  unsigned __int64 v186; // rcx
  _BOOL8 v187; // rax
  __int64 *v188; // r14
  __int64 v189; // rcx
  __int64 v190; // r8
  __int64 v191; // rdi
  unsigned __int64 v192; // r8
  unsigned __int64 v193; // rdi
  __int64 v194; // rsi
  _QWORD *v195; // rdi
  __int64 v196; // r14
  __int16 v197; // ax
  __int64 v198; // rcx
  __int64 v199; // r8
  __int64 v200; // rdi
  unsigned __int64 v201; // r8
  unsigned __int64 v202; // rdi
  int v203; // eax
  unsigned __int16 v204; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v205; // [rsp+32h] [rbp-CEh]
  unsigned __int16 v206; // [rsp+34h] [rbp-CCh]
  char *v207; // [rsp+38h] [rbp-C8h]
  char *v208; // [rsp+40h] [rbp-C0h]
  char *v209; // [rsp+48h] [rbp-B8h]
  char *v210; // [rsp+50h] [rbp-B0h]
  __int16 v211; // [rsp+58h] [rbp-A8h]
  __int16 v212; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  int v214; // [rsp+68h] [rbp-98h]
  _QWORD *v215; // [rsp+70h] [rbp-90h] BYREF
  int v216; // [rsp+78h] [rbp-88h]
  char *v217; // [rsp+80h] [rbp-80h] BYREF
  int v218; // [rsp+88h] [rbp-78h]
  unsigned __int64 v219; // [rsp+90h] [rbp-70h]
  int v220; // [rsp+98h] [rbp-68h]
  char *v221; // [rsp+A0h] [rbp-60h]
  _QWORD *v222; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v223; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v224; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v225; // [rsp+C0h] [rbp-40h]
  _QWORD *v226; // [rsp+C8h] [rbp-38h]
  _QWORD *v227; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v228; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v229; // [rsp+E0h] [rbp-20h]
  _BYTE v230[16]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v231[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v232; // [rsp+108h] [rbp+8h] BYREF

  v229 = a1;
  v227 = a2;
  v215 = &v223;
  v6 = nullptr;
  v226 = a4;
  v222 = a3;
  v223 = 0;
  v216 = 65537;
  if ( !(unsigned int)sub_1E5DD1053E0((__int64)a4, (__int64)&v215) )
    return 4294967284LL;
  v206 = 0;
  v8 = nullptr;
  v9 = nullptr;
  LOWORD(v10) = 0;
  v11 = nullptr;
  v214 = 1;
  lpMem = nullptr;
  v218 = 1;
  v217 = nullptr;
  LOWORD(v220) = 0;
  v209 = nullptr;
  v216 = 1;
  v207 = nullptr;
  v215 = nullptr;
  if ( (int)sub_1E5DD1052F0((__int64)v222, (__int64)v226) < 0 )
  {
    if ( !a1 || (v12 = sub_1E5DD10A240(a1, 0)) == 0 )
    {
      if ( !a2 )
        return 0;
      v12 = sub_1E5DD1054C0(a2, v222);
      if ( !v12 )
        return 0;
    }
    v16 = 0;
LABEL_428:
    v20 = nullptr;
    goto LABEL_429;
  }
  v13 = v222;
  v12 = sub_1E5DD1054C0(&lpMem, v222);
  if ( v12 )
  {
    v16 = HIWORD(v214);
    v8 = (char *)lpMem;
    goto LABEL_428;
  }
  v12 = sub_1E5DD1054C0(&v217, v226);
  if ( v12 )
  {
LABEL_13:
    v16 = HIWORD(v214);
    v8 = (char *)lpMem;
    LOWORD(v10) = HIWORD(v218);
    v9 = v217;
    goto LABEL_428;
  }
  v14 = *((unsigned __int16 *)v13 + 5);
  LOWORD(v218) = 1;
  v15 = v14 + 2;
  v211 = 1;
  LOWORD(v214) = 1;
  if ( v15 > 0x2710 )
  {
LABEL_12:
    v12 = -16;
    goto LABEL_13;
  }
  if ( v15 )
  {
    v17 = sub_1E5DD0C5850(v15, 8);
    if ( !v17 )
      goto LABEL_12;
    v220 = v15;
    v11 = (_QWORD *)v17;
    v209 = (char *)v17;
  }
  else
  {
    LOWORD(v15) = v220;
  }
  if ( !(_WORD)v15 )
  {
    v18 = sub_1E5DD0C5850(1, 8);
    v19 = (char *)v18;
    if ( !v18 )
    {
LABEL_20:
      LOWORD(v10) = HIWORD(v218);
      v12 = -16;
      v9 = v217;
      v8 = (char *)lpMem;
      v16 = HIWORD(v214);
      v20 = v209;
      goto LABEL_429;
    }
    if ( v11 )
    {
      sub_1E5DD16B4D0(v18, v11, 0);
      sub_1E5DD1016D0(v11, 0);
    }
    LOWORD(v15) = 1;
    v209 = v19;
    v220 = 1;
    v11 = v19;
  }
  sub_1E5DD16B110(v11, 0, 8LL * (unsigned __int16)v15);
  *v11 = 0;
  v21 = *((unsigned __int16 *)v13 + 5) + 2LL;
  if ( v21 > 0x2710 )
    goto LABEL_20;
  if ( *((unsigned __int16 *)v13 + 5) != -2 )
  {
    v22 = sub_1E5DD0C5850(*((unsigned __int16 *)v13 + 5) + 2LL, 8);
    if ( !v22 )
      goto LABEL_20;
    HIWORD(v216) = v21;
    v206 = v21;
    v207 = (char *)v22;
    v215 = (_QWORD *)v22;
  }
  v10 = HIWORD(v218);
  v23 = v217;
  v205 = HIWORD(v218);
  v210 = v217;
  v24 = sub_1E5DD128EF0(v217, HIWORD(v218)) & 0x3F;
  if ( v24 >= 0x3F )
  {
    LOWORD(v25) = HIWORD(v214);
    v8 = (char *)lpMem;
    v204 = HIWORD(v214);
    v208 = (char *)lpMem;
    v223 = 0;
  }
  else
  {
    LODWORD(v25) = HIWORD(v214);
    v26 = lpMem;
    v27 = 63 - v24;
    v223 = 63 - v24;
    v204 = HIWORD(v214);
    v28 = HIWORD(v214);
    v208 = (char *)lpMem;
    v29 = 63 - v24 + sub_1E5DD128EF0(lpMem, HIWORD(v214));
    if ( (unsigned __int64)(unsigned int)v25 << 6 < v29 )
    {
      v25 = (v29 >> 6) + ((v29 & 0x3F) != 0);
      if ( v25 > 0x2710 )
      {
LABEL_31:
        v8 = v208;
LABEL_32:
        v6 = v207;
        v12 = -16;
        v16 = v204;
        v9 = v210;
        v20 = v209;
        goto LABEL_429;
      }
      if ( v28 >= v25 )
      {
        LOWORD(v25) = v204;
      }
      else
      {
        v30 = sub_1E5DD0C5850(v25, 8);
        v31 = (char *)v30;
        if ( !v30 )
          goto LABEL_31;
        if ( v26 )
        {
          v32 = 8 * v28;
          sub_1E5DD16B4D0(v30, v26, v32);
          sub_1E5DD1016D0(v26, v32);
        }
        v204 = v25;
        v26 = v31;
        HIWORD(v214) = v25;
        v208 = v31;
        lpMem = v31;
      }
    }
    sub_1E5DD12A3B0(v26, (unsigned __int16)v25, v27);
    v23 = v210;
    v33 = v27 + sub_1E5DD128EF0(v210, v10);
    if ( v10 << 6 < v33 )
    {
      v34 = (v33 >> 6) + ((v33 & 0x3F) != 0);
      if ( v34 > 0x2710 )
        goto LABEL_31;
      if ( v10 < v34 )
      {
        v35 = sub_1E5DD0C5850(v34, 8);
        v36 = (char *)v35;
        if ( !v35 )
          goto LABEL_31;
        if ( v210 )
        {
          sub_1E5DD16B4D0(v35, v210, 8 * v10);
          sub_1E5DD1016D0(v210, 8 * v10);
        }
        LOWORD(v10) = v34;
        v205 = v34;
        HIWORD(v218) = v34;
        v23 = v36;
        v210 = v36;
        v217 = v36;
      }
      LOWORD(v25) = v204;
    }
    sub_1E5DD12A3B0(v23, (unsigned __int16)v10, v27);
    v8 = v208;
  }
  v224 = (unsigned __int16)v25 - 1LL;
  v37 = (unsigned __int16)v25 - (unsigned __int64)(unsigned __int16)v10;
  v225 = (unsigned __int16)v10 - 1LL;
  v38 = v37 << 6;
  v221 = (char *)(v37 << 6);
  v219 = v37;
  v39 = (v37 << 6) + sub_1E5DD128EF0(v23, (unsigned __int16)v10);
  if ( (unsigned __int64)(unsigned __int16)v10 << 6 < v39 )
  {
    v40 = (v39 >> 6) + ((v39 & 0x3F) != 0);
    if ( v40 > 0x2710 )
      goto LABEL_32;
    if ( (unsigned __int16)v10 < v40 )
    {
      v41 = sub_1E5DD0C5850(v40, 8);
      v42 = (char *)v41;
      if ( !v41 )
        goto LABEL_31;
      if ( v23 )
      {
        sub_1E5DD16B4D0(v41, v23, 8LL * (unsigned __int16)v10);
        sub_1E5DD1016D0(v23, 8LL * (unsigned __int16)v10);
      }
      LOWORD(v10) = v40;
      v205 = v40;
      HIWORD(v218) = v40;
      v23 = v42;
      v210 = v42;
      v217 = v42;
    }
    v37 = v219;
  }
  sub_1E5DD12A3B0(v23, (unsigned __int16)v10, v38);
  v16 = v204;
  v8 = v208;
  v43 = 1;
  v44 = (unsigned __int16)v10;
  while ( 1 )
  {
LABEL_58:
    v45 = v16;
    v46 = v16;
    if ( v16 )
    {
      v47 = &v8[8 * v16 - 8];
      do
      {
        if ( *(_QWORD *)v47 )
          break;
        v47 -= 8;
        --v46;
      }
      while ( v46 );
    }
    v48 = v44;
    if ( v44 )
    {
      v49 = &v23[8 * v44 - 8];
      do
      {
        if ( *(_QWORD *)v49 )
          break;
        v49 -= 8;
        --v48;
      }
      while ( v48 );
    }
    if ( v46 )
      break;
    if ( v48 )
    {
      v50 = 0;
      goto LABEL_69;
    }
LABEL_80:
    ++*(_QWORD *)&v209[8 * v37];
    v212 = v43;
    if ( v43 <= 0 )
    {
      LOWORD(v214) = 1;
      v61 = v44;
      if ( v44 )
      {
        v62 = &v23[8 * v44 - 8];
        while ( !*(_QWORD *)v62 )
        {
          v62 -= 8;
          if ( !--v61 )
          {
            v37 = v219;
            v211 = v43;
            LOWORD(v214) = v43;
            goto LABEL_58;
          }
        }
        if ( v61 > 0x2710 )
        {
LABEL_132:
          v6 = v207;
          v12 = -16;
          v9 = v210;
          LOWORD(v10) = v205;
          v20 = v209;
          goto LABEL_429;
        }
        if ( v16 < v61 )
        {
          v63 = sub_1E5DD0C5850(v61, 8);
          v8 = (char *)v63;
          if ( !v63 )
            goto LABEL_130;
          if ( v208 )
          {
            v64 = 8 * v45;
            sub_1E5DD16B4D0(v63, v208, v64);
            sub_1E5DD1016D0(v208, v64);
          }
          v208 = v8;
          v204 = v61;
          HIWORD(v214) = v61;
          lpMem = v8;
        }
        v65 = sub_1E5DD128EA0(v8, v8, v23, v61);
        v16 = v204;
        v66 = 8 * v61;
        v67 = &v8[8 * v61];
        v68 = v65;
        if ( v65 )
        {
          v69 = v61 + 1;
          do
          {
            v70 = v16;
            v71 = v68;
            if ( v69 - 1 >= v16 )
            {
              if ( v69 > 0x2710 )
                goto LABEL_132;
              if ( v16 < v69 )
              {
                v8 = (char *)sub_1E5DD0C5850(v69, 8);
                if ( !v8 )
                  goto LABEL_130;
                if ( v208 )
                {
                  v72 = 8 * v70;
                  sub_1E5DD16B4D0(v8, v208, v72);
                  sub_1E5DD1016D0(v208, v72);
                }
                v16 = v69;
                v204 = v69;
                HIWORD(v214) = v69;
                v208 = v8;
                lpMem = v8;
              }
              v67 = &v8[v66];
            }
            *(_QWORD *)v67 += v68;
            v73 = *(_QWORD *)v67;
            v74 = *(_QWORD *)v67 < v68;
            ++v69;
            v66 += 8;
            v67 += 8;
            v68 = v74;
          }
          while ( v73 < v71 );
        }
        v23 = v210;
        v43 = v212;
      }
      v37 = v219;
      v211 = v43;
      LOWORD(v214) = v43;
    }
    else
    {
      if ( v16 )
      {
        v54 = &v8[8 * v16 - 8];
        do
        {
          if ( *(_QWORD *)v54 )
            break;
          v54 -= 8;
          --v45;
        }
        while ( v45 );
      }
      v55 = v44;
      if ( v44 )
      {
        v56 = &v23[8 * v44 - 8];
        do
        {
          if ( *(_QWORD *)v56 )
            break;
          v56 -= 8;
          --v55;
        }
        while ( v55 );
      }
      if ( v45 > v55 )
        goto LABEL_90;
      if ( v45 < v55 )
      {
LABEL_103:
        v12 = sub_1E5DD10B210(&lpMem, &v217, &lpMem);
        if ( v12 )
          goto LABEL_129;
        v16 = HIWORD(v214);
        v43 = -v43;
        v8 = (char *)lpMem;
        v211 = v43;
        LOWORD(v214) = v43;
        v204 = HIWORD(v214);
        v208 = (char *)lpMem;
      }
      else
      {
        if ( v45 )
        {
          v58 = &v8[8 * v45 - 8];
          while ( 1 )
          {
            v59 = *(_QWORD *)&v58[v23 - v8];
            if ( *(_QWORD *)v58 > v59 )
              break;
            if ( *(_QWORD *)v58 < v59 )
              goto LABEL_103;
            v58 -= 8;
            if ( !--v45 )
              goto LABEL_98;
          }
LABEL_90:
          v57 = 1;
          goto LABEL_99;
        }
LABEL_98:
        v57 = 0;
LABEL_99:
        v12 = sub_1E5DD10B210(&lpMem, &lpMem, &v217);
        if ( v12 )
          goto LABEL_129;
        v16 = HIWORD(v214);
        v60 = v57 == 0;
        v8 = (char *)lpMem;
        v37 = v219;
        if ( v60 )
          v43 = 1;
        v211 = v43;
        LOWORD(v214) = v43;
        v204 = HIWORD(v214);
        v208 = (char *)lpMem;
      }
    }
  }
  v50 = v48 <= v46;
  if ( v48 < v46 )
    goto LABEL_78;
LABEL_69:
  if ( !v50 || v43 < 0 )
    goto LABEL_133;
  if ( !v46 )
    goto LABEL_80;
  v51 = &v8[8 * v46 - 8];
  while ( 1 )
  {
    v52 = *(_QWORD *)&v51[v23 - v8];
    if ( *(_QWORD *)v51 > v52 )
      break;
    if ( *(_QWORD *)v51 < v52 )
    {
      v53 = -v43;
      goto LABEL_79;
    }
    v51 -= 8;
    if ( !--v46 )
      goto LABEL_80;
  }
LABEL_78:
  v53 = v43;
LABEL_79:
  if ( v53 >= 0 )
    goto LABEL_80;
LABEL_133:
  LOWORD(v10) = v205;
  if ( v205 )
    sub_1E5DD12A4A0(v23, v44, v221);
  v75 = v224;
  v76 = v225;
  v12 = 0;
  if ( v224 <= v225 )
  {
LABEL_390:
    v188 = v229;
    if ( v229 )
    {
      v12 = 0;
      if ( v229 == (__int64 *)v230 )
      {
        v20 = v209;
      }
      else if ( (_WORD)v220 )
      {
        v20 = v209;
        v191 = (unsigned __int16)v220 - 1LL;
        if ( (unsigned __int16)v220 != 1 )
        {
          do
          {
            if ( *(_QWORD *)&v209[8 * v191] )
              break;
            --v191;
          }
          while ( v191 );
        }
        v192 = *((unsigned __int16 *)v229 + 5);
        v193 = v191 + 1;
        *((_WORD *)v229 + 4) = 1;
        if ( v192 >= v193 )
        {
          v194 = 8 * v193;
          sub_1E5DD16B110(8 * v193 + *v188, 0, 8 * (v192 - v193));
        }
        else
        {
          v12 = sub_1E5DD108180(v188, v193);
          if ( v12 )
            goto LABEL_403;
          v194 = 8 * v193;
        }
        sub_1E5DD16B4D0(*v188, v209, v194);
      }
      else
      {
        if ( *((_WORD *)v229 + 5) )
        {
          v189 = *v229;
          v190 = 8LL * *((unsigned __int16 *)v229 + 5);
          *((_WORD *)v229 + 4) = 1;
          sub_1E5DD16B110(v189, 0, v190);
        }
        v20 = v209;
        v12 = 0;
      }
      v195 = v222;
      *((_WORD *)v188 + 4) = *((_WORD *)v222 + 4) * *((_WORD *)v226 + 4);
    }
    else
    {
      v20 = v209;
      v195 = v222;
    }
    v196 = (__int64)v227;
    if ( v227 )
    {
      v8 = v208;
      if ( v204 )
        sub_1E5DD12A4A0(v208, v204, v223);
      v197 = *((_WORD *)v195 + 4);
      v12 = 0;
      if ( (LPVOID *)v196 != &lpMem )
      {
        if ( v204 )
        {
          v200 = v204 - 1LL;
          if ( v204 != 1 )
          {
            do
            {
              if ( *(_QWORD *)&v208[8 * v200] )
                break;
              --v200;
            }
            while ( v200 );
          }
          v201 = *(unsigned __int16 *)(v196 + 10);
          v202 = v200 + 1;
          *(_WORD *)(v196 + 8) = v197;
          if ( v201 >= v202 )
          {
            sub_1E5DD16B110(*(_QWORD *)v196 + 8 * v202, 0, 8 * (v201 - v202));
          }
          else
          {
            v12 = sub_1E5DD108180(v196, v202);
            if ( v12 )
            {
              v6 = v207;
              v16 = v204;
              v9 = v210;
              LOWORD(v10) = v205;
              goto LABEL_429;
            }
          }
          sub_1E5DD16B4D0(*(_QWORD *)v196, v208, 8 * v202);
        }
        else if ( *(_WORD *)(v196 + 10) )
        {
          v198 = *(_QWORD *)v196;
          v199 = 8LL * *(unsigned __int16 *)(v196 + 10);
          *(_WORD *)(v196 + 8) = 1;
          sub_1E5DD16B110(v198, 0, v199);
        }
      }
      v227 = nullptr;
      v215 = &v227;
      v216 = 65537;
      v203 = sub_1E5DD1053E0(v196, (__int64)&v215);
      v6 = v207;
      v16 = v204;
      LOWORD(v10) = v205;
      if ( !v203 )
      {
        *(_WORD *)(v196 + 8) = 1;
        v9 = v210;
        goto LABEL_429;
      }
LABEL_404:
      v9 = v210;
      goto LABEL_429;
    }
LABEL_403:
    v8 = v208;
    v6 = v207;
    v16 = v204;
    goto LABEL_404;
  }
  while ( 2 )
  {
    v77 = *(_QWORD *)&v23[8 * v76];
    v78 = *(_QWORD *)&v8[8 * v75];
    v79 = v75 - v76;
    if ( v78 < v77 )
      v80 = sub_1E5DD104DE0(v78, *(_QWORD *)&v8[8 * v75 - 8], v77, nullptr);
    else
      v80 = -1;
    *(_QWORD *)&v209[8 * v79 - 8] = v80;
    if ( v75 >= 2 )
    {
      v231[0] = *(_QWORD *)&v8[8 * v75 - 16];
    }
    else
    {
      v231[0] = 0;
      if ( !v75 )
      {
        v81 = 0;
        goto LABEL_144;
      }
    }
    v81 = *(_QWORD *)&v8[8 * v75 - 8];
LABEL_144:
    v231[1] = v81;
    v82 = *(_QWORD *)&v8[8 * v75];
    LOWORD(v8) = v206;
    v83 = &v209[8 * v79 - 8];
    v232 = v82;
    ++*(_QWORD *)v83;
    v221 = v83;
    while ( 2 )
    {
      --*(_QWORD *)v83;
      if ( (_WORD)v8 )
      {
        v86 = v207;
      }
      else
      {
        v84 = sub_1E5DD0C5850(1, 8);
        v85 = (char *)v84;
        if ( !v84 )
          goto LABEL_130;
        if ( v207 )
        {
          sub_1E5DD16B4D0(v84, v207, 8LL * v206);
          sub_1E5DD1016D0(v207, 8LL * v206);
        }
        LOWORD(v8) = 1;
        v206 = 1;
        HIWORD(v216) = 1;
        v86 = v85;
        v207 = v85;
        v215 = v85;
        v83 = v221;
      }
      sub_1E5DD16B110(v86, 0, 8LL * (unsigned __int16)v8);
      v87 = v225;
      v88 = 0;
      LOWORD(v216) = 1;
      *(_QWORD *)v86 = 0;
      LODWORD(v219) = 1;
      if ( v87 )
        v88 = *(_QWORD *)&v23[8 * v87 - 8];
      *(_QWORD *)v86 = v88;
      v89 = (unsigned __int16)v8;
      *((_QWORD *)v86 + 1) = *(_QWORD *)&v23[8 * v87];
      v90 = *(_QWORD *)v83;
      v91 = (unsigned __int16)v8;
      v92 = &v86[8 * (unsigned __int16)v8 - 8];
      do
      {
        if ( *(_QWORD *)v92 )
          break;
        v92 -= 8;
        --v91;
      }
      while ( v91 );
      if ( v90 && v91 )
      {
        v8 = (char *)(v91 + 1);
        if ( (unsigned __int64)(v91 + 1) > 0x2710 )
        {
          LOWORD(v8) = v206;
          v12 = -16;
          goto LABEL_167;
        }
        if ( v89 >= (unsigned __int64)v8 )
        {
          LOWORD(v8) = v206;
        }
        else
        {
          v93 = sub_1E5DD0C5850(v91 + 1, 8);
          v86 = (char *)v93;
          if ( !v93 )
          {
            v86 = v207;
            v12 = -16;
            LOWORD(v8) = v206;
            goto LABEL_167;
          }
          v94 = 8 * v89;
          sub_1E5DD16B4D0(v93, v207, v94);
          sub_1E5DD1016D0(v207, v94);
          v206 = v91 + 1;
          HIWORD(v216) = v91 + 1;
          v207 = v86;
          v215 = v86;
        }
        v12 = 0;
        sub_1E5DD1297C0((_DWORD)v86, (unsigned __int16)v8, (_DWORD)v86, v91, v90 - 1);
      }
      else
      {
        v12 = 0;
        sub_1E5DD16B110(v86, 0, 8LL * (unsigned __int16)v8);
        *(_QWORD *)v86 = 0;
        LODWORD(v219) = 1;
        LOWORD(v216) = 1;
      }
LABEL_167:
      if ( v12 )
        goto LABEL_131;
      v95 = (unsigned __int16)v8;
      v96 = (unsigned __int16)v8;
      if ( (_WORD)v8 )
      {
        v97 = &v86[8 * (unsigned __int16)v8 - 8];
        do
        {
          if ( *(_QWORD *)v97 )
            break;
          v97 -= 8;
          --v96;
        }
        while ( v96 );
      }
      v98 = 3;
      v99 = &v232;
      do
      {
        if ( *v99 )
          break;
        --v99;
        --v98;
      }
      while ( v98 );
      if ( v96 )
      {
        v100 = v98 <= v96;
        if ( v98 >= v96 )
          goto LABEL_178;
      }
      else
      {
        if ( !v98 )
          break;
        v100 = 0;
LABEL_178:
        if ( !v100 || !v96 )
          break;
        v101 = (unsigned __int64 *)&v230[8 * v96 + 8];
        while ( 1 )
        {
          v102 = *(unsigned __int64 *)((char *)v101 + v86 - (char *)v231);
          if ( v102 > *v101 )
            break;
          if ( v102 < *v101 )
          {
            v103 = -1;
            goto LABEL_187;
          }
          --v101;
          if ( !--v96 )
            goto LABEL_188;
        }
      }
      v103 = 1;
LABEL_187:
      v83 = v221;
      v23 = v210;
      if ( v103 > 0 )
        continue;
      break;
    }
LABEL_188:
    v104 = v205;
    v105 = v205;
    v106 = *(_QWORD *)v221;
    if ( v205 )
    {
      v107 = &v210[8 * v205 - 8];
      do
      {
        if ( *(_QWORD *)v107 )
          break;
        v107 -= 8;
        --v105;
      }
      while ( v105 );
    }
    if ( v106 && v105 )
    {
      if ( (unsigned __int64)(v105 + 1) > 0x2710 )
      {
        v12 = -16;
        goto LABEL_228;
      }
      if ( v95 >= v105 + 1 )
      {
        v109 = v206;
      }
      else
      {
        v86 = (char *)sub_1E5DD0C5850(v105 + 1, 8);
        if ( !v86 )
        {
          v12 = -16;
          goto LABEL_228;
        }
        if ( v207 )
        {
          v108 = 8 * v95;
          sub_1E5DD16B4D0(v86, v207, v108);
          sub_1E5DD1016D0(v207, v108);
        }
        v104 = v205;
        v109 = v105 + 1;
        v206 = v105 + 1;
        HIWORD(v216) = v105 + 1;
        v207 = v86;
        v215 = v86;
      }
      if ( v104 )
      {
        v110 = v104 - 1LL;
        if ( v104 != 1 )
        {
          do
          {
            if ( *(_QWORD *)&v210[8 * v110] )
              break;
            --v110;
          }
          while ( v110 );
        }
        v111 = v109;
        v112 = v110 + 1;
        LODWORD(v219) = 1;
        LOWORD(v216) = 1;
        if ( v109 >= v112 )
        {
          v86 = (char *)(8 * v112);
          sub_1E5DD16B110(&v207[8 * v112], 0, 8 * (v109 - v112));
        }
        else
        {
          if ( v112 > 0x2710 )
          {
            v12 = -16;
            goto LABEL_228;
          }
          v113 = sub_1E5DD0C5850(v112, 8);
          if ( !v113 )
          {
            v12 = -16;
            goto LABEL_228;
          }
          if ( v207 )
          {
            v114 = 8 * v111;
            sub_1E5DD16B4D0(v113, v207, v114);
            sub_1E5DD1016D0(v207, v114);
          }
          v206 = v112;
          HIWORD(v216) = v112;
          v207 = (char *)v113;
          v86 = (char *)(8 * v112);
          v215 = v207;
        }
        v115 = v86;
        LODWORD(v86) = (_DWORD)v207;
        sub_1E5DD16B4D0(v207, v210, v115);
        goto LABEL_220;
      }
      if ( v109 )
      {
        LODWORD(v219) = 1;
        LOWORD(v216) = 1;
        sub_1E5DD16B110(v86, 0, 8LL * v109);
      }
LABEL_220:
      v12 = 0;
      sub_1E5DD1297C0((_DWORD)v86, v206, (_DWORD)v210, v105, v106 - 1);
    }
    else
    {
      v116 = v206;
      if ( !v206 )
      {
        v117 = sub_1E5DD0C5850(1, 8);
        v118 = (char *)v117;
        if ( !v117 )
        {
          v12 = -16;
          goto LABEL_228;
        }
        if ( v86 )
        {
          v119 = 8 * v95;
          sub_1E5DD16B4D0(v117, v86, v119);
          sub_1E5DD1016D0(v86, v119);
        }
        v116 = 1;
        v207 = v118;
        v206 = 1;
        v86 = v118;
        HIWORD(v216) = 1;
        v215 = v118;
      }
      v12 = 0;
      sub_1E5DD16B110(v86, 0, 8LL * v116);
      *(_QWORD *)v86 = 0;
      LODWORD(v219) = 1;
      LOWORD(v216) = 1;
    }
LABEL_228:
    if ( v12 )
      goto LABEL_131;
    v120 = v206;
    v121 = (v79 << 6) - 64;
    v122 = v207;
    v217 = (char *)v121;
    v123 = v121 + sub_1E5DD128EF0(v207, v206);
    if ( (unsigned __int64)v206 << 6 >= v123 )
      goto LABEL_236;
    v124 = (v123 >> 6) + ((v123 & 0x3F) != 0);
    if ( v124 > 0x2710 )
      goto LABEL_384;
    if ( v206 >= v124 )
      goto LABEL_236;
    v125 = sub_1E5DD0C5850(v124, 8);
    v126 = (char *)v125;
    if ( !v125 )
      goto LABEL_384;
    if ( v207 )
    {
      v127 = 8LL * v206;
      sub_1E5DD16B4D0(v125, v207, v127);
      sub_1E5DD1016D0(v207, v127);
    }
    v120 = v124;
    HIWORD(v216) = v124;
    v206 = v124;
    v122 = v126;
    v207 = v126;
    v215 = v126;
LABEL_236:
    sub_1E5DD12A3B0(v122, v120, v121);
    v128 = v211;
    if ( v211 <= 0 )
    {
      v137 = v206;
      LOWORD(v214) = 1;
      if ( v206 )
      {
        v138 = &v122[8 * v206 - 8];
        while ( !*(_QWORD *)v138 )
        {
          v138 -= 8;
          if ( !--v137 )
            goto LABEL_265;
        }
        if ( v137 > 0x2710 )
          goto LABEL_130;
        if ( v204 >= v137 )
        {
          v8 = v208;
        }
        else
        {
          v147 = sub_1E5DD0C5850(v137, 8);
          v8 = (char *)v147;
          if ( !v147 )
            goto LABEL_130;
          if ( v208 )
          {
            sub_1E5DD16B4D0(v147, v208, 8LL * v204);
            sub_1E5DD1016D0(v208, 8LL * v204);
          }
          v208 = v8;
          v204 = v137;
          HIWORD(v214) = v137;
          lpMem = v8;
        }
        v12 = 0;
        v148 = 8 * v137;
        v149 = sub_1E5DD128EA0(v8, v8, v122, v137);
        v150 = (unsigned __int64 *)&v8[8 * v137];
        if ( v149 )
        {
          v16 = v204;
          v151 = v137 + 1;
          do
          {
            v152 = v16;
            v153 = v149;
            v12 = 0;
            if ( v151 - 1 >= v16 )
            {
              if ( v151 > 0x2710 )
                goto LABEL_132;
              if ( v16 < v151 )
              {
                v8 = (char *)sub_1E5DD0C5850(v151, 8);
                if ( !v8 )
                  goto LABEL_130;
                if ( v208 )
                {
                  sub_1E5DD16B4D0(v8, v208, 8 * v152);
                  sub_1E5DD1016D0(v208, 8 * v152);
                }
                v16 = v151;
                v204 = v151;
                HIWORD(v214) = v151;
                v208 = v8;
                lpMem = v8;
              }
              v12 = 0;
              v150 = (unsigned __int64 *)&v8[v148];
            }
            *v150 += v149;
            v154 = *v150;
            v155 = *v150 < v149;
            ++v151;
            v148 += 8;
            ++v150;
            v149 = v155;
          }
          while ( v154 < v153 );
          v128 = v211;
          v122 = v207;
          v121 = (__int64)v217;
        }
        else
        {
          v121 = (__int64)v217;
        }
      }
      else
      {
LABEL_265:
        v12 = 0;
      }
      v136 = v208;
      v16 = v204;
      goto LABEL_267;
    }
    v129 = v204;
    if ( v204 )
    {
      v130 = &v208[8 * v204 - 8];
      do
      {
        if ( *(_QWORD *)v130 )
          break;
        v130 -= 8;
        --v129;
      }
      while ( v129 );
    }
    v131 = v206;
    if ( v206 )
    {
      v132 = &v122[8 * v206 - 8];
      do
      {
        if ( *(_QWORD *)v132 )
          break;
        v132 -= 8;
        --v131;
      }
      while ( v131 );
    }
    if ( v129 > v131 )
      goto LABEL_246;
    if ( v129 < v131 )
    {
LABEL_258:
      v12 = sub_1E5DD10B210(&lpMem, &v215, &lpMem);
      if ( !v12 )
      {
        v128 = -v211;
        goto LABEL_260;
      }
      goto LABEL_129;
    }
    if ( v129 )
    {
      v134 = &v208[8 * v129 - 8];
      while ( 1 )
      {
        v135 = *(_QWORD *)&v134[v122 - v208];
        if ( *(_QWORD *)v134 > v135 )
          break;
        if ( *(_QWORD *)v134 < v135 )
          goto LABEL_258;
        v134 -= 8;
        if ( !--v129 )
          goto LABEL_253;
      }
LABEL_246:
      v133 = 1;
    }
    else
    {
LABEL_253:
      v133 = 0;
    }
    v12 = sub_1E5DD10B210(&lpMem, &lpMem, &v215);
    if ( v12 )
    {
LABEL_129:
      v6 = v207;
      v9 = v210;
      LOWORD(v10) = v205;
      v8 = (char *)lpMem;
      v16 = HIWORD(v214);
      v20 = v209;
      goto LABEL_429;
    }
    if ( !v133 )
      v128 = 1;
LABEL_260:
    v16 = HIWORD(v214);
    v136 = lpMem;
    v204 = HIWORD(v214);
    v208 = (char *)lpMem;
LABEL_267:
    v139 = v16;
    LOWORD(v214) = v128;
    v140 = v16;
    v211 = v128;
    v228 = 0;
    if ( v16 )
    {
      v141 = &v136[8 * v16 - 8];
      do
      {
        if ( *v141 )
          break;
        --v141;
        --v140;
      }
      while ( v140 );
    }
    v142 = &v228;
    v143 = 1;
    do
    {
      if ( *v142 )
        break;
      --v142;
      --v143;
    }
    while ( v143 );
    if ( v140 )
    {
      v144 = v143 <= v140;
      if ( v143 >= v140 )
        goto LABEL_277;
LABEL_306:
      v156 = v128;
LABEL_307:
      if ( v156 < 0 )
        goto LABEL_308;
LABEL_362:
      v76 = v225;
      v75 = v224 - 1;
      v224 = v75;
      if ( v75 > v225 )
      {
        v8 = v208;
        v23 = v210;
        continue;
      }
      LOWORD(v10) = v205;
      goto LABEL_390;
    }
    break;
  }
  if ( !v143 )
    goto LABEL_362;
  v144 = 0;
LABEL_277:
  if ( v144 && v128 >= 0 )
  {
    if ( v140 )
    {
      v145 = (unsigned __int64 *)&v136[8 * v140 - 8];
      while ( 1 )
      {
        v146 = *(unsigned __int64 *)((char *)v145 + (char *)&v228 - v136);
        if ( *v145 > v146 )
          goto LABEL_306;
        if ( *v145 < v146 )
        {
          v156 = -v128;
          goto LABEL_307;
        }
        --v145;
        if ( !--v140 )
          goto LABEL_362;
      }
    }
    goto LABEL_362;
  }
LABEL_308:
  if ( v205 )
  {
    v157 = v205 - 1LL;
    if ( v205 != 1 )
    {
      do
      {
        if ( *(_QWORD *)&v210[8 * v157] )
          break;
        --v157;
      }
      while ( v157 );
    }
    v120 = v206;
    v158 = v157 + 1;
    LODWORD(v219) = 1;
    LOWORD(v216) = 1;
    if ( v206 >= v158 )
    {
      v162 = 8 * v158;
      sub_1E5DD16B110(&v122[8 * v158], 0, 8 * (v206 - v158));
    }
    else
    {
      if ( v158 > 0x2710 )
      {
        v8 = v208;
        v12 = -16;
        v6 = v207;
        v9 = v210;
        LOWORD(v10) = v205;
        v20 = v209;
        goto LABEL_430;
      }
      v159 = sub_1E5DD0C5850(v158, 8);
      v160 = (char *)v159;
      if ( !v159 )
        goto LABEL_130;
      if ( v122 )
      {
        v161 = 8LL * v206;
        sub_1E5DD16B4D0(v159, v122, v161);
        sub_1E5DD1016D0(v122, v161);
      }
      v207 = v160;
      v122 = v160;
      v215 = v160;
      v206 = v158;
      v162 = 8 * v158;
      HIWORD(v216) = v158;
    }
    sub_1E5DD16B4D0(v122, v210, v162);
    v120 = v206;
    goto LABEL_323;
  }
  v120 = v206;
  if ( v206 )
  {
    LOWORD(v216) = 1;
    LODWORD(v219) = 1;
    v122 = v207;
    sub_1E5DD16B110(v207, 0, 8LL * v206);
  }
LABEL_323:
  v163 = v120;
  v164 = v121 + sub_1E5DD128EF0(v122, v120);
  if ( (unsigned __int64)v120 << 6 >= v164 )
  {
LABEL_330:
    sub_1E5DD12A3B0(v122, v120, v121);
    v169 = v211;
    if ( v211 * (__int16)v219 >= 0 )
    {
      v176 = v120;
      LOWORD(v214) = 1;
      if ( v120 )
      {
        v6 = v207;
        v177 = &v207[8 * v120 - 8];
        while ( !*(_QWORD *)v177 )
        {
          v177 -= 8;
          if ( !--v176 )
            goto LABEL_359;
        }
        if ( v176 > 0x2710 )
          goto LABEL_385;
        if ( v139 >= v176 )
        {
          v8 = v208;
        }
        else
        {
          v178 = sub_1E5DD0C5850(v176, 8);
          v179 = (char *)v178;
          if ( !v178 )
          {
            v8 = v208;
            v12 = -16;
            v16 = v204;
            v9 = v210;
            LOWORD(v10) = v205;
            v20 = v209;
            goto LABEL_429;
          }
          if ( v136 )
          {
            sub_1E5DD16B4D0(v178, v136, 8 * v139);
            sub_1E5DD1016D0(v136, 8 * v139);
          }
          v208 = v179;
          v204 = v176;
          v8 = v179;
          HIWORD(v214) = v176;
          lpMem = v179;
        }
        v12 = 0;
        v180 = 8 * v176;
        v181 = sub_1E5DD128EA0(v8, v8, v207, v176);
        v182 = (unsigned __int64 *)&v8[8 * v176];
        if ( v181 )
        {
          v16 = v204;
          v183 = v176 + 1;
          do
          {
            v184 = v16;
            v185 = v181;
            v12 = 0;
            if ( v183 - 1 >= v16 )
            {
              if ( v183 > 0x2710 )
                goto LABEL_132;
              if ( v16 < v183 )
              {
                v8 = (char *)sub_1E5DD0C5850(v183, 8);
                if ( !v8 )
                  goto LABEL_130;
                if ( v208 )
                {
                  sub_1E5DD16B4D0(v8, v208, 8 * v184);
                  sub_1E5DD1016D0(v208, 8 * v184);
                }
                v16 = v183;
                v204 = v183;
                HIWORD(v214) = v183;
                v208 = v8;
                lpMem = v8;
              }
              v12 = 0;
              v182 = (unsigned __int64 *)&v8[v180];
            }
            *v182 += v181;
            v186 = *v182;
            v187 = *v182 < v181;
            ++v183;
            v180 += 8;
            ++v182;
            v181 = v187;
          }
          while ( v186 < v185 );
          v169 = v211;
        }
      }
      else
      {
LABEL_359:
        v12 = 0;
      }
      v211 = v169;
      LOWORD(v214) = v169;
LABEL_361:
      --*(_QWORD *)v221;
      goto LABEL_362;
    }
    if ( v139 )
    {
      v170 = &v136[8 * v139 - 8];
      do
      {
        if ( *v170 )
          break;
        --v170;
        --v139;
      }
      while ( v139 );
    }
    v6 = v207;
    v171 = v120;
    if ( v120 )
    {
      v172 = &v207[8 * v120 - 8];
      do
      {
        if ( *(_QWORD *)v172 )
          break;
        v172 -= 8;
        --v171;
      }
      while ( v171 );
    }
    if ( v139 <= v171 )
    {
      if ( v139 < v171 )
      {
LABEL_352:
        v12 = sub_1E5DD10B210(&lpMem, &v215, &lpMem);
        if ( !v12 )
        {
          v169 = -v211;
LABEL_354:
          LOWORD(v214) = v169;
          v211 = v169;
          v204 = HIWORD(v214);
          v208 = (char *)lpMem;
          goto LABEL_361;
        }
LABEL_387:
        v16 = HIWORD(v214);
        v8 = (char *)lpMem;
        v9 = v210;
        LOWORD(v10) = v205;
        v20 = v209;
        goto LABEL_430;
      }
      if ( !v139 )
      {
LABEL_347:
        v173 = 0;
LABEL_348:
        v12 = sub_1E5DD10B210(&lpMem, &lpMem, &v215);
        if ( !v12 )
        {
          if ( !v173 )
            v169 = 1;
          goto LABEL_354;
        }
        goto LABEL_387;
      }
      v174 = (unsigned __int64 *)&v136[8 * v139 - 8];
      while ( 1 )
      {
        v175 = *(unsigned __int64 *)((char *)v174 + v207 - v136);
        if ( *v174 > v175 )
          break;
        if ( *v174 < v175 )
          goto LABEL_352;
        --v174;
        if ( !--v139 )
          goto LABEL_347;
      }
    }
    v173 = 1;
    goto LABEL_348;
  }
  v165 = (v164 >> 6) + ((v164 & 0x3F) != 0);
  if ( v165 > 0x2710 )
  {
LABEL_384:
    v6 = v207;
LABEL_385:
    v8 = v208;
    v12 = -16;
    v16 = v204;
    v9 = v210;
    LOWORD(v10) = v205;
    v20 = v209;
    goto LABEL_430;
  }
  if ( v120 >= v165 )
    goto LABEL_330;
  v166 = sub_1E5DD0C5850(v165, 8);
  v167 = (char *)v166;
  if ( v166 )
  {
    if ( v122 )
    {
      v168 = 8 * v163;
      sub_1E5DD16B4D0(v166, v122, v168);
      sub_1E5DD1016D0(v122, v168);
    }
    v207 = v167;
    v122 = v167;
    v215 = v167;
    v206 = v165;
    v120 = v165;
    HIWORD(v216) = v165;
    goto LABEL_330;
  }
LABEL_130:
  v12 = -16;
LABEL_131:
  v8 = v208;
  v6 = v207;
  v16 = v204;
  v9 = v210;
  LOWORD(v10) = v205;
  v20 = v209;
LABEL_429:
  v120 = v206;
LABEL_430:
  if ( v8 )
    sub_1E5DD1016D0(v8, 8LL * v16);
  if ( v9 )
    sub_1E5DD1016D0(v9, 8LL * (unsigned __int16)v10);
  if ( v20 )
    sub_1E5DD1016D0(v20, 8LL * (unsigned __int16)v220);
  if ( v6 )
    sub_1E5DD1016D0(v6, 8LL * v120);
  sub_1E5DD1016B0(v231, 0x18u);
  return v12;
}

