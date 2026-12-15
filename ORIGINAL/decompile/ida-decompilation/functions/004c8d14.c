// RVA 0x4C8D14  EA 0x1E5DD0C8D14  size 7424
// name sub_1E5DD0C8D14
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C8D14(__int64 a1, _BYTE *a2)
{
  int v2; // r11d
  bool v3; // cf
  __int64 v4; // rdx
  unsigned __int8 *v5; // r10
  unsigned int v6; // r14d
  unsigned int v7; // eax
  unsigned __int64 v8; // r15
  unsigned int v9; // r13d
  unsigned int v10; // r11d
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // r12d
  bool i; // zf
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // rbx
  unsigned int v27; // r11d
  unsigned __int64 v28; // r8
  unsigned int v29; // r9d
  __int64 v30; // r10
  __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  char v33; // al
  __int64 v34; // rbx
  unsigned __int64 v35; // r8
  unsigned int v36; // r9d
  __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned int v39; // r12d
  _DWORD *v40; // rcx
  _DWORD *v41; // rdx
  unsigned int v42; // r9d
  __int64 v43; // rsi
  unsigned __int64 v44; // rbx
  unsigned int v45; // r8d
  __int64 v46; // r10
  __int64 v47; // rax
  unsigned __int64 v48; // rdx
  __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r8
  unsigned int v52; // r13d
  unsigned int v53; // eax
  unsigned __int64 v54; // r8
  unsigned int v55; // r9d
  __int64 v56; // rdx
  unsigned __int64 v57; // rcx
  unsigned int v58; // r8d
  __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  unsigned int v61; // r15d
  int v62; // r13d
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rsi
  __int64 v66; // rbx
  unsigned int v67; // r10d
  unsigned __int64 v68; // r8
  unsigned int v69; // r9d
  __int64 v70; // r10
  __int64 v71; // rdx
  unsigned __int64 v72; // rcx
  char v73; // al
  __int64 v74; // rbx
  unsigned __int64 v75; // r8
  unsigned int v76; // r9d
  __int64 v77; // rdx
  unsigned __int64 v78; // rcx
  unsigned int v79; // r15d
  _DWORD *v80; // r12
  _DWORD *v81; // r13
  unsigned int v82; // r9d
  __int64 v83; // rsi
  unsigned __int64 v84; // rbx
  unsigned int v85; // r8d
  __int64 v86; // r11
  __int64 v87; // rax
  unsigned __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rax
  unsigned __int64 v91; // r8
  unsigned int v92; // r11d
  int v93; // eax
  unsigned __int64 v94; // r8
  unsigned int v95; // r9d
  __int64 v96; // r10
  __int64 v97; // rdx
  unsigned __int64 v98; // rcx
  char v99; // al
  unsigned __int64 *v100; // rdx
  unsigned int v102; // ecx
  __int64 v103; // rcx
  int v104; // eax
  int v105; // eax
  unsigned int v106; // r8d
  bool v107; // zf
  unsigned __int8 *v108; // rbx
  unsigned int v109; // r15d
  unsigned __int64 v110; // r12
  unsigned int v111; // r13d
  unsigned __int64 v112; // r8
  unsigned int v113; // r9d
  __int64 v114; // rdx
  unsigned __int64 v115; // rcx
  unsigned int v116; // r8d
  __int64 v117; // rdx
  unsigned __int64 v118; // rcx
  int v119; // eax
  unsigned int v120; // eax
  bool v121; // zf
  int v122; // ecx
  __int64 v123; // rdi
  __int64 v124; // rcx
  __int64 v125; // rsi
  __int64 v126; // rbx
  unsigned int v127; // r10d
  _DWORD *v128; // r8
  __int64 v129; // r9
  unsigned __int64 v130; // r8
  unsigned int v131; // r9d
  __int64 v132; // r10
  __int64 v133; // rdx
  unsigned __int64 v134; // rcx
  char v135; // al
  unsigned int v136; // ebx
  unsigned int v137; // r9d
  __int64 v138; // rdx
  unsigned __int64 v139; // rcx
  _DWORD *v140; // rdx
  unsigned int v141; // r11d
  _DWORD *v142; // rcx
  unsigned int v143; // r9d
  unsigned int v144; // eax
  _DWORD *v145; // r15
  __int64 v146; // rsi
  unsigned __int64 v147; // rbx
  unsigned int v148; // r8d
  __int64 v149; // r11
  __int64 v150; // rax
  unsigned __int64 v151; // rdx
  __int64 v152; // rdx
  unsigned __int64 v153; // rcx
  unsigned int v154; // r13d
  unsigned int v155; // eax
  unsigned __int64 v156; // r8
  unsigned int v157; // r9d
  __int64 v158; // rdx
  unsigned __int64 v159; // rcx
  unsigned int v160; // r8d
  __int64 v161; // rcx
  unsigned __int64 v162; // rdx
  unsigned int v163; // r13d
  unsigned int v164; // r12d
  int v165; // eax
  __int64 v166; // rdi
  __int64 v167; // rcx
  __int64 v168; // rsi
  __int64 v169; // rbx
  unsigned int v170; // r10d
  char v171; // al
  unsigned __int64 v172; // r8
  unsigned int v173; // r9d
  __int64 v174; // r10
  __int64 v175; // rdx
  unsigned __int64 v176; // rcx
  __int64 v177; // rbx
  _BYTE *v178; // r8
  __int64 v179; // r9
  unsigned __int64 v180; // r8
  unsigned int v181; // r9d
  __int64 v182; // rdx
  unsigned __int64 v183; // rcx
  unsigned int *v184; // rdx
  unsigned int v185; // r11d
  unsigned int *v186; // rcx
  unsigned int v187; // r9d
  unsigned int v188; // eax
  _QWORD *v189; // r13
  __int64 v190; // rsi
  unsigned __int64 v191; // rbx
  unsigned int v192; // r8d
  __int64 v193; // r11
  __int64 v194; // rax
  unsigned __int64 v195; // rdx
  __int64 v196; // rdx
  unsigned __int64 v197; // rcx
  unsigned int v198; // r8d
  __int64 v199; // rax
  unsigned int v200; // edx
  unsigned __int64 v201; // r8
  unsigned int v202; // r9d
  __int64 v203; // rdx
  unsigned __int64 v204; // rcx
  char v205; // bl
  __int64 v206; // rdx
  int v207; // eax
  int v208; // eax
  unsigned int v209; // ecx
  __int64 v210; // rcx
  int v211; // eax
  int v212; // eax
  unsigned int v213; // ebx
  unsigned int v214; // esi
  unsigned int v215; // r8d
  int v216; // ecx
  int v217; // ecx
  unsigned int v218; // edx
  __int64 v219; // r11
  __int64 v220; // rax
  __int64 v221; // rcx
  int v222; // r10d
  int v223; // r9d
  unsigned int v224; // ecx
  __int64 v225; // rax
  unsigned int v226; // edi
  unsigned int v227; // eax
  unsigned int v228; // r10d
  char v229; // r9
  unsigned int v230; // edx
  bool v231; // cl
  __int64 j; // rdx
  unsigned int v233; // eax
  unsigned int v234; // r9d
  unsigned int v235; // r10d
  unsigned int v236; // r9d
  int v237; // ecx
  int v238; // ecx
  unsigned int v239; // edx
  __int64 v240; // r11
  __int64 v241; // rax
  __int64 v242; // rcx
  int v243; // edi
  int v244; // r8d
  unsigned int v245; // ecx
  __int64 v246; // rax
  unsigned __int64 v247; // rdx
  char v248; // r9
  __int64 v249; // rcx
  unsigned int v250; // ecx
  char v251; // cl
  unsigned int v252; // r11d
  __int64 v253; // r10
  int v254; // ebx
  unsigned int v255; // [rsp+30h] [rbp-D0h]
  unsigned int v256; // [rsp+30h] [rbp-D0h]
  unsigned int v257; // [rsp+34h] [rbp-CCh]
  unsigned int v258; // [rsp+34h] [rbp-CCh]
  int v259; // [rsp+38h] [rbp-C8h]
  int v260; // [rsp+38h] [rbp-C8h]
  unsigned int v261; // [rsp+38h] [rbp-C8h]
  unsigned int v262; // [rsp+38h] [rbp-C8h]
  unsigned int v263; // [rsp+3Ch] [rbp-C4h]
  unsigned int v264; // [rsp+3Ch] [rbp-C4h]
  unsigned int v265; // [rsp+3Ch] [rbp-C4h]
  _DWORD *v266; // [rsp+40h] [rbp-C0h]
  int v267; // [rsp+40h] [rbp-C0h]
  int v268; // [rsp+40h] [rbp-C0h]
  unsigned int v269; // [rsp+48h] [rbp-B8h]
  unsigned int v270; // [rsp+48h] [rbp-B8h]
  _DWORD *v273; // [rsp+60h] [rbp-A0h]
  _DWORD *v274; // [rsp+60h] [rbp-A0h]
  unsigned int *v275; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v276; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v277; // [rsp+70h] [rbp-90h]
  _BYTE v278[460]; // [rsp+84h] [rbp-7Ch] BYREF
  int v279; // [rsp+250h] [rbp+150h]
  _BYTE v280[460]; // [rsp+254h] [rbp+154h] BYREF
  unsigned int v281; // [rsp+420h] [rbp+320h] BYREF
  _DWORD v282[115]; // [rsp+424h] [rbp+324h] BYREF
  unsigned int v283; // [rsp+5F0h] [rbp+4F0h] BYREF
  _DWORD v284[115]; // [rsp+5F4h] [rbp+4F4h] BYREF
  unsigned int v285; // [rsp+7C0h] [rbp+6C0h]
  _DWORD v286[115]; // [rsp+7C4h] [rbp+6C4h] BYREF
  unsigned int v287; // [rsp+990h] [rbp+890h] BYREF
  unsigned int v288[115]; // [rsp+994h] [rbp+894h] BYREF
  unsigned int v289; // [rsp+B60h] [rbp+A60h]
  _DWORD v290[115]; // [rsp+B64h] [rbp+A64h] BYREF

  v2 = *(_DWORD *)a1;
  v3 = a2[8] != 0;
  v4 = *(unsigned int *)(a1 + 4);
  v269 = v3 ? 54 : 25;
  v283 = 0;
  v5 = (unsigned __int8 *)(a1 + 8);
  v6 = 0;
  if ( v2 < 0 )
    v2 = 0;
  v7 = v2;
  LODWORD(v8) = 0;
  v9 = 0;
  if ( v2 >= (unsigned int)v4 )
    v7 = v4;
  v10 = v2 - v7;
  v11 = v7 + a1 + 8;
  v257 = v10;
  v277 = (unsigned __int8 *)v11;
  v276 = (unsigned __int8 *)(v4 + a1 + 8);
  v255 = (_DWORD)v276 - v11;
  if ( v5 == (unsigned __int8 *)v11 )
    goto LABEL_106;
  do
  {
    if ( v9 == 9 )
    {
      if ( v6 )
      {
        LODWORD(v12) = 0;
        v13 = 0;
        do
        {
          v14 = v13++;
          v15 = (unsigned int)v12 + 1000000000LL * (unsigned int)v284[v14];
          v284[v14] = v15;
          v12 = HIDWORD(v15);
        }
        while ( v13 != v6 );
        v11 = (__int64)v277;
        if ( HIDWORD(v15) )
        {
          if ( v283 >= 0x73 )
          {
            v6 = 0;
            v283 = 0;
          }
          else
          {
            v284[v283] = HIDWORD(v15);
            v6 = ++v283;
          }
        }
        else
        {
          v6 = v283;
        }
      }
      if ( (_DWORD)v8 )
      {
        v16 = 0;
        if ( !v6 )
          goto LABEL_19;
        do
        {
          v17 = v16++;
          v18 = (unsigned int)v8 + (unsigned __int64)(unsigned int)v284[v17];
          v284[v17] = v18;
          v6 = v283;
          v8 = HIDWORD(v18);
        }
        while ( v16 != v283 );
        if ( HIDWORD(v18) )
        {
LABEL_19:
          if ( v6 >= 0x73 )
          {
            v6 = 0;
            v283 = 0;
          }
          else
          {
            v284[v6] = v8;
            v6 = ++v283;
          }
        }
      }
      LODWORD(v8) = 0;
      v9 = 0;
    }
    v19 = *v5;
    ++v9;
    ++v5;
    LODWORD(v8) = v19 + 10 * v8;
  }
  while ( v5 != (unsigned __int8 *)v11 );
  if ( !v9 )
    goto LABEL_106;
  v20 = v9 / 0xA;
  for ( i = v9 / 0xA == 0; ; i = v20 == 0 )
  {
    v263 = v20;
    if ( i )
      break;
    v22 = v20;
    if ( v20 > 0x26 )
      v22 = 38;
    v259 = v22;
    v23 = (unsigned int)(v22 - 1);
    v24 = (unsigned __int8)byte_1E5DD1F5DC2[4 * v23];
    v25 = (unsigned __int8)byte_1E5DD1F5DC3[4 * v23];
    v26 = v24;
    v289 = v25 + v24;
    sub_1E5DD16B110(v290, 0, 4 * v24);
    sub_1E5DD16B4D0(&v290[v26], (char *)&unk_1E5DD1F54B0 + 4 * (unsigned __int16)word_1E5DD1F5DC0[2 * v23], 4 * v25);
    v27 = v289;
    if ( v289 > 1 )
    {
      if ( v6 > 1 )
      {
        v39 = v6;
        v40 = v290;
        if ( v289 < v6 )
          v39 = v289;
        else
          v40 = v284;
        v273 = v40;
        v41 = v284;
        if ( v289 >= v6 )
          v41 = v290;
        v266 = v41;
        v285 = 0;
        v42 = 0;
        if ( v289 < v6 )
          v27 = v6;
        v6 = 0;
        while ( 1 )
        {
          v43 = (unsigned int)v40[v42];
          if ( (_DWORD)v43 )
          {
            LODWORD(v44) = 0;
            v45 = v42;
            if ( v27 )
            {
              while ( v45 != 115 )
              {
                v46 = v45;
                if ( v45 == v6 )
                {
                  v286[v45] = 0;
                  v285 = v45 + 1;
                }
                v47 = v45 - v42;
                ++v45;
                v48 = (unsigned int)v286[v46] + (unsigned int)v44 + v43 * (unsigned int)v41[v47];
                v286[v46] = v48;
                v6 = v285;
                v44 = HIDWORD(v48);
                if ( v45 - v42 == v27 )
                  break;
                v41 = v266;
              }
              if ( (_DWORD)v44 )
              {
                while ( v45 != 115 )
                {
                  v49 = v45;
                  if ( v45 == v6 )
                  {
                    v286[v45] = 0;
                    v285 = v45 + 1;
                  }
                  ++v45;
                  v50 = (unsigned int)v44 + (unsigned __int64)(unsigned int)v286[v49];
                  v286[v49] = v50;
                  v6 = v285;
                  LODWORD(v44) = HIDWORD(v50);
                  if ( !HIDWORD(v50) )
                    goto LABEL_74;
                }
LABEL_97:
                v6 = 0;
                v283 = 0;
                goto LABEL_98;
              }
            }
LABEL_74:
            if ( v45 == 115 )
              goto LABEL_97;
            v40 = v273;
            v41 = v266;
          }
          else if ( v42 == v6 )
          {
            v6 = v42 + 1;
            v286[v42] = 0;
            v285 = v42 + 1;
          }
          if ( ++v42 == v39 )
          {
            v51 = 4LL * v6;
            v283 = v6;
            if ( v51 )
            {
              if ( v51 > 0x1CC )
              {
                sub_1E5DD16B110(v284, 0, 460);
                *(_DWORD *)sub_1E5DD0C5C70() = 34;
                sub_1E5DD0C1FD4();
              }
              else
              {
                sub_1E5DD16B4D0(v284, v286, v51);
              }
              v6 = v283;
            }
            v20 = v263;
            goto LABEL_83;
          }
        }
      }
      v34 = v284[0];
      v35 = 4LL * v289;
      v283 = v289;
      v6 = v289;
      if ( v35 )
      {
        if ( v35 > 0x1CC )
        {
          sub_1E5DD16B110(v284, 0, 460);
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          sub_1E5DD0C1FD4();
        }
        else
        {
          sub_1E5DD16B4D0(v284, v290, v35);
        }
        v6 = v283;
      }
      if ( !(_DWORD)v34 )
      {
LABEL_30:
        v6 = 0;
        v283 = 0;
        goto LABEL_83;
      }
      if ( (_DWORD)v34 == 1 || !v6 )
        goto LABEL_83;
      LODWORD(v28) = 0;
      v36 = 0;
      do
      {
        v37 = v36++;
        v38 = (unsigned int)v28 + v34 * (unsigned int)v284[v37];
        v284[v37] = v38;
        v28 = HIDWORD(v38);
      }
      while ( v36 != v6 );
    }
    else
    {
      if ( !v290[0] )
        goto LABEL_30;
      if ( v290[0] == 1 || !v6 )
        goto LABEL_83;
      LODWORD(v28) = 0;
      v29 = 0;
      v30 = v290[0];
      do
      {
        v31 = v29++;
        v32 = (unsigned int)v28 + v30 * (unsigned int)v284[v31];
        v284[v31] = v32;
        v28 = HIDWORD(v32);
      }
      while ( v29 != v6 );
    }
    if ( (_DWORD)v28 )
    {
      if ( v283 >= 0x73 )
      {
        v6 = 0;
        v283 = 0;
        v33 = 0;
        goto LABEL_84;
      }
      v284[v283] = v28;
      v6 = ++v283;
    }
    else
    {
      v6 = v283;
    }
LABEL_83:
    v33 = 1;
LABEL_84:
    if ( !v33 )
      goto LABEL_97;
    v20 -= v259;
  }
  v52 = v9 % 0xA;
  if ( v52 )
  {
    v53 = dword_1E5DD1F5E58[v52 - 1];
    if ( !v53 )
      goto LABEL_97;
    if ( v53 != 1 && v6 )
    {
      LODWORD(v54) = 0;
      v55 = 0;
      do
      {
        v56 = v55++;
        v57 = (unsigned int)v54 + v53 * (unsigned __int64)(unsigned int)v284[v56];
        v284[v56] = v57;
        v54 = HIDWORD(v57);
      }
      while ( v55 != v6 );
      if ( HIDWORD(v57) )
      {
        if ( v283 >= 0x73 )
          goto LABEL_97;
        v284[v283] = HIDWORD(v57);
        v6 = ++v283;
      }
      else
      {
        v6 = v283;
      }
    }
  }
LABEL_98:
  if ( !(_DWORD)v8 )
    goto LABEL_105;
  v58 = 0;
  if ( !v6 )
    goto LABEL_102;
  do
  {
    v59 = v58++;
    v60 = (unsigned int)v8 + (unsigned __int64)(unsigned int)v284[v59];
    v284[v59] = v60;
    v6 = v283;
    LODWORD(v8) = HIDWORD(v60);
  }
  while ( v58 != v283 );
  if ( HIDWORD(v60) )
  {
LABEL_102:
    v10 = v257;
    if ( v6 >= 0x73 )
    {
      v6 = 0;
      v283 = 0;
    }
    else
    {
      v284[v6] = v8;
      v6 = ++v283;
    }
  }
  else
  {
LABEL_105:
    v10 = v257;
  }
LABEL_106:
  if ( !v10 )
    goto LABEL_182;
  v61 = v10 / 0xA;
  v264 = v10 / 0xA;
  if ( !(v10 / 0xA) )
    goto LABEL_167;
  while ( 2 )
  {
    v62 = v61;
    if ( v61 > 0x26 )
      v62 = 38;
    v260 = v62;
    v63 = (unsigned int)(v62 - 1);
    v64 = (unsigned __int8)byte_1E5DD1F5DC2[4 * v63];
    v65 = (unsigned __int8)byte_1E5DD1F5DC3[4 * v63];
    v66 = v64;
    v289 = v65 + v64;
    sub_1E5DD16B110(v290, 0, 4 * v64);
    sub_1E5DD16B4D0(
      &v290[v66],
      (char *)&unk_1E5DD1F54B0 + 4 * (unsigned __int16)word_1E5DD1F5DC0[2 * (v62 - 1)],
      4 * v65);
    v67 = v289;
    if ( v289 <= 1 )
    {
      if ( !v290[0] )
        goto LABEL_112;
      if ( v290[0] != 1 && v6 )
      {
        LODWORD(v68) = 0;
        v69 = 0;
        v70 = v290[0];
        do
        {
          v71 = v69++;
          v72 = (unsigned int)v68 + v70 * (unsigned int)v284[v71];
          v284[v71] = v72;
          v68 = HIDWORD(v72);
        }
        while ( v69 != v6 );
        goto LABEL_117;
      }
      goto LABEL_163;
    }
    if ( v6 > 1 )
    {
      v79 = v6;
      v80 = v290;
      if ( v289 >= v6 )
        v80 = v284;
      v81 = v284;
      if ( v289 >= v6 )
        v81 = v290;
      else
        v79 = v289;
      v285 = 0;
      v82 = 0;
      if ( v289 < v6 )
        v67 = v6;
      v6 = 0;
      do
      {
        v83 = (unsigned int)v80[v82];
        if ( (_DWORD)v83 )
        {
          LODWORD(v84) = 0;
          v85 = v82;
          if ( v67 )
          {
            do
            {
              if ( v85 == 115 )
                break;
              v86 = v85;
              if ( v85 == v6 )
              {
                v286[v85] = 0;
                v285 = v85 + 1;
              }
              v87 = v85 - v82;
              ++v85;
              v88 = (unsigned int)v286[v86] + (unsigned int)v84 + v83 * (unsigned int)v81[v87];
              v286[v86] = v88;
              v6 = v285;
              v84 = HIDWORD(v88);
            }
            while ( v85 - v82 != v67 );
            if ( (_DWORD)v84 )
            {
              while ( v85 != 115 )
              {
                v89 = v85;
                if ( v85 == v6 )
                {
                  v286[v85] = 0;
                  v285 = v85 + 1;
                }
                v90 = (unsigned int)v286[v85++];
                v286[v89] = v90 + v84;
                v6 = v285;
                LODWORD(v84) = (v90 + (unsigned __int64)(unsigned int)v84) >> 32;
                if ( !(_DWORD)v84 )
                  goto LABEL_155;
              }
LABEL_177:
              v99 = *(_BYTE *)(a1 + 776);
              v100 = *(unsigned __int64 **)a2;
              if ( a2[8] )
                *v100 = *v100 & 0x7FF0000000000000LL
                      | ((-(__int64)(v99 != 0) & 0x8000000000000000uLL) + 0x7FF0000000000000LL) & 0xFFF0000000000000uLL;
              else
                *(_DWORD *)v100 = *(_DWORD *)v100 & 0x7F800000 | (v99 != 0 ? -8388608 : 2139095040) & 0xFF800000;
              return 3;
            }
          }
LABEL_155:
          if ( v85 == 115 )
            goto LABEL_177;
        }
        else if ( v82 == v6 )
        {
          v6 = v82 + 1;
          v286[v82] = 0;
          v285 = v82 + 1;
        }
        ++v82;
      }
      while ( v82 != v79 );
      v91 = 4LL * v6;
      v283 = v6;
      if ( v91 )
      {
        if ( v91 > 0x1CC )
        {
          sub_1E5DD16B110(v284, 0, 460);
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          sub_1E5DD0C1FD4();
        }
        else
        {
          sub_1E5DD16B4D0(v284, v286, v91);
        }
        v6 = v283;
      }
      v61 = v264;
      v62 = v260;
      goto LABEL_163;
    }
    v74 = v284[0];
    v75 = 4LL * v289;
    v283 = v289;
    v6 = v289;
    if ( v75 )
    {
      if ( v75 > 0x1CC )
      {
        sub_1E5DD16B110(v284, 0, 460);
        *(_DWORD *)sub_1E5DD0C5C70() = 34;
        sub_1E5DD0C1FD4();
      }
      else
      {
        sub_1E5DD16B4D0(v284, v290, v75);
      }
      v6 = v283;
    }
    if ( !(_DWORD)v74 )
    {
LABEL_112:
      v6 = 0;
      v283 = 0;
      goto LABEL_163;
    }
    if ( (_DWORD)v74 == 1 || !v6 )
    {
LABEL_163:
      v73 = 1;
    }
    else
    {
      LODWORD(v68) = 0;
      v76 = 0;
      do
      {
        v77 = v76++;
        v78 = (unsigned int)v68 + v74 * (unsigned int)v284[v77];
        v284[v77] = v78;
        v68 = HIDWORD(v78);
      }
      while ( v76 != v6 );
LABEL_117:
      if ( !(_DWORD)v68 )
      {
        v6 = v283;
        goto LABEL_163;
      }
      if ( v283 < 0x73 )
      {
        v284[v283] = v68;
        v6 = ++v283;
        goto LABEL_163;
      }
      v6 = 0;
      v283 = 0;
      v73 = 0;
    }
    if ( !v73 )
      goto LABEL_177;
    v61 -= v62;
    v264 = v61;
    if ( v61 )
      continue;
    break;
  }
  v10 = v257;
LABEL_167:
  v92 = v10 % 0xA;
  if ( !v92 )
    goto LABEL_182;
  v93 = dword_1E5DD1F5E58[v92 - 1];
  if ( !v93 )
  {
    v6 = 0;
    v283 = 0;
    goto LABEL_182;
  }
  if ( v93 == 1 )
  {
LABEL_182:
    if ( !v6 )
      goto LABEL_183;
    v103 = v6 - 1;
    i = !_BitScanReverse((unsigned int *)&v104, v284[v103]);
    if ( i )
      v105 = 0;
    else
      v105 = v104 + 1;
    v102 = v105 + 32 * v103;
  }
  else
  {
    if ( v6 )
    {
      LODWORD(v94) = 0;
      v95 = 0;
      v96 = (unsigned int)dword_1E5DD1F5E58[v92 - 1];
      do
      {
        v97 = v95++;
        v98 = (unsigned int)v94 + v96 * (unsigned int)v284[v97];
        v284[v97] = v98;
        v94 = HIDWORD(v98);
      }
      while ( v95 != v6 );
      if ( HIDWORD(v98) )
      {
        if ( v283 >= 0x73 )
          goto LABEL_177;
        v284[v283] = HIDWORD(v98);
        v6 = ++v283;
      }
      else
      {
        v6 = v283;
      }
      goto LABEL_182;
    }
LABEL_183:
    v102 = 0;
  }
  v106 = v255;
  v265 = v102;
  if ( v102 >= v269 )
  {
    v107 = v255 == 0;
    goto LABEL_441;
  }
  v107 = v255 == 0;
  if ( !v255 )
  {
LABEL_441:
    v229 = !v107;
    v230 = v102;
    return sub_1E5DD0C8BB4(&v283, v230, *(_BYTE *)(a1 + 776), v229, (__int64)a2);
  }
  v108 = v277;
  v109 = 0;
  LODWORD(v110) = 0;
  v281 = 0;
  v111 = 0;
  if ( v277 == v276 )
    goto LABEL_282;
  while ( 2 )
  {
    if ( v111 == 9 )
    {
      if ( v109 )
      {
        LODWORD(v112) = 0;
        v113 = 0;
        do
        {
          v114 = v113++;
          v115 = (unsigned int)v112 + 1000000000LL * (unsigned int)v282[v114];
          v282[v114] = v115;
          v112 = HIDWORD(v115);
        }
        while ( v113 != v109 );
        if ( HIDWORD(v115) )
        {
          if ( v281 < 0x73 )
          {
            v282[v281] = HIDWORD(v115);
            v109 = ++v281;
            goto LABEL_200;
          }
          v289 = 0;
          v281 = 0;
          sub_1E5DD0CAF4C(v282, 460, v290, 0);
        }
        v109 = v281;
      }
LABEL_200:
      if ( (_DWORD)v110 )
      {
        v116 = 0;
        if ( !v109 )
          goto LABEL_204;
        do
        {
          v117 = v116++;
          v118 = (unsigned int)v110 + (unsigned __int64)(unsigned int)v282[v117];
          v282[v117] = v118;
          v109 = v281;
          v110 = HIDWORD(v118);
        }
        while ( v116 != v281 );
        if ( HIDWORD(v118) )
        {
LABEL_204:
          if ( v109 >= 0x73 )
          {
            v289 = 0;
            v281 = 0;
            sub_1E5DD0CAF4C(v282, 460, v290, 0);
            v109 = 0;
          }
          else
          {
            v282[v109] = v110;
            v109 = ++v281;
          }
        }
      }
      LODWORD(v110) = 0;
      v111 = 0;
    }
    v119 = *v108;
    ++v111;
    ++v108;
    LODWORD(v110) = v119 + 10 * v110;
    if ( v108 != v276 )
      continue;
    break;
  }
  if ( !v111 )
    goto LABEL_281;
  v120 = v111 / 0xA;
  v121 = v111 / 0xA == 0;
  while ( 2 )
  {
    v261 = v120;
    if ( !v121 )
    {
      v122 = v120;
      if ( v120 > 0x26 )
        v122 = 38;
      v267 = v122;
      v123 = (unsigned int)(v122 - 1);
      v124 = (unsigned __int8)byte_1E5DD1F5DC2[4 * v123];
      v125 = (unsigned __int8)byte_1E5DD1F5DC3[4 * v123];
      v126 = v124;
      v289 = v125 + v124;
      sub_1E5DD16B110(v290, 0, 4 * v124);
      sub_1E5DD16B4D0(
        &v290[v126],
        (char *)&unk_1E5DD1F54B0 + 4 * (unsigned __int16)word_1E5DD1F5DC0[2 * v123],
        4 * v125);
      v127 = v289;
      if ( v289 > 1 )
      {
        if ( v109 > 1 )
        {
          v140 = v290;
          v141 = v109;
          if ( v289 < v109 )
            v141 = v289;
          else
            v140 = v282;
          v274 = v140;
          v142 = v282;
          v258 = v141;
          if ( v289 >= v109 )
            v142 = v290;
          v143 = 0;
          v144 = 0;
          if ( v289 < v109 )
            v127 = v109;
          v285 = 0;
          v145 = v142;
          while ( 1 )
          {
            v146 = (unsigned int)v140[v143];
            if ( (_DWORD)v146 )
            {
              LODWORD(v147) = 0;
              v148 = v143;
              if ( v127 )
              {
                do
                {
                  if ( v148 == 115 )
                    break;
                  v149 = v148;
                  if ( v148 == v144 )
                  {
                    v286[v148] = 0;
                    v285 = v148 + 1;
                  }
                  v150 = v148 - v143;
                  ++v148;
                  v151 = (unsigned int)v147 + (unsigned int)v286[v149] + v146 * (unsigned int)v145[v150];
                  v286[v149] = v151;
                  v147 = HIDWORD(v151);
                  v144 = v285;
                }
                while ( v148 - v143 != v127 );
                if ( (_DWORD)v147 )
                {
                  while ( v148 != 115 )
                  {
                    v152 = v148;
                    if ( v148 == v144 )
                    {
                      v286[v148] = 0;
                      v285 = v148 + 1;
                    }
                    ++v148;
                    v153 = (unsigned int)v147 + (unsigned __int64)(unsigned int)v286[v152];
                    v286[v152] = v153;
                    v144 = v285;
                    LODWORD(v147) = HIDWORD(v153);
                    if ( !HIDWORD(v153) )
                      goto LABEL_251;
                  }
LABEL_271:
                  v279 = 0;
                  v281 = 0;
                  sub_1E5DD0CAF4C(v282, 460, v280, 0);
LABEL_272:
                  v281 = 0;
                  sub_1E5DD0CAF4C(v282, 460, v278, 0);
LABEL_273:
                  v109 = v281;
                  goto LABEL_274;
                }
LABEL_251:
                v141 = v258;
              }
              if ( v148 == 115 )
                goto LABEL_271;
              v140 = v274;
            }
            else if ( v143 == v144 )
            {
              v144 = v143 + 1;
              v286[v143] = 0;
              v285 = v143 + 1;
            }
            if ( ++v143 == v141 )
            {
              v128 = v286;
              v129 = 4LL * v144;
              v281 = v144;
              goto LABEL_256;
            }
          }
        }
        v136 = v282[0];
        v281 = v289;
        sub_1E5DD0CAF4C(v282, 460, v290, 4LL * v289);
        if ( !v136 )
          goto LABEL_215;
        v109 = v281;
        if ( v136 == 1 )
        {
LABEL_258:
          v135 = 1;
          goto LABEL_259;
        }
        LODWORD(v130) = 0;
        v137 = 0;
        do
        {
          v138 = v137++;
          v139 = (unsigned int)v130 + v136 * (unsigned __int64)(unsigned int)v282[v138];
          v282[v138] = v139;
          v130 = HIDWORD(v139);
        }
        while ( v137 != v109 );
      }
      else
      {
        if ( !v290[0] )
        {
LABEL_215:
          v289 = 0;
          v128 = v290;
          v281 = 0;
          v129 = 0;
LABEL_256:
          sub_1E5DD0CAF4C(v282, 460, v128, v129);
          goto LABEL_257;
        }
        if ( v290[0] == 1 || !v109 )
          goto LABEL_258;
        LODWORD(v130) = 0;
        v131 = 0;
        v132 = v290[0];
        do
        {
          v133 = v131++;
          v134 = (unsigned int)v130 + v132 * (unsigned int)v282[v133];
          v282[v133] = v134;
          v130 = HIDWORD(v134);
        }
        while ( v131 != v109 );
      }
      if ( !(_DWORD)v130 )
      {
LABEL_257:
        v109 = v281;
        goto LABEL_258;
      }
      if ( v281 >= 0x73 )
      {
        v289 = 0;
        v281 = 0;
        sub_1E5DD0CAF4C(v282, 460, v290, 0);
        v109 = 0;
        v135 = 0;
LABEL_259:
        if ( !v135 )
          goto LABEL_272;
        v121 = v261 == v267;
        v120 = v261 - v267;
        continue;
      }
      v282[v281] = v130;
      v109 = ++v281;
      goto LABEL_258;
    }
    break;
  }
  v154 = v111 % 0xA;
  if ( v154 )
  {
    v155 = dword_1E5DD1F5E58[v154 - 1];
    if ( !v155 )
      goto LABEL_272;
    if ( v155 != 1 && v109 )
    {
      LODWORD(v156) = 0;
      v157 = 0;
      do
      {
        v158 = v157++;
        v159 = (unsigned int)v156 + v155 * (unsigned __int64)(unsigned int)v282[v158];
        v282[v158] = v159;
        v156 = HIDWORD(v159);
      }
      while ( v157 != v109 );
      if ( !HIDWORD(v159) )
        goto LABEL_273;
      if ( v281 >= 0x73 )
        goto LABEL_272;
      v282[v281] = HIDWORD(v159);
      v109 = ++v281;
    }
  }
LABEL_274:
  if ( (_DWORD)v110 )
  {
    v160 = 0;
    if ( !v109 )
      goto LABEL_278;
    do
    {
      v161 = v160++;
      v162 = (unsigned int)v110 + (unsigned __int64)(unsigned int)v282[v161];
      v282[v161] = v162;
      v109 = v281;
      LODWORD(v110) = HIDWORD(v162);
    }
    while ( v160 != v281 );
    if ( HIDWORD(v162) )
    {
LABEL_278:
      if ( v109 >= 0x73 )
      {
        v281 = 0;
        sub_1E5DD0CAF4C(v282, 460, v278, 0);
        v109 = v281;
      }
      else
      {
        v282[v109] = v110;
        v109 = ++v281;
      }
    }
  }
LABEL_281:
  v106 = v255;
LABEL_282:
  if ( *(int *)a1 < 0 )
    v106 -= *(_DWORD *)a1;
  v256 = v106;
  v163 = 1;
  *(_QWORD *)v288 = 1;
  v287 = 1;
  v164 = v106 / 0xA;
  if ( !(v106 / 0xA) )
  {
LABEL_343:
    v198 = v106 % 0xA;
    if ( !v198 )
      goto LABEL_347;
    v199 = (unsigned int)dword_1E5DD1F5E58[v198 - 1];
    if ( !(_DWORD)v199 )
    {
      v287 = 0;
      sub_1E5DD0CAF4C(v288, 460, v278, 0);
LABEL_346:
      v163 = v287;
      goto LABEL_347;
    }
    if ( (_DWORD)v199 != 1 && v163 )
    {
      LODWORD(v201) = 0;
      v202 = 0;
      do
      {
        v203 = v202++;
        v204 = (unsigned int)v201 + v199 * v288[v203];
        v288[v203] = v204;
        v201 = HIDWORD(v204);
      }
      while ( v202 != v163 );
      if ( !HIDWORD(v204) )
        goto LABEL_346;
      if ( v287 >= 0x73 )
        goto LABEL_358;
      v288[v287] = HIDWORD(v204);
      v163 = ++v287;
    }
LABEL_347:
    if ( v109 )
    {
      v206 = v109 - 1;
      i = !_BitScanReverse((unsigned int *)&v207, v282[v206]);
      if ( i )
        v208 = 0;
      else
        v208 = v207 + 1;
      v200 = v208 + 32 * v206;
    }
    else
    {
      v200 = 0;
    }
    if ( v163 )
    {
      v210 = v163 - 1;
      i = !_BitScanReverse((unsigned int *)&v211, v288[v210]);
      if ( i )
        v212 = 0;
      else
        v212 = v211 + 1;
      v209 = v212 + 32 * v210;
    }
    else
    {
      v209 = 0;
    }
    v213 = v200 < v209 ? v209 - v200 : 0;
    if ( v213 )
    {
      v214 = v213 & 0x1F;
      v215 = v213 >> 5;
      i = !_BitScanReverse((unsigned int *)&v216, v282[v109 - 1]);
      if ( i )
        v217 = 0;
      else
        v217 = v216 + 1;
      if ( v215 + v109 > 0x73 || (v218 = v109 + v215 + (v214 > 32 - v217), v218 > 0x73) )
      {
        v281 = 0;
        sub_1E5DD0CAF4C(v282, 460, v278, 0);
        v109 = v281;
      }
      else
      {
        v219 = v218 - 1;
        if ( (_DWORD)v219 != v215 - 1 )
        {
          while ( 1 )
          {
            v220 = (unsigned int)v219 - v215;
            v221 = (unsigned int)(v220 - 1);
            v222 = (unsigned int)v220 >= v109 ? 0 : v282[v220];
            v223 = (unsigned int)v221 >= v109 ? 0 : v282[v221];
            v282[v219] = ((((unsigned int)(1LL << (32 - (unsigned __int8)v214)) - 1) & v222) << v214)
                       | ((~((unsigned int)(1LL << (32 - (unsigned __int8)v214)) - 1) & v223) >> (32 - v214));
            v219 = (unsigned int)(v219 - 1);
            if ( (_DWORD)v219 == v215 - 1 )
              break;
            v109 = v281;
          }
        }
        v224 = 0;
        if ( v215 )
        {
          do
          {
            v225 = v224++;
            v282[v225] = 0;
          }
          while ( v224 != v215 );
        }
        v109 = v218;
        v281 = v218;
      }
    }
    v226 = v265;
    v227 = v269 - v265;
    v270 = v227;
    v228 = v227;
    if ( v265 )
    {
      if ( v213 > v227 )
      {
        v229 = 1;
        v230 = v265;
        return sub_1E5DD0C8BB4(&v283, v230, *(_BYTE *)(a1 + 776), v229, (__int64)a2);
      }
      v228 = v227 - v213;
    }
    if ( v109 <= v163 )
    {
      if ( v109 < v163 )
      {
        v231 = 1;
LABEL_403:
        v234 = v228;
        if ( v231 )
          ++v213;
        v235 = v228 & 0x1F;
        v236 = v234 >> 5;
        i = !_BitScanReverse((unsigned int *)&v237, v282[v109 - 1]);
        if ( i )
          v238 = 0;
        else
          v238 = v237 + 1;
        if ( v236 + v109 > 0x73 || (v239 = v109 + v236 + (v235 > 32 - v238), v239 > 0x73) )
        {
          v281 = 0;
          sub_1E5DD0CAF4C(v282, 460, v278, 0);
        }
        else
        {
          v240 = v239 - 1;
          if ( (_DWORD)v240 != v236 - 1 )
          {
            while ( 1 )
            {
              v241 = (unsigned int)v240 - v236;
              v242 = (unsigned int)(v241 - 1);
              v243 = (unsigned int)v241 >= v109 ? 0 : v282[v241];
              v244 = (unsigned int)v242 >= v109 ? 0 : v282[v242];
              v282[v240] = ((((unsigned int)(1LL << (32 - (unsigned __int8)v235)) - 1) & v243) << v235)
                         | ((~((unsigned int)(1LL << (32 - (unsigned __int8)v235)) - 1) & v244) >> (32 - v235));
              v240 = (unsigned int)(v240 - 1);
              if ( (_DWORD)v240 == v236 - 1 )
                break;
              v109 = v281;
            }
            v226 = v265;
          }
          v245 = 0;
          if ( v236 )
          {
            do
            {
              v246 = v245++;
              v282[v246] = 0;
            }
            while ( v245 != v236 );
          }
          v281 = v239;
        }
        v247 = sub_1E5DD0CAAC0(&v281, &v287);
        v248 = v281 == 0;
        i = !_BitScanReverse64((unsigned __int64 *)&v249, v247);
        if ( i )
          v250 = 0;
        else
          v250 = v249 + 1;
        if ( v250 > v270 )
        {
          v251 = v250 - v270;
          if ( v281 || (v248 = 1, (((1LL << v251) - 1) & v247) != 0) )
            v248 = 0;
          v247 >>= v251;
        }
        v252 = 0;
        if ( v6 )
          v252 = v284[0];
        v253 = 0;
        v254 = ~v213;
        if ( v6 > 1 )
          v253 = v284[1];
        if ( v226 )
          v254 = v226 - 2;
        return sub_1E5DD0C87FC(v247 + ((v252 + (v253 << 32)) << v270), v254, *(_BYTE *)(a1 + 776), v248, (__int64)a2);
      }
      for ( j = v109 - 1; (_DWORD)j != -1; j = (unsigned int)(j - 1) )
      {
        v233 = v288[j];
        if ( v282[j] != v233 )
        {
          v231 = v282[j] <= v233;
          goto LABEL_403;
        }
      }
    }
    v231 = 0;
    goto LABEL_403;
  }
  while ( 2 )
  {
    v165 = v164;
    if ( v164 > 0x26 )
      v165 = 38;
    v268 = v165;
    v166 = (unsigned int)(v165 - 1);
    v167 = (unsigned __int8)byte_1E5DD1F5DC2[4 * v166];
    v168 = (unsigned __int8)byte_1E5DD1F5DC3[4 * v166];
    v169 = v167;
    v289 = v168 + v167;
    sub_1E5DD16B110(v290, 0, 4 * v167);
    sub_1E5DD16B4D0(&v290[v169], (char *)&unk_1E5DD1F54B0 + 4 * (unsigned __int16)word_1E5DD1F5DC0[2 * v166], 4 * v168);
    v170 = v289;
    if ( v289 <= 1 )
    {
      if ( !v290[0] )
      {
        v287 = 0;
        sub_1E5DD0CAF4C(v288, 460, v278, 0);
        goto LABEL_290;
      }
      if ( v290[0] == 1 || !v163 )
      {
LABEL_291:
        v171 = 1;
      }
      else
      {
        LODWORD(v172) = 0;
        v173 = 0;
        v174 = v290[0];
        do
        {
          v175 = v173++;
          v176 = (unsigned int)v172 + v174 * v288[v175];
          v288[v175] = v176;
          v172 = HIDWORD(v176);
        }
        while ( v173 != v163 );
        if ( !HIDWORD(v176) )
        {
LABEL_290:
          v163 = v287;
          goto LABEL_291;
        }
        if ( v287 < 0x73 )
        {
          v288[v287] = HIDWORD(v176);
          v163 = ++v287;
          goto LABEL_291;
        }
LABEL_310:
        v287 = 0;
        sub_1E5DD0CAF4C(v288, 460, v278, 0);
        v163 = v287;
        v171 = 0;
      }
LABEL_340:
      if ( !v171 )
        goto LABEL_358;
      v164 -= v268;
      if ( !v164 )
      {
        v106 = v256;
        goto LABEL_343;
      }
      continue;
    }
    break;
  }
  if ( v163 <= 1 )
  {
    v177 = v288[0];
    v287 = v289;
    sub_1E5DD0CAF4C(v288, 460, v290, 4LL * v289);
    if ( (_DWORD)v177 )
    {
      v163 = v287;
      if ( (_DWORD)v177 != 1 && v287 )
      {
        LODWORD(v180) = 0;
        v181 = 0;
        do
        {
          v182 = v181++;
          v183 = (unsigned int)v180 + v177 * v288[v182];
          v288[v182] = v183;
          v180 = HIDWORD(v183);
        }
        while ( v181 != v163 );
        if ( !HIDWORD(v183) )
          goto LABEL_338;
        if ( v287 >= 0x73 )
          goto LABEL_310;
        v288[v287] = HIDWORD(v183);
        v163 = ++v287;
      }
    }
    else
    {
      v178 = v278;
      v287 = 0;
      v179 = 0;
LABEL_337:
      sub_1E5DD0CAF4C(v288, 460, v178, v179);
LABEL_338:
      v163 = v287;
    }
    v171 = 1;
    goto LABEL_340;
  }
  v184 = v290;
  v185 = v163;
  if ( v289 < v163 )
    v185 = v289;
  else
    v184 = v288;
  v275 = v184;
  v186 = v288;
  v262 = v185;
  if ( v289 >= v163 )
    v186 = v290;
  v187 = 0;
  v188 = 0;
  if ( v289 < v163 )
    v170 = v163;
  v285 = 0;
  v189 = v186;
  while ( 2 )
  {
    v190 = v184[v187];
    if ( !(_DWORD)v190 )
    {
      if ( v187 == v188 )
      {
        v188 = v187 + 1;
        v286[v187] = 0;
        v285 = v187 + 1;
      }
LABEL_335:
      if ( ++v187 == v185 )
      {
        v178 = v286;
        v179 = 4LL * v188;
        v287 = v188;
        goto LABEL_337;
      }
      continue;
    }
    break;
  }
  LODWORD(v191) = 0;
  v192 = v187;
  if ( !v170 )
  {
LABEL_333:
    if ( v192 == 115 )
      goto LABEL_349;
    v184 = v275;
    goto LABEL_335;
  }
  do
  {
    if ( v192 == 115 )
      break;
    v193 = v192;
    if ( v192 == v188 )
    {
      v286[v192] = 0;
      v285 = v192 + 1;
    }
    v194 = v192 - v187;
    ++v192;
    v195 = (unsigned int)v286[v193] + (unsigned int)v191 + v190 * *((unsigned int *)v189 + v194);
    v286[v193] = v195;
    v191 = HIDWORD(v195);
    v188 = v285;
  }
  while ( v192 - v187 != v170 );
  if ( !(_DWORD)v191 )
  {
LABEL_332:
    v185 = v262;
    goto LABEL_333;
  }
  while ( v192 != 115 )
  {
    v196 = v192;
    if ( v192 == v188 )
    {
      v286[v192] = 0;
      v285 = v192 + 1;
    }
    ++v192;
    v197 = (unsigned int)v191 + (unsigned __int64)(unsigned int)v286[v196];
    v286[v196] = v197;
    v188 = v285;
    LODWORD(v191) = HIDWORD(v197);
    if ( !HIDWORD(v197) )
      goto LABEL_332;
  }
LABEL_349:
  v279 = 0;
  v287 = 0;
  sub_1E5DD0CAF4C(v288, 460, v280, 0);
LABEL_358:
  v287 = 0;
  sub_1E5DD0CAF4C(v288, 460, v278, 0);
  v205 = *(_BYTE *)(a1 + 776);
  if ( a2[8] )
    *(_QWORD *)sub_1E5DD0C8784(a2) = -(__int64)(v205 != 0) & 0x8000000000000000uLL;
  else
    *(_DWORD *)sub_1E5DD0C87C0(a2) = v205 != 0 ? 0x80000000 : 0;
  return 2;
}

