// RVA 0x2485B0  EA 0x1E5DCE485B0  size 5431
// name sub_1E5DCE485B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE485B0(unsigned __int64 *a1, char *a2)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 v3; // r14
  char v4; // di
  int v5; // ebx
  __int64 v6; // r13
  __m128i si128; // xmm6
  __int64 v8; // r10
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // edx
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // r9
  int v26; // ebx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  char v31; // r11
  __int64 v32; // rax
  char v33; // cl
  __int64 v34; // rax
  unsigned __int64 v35; // r9
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  int v43; // r10d
  unsigned __int64 j; // r9
  __int64 v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // r11
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // rbx
  __int64 v50; // rax
  unsigned __int64 v51; // rax
  int v52; // edx
  bool v53; // zf
  __int64 v54; // rcx
  __int64 v55; // rcx
  void *v56; // rcx
  unsigned __int64 v57; // rcx
  __int64 v58; // rax
  unsigned __int64 v59; // r8
  __int64 v60; // rax
  unsigned __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  _QWORD *v64; // rax
  unsigned __int64 v65; // r10
  __int64 v66; // rax
  __int64 v67; // rax
  _QWORD *v68; // rax
  __int64 v69; // rax
  _QWORD *v70; // rax
  char v71; // cl
  unsigned __int8 *v72; // rsi
  char *v73; // r15
  unsigned __int8 *v74; // rdi
  __int64 v75; // rdx
  __int64 v76; // r8
  char *v77; // rcx
  unsigned __int64 v78; // r12
  unsigned __int8 *v79; // rbx
  unsigned __int64 v80; // rbx
  unsigned __int64 v81; // rdi
  __int128 *v82; // rsi
  __int128 *v83; // rcx
  __int128 *v84; // rax
  unsigned __int8 v85; // bl
  __int128 *v86; // rcx
  __int128 *v87; // rcx
  __int128 *v88; // rcx
  __int128 *v89; // rcx
  __int128 *v90; // rcx
  __int128 *v91; // rcx
  int v92; // r12d
  unsigned __int64 v93; // rbx
  char *v94; // rdi
  __int64 v95; // rcx
  unsigned __int64 v96; // rsi
  char *v97; // rcx
  char *v98; // rcx
  unsigned __int64 v99; // rsi
  unsigned __int64 v100; // r14
  char *v101; // r14
  unsigned __int64 v102; // rdi
  unsigned __int64 v103; // rbx
  unsigned __int64 v104; // rax
  __int128 *v105; // rcx
  __int128 *v106; // rcx
  int v107; // ecx
  __int128 *v108; // rcx
  void **v109; // rdx
  unsigned __int64 *v110; // rax
  __int64 v111; // r9
  void *v112; // rcx
  void *v113; // rcx
  int v114; // r15d
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // rbx
  __int128 *v117; // rsi
  unsigned __int64 v118; // rdi
  char *v119; // rbx
  __int64 v120; // rax
  __int64 v121; // rdi
  __int128 *v122; // rcx
  unsigned __int8 v123; // bl
  char v124; // si
  __int128 *v125; // rax
  unsigned __int8 v126; // bl
  char v127; // al
  int v128; // r14d
  unsigned __int64 v129; // rcx
  __int128 *v130; // rsi
  char *v131; // rbx
  __int64 v132; // rax
  __int64 v133; // rdi
  __int128 *v134; // rcx
  unsigned __int8 v135; // bl
  char v136; // si
  __int128 *v137; // rax
  unsigned __int8 v138; // bl
  char v139; // al
  int v140; // r15d
  int v141; // r14d
  unsigned __int64 v142; // rcx
  __int128 *v143; // rsi
  char *v144; // rbx
  __int64 v145; // rax
  __int64 v146; // rdi
  __int128 *v147; // rcx
  unsigned __int8 v148; // bl
  char v149; // si
  __int128 *v150; // rax
  unsigned __int8 v151; // bl
  char v152; // al
  int v153; // r15d
  __int128 *v154; // rcx
  __int128 *v155; // rsi
  __int128 *v156; // rcx
  char v157; // al
  int v158; // r14d
  unsigned __int64 v159; // rcx
  __int128 *v160; // rsi
  char *v161; // rbx
  __int64 v162; // rax
  __int64 v163; // rdi
  __int128 *v164; // rcx
  unsigned __int8 v165; // bl
  char v166; // si
  __int128 *v167; // rax
  unsigned __int8 v168; // bl
  char v169; // al
  __int128 *v170; // rcx
  __int128 *v171; // rsi
  __int128 *v172; // rcx
  char v173; // al
  int v174; // r14d
  unsigned __int64 v175; // rcx
  __int128 *v176; // rsi
  char *v177; // rbx
  __int64 v178; // rax
  __int64 v179; // rdi
  __int128 *v180; // rcx
  unsigned __int8 v181; // bl
  char v182; // si
  __int128 *v183; // rax
  unsigned __int8 v184; // bl
  char v185; // al
  __int128 *v186; // rcx
  __int128 *v187; // rsi
  __int128 *v188; // rcx
  char v189; // al
  __int128 *v190; // rcx
  __int128 *v191; // rsi
  __int64 v192; // r9
  __int128 *v193; // rcx
  __int128 *v194; // rcx
  __int128 *v195; // rsi
  __int128 *v196; // rcx
  int v197; // edx
  __int128 *v198; // rcx
  __int128 *v199; // r8
  __int128 *i; // r8
  int v201; // esi
  _BYTE *v202; // rcx
  __int64 k; // rcx
  __int128 v205; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v206; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v207; // [rsp+50h] [rbp-B8h]
  __int64 v208; // [rsp+58h] [rbp-B0h]
  _QWORD *v209; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v210; // [rsp+70h] [rbp-98h]
  unsigned __int64 v211; // [rsp+78h] [rbp-90h]
  void *v212[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v213; // [rsp+90h] [rbp-78h]
  unsigned __int64 v214; // [rsp+98h] [rbp-70h]
  __int128 v215; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v216; // [rsp+B0h] [rbp-58h]
  __int128 v217; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v218; // [rsp+C8h] [rbp-40h]
  __int64 v219; // [rsp+E0h] [rbp-28h]
  __int64 v220; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v221; // [rsp+F0h] [rbp-18h]
  __int128 v222; // [rsp+100h] [rbp-8h] BYREF
  __int128 v223; // [rsp+110h] [rbp+8h]
  unsigned __int64 v224; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v225[248]; // [rsp+128h] [rbp+20h] BYREF
  int v227; // [rsp+288h] [rbp+180h]
  char v228; // [rsp+290h] [rbp+188h]

  v2 = a1;
  v3 = 0;
  sub_1E5DCE45780(&v220, a2);
  v215 = 0;
  v216 = 0;
  sub_1E5DCE659D0(&v215, (v221 - v220) >> 5);
  v227 = 0;
  v4 = 0;
  v228 = 0;
  v5 = 0;
  LODWORD(v208) = 0;
  v6 = v220;
  v219 = v221;
  if ( v220 != v221 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      sub_1E5DCE45510((__int64 *)v212, (char *)v6);
      if ( v4 )
      {
        sub_1E5DCC2A090(&v215, (__int64)v212);
        v8 = 0;
        v9 = *(_QWORD *)(v6 + 16);
        if ( v9 )
        {
          v10 = *(_QWORD *)(v6 + 24);
          while ( 1 )
          {
            v11 = v6;
            if ( v10 > 0xF )
              v11 = *(_QWORD *)v6;
            if ( *(_BYTE *)(v11 + v8) == 93 )
            {
              v12 = v8 + 1;
              v13 = 0;
              if ( v8 + 1 >= v9 )
              {
LABEL_15:
                v14 = v13 == v5;
              }
              else
              {
                while ( 1 )
                {
                  v14 = v13 == v5;
                  if ( v13 >= v5 )
                    break;
                  v15 = v6;
                  if ( v10 > 0xF )
                    v15 = *(_QWORD *)v6;
                  if ( *(_BYTE *)(v15 + v12) != 61 )
                    goto LABEL_21;
                  ++v13;
                  if ( ++v12 >= v9 )
                    goto LABEL_15;
                }
              }
              if ( v14 && v12 < *(_QWORD *)(v6 + 16) )
              {
                v16 = v6;
                if ( v10 > 0xF )
                  v16 = *(_QWORD *)v6;
                if ( *(_BYTE *)(v16 + v12) == 93 )
                  break;
              }
            }
LABEL_21:
            if ( (unsigned __int64)++v8 >= *(_QWORD *)(v6 + 16) )
              goto LABEL_24;
          }
          v4 = 0;
          v228 = 0;
        }
        goto LABEL_24;
      }
      if ( !v213 )
      {
        v217 = 0;
        v218 = si128;
        LOBYTE(v217) = 0;
        sub_1E5DCC384D0((__int64 *)&v215, &v217);
        sub_1E5DCC10CE0((__int64)&v217);
LABEL_24:
        if ( v214 > 0xF )
          sub_1E5DCC11830((__int64)v212, v212[0], v214);
        goto LABEL_478;
      }
      v17 = 0;
      v18 = *(_QWORD *)(v6 + 16);
      if ( !v18 )
        goto LABEL_47;
      v19 = *(_QWORD *)(v6 + 24);
      while ( 1 )
      {
        v20 = v6;
        if ( v19 > 0xF )
          v20 = *(_QWORD *)v6;
        if ( *(_BYTE *)(v20 + v17) == 45 && v17 + 1 < v18 )
        {
          v21 = v6;
          if ( v19 > 0xF )
            v21 = *(_QWORD *)v6;
          if ( *(_BYTE *)(v21 + v17 + 1) == 45 )
          {
            if ( v17 + 2 < v18 )
            {
              v34 = v6;
              v35 = *(_QWORD *)(v6 + 24);
              if ( v35 > 0xF )
                v34 = *(_QWORD *)v6;
              if ( *(_BYTE *)(v34 + v17 + 2) == 91 )
              {
                v36 = v6;
                if ( v35 > 0xF )
                  v36 = *(_QWORD *)v6;
                if ( *(_BYTE *)(v36 + v17 + 2) == 91 )
                {
                  v37 = v17 + 3;
                  v5 = 0;
                  if ( v17 + 3 < v18 )
                  {
                    while ( 1 )
                    {
                      v38 = v6;
                      if ( v35 > 0xF )
                        v38 = *(_QWORD *)v6;
                      if ( *(_BYTE *)(v38 + v37) != 61 )
                        break;
                      ++v5;
                      if ( ++v37 >= v18 )
                        goto LABEL_47;
                    }
                    if ( v37 < v18 )
                    {
                      v39 = v6;
                      if ( *(_QWORD *)(v6 + 24) > 0xFu )
                        v39 = *(_QWORD *)v6;
                      if ( *(_BYTE *)(v39 + v37) == 91 && !sub_1E5DCE456D0((_QWORD *)v6, v37 + 1, v5, &v224) )
                        goto LABEL_105;
                    }
                  }
                }
              }
            }
LABEL_47:
            sub_1E5DCC16EF0((__int64)&v209, *(_QWORD *)(v6 + 16), 32);
            v26 = 0;
            v27 = 0;
            v28 = *(_QWORD *)(v6 + 16);
            if ( v28 )
            {
              while ( 2 )
              {
                v29 = v6;
                v30 = *(_QWORD *)(v6 + 24);
                if ( v30 > 0xF )
                  v29 = *(_QWORD *)v6;
                v31 = *(_BYTE *)(v29 + v27);
                if ( v27 + 1 >= v28 )
                {
                  v33 = 0;
                }
                else
                {
                  v32 = v6;
                  if ( v30 > 0xF )
                    v32 = *(_QWORD *)v6;
                  v33 = *(_BYTE *)(v32 + v27 + 1);
                }
                if ( v26 )
                {
                  if ( (unsigned int)(v26 - 1) <= 1 )
                  {
                    v71 = 34;
                    if ( v26 == 1 )
                      v71 = 39;
                    if ( v31 == 92 && v27 + 1 < v28 )
                    {
                      ++v27;
                    }
                    else if ( v31 == v71 )
                    {
                      v26 = 0;
                    }
                  }
                  goto LABEL_169;
                }
                switch ( v31 )
                {
                  case '-':
                    if ( v33 == 45 )
                    {
                      v57 = v27 + 2;
                      if ( v27 + 2 >= v28 )
                        goto LABEL_126;
                      v58 = v6;
                      v25 = *(_QWORD *)(v6 + 24);
                      if ( v25 > 0xF )
                        v58 = *(_QWORD *)v6;
                      if ( *(_BYTE *)(v58 + v27 + 2) != 91 )
                        goto LABEL_126;
                      v59 = *(_QWORD *)(v6 + 16);
                      if ( v57 >= v59 )
                        goto LABEL_126;
                      v60 = v6;
                      if ( v25 > 0xF )
                        v60 = *(_QWORD *)v6;
                      if ( *(_BYTE *)(v60 + v57) != 91 )
                        goto LABEL_126;
                      v61 = v27 + 3;
                      if ( v27 + 3 >= v59 )
                        goto LABEL_126;
                      while ( 1 )
                      {
                        v62 = v6;
                        if ( v25 > 0xF )
                          v62 = *(_QWORD *)v6;
                        if ( *(_BYTE *)(v62 + v61) != 61 )
                          break;
                        if ( ++v61 >= v59 )
                          goto LABEL_126;
                      }
                      v63 = v6;
                      if ( *(_QWORD *)(v6 + 24) > 0xFu )
                        v63 = *(_QWORD *)v6;
                      if ( *(_BYTE *)(v61 + v63) == 91 )
                      {
                        for ( ; v27 <= v61; ++v27 )
                        {
                          v64 = &v209;
                          if ( v211 > 0xF )
                            v64 = v209;
                          *((_BYTE *)v64 + v27) = 32;
                        }
LABEL_134:
                        v27 = v61;
                      }
                      else
                      {
LABEL_126:
                        v26 = 3;
                      }
                      goto LABEL_169;
                    }
                    break;
                  case '\'':
                    v26 = 1;
                    goto LABEL_169;
                  case '"':
                    v26 = 2;
                    goto LABEL_169;
                  case '[':
                    v65 = *(_QWORD *)(v6 + 16);
                    if ( v27 < v65 )
                    {
                      v66 = v6;
                      v25 = *(_QWORD *)(v6 + 24);
                      if ( v25 > 0xF )
                        v66 = *(_QWORD *)v6;
                      if ( *(_BYTE *)(v27 + v66) == 91 )
                      {
                        v61 = v27 + 1;
                        if ( v27 + 1 < v65 )
                        {
                          while ( 1 )
                          {
                            v67 = v6;
                            if ( v25 > 0xF )
                              v67 = *(_QWORD *)v6;
                            if ( *(_BYTE *)(v67 + v61) != 61 )
                              break;
                            if ( ++v61 >= v65 )
                              goto LABEL_149;
                          }
                          if ( v61 < v65 )
                          {
                            v69 = v6;
                            if ( *(_QWORD *)(v6 + 24) > 0xFu )
                              v69 = *(_QWORD *)v6;
                            if ( *(_BYTE *)(v69 + v61) == 91 )
                            {
                              if ( v27 > v61 )
                                goto LABEL_134;
                              do
                              {
                                v70 = &v209;
                                if ( v211 > 0xF )
                                  v70 = v209;
                                *((_BYTE *)v70 + v27++) = 32;
                              }
                              while ( v27 <= v61 );
                              v27 = v61;
LABEL_169:
                              ++v27;
                              v28 = *(_QWORD *)(v6 + 16);
                              if ( v27 >= v28 )
                                goto LABEL_170;
                              continue;
                            }
                          }
                        }
                      }
                    }
                    break;
                }
                break;
              }
LABEL_149:
              v68 = &v209;
              if ( v211 > 0xF )
                v68 = v209;
              *((_BYTE *)v68 + v27) = v31;
              goto LABEL_169;
            }
LABEL_170:
            v72 = (unsigned __int8 *)&v209;
            v73 = (char *)v209;
            if ( v211 > 0xF )
              v72 = (unsigned __int8 *)v209;
            v3 = v210;
            if ( !v210 )
              goto LABEL_178;
            v74 = &v72[v210];
            sub_1E5DD16B110(v225, 0, 256);
            v77 = " \t";
            do
              v225[(unsigned __int8)*v77++] = 1;
            while ( v77 != "" );
            v78 = v211;
            v79 = v72;
            if ( v72 >= v74 )
              goto LABEL_178;
            while ( v225[*v79] )
            {
              if ( ++v79 >= v74 )
                goto LABEL_178;
            }
            v93 = v79 - v72;
            if ( v93 == -1 )
            {
LABEL_178:
              v205 = 0;
              v80 = 0;
              v206 = 0;
              v81 = 15;
              v207 = 15;
              LOBYTE(v205) = 0;
            }
            else
            {
              v94 = (char *)&v209;
              if ( v211 > 0xF )
                v94 = v73;
              if ( !v3 )
                goto LABEL_223;
              v96 = v3 - 1;
              sub_1E5DD16B110(v225, 0, 256);
              v97 = " \t";
              do
                v225[(unsigned __int8)*v97++] = 1;
              while ( v97 != "" );
              v73 = (char *)v209;
              v98 = &v94[v96];
              if ( v225[(unsigned __int8)v94[v96]] )
              {
                while ( v98 != v94 )
                {
                  if ( !v225[(unsigned __int8)*--v98] )
                    goto LABEL_229;
                }
LABEL_223:
                v95 = -1;
              }
              else
              {
LABEL_229:
                v95 = v98 - v94;
              }
              v205 = 0;
              v206 = 0;
              v207 = 0;
              if ( v3 < v93 )
                sub_1E5DCC20E30(v95, v75, v76);
              v99 = v95 - v93 + 1;
              v100 = v3 - v93;
              if ( v100 < v99 )
                v99 = v100;
              v101 = (char *)&v209;
              if ( v78 > 0xF )
                v101 = v73;
              v3 = (unsigned __int64)&v101[v93];
              if ( v99 > 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_487;
              if ( v99 > 0xF )
              {
                v102 = v99 | 0xF;
                if ( (v99 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v102 < 0x16 )
                    v102 = 22;
                }
                else
                {
                  v102 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v103 = sub_1E5DCC108E0(v102 + 1);
                *(_QWORD *)&v205 = v103;
                v206 = v99;
                v207 = v102;
                sub_1E5DD16B4D0(v103, v3, v99);
                *(_BYTE *)(v103 + v99) = 0;
                v81 = v207;
                v80 = v206;
              }
              else
              {
                v206 = v99;
                v207 = 15;
                sub_1E5DD16B4D0(&v205, v3, v99);
                *((_BYTE *)&v205 + v99) = 0;
                v81 = v207;
                v80 = v206;
              }
            }
            v82 = (__int128 *)v205;
            if ( v80 < 6 )
              goto LABEL_189;
            v3 = 6;
            v83 = &v205;
            if ( v81 > 0xF )
              v83 = (__int128 *)v205;
            if ( (unsigned int)sub_1E5DD16BBF0(v83, "elseif", 6, v25) )
            {
LABEL_189:
              if ( v80 >= 4 )
              {
                v3 = 4;
                v86 = &v205;
                if ( v81 > 0xF )
                  v86 = v82;
                if ( !(unsigned int)sub_1E5DD16BBF0(v86, "else", 4, v25) )
                {
                  if ( v80 == 4 )
                    goto LABEL_216;
                  v87 = &v205;
                  if ( v81 > 0xF )
                    v87 = v82;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v87 + 4)) )
                    goto LABEL_215;
                  v81 = v207;
                  v80 = v206;
                  v82 = (__int128 *)v205;
                }
              }
              if ( v80 >= 3 )
              {
                v3 = 3;
                v88 = &v205;
                if ( v81 > 0xF )
                  v88 = v82;
                if ( !(unsigned int)sub_1E5DD16BBF0(v88, "end", 3, v25) )
                {
                  if ( v80 == 3 )
                    goto LABEL_216;
                  v89 = &v205;
                  if ( v81 > 0xF )
                    v89 = v82;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v89 + 3)) )
                    goto LABEL_215;
                  v81 = v207;
                  v80 = v206;
                  v82 = (__int128 *)v205;
                }
              }
              if ( v80 >= 5 )
              {
                v90 = &v205;
                if ( v81 > 0xF )
                  v90 = v82;
                if ( !(unsigned int)sub_1E5DCC2E500((__int64)v90, 5u, (__int64)"until", 5u) )
                {
                  if ( v80 == 5 )
                    goto LABEL_216;
                  v91 = &v205;
                  if ( v81 > 0xF )
                    v91 = v82;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v91 + 5)) )
                    goto LABEL_215;
                  v81 = v207;
                  v80 = v206;
                  v82 = (__int128 *)v205;
                }
              }
              v92 = v227;
            }
            else
            {
              if ( v80 != 6 )
              {
                v84 = &v205;
                if ( v81 > 0xF )
                  v84 = v82;
                v85 = *((_BYTE *)v84 + 6);
                if ( (unsigned int)sub_1E5DD0CB010(v85) || v85 == 95 )
                {
                  v81 = v207;
                  v80 = v206;
                  v82 = (__int128 *)v205;
                  goto LABEL_189;
                }
LABEL_215:
                v81 = v207;
                v80 = v206;
                v82 = (__int128 *)v205;
              }
LABEL_216:
              v92 = 0;
              if ( v227 - 1 > 0 )
                v92 = v227 - 1;
            }
            v104 = 0;
            if ( v80 )
            {
              while ( 1 )
              {
                v105 = &v205;
                if ( v81 > 0xF )
                  v105 = v82;
                if ( *((_BYTE *)v105 + v104) != 32 )
                  break;
                if ( ++v104 >= v80 )
                  goto LABEL_262;
              }
              if ( v104 < v80 )
              {
                while ( 1 )
                {
                  v106 = &v205;
                  if ( v81 > 0xF )
                    v106 = v82;
                  if ( *((_BYTE *)v106 + v104) != 125 )
                    break;
                  v107 = v92 - 1;
                  v92 = 0;
                  if ( v107 > 0 )
                    v92 = v107;
                  if ( ++v104 >= v80 )
                    break;
                  while ( 1 )
                  {
                    v108 = &v205;
                    if ( v81 > 0xF )
                      v108 = v82;
                    if ( *((_BYTE *)v108 + v104) != 32 )
                      break;
                    if ( ++v104 >= v80 )
                      goto LABEL_262;
                  }
                }
              }
            }
LABEL_262:
            if ( v92 > 0 )
            {
              sub_1E5DCC16EF0((__int64)&v217, v92, 9);
            }
            else
            {
              v217 = 0;
              v218 = si128;
              LOBYTE(v217) = 0;
            }
            v109 = v212;
            if ( v214 > 0xF )
              v109 = (void **)v212[0];
            v110 = sub_1E5DCC2A7F0((unsigned __int64 *)&v217, (__int64)v109, v213);
            v222 = *(_OWORD *)v110;
            v223 = *((_OWORD *)v110 + 1);
            *(_BYTE *)v110 = 0;
            v110[2] = 0;
            v110[3] = 15;
            sub_1E5DCC384D0((__int64 *)&v215, &v222);
            if ( *((_QWORD *)&v223 + 1) > 0xFu )
            {
              v112 = (void *)v222;
              if ( (unsigned __int64)(*((_QWORD *)&v223 + 1) + 1LL) >= 0x1000 )
              {
                v112 = *(void **)(v222 - 8);
                if ( (unsigned __int64)(v222 - (_QWORD)v112 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCE49AE6LL);
                }
              }
              sub_1E5DD09C290(v112);
            }
            if ( v218.m128i_i64[1] > 0xFuLL )
            {
              v113 = (void *)v217;
              if ( (unsigned __int64)(v218.m128i_i64[1] + 1) < 0x1000
                || (v113 = *(void **)(v217 - 8), (unsigned __int64)(v217 - (_QWORD)v113 - 8) <= 0x1F) )
              {
                sub_1E5DD09C290(v113);
                goto LABEL_275;
              }
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_485:
              sub_1E5DD0C2024(0, 0, 0, 0, v3);
              goto LABEL_486;
            }
LABEL_275:
            v114 = 0;
            v115 = 0;
            v116 = v206;
            while ( 2 )
            {
              v117 = &v205;
              v118 = v207;
              if ( v207 > 0xF )
                v117 = (__int128 *)v205;
              if ( v116 >= 4 && v115 <= v116 - 4 )
              {
                v119 = (char *)v117 + v116;
                v120 = sub_1E5DD09FBB0((char *)v117 + v115, v119, "then", 4);
                if ( (char *)v120 == v119 || (v121 = v120 - (_QWORD)v117, v120 - (_QWORD)v117 == -1) )
                {
                  v118 = v207;
                  v116 = v206;
                  break;
                }
                if ( !v121 )
                  goto LABEL_288;
                v122 = &v205;
                if ( v207 > 0xF )
                  v122 = (__int128 *)v205;
                v123 = *((_BYTE *)v122 + v121 - 1);
                if ( (unsigned int)sub_1E5DD0CB010(v123) || v123 == 95 )
                  v124 = 0;
                else
LABEL_288:
                  v124 = 1;
                v116 = v206;
                if ( v121 + 4 >= v206 )
                {
LABEL_295:
                  v127 = 1;
                }
                else
                {
                  v125 = &v205;
                  if ( v207 > 0xF )
                    v125 = (__int128 *)v205;
                  v126 = *((_BYTE *)v125 + v121 + 4);
                  if ( !(unsigned int)sub_1E5DD0CB010(v126) && v126 != 95 )
                  {
                    v116 = v206;
                    goto LABEL_295;
                  }
                  v127 = 0;
                  v116 = v206;
                }
                if ( v124 && v127 )
                  ++v114;
                v115 = v121 + 4;
                continue;
              }
              break;
            }
            v128 = 0;
            v129 = 0;
            while ( 2 )
            {
              v130 = &v205;
              if ( v118 > 0xF )
                v130 = (__int128 *)v205;
              if ( v116 >= 2 && v129 <= v116 - 2 )
              {
                v131 = (char *)v130 + v116;
                v132 = sub_1E5DD09FBB0((char *)v130 + v129, v131, "do", 2);
                if ( (char *)v132 == v131 || (v133 = v132 - (_QWORD)v130, v132 - (_QWORD)v130 == -1) )
                {
                  v118 = v207;
                  v116 = v206;
                  break;
                }
                if ( !v133 )
                  goto LABEL_315;
                v134 = &v205;
                if ( v207 > 0xF )
                  v134 = (__int128 *)v205;
                v135 = *((_BYTE *)v134 + v133 - 1);
                if ( (unsigned int)sub_1E5DD0CB010(v135) || v135 == 95 )
                  v136 = 0;
                else
LABEL_315:
                  v136 = 1;
                v116 = v206;
                if ( v133 + 2 >= v206 )
                {
LABEL_322:
                  v139 = 1;
                }
                else
                {
                  v137 = &v205;
                  if ( v207 > 0xF )
                    v137 = (__int128 *)v205;
                  v138 = *((_BYTE *)v137 + v133 + 2);
                  if ( !(unsigned int)sub_1E5DD0CB010(v138) && v138 != 95 )
                  {
                    v116 = v206;
                    goto LABEL_322;
                  }
                  v139 = 0;
                  v116 = v206;
                }
                if ( v136 && v139 )
                  ++v128;
                v129 = v133 + 2;
                v118 = v207;
                continue;
              }
              break;
            }
            v140 = v128 + v114;
            v141 = 0;
            v142 = 0;
            while ( 2 )
            {
              v143 = &v205;
              if ( v118 > 0xF )
                v143 = (__int128 *)v205;
              if ( v116 >= 8 && v142 <= v116 - 8 )
              {
                v144 = (char *)v143 + v116;
                v145 = sub_1E5DD09FBB0((char *)v143 + v142, v144, "function", 8);
                if ( (char *)v145 == v144 || (v146 = v145 - (_QWORD)v143, v145 - (_QWORD)v143 == -1) )
                {
                  v118 = v207;
                  v116 = v206;
                  break;
                }
                if ( !v146 )
                  goto LABEL_342;
                v147 = &v205;
                if ( v207 > 0xF )
                  v147 = (__int128 *)v205;
                v148 = *((_BYTE *)v147 + v146 - 1);
                if ( (unsigned int)sub_1E5DD0CB010(v148) || v148 == 95 )
                  v149 = 0;
                else
LABEL_342:
                  v149 = 1;
                v116 = v206;
                if ( v146 + 8 >= v206 )
                {
LABEL_349:
                  v152 = 1;
                }
                else
                {
                  v150 = &v205;
                  if ( v207 > 0xF )
                    v150 = (__int128 *)v205;
                  v151 = *((_BYTE *)v150 + v146 + 8);
                  if ( !(unsigned int)sub_1E5DD0CB010(v151) && v151 != 95 )
                  {
                    v116 = v206;
                    goto LABEL_349;
                  }
                  v152 = 0;
                  v116 = v206;
                }
                if ( v149 && v152 )
                  ++v141;
                v142 = v146 + 8;
                v118 = v207;
                continue;
              }
              break;
            }
            v153 = v141 + v140;
            if ( v116 < 3 )
              goto LABEL_364;
            v154 = &v205;
            v155 = (__int128 *)v205;
            if ( v118 > 0xF )
              v154 = (__int128 *)v205;
            if ( (unsigned int)sub_1E5DD16BBF0(v154, "end", 3, v111) )
              goto LABEL_364;
            if ( v116 != 3 )
            {
              v156 = &v205;
              if ( v118 > 0xF )
                v156 = v155;
              v157 = sub_1E5DCE454E0(*((_BYTE *)v156 + 3));
              v118 = v207;
              v116 = v206;
              if ( v157 )
              {
LABEL_364:
                v158 = 0;
                v159 = 0;
                while ( 1 )
                {
                  v160 = &v205;
                  if ( v118 > 0xF )
                    v160 = (__int128 *)v205;
                  if ( v116 < 3 || v159 > v116 - 3 )
                  {
LABEL_391:
                    v153 -= v158;
                    break;
                  }
                  v161 = (char *)v160 + v116;
                  v162 = sub_1E5DD09FBB0((char *)v160 + v159, v161, "end", 3);
                  if ( (char *)v162 == v161 || (v163 = v162 - (_QWORD)v160, v162 - (_QWORD)v160 == -1) )
                  {
                    v118 = v207;
                    v116 = v206;
                    goto LABEL_391;
                  }
                  if ( !v163 )
                    goto LABEL_377;
                  v164 = &v205;
                  if ( v207 > 0xF )
                    v164 = (__int128 *)v205;
                  v165 = *((_BYTE *)v164 + v163 - 1);
                  if ( (unsigned int)sub_1E5DD0CB010(v165) || v165 == 95 )
                    v166 = 0;
                  else
LABEL_377:
                    v166 = 1;
                  v116 = v206;
                  if ( v163 + 3 < v206 )
                  {
                    v167 = &v205;
                    if ( v207 > 0xF )
                      v167 = (__int128 *)v205;
                    v168 = *((_BYTE *)v167 + v163 + 3);
                    if ( (unsigned int)sub_1E5DD0CB010(v168) || v168 == 95 )
                    {
                      v169 = 0;
                      v116 = v206;
                      goto LABEL_385;
                    }
                    v116 = v206;
                  }
                  v169 = 1;
LABEL_385:
                  if ( v166 && v169 )
                    ++v158;
                  v159 = v163 + 3;
                  v118 = v207;
                }
              }
            }
            if ( v116 < 5 )
              goto LABEL_400;
            v170 = &v205;
            v171 = (__int128 *)v205;
            if ( v118 > 0xF )
              v170 = (__int128 *)v205;
            if ( (unsigned int)sub_1E5DD16BBF0(v170, "until", 5, v111) )
              goto LABEL_400;
            if ( v116 != 5 )
            {
              v172 = &v205;
              if ( v118 > 0xF )
                v172 = v171;
              v173 = sub_1E5DCE454E0(*((_BYTE *)v172 + 5));
              v118 = v207;
              v116 = v206;
              if ( v173 )
              {
LABEL_400:
                v174 = 0;
                v175 = 0;
                while ( 1 )
                {
                  v176 = &v205;
                  if ( v118 > 0xF )
                    v176 = (__int128 *)v205;
                  if ( v116 < 5 || v175 > v116 - 5 )
                  {
LABEL_427:
                    v153 -= v174;
                    break;
                  }
                  v177 = (char *)v176 + v116;
                  v178 = sub_1E5DD09FBB0((char *)v176 + v175, v177, "until", 5);
                  if ( (char *)v178 == v177 || (v179 = v178 - (_QWORD)v176, v178 - (_QWORD)v176 == -1) )
                  {
                    v118 = v207;
                    v116 = v206;
                    goto LABEL_427;
                  }
                  if ( !v179 )
                    goto LABEL_413;
                  v180 = &v205;
                  if ( v207 > 0xF )
                    v180 = (__int128 *)v205;
                  v181 = *((_BYTE *)v180 + v179 - 1);
                  if ( (unsigned int)sub_1E5DD0CB010(v181) || v181 == 95 )
                    v182 = 0;
                  else
LABEL_413:
                    v182 = 1;
                  v116 = v206;
                  if ( v179 + 5 < v206 )
                  {
                    v183 = &v205;
                    if ( v207 > 0xF )
                      v183 = (__int128 *)v205;
                    v184 = *((_BYTE *)v183 + v179 + 5);
                    if ( (unsigned int)sub_1E5DD0CB010(v184) || v184 == 95 )
                    {
                      v185 = 0;
                      v116 = v206;
                      goto LABEL_421;
                    }
                    v116 = v206;
                  }
                  v185 = 1;
LABEL_421:
                  if ( v182 && v185 )
                    ++v174;
                  v175 = v179 + 5;
                  v118 = v207;
                }
              }
            }
            if ( v116 >= 6 )
            {
              v186 = &v205;
              v187 = (__int128 *)v205;
              if ( v118 > 0xF )
                v186 = (__int128 *)v205;
              if ( !(unsigned int)sub_1E5DD16BBF0(v186, "repeat", 6, v111) )
              {
                if ( v116 == 6 )
                  goto LABEL_436;
                v188 = &v205;
                if ( v118 > 0xF )
                  v188 = v187;
                v189 = sub_1E5DCE454E0(*((_BYTE *)v188 + 6));
                v118 = v207;
                v116 = v206;
                if ( !v189 )
LABEL_436:
                  ++v153;
              }
            }
            if ( v116 >= 4 )
            {
              v190 = &v205;
              v191 = (__int128 *)v205;
              if ( v118 > 0xF )
                v190 = (__int128 *)v205;
              if ( !(unsigned int)sub_1E5DD16BBF0(v190, "else", 4, v111) )
              {
                if ( v116 == 4 )
                {
LABEL_446:
                  if ( v116 >= 6 )
                  {
                    v194 = &v205;
                    v195 = (__int128 *)v205;
                    if ( v118 > 0xF )
                      v194 = (__int128 *)v205;
                    if ( !(unsigned int)sub_1E5DD16BBF0(v194, "elseif", 6, v192) )
                    {
                      if ( v116 == 6 )
                        goto LABEL_456;
                      v196 = &v205;
                      if ( v118 > 0xF )
                        v196 = v195;
                      if ( !sub_1E5DCE454E0(*((_BYTE *)v196 + 6)) )
                        goto LABEL_463;
                      v118 = v207;
                      v116 = v206;
                    }
                  }
                  ++v153;
                }
                else
                {
                  v193 = &v205;
                  if ( v118 > 0xF )
                    v193 = v191;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v193 + 4)) )
                  {
                    v118 = v207;
                    v116 = v206;
                    goto LABEL_446;
                  }
LABEL_463:
                  v118 = v207;
                  v116 = v206;
                }
              }
            }
LABEL_456:
            v3 = 0;
            v197 = 0;
            v198 = &v205;
            if ( v118 > 0xF )
              v198 = (__int128 *)v205;
            v199 = &v205;
            if ( v118 > 0xF )
              v199 = (__int128 *)v205;
            for ( i = (__int128 *)((char *)v199 + v116); v198 != i; v198 = (__int128 *)((char *)v198 + 1) )
            {
              if ( *(_BYTE *)v198 == 123 )
              {
                ++v197;
              }
              else if ( *(_BYTE *)v198 == 125 )
              {
                --v197;
              }
            }
            v201 = 0;
            if ( v92 + v197 + v153 > 0 )
              v201 = v92 + v197 + v153;
            v227 = v201;
            if ( v118 > 0xF )
              sub_1E5DCC11830((__int64)&v205, (void *)v205, v118);
            v206 = 0;
            v207 = 15;
            LOBYTE(v205) = 0;
            if ( v211 > 0xF )
            {
              v202 = v209;
              if ( v211 + 1 >= 0x1000 )
              {
                v202 = (_BYTE *)*(v209 - 1);
                if ( (unsigned __int64)((char *)v209 - v202 - 8) > 0x1F )
                  goto LABEL_485;
              }
              sub_1E5DD09C290(v202);
            }
            v210 = 0;
            v211 = 15;
            LOBYTE(v209) = 0;
            if ( v214 > 0xF )
              sub_1E5DCC11830((__int64)v212, v212[0], v214);
            v4 = v228;
            v5 = v208;
            goto LABEL_478;
          }
        }
        v22 = v6;
        if ( v19 > 0xF )
          v22 = *(_QWORD *)v6;
        if ( *(_BYTE *)(v22 + v17) == 91 )
          break;
        v23 = v6;
        if ( v19 > 0xF )
          v23 = *(_QWORD *)v6;
        if ( *(_BYTE *)(v23 + v17) != 34 )
        {
          v24 = v6;
          if ( v19 > 0xF )
            v24 = *(_QWORD *)v6;
          if ( *(_BYTE *)(v24 + v17) != 39 )
          {
            ++v17;
            v18 = *(_QWORD *)(v6 + 16);
            if ( v17 < v18 )
              continue;
          }
        }
        goto LABEL_47;
      }
      if ( v17 >= v18 )
        goto LABEL_47;
      v40 = v6;
      v41 = *(_QWORD *)(v6 + 24);
      if ( v41 > 0xF )
        v40 = *(_QWORD *)v6;
      if ( *(_BYTE *)(v40 + v17) != 91 )
        goto LABEL_47;
      v42 = v17 + 1;
      v43 = 0;
      for ( j = v18; v42 < v18; ++v42 )
      {
        v45 = v6;
        if ( v41 > 0xF )
          v45 = *(_QWORD *)v6;
        j = v18;
        if ( *(_BYTE *)(v45 + v42) != 61 )
          break;
        ++v43;
      }
      if ( v42 >= j )
        goto LABEL_47;
      v46 = v6;
      if ( *(_QWORD *)(v6 + 24) > 0xFu )
        v46 = *(_QWORD *)v6;
      if ( *(_BYTE *)(v46 + v42) != 91 )
        goto LABEL_47;
      v47 = v42 + 1;
      if ( v42 + 1 < j )
      {
        v48 = *(_QWORD *)(v6 + 24);
        v49 = v42 + 2;
        do
        {
          v50 = v6;
          if ( v48 > 0xF )
            v50 = *(_QWORD *)v6;
          if ( *(_BYTE *)(v50 + v47) == 93 )
          {
            v51 = v49;
            v52 = 0;
            if ( v49 >= j )
            {
LABEL_97:
              v53 = v52 == v43;
            }
            else
            {
              while ( 1 )
              {
                v53 = v52 == v43;
                if ( v52 >= v43 )
                  break;
                v54 = v6;
                if ( v48 > 0xF )
                  v54 = *(_QWORD *)v6;
                if ( *(_BYTE *)(v54 + v51) != 61 )
                  goto LABEL_103;
                ++v52;
                if ( ++v51 >= j )
                  goto LABEL_97;
              }
            }
            if ( v53 && v51 < j )
            {
              v55 = v6;
              if ( v48 > 0xF )
                v55 = *(_QWORD *)v6;
              if ( *(_BYTE *)(v55 + v51) == 93 )
                goto LABEL_47;
            }
          }
LABEL_103:
          ++v47;
          ++v49;
        }
        while ( v47 < j );
      }
      v5 = v43;
LABEL_105:
      LODWORD(v208) = v5;
      sub_1E5DCC2A090(&v215, (__int64)v212);
      v4 = 1;
      v228 = 1;
      if ( v214 > 0xF )
      {
        v56 = v212[0];
        if ( v214 + 1 < 0x1000
          || (v56 = *((void **)v212[0] - 1), (unsigned __int64)((char *)v212[0] - (char *)v56 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v56);
          goto LABEL_478;
        }
LABEL_486:
        sub_1E5DD0C2024(0, 0, 0, 0, v3);
LABEL_487:
        sub_1E5DCC05CE0();
      }
LABEL_478:
      v6 += 32;
      if ( v6 == v219 )
      {
        v2 = a1;
        break;
      }
    }
  }
  for ( k = *((_QWORD *)&v215 + 1); (_QWORD)v215 != k; *((_QWORD *)&v215 + 1) = k )
  {
    if ( *(_QWORD *)(k - 16) )
      break;
    sub_1E5DCC10CE0(k - 32);
    k = *((_QWORD *)&v215 + 1) - 32LL;
  }
  sub_1E5DCE45A10(v2, &v215);
  sub_1E5DCC2A450((__int64 *)&v215);
  sub_1E5DCC2A450(&v220);
  return v2;
}

