// RVA 0x2485B0  EA 0x1E5DCE485B0  size 5431
// name sub_1E5DCE485B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE485B0(_QWORD *a1, char *a2)
{
  _QWORD *v2; // rsi
  char v3; // di
  int v4; // ebx
  __int64 v5; // r13
  __m128i si128; // xmm6
  __int64 v7; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  int v12; // edx
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // ebx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  char v29; // r11
  __int64 v30; // rax
  char v31; // cl
  __int64 v32; // rax
  unsigned __int64 v33; // r9
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  int v41; // r10d
  unsigned __int64 j; // r9
  __int64 v43; // rax
  __int64 v44; // rax
  unsigned __int64 v45; // r11
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rbx
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  int v50; // edx
  bool v51; // zf
  __int64 v52; // rcx
  __int64 v53; // rcx
  void *v54; // rcx
  unsigned __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int64 v57; // r9
  unsigned __int64 v58; // r8
  __int64 v59; // rax
  unsigned __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  _QWORD *v63; // rax
  unsigned __int64 v64; // r10
  __int64 v65; // rax
  unsigned __int64 v66; // r9
  __int64 v67; // rax
  _QWORD *v68; // rax
  __int64 v69; // rax
  _QWORD *v70; // rax
  char v71; // cl
  unsigned __int8 *v72; // rsi
  char *v73; // r15
  unsigned __int64 v74; // r14
  unsigned __int8 *v75; // rdi
  __int64 v76; // rdx
  __int64 v77; // r8
  char *v78; // rcx
  unsigned __int64 v79; // r12
  unsigned __int8 *v80; // rbx
  unsigned __int64 v81; // rbx
  unsigned __int64 v82; // rdi
  void **v83; // rsi
  void **v84; // rcx
  void **v85; // rax
  unsigned __int8 v86; // bl
  void **v87; // rcx
  void **v88; // rcx
  void **v89; // rcx
  void **v90; // rcx
  void **v91; // rcx
  void **v92; // rcx
  int v93; // r12d
  unsigned __int64 v94; // rbx
  char *v95; // rdi
  __int64 v96; // rcx
  unsigned __int64 v97; // rsi
  char *v98; // rcx
  char *v99; // rcx
  size_t v100; // rsi
  size_t v101; // r14
  _QWORD *v102; // r14
  char *v103; // r14
  unsigned __int64 v104; // rdi
  _QWORD *v105; // rbx
  unsigned __int64 v106; // rax
  void **v107; // rcx
  void **v108; // rcx
  int v109; // ecx
  void **v110; // rcx
  void **v111; // rdx
  _QWORD *v112; // rax
  void *v113; // rcx
  void *v114; // rcx
  int v115; // r15d
  unsigned __int64 v116; // rcx
  unsigned __int64 v117; // rbx
  void **v118; // rsi
  unsigned __int64 v119; // rdi
  char *v120; // rbx
  __int64 traits; // rax
  __int64 v122; // rdi
  void **v123; // rcx
  unsigned __int8 v124; // bl
  char v125; // si
  void **v126; // rax
  unsigned __int8 v127; // bl
  char v128; // al
  int v129; // r14d
  unsigned __int64 v130; // rcx
  void **v131; // rsi
  char *v132; // rbx
  __int64 v133; // rax
  __int64 v134; // rdi
  void **v135; // rcx
  unsigned __int8 v136; // bl
  char v137; // si
  void **v138; // rax
  unsigned __int8 v139; // bl
  char v140; // al
  int v141; // r15d
  int v142; // r14d
  unsigned __int64 v143; // rcx
  void **v144; // rsi
  char *v145; // rbx
  __int64 v146; // rax
  __int64 v147; // rdi
  void **v148; // rcx
  unsigned __int8 v149; // bl
  char v150; // si
  void **v151; // rax
  unsigned __int8 v152; // bl
  char v153; // al
  int v154; // r15d
  void **v155; // rcx
  void **v156; // rsi
  void **v157; // rcx
  char v158; // al
  int v159; // r14d
  unsigned __int64 v160; // rcx
  void **v161; // rsi
  char *v162; // rbx
  __int64 v163; // rax
  __int64 v164; // rdi
  void **v165; // rcx
  unsigned __int8 v166; // bl
  char v167; // si
  void **v168; // rax
  unsigned __int8 v169; // bl
  char v170; // al
  void **v171; // rcx
  void **v172; // rsi
  void **v173; // rcx
  char v174; // al
  int v175; // r14d
  unsigned __int64 v176; // rcx
  void **v177; // rsi
  char *v178; // rbx
  __int64 v179; // rax
  __int64 v180; // rdi
  void **v181; // rcx
  unsigned __int8 v182; // bl
  char v183; // si
  void **v184; // rax
  unsigned __int8 v185; // bl
  char v186; // al
  void **v187; // rcx
  void **v188; // rsi
  void **v189; // rcx
  char v190; // al
  void **v191; // rcx
  void **v192; // rsi
  void **v193; // rcx
  void **v194; // rcx
  void **v195; // rsi
  void **v196; // rcx
  int v197; // edx
  void **v198; // rcx
  void **v199; // r8
  void **i; // r8
  int v201; // esi
  _BYTE *v202; // rcx
  __int64 k; // rcx
  void *Buf1_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v206; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v207; // [rsp+50h] [rbp-B8h]
  __int64 v208; // [rsp+58h] [rbp-B0h]
  _QWORD *v209; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v210; // [rsp+70h] [rbp-98h]
  unsigned __int64 v211; // [rsp+78h] [rbp-90h]
  void *v212[2]; // [rsp+80h] [rbp-88h] BYREF
  size_t v213; // [rsp+90h] [rbp-78h]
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
  _QWORD v225[40]; // [rsp+128h] [rbp+20h] BYREF
  int v227; // [rsp+288h] [rbp+180h]
  char v228; // [rsp+290h] [rbp+188h]

  v2 = a1;
  sub_1E5DCE45780(&v220, a2);
  v215 = 0;
  v216 = 0;
  sub_1E5DCE659D0(&v215, (v221 - v220) >> 5);
  v227 = 0;
  v3 = 0;
  v228 = 0;
  v4 = 0;
  LODWORD(v208) = 0;
  v5 = v220;
  v219 = v221;
  if ( v220 != v221 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      sub_1E5DCE45510(v212, (char *)v5);
      if ( v3 )
      {
        sub_1E5DCC2A090(&v215, (__int64)v212);
        v7 = 0;
        v8 = *(_QWORD *)(v5 + 16);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v5 + 24);
          while ( 1 )
          {
            v10 = v5;
            if ( v9 > 0xF )
              v10 = *(_QWORD *)v5;
            if ( *(_BYTE *)(v10 + v7) == 93 )
            {
              v11 = v7 + 1;
              v12 = 0;
              if ( v7 + 1 >= v8 )
              {
LABEL_15:
                v13 = v12 == v4;
              }
              else
              {
                while ( 1 )
                {
                  v13 = v12 == v4;
                  if ( v12 >= v4 )
                    break;
                  v14 = v5;
                  if ( v9 > 0xF )
                    v14 = *(_QWORD *)v5;
                  if ( *(_BYTE *)(v14 + v11) != 61 )
                    goto LABEL_21;
                  ++v12;
                  if ( ++v11 >= v8 )
                    goto LABEL_15;
                }
              }
              if ( v13 && v11 < *(_QWORD *)(v5 + 16) )
              {
                v15 = v5;
                if ( v9 > 0xF )
                  v15 = *(_QWORD *)v5;
                if ( *(_BYTE *)(v15 + v11) == 93 )
                  break;
              }
            }
LABEL_21:
            if ( (unsigned __int64)++v7 >= *(_QWORD *)(v5 + 16) )
              goto LABEL_24;
          }
          v3 = 0;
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
          std::string::_Deallocate_for_capacity((__int64)v212, v212[0], v214);
        goto LABEL_478;
      }
      v16 = 0;
      v17 = *(_QWORD *)(v5 + 16);
      if ( !v17 )
        goto LABEL_47;
      v18 = *(_QWORD *)(v5 + 24);
      while ( 1 )
      {
        v19 = v5;
        if ( v18 > 0xF )
          v19 = *(_QWORD *)v5;
        if ( *(_BYTE *)(v19 + v16) == 45 && v16 + 1 < v17 )
        {
          v20 = v5;
          if ( v18 > 0xF )
            v20 = *(_QWORD *)v5;
          if ( *(_BYTE *)(v20 + v16 + 1) == 45 )
          {
            if ( v16 + 2 < v17 )
            {
              v32 = v5;
              v33 = *(_QWORD *)(v5 + 24);
              if ( v33 > 0xF )
                v32 = *(_QWORD *)v5;
              if ( *(_BYTE *)(v32 + v16 + 2) == 91 )
              {
                v34 = v5;
                if ( v33 > 0xF )
                  v34 = *(_QWORD *)v5;
                if ( *(_BYTE *)(v34 + v16 + 2) == 91 )
                {
                  v35 = v16 + 3;
                  v4 = 0;
                  if ( v16 + 3 < v17 )
                  {
                    while ( 1 )
                    {
                      v36 = v5;
                      if ( v33 > 0xF )
                        v36 = *(_QWORD *)v5;
                      if ( *(_BYTE *)(v36 + v35) != 61 )
                        break;
                      ++v4;
                      if ( ++v35 >= v17 )
                        goto LABEL_47;
                    }
                    if ( v35 < v17 )
                    {
                      v37 = v5;
                      if ( *(_QWORD *)(v5 + 24) > 0xFu )
                        v37 = *(_QWORD *)v5;
                      if ( *(_BYTE *)(v37 + v35) == 91 && !sub_1E5DCE456D0((_QWORD *)v5, v35 + 1, v4, &v224) )
                        goto LABEL_105;
                    }
                  }
                }
              }
            }
LABEL_47:
            sub_1E5DCC16EF0(&v209, *(_QWORD *)(v5 + 16), 32);
            v24 = 0;
            v25 = 0;
            v26 = *(_QWORD *)(v5 + 16);
            if ( v26 )
            {
              while ( 2 )
              {
                v27 = v5;
                v28 = *(_QWORD *)(v5 + 24);
                if ( v28 > 0xF )
                  v27 = *(_QWORD *)v5;
                v29 = *(_BYTE *)(v27 + v25);
                if ( v25 + 1 >= v26 )
                {
                  v31 = 0;
                }
                else
                {
                  v30 = v5;
                  if ( v28 > 0xF )
                    v30 = *(_QWORD *)v5;
                  v31 = *(_BYTE *)(v30 + v25 + 1);
                }
                if ( v24 )
                {
                  if ( (unsigned int)(v24 - 1) <= 1 )
                  {
                    v71 = 34;
                    if ( v24 == 1 )
                      v71 = 39;
                    if ( v29 == 92 && v25 + 1 < v26 )
                    {
                      ++v25;
                    }
                    else if ( v29 == v71 )
                    {
                      v24 = 0;
                    }
                  }
                  goto LABEL_169;
                }
                switch ( v29 )
                {
                  case '-':
                    if ( v31 == 45 )
                    {
                      v55 = v25 + 2;
                      if ( v25 + 2 >= v26 )
                        goto LABEL_126;
                      v56 = v5;
                      v57 = *(_QWORD *)(v5 + 24);
                      if ( v57 > 0xF )
                        v56 = *(_QWORD *)v5;
                      if ( *(_BYTE *)(v56 + v25 + 2) != 91 )
                        goto LABEL_126;
                      v58 = *(_QWORD *)(v5 + 16);
                      if ( v55 >= v58 )
                        goto LABEL_126;
                      v59 = v5;
                      if ( v57 > 0xF )
                        v59 = *(_QWORD *)v5;
                      if ( *(_BYTE *)(v59 + v55) != 91 )
                        goto LABEL_126;
                      v60 = v25 + 3;
                      if ( v25 + 3 >= v58 )
                        goto LABEL_126;
                      while ( 1 )
                      {
                        v61 = v5;
                        if ( v57 > 0xF )
                          v61 = *(_QWORD *)v5;
                        if ( *(_BYTE *)(v61 + v60) != 61 )
                          break;
                        if ( ++v60 >= v58 )
                          goto LABEL_126;
                      }
                      v62 = v5;
                      if ( *(_QWORD *)(v5 + 24) > 0xFu )
                        v62 = *(_QWORD *)v5;
                      if ( *(_BYTE *)(v60 + v62) == 91 )
                      {
                        for ( ; v25 <= v60; ++v25 )
                        {
                          v63 = &v209;
                          if ( v211 > 0xF )
                            v63 = v209;
                          *((_BYTE *)v63 + v25) = 32;
                        }
LABEL_134:
                        v25 = v60;
                      }
                      else
                      {
LABEL_126:
                        v24 = 3;
                      }
                      goto LABEL_169;
                    }
                    break;
                  case '\'':
                    v24 = 1;
                    goto LABEL_169;
                  case '"':
                    v24 = 2;
                    goto LABEL_169;
                  case '[':
                    v64 = *(_QWORD *)(v5 + 16);
                    if ( v25 < v64 )
                    {
                      v65 = v5;
                      v66 = *(_QWORD *)(v5 + 24);
                      if ( v66 > 0xF )
                        v65 = *(_QWORD *)v5;
                      if ( *(_BYTE *)(v25 + v65) == 91 )
                      {
                        v60 = v25 + 1;
                        if ( v25 + 1 < v64 )
                        {
                          while ( 1 )
                          {
                            v67 = v5;
                            if ( v66 > 0xF )
                              v67 = *(_QWORD *)v5;
                            if ( *(_BYTE *)(v67 + v60) != 61 )
                              break;
                            if ( ++v60 >= v64 )
                              goto LABEL_149;
                          }
                          if ( v60 < v64 )
                          {
                            v69 = v5;
                            if ( *(_QWORD *)(v5 + 24) > 0xFu )
                              v69 = *(_QWORD *)v5;
                            if ( *(_BYTE *)(v69 + v60) == 91 )
                            {
                              if ( v25 > v60 )
                                goto LABEL_134;
                              do
                              {
                                v70 = &v209;
                                if ( v211 > 0xF )
                                  v70 = v209;
                                *((_BYTE *)v70 + v25++) = 32;
                              }
                              while ( v25 <= v60 );
                              v25 = v60;
LABEL_169:
                              ++v25;
                              v26 = *(_QWORD *)(v5 + 16);
                              if ( v25 >= v26 )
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
              *((_BYTE *)v68 + v25) = v29;
              goto LABEL_169;
            }
LABEL_170:
            v72 = (unsigned __int8 *)&v209;
            v73 = (char *)v209;
            if ( v211 > 0xF )
              v72 = (unsigned __int8 *)v209;
            v74 = v210;
            if ( !v210 )
              goto LABEL_178;
            v75 = &v72[v210];
            memset(v225, 0, 0x100u);
            v78 = " \t";
            do
              *((_BYTE *)v225 + (unsigned __int8)*v78++) = 1;
            while ( v78 != "" );
            v79 = v211;
            v80 = v72;
            if ( v72 >= v75 )
              goto LABEL_178;
            while ( *((_BYTE *)v225 + *v80) )
            {
              if ( ++v80 >= v75 )
                goto LABEL_178;
            }
            v94 = v80 - v72;
            if ( v94 == -1 )
            {
LABEL_178:
              *(_OWORD *)Buf1_8 = 0;
              v81 = 0;
              v206 = 0;
              v82 = 15;
              v207 = 15;
              LOBYTE(Buf1_8[0]) = 0;
            }
            else
            {
              v95 = (char *)&v209;
              if ( v211 > 0xF )
                v95 = v73;
              if ( !v74 )
                goto LABEL_223;
              v97 = v74 - 1;
              memset(v225, 0, 0x100u);
              v98 = " \t";
              do
                *((_BYTE *)v225 + (unsigned __int8)*v98++) = 1;
              while ( v98 != "" );
              v73 = (char *)v209;
              v99 = &v95[v97];
              if ( *((_BYTE *)v225 + (unsigned __int8)v95[v97]) )
              {
                while ( v99 != v95 )
                {
                  if ( !*((_BYTE *)v225 + (unsigned __int8)*--v99) )
                    goto LABEL_229;
                }
LABEL_223:
                v96 = -1;
              }
              else
              {
LABEL_229:
                v96 = v99 - v95;
              }
              *(_OWORD *)Buf1_8 = 0;
              v206 = 0;
              v207 = 0;
              if ( v74 < v94 )
                unknown_libname_68(v96, v76, v77);
              v100 = v96 - v94 + 1;
              v101 = v74 - v94;
              if ( v101 < v100 )
                v100 = v101;
              v102 = &v209;
              if ( v79 > 0xF )
                v102 = v73;
              v103 = (char *)v102 + v94;
              if ( v100 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v100 > 0xF )
              {
                v104 = v100 | 0xF;
                if ( (v100 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v104 < 0x16 )
                    v104 = 22;
                }
                else
                {
                  v104 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v105 = sub_1E5DCC108E0(v104 + 1);
                Buf1_8[0] = v105;
                v206 = v100;
                v207 = v104;
                memcpy(v105, v103, v100);
                *((_BYTE *)v105 + v100) = 0;
                v82 = v207;
                v81 = v206;
              }
              else
              {
                v206 = v100;
                v207 = 15;
                memcpy(Buf1_8, v103, v100);
                *((_BYTE *)Buf1_8 + v100) = 0;
                v82 = v207;
                v81 = v206;
              }
            }
            v83 = (void **)Buf1_8[0];
            if ( v81 < 6 )
              goto LABEL_189;
            v84 = Buf1_8;
            if ( v82 > 0xF )
              v84 = (void **)Buf1_8[0];
            if ( !memcmp(v84, "elseif", 6u) )
            {
              if ( v81 != 6 )
              {
                v85 = Buf1_8;
                if ( v82 > 0xF )
                  v85 = v83;
                v86 = *((_BYTE *)v85 + 6);
                if ( isalnum(v86) || v86 == 95 )
                {
                  v82 = v207;
                  v81 = v206;
                  v83 = (void **)Buf1_8[0];
                  goto LABEL_189;
                }
LABEL_215:
                v82 = v207;
                v81 = v206;
                v83 = (void **)Buf1_8[0];
              }
LABEL_216:
              v93 = 0;
              if ( v227 - 1 > 0 )
                v93 = v227 - 1;
            }
            else
            {
LABEL_189:
              if ( v81 >= 4 )
              {
                v87 = Buf1_8;
                if ( v82 > 0xF )
                  v87 = v83;
                if ( !memcmp(v87, "else", 4u) )
                {
                  if ( v81 == 4 )
                    goto LABEL_216;
                  v88 = Buf1_8;
                  if ( v82 > 0xF )
                    v88 = v83;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v88 + 4)) )
                    goto LABEL_215;
                  v82 = v207;
                  v81 = v206;
                  v83 = (void **)Buf1_8[0];
                }
              }
              if ( v81 >= 3 )
              {
                v89 = Buf1_8;
                if ( v82 > 0xF )
                  v89 = v83;
                if ( !memcmp(v89, "end", 3u) )
                {
                  if ( v81 == 3 )
                    goto LABEL_216;
                  v90 = Buf1_8;
                  if ( v82 > 0xF )
                    v90 = v83;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v90 + 3)) )
                    goto LABEL_215;
                  v82 = v207;
                  v81 = v206;
                  v83 = (void **)Buf1_8[0];
                }
              }
              if ( v81 >= 5 )
              {
                v91 = Buf1_8;
                if ( v82 > 0xF )
                  v91 = v83;
                if ( !sub_1E5DCC2E500(v91, 5u, "until", 5u) )
                {
                  if ( v81 == 5 )
                    goto LABEL_216;
                  v92 = Buf1_8;
                  if ( v82 > 0xF )
                    v92 = v83;
                  if ( !sub_1E5DCE454E0(*((_BYTE *)v92 + 5)) )
                    goto LABEL_215;
                  v82 = v207;
                  v81 = v206;
                  v83 = (void **)Buf1_8[0];
                }
              }
              v93 = v227;
            }
            v106 = 0;
            if ( v81 )
            {
              while ( 1 )
              {
                v107 = Buf1_8;
                if ( v82 > 0xF )
                  v107 = v83;
                if ( *((_BYTE *)v107 + v106) != 32 )
                  break;
                if ( ++v106 >= v81 )
                  goto LABEL_262;
              }
              if ( v106 < v81 )
              {
                while ( 1 )
                {
                  v108 = Buf1_8;
                  if ( v82 > 0xF )
                    v108 = v83;
                  if ( *((_BYTE *)v108 + v106) != 125 )
                    break;
                  v109 = v93 - 1;
                  v93 = 0;
                  if ( v109 > 0 )
                    v93 = v109;
                  if ( ++v106 >= v81 )
                    break;
                  while ( 1 )
                  {
                    v110 = Buf1_8;
                    if ( v82 > 0xF )
                      v110 = v83;
                    if ( *((_BYTE *)v110 + v106) != 32 )
                      break;
                    if ( ++v106 >= v81 )
                      goto LABEL_262;
                  }
                }
              }
            }
LABEL_262:
            if ( v93 > 0 )
            {
              sub_1E5DCC16EF0(&v217, v93, 9);
            }
            else
            {
              v217 = 0;
              v218 = si128;
              LOBYTE(v217) = 0;
            }
            v111 = v212;
            if ( v214 > 0xF )
              v111 = (void **)v212[0];
            v112 = sub_1E5DCC2A7F0(&v217, v111, v213);
            v222 = *(_OWORD *)v112;
            v223 = *((_OWORD *)v112 + 1);
            *(_BYTE *)v112 = 0;
            v112[2] = 0;
            v112[3] = 15;
            sub_1E5DCC384D0((__int64 *)&v215, &v222);
            if ( *((_QWORD *)&v223 + 1) > 0xFu )
            {
              v113 = (void *)v222;
              if ( (unsigned __int64)(*((_QWORD *)&v223 + 1) + 1LL) >= 0x1000 )
              {
                v113 = *(void **)(v222 - 8);
                if ( (unsigned __int64)(v222 - (_QWORD)v113 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v113);
            }
            if ( v218.m128i_i64[1] > 0xFuLL )
            {
              v114 = (void *)v217;
              if ( (unsigned __int64)(v218.m128i_i64[1] + 1) >= 0x1000 )
              {
                v114 = *(void **)(v217 - 8);
                if ( (unsigned __int64)(v217 - (_QWORD)v114 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v114);
            }
            v115 = 0;
            v116 = 0;
            v117 = v206;
            while ( 2 )
            {
              v118 = Buf1_8;
              v119 = v207;
              if ( v207 > 0xF )
                v118 = (void **)Buf1_8[0];
              if ( v117 >= 4 && v116 <= v117 - 4 )
              {
                v120 = (char *)v118 + v117;
                traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                           (char *)v118 + v116,
                           v120,
                           "then",
                           4);
                if ( (char *)traits == v120 || (v122 = traits - (_QWORD)v118, traits - (_QWORD)v118 == -1) )
                {
                  v119 = v207;
                  v117 = v206;
                  break;
                }
                if ( !v122 )
                  goto LABEL_288;
                v123 = Buf1_8;
                if ( v207 > 0xF )
                  v123 = (void **)Buf1_8[0];
                v124 = *((_BYTE *)v123 + v122 - 1);
                if ( isalnum(v124) || v124 == 95 )
                  v125 = 0;
                else
LABEL_288:
                  v125 = 1;
                v117 = v206;
                if ( v122 + 4 >= v206 )
                {
LABEL_295:
                  v128 = 1;
                }
                else
                {
                  v126 = Buf1_8;
                  if ( v207 > 0xF )
                    v126 = (void **)Buf1_8[0];
                  v127 = *((_BYTE *)v126 + v122 + 4);
                  if ( !isalnum(v127) && v127 != 95 )
                  {
                    v117 = v206;
                    goto LABEL_295;
                  }
                  v128 = 0;
                  v117 = v206;
                }
                if ( v125 && v128 )
                  ++v115;
                v116 = v122 + 4;
                continue;
              }
              break;
            }
            v129 = 0;
            v130 = 0;
            while ( 2 )
            {
              v131 = Buf1_8;
              if ( v119 > 0xF )
                v131 = (void **)Buf1_8[0];
              if ( v117 >= 2 && v130 <= v117 - 2 )
              {
                v132 = (char *)v131 + v117;
                v133 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                         (char *)v131 + v130,
                         v132,
                         "do",
                         2);
                if ( (char *)v133 == v132 || (v134 = v133 - (_QWORD)v131, v133 - (_QWORD)v131 == -1) )
                {
                  v119 = v207;
                  v117 = v206;
                  break;
                }
                if ( !v134 )
                  goto LABEL_315;
                v135 = Buf1_8;
                if ( v207 > 0xF )
                  v135 = (void **)Buf1_8[0];
                v136 = *((_BYTE *)v135 + v134 - 1);
                if ( isalnum(v136) || v136 == 95 )
                  v137 = 0;
                else
LABEL_315:
                  v137 = 1;
                v117 = v206;
                if ( v134 + 2 >= v206 )
                {
LABEL_322:
                  v140 = 1;
                }
                else
                {
                  v138 = Buf1_8;
                  if ( v207 > 0xF )
                    v138 = (void **)Buf1_8[0];
                  v139 = *((_BYTE *)v138 + v134 + 2);
                  if ( !isalnum(v139) && v139 != 95 )
                  {
                    v117 = v206;
                    goto LABEL_322;
                  }
                  v140 = 0;
                  v117 = v206;
                }
                if ( v137 && v140 )
                  ++v129;
                v130 = v134 + 2;
                v119 = v207;
                continue;
              }
              break;
            }
            v141 = v129 + v115;
            v142 = 0;
            v143 = 0;
            while ( 2 )
            {
              v144 = Buf1_8;
              if ( v119 > 0xF )
                v144 = (void **)Buf1_8[0];
              if ( v117 >= 8 && v143 <= v117 - 8 )
              {
                v145 = (char *)v144 + v117;
                v146 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                         (char *)v144 + v143,
                         v145,
                         "function",
                         8);
                if ( (char *)v146 == v145 || (v147 = v146 - (_QWORD)v144, v146 - (_QWORD)v144 == -1) )
                {
                  v119 = v207;
                  v117 = v206;
                  break;
                }
                if ( !v147 )
                  goto LABEL_342;
                v148 = Buf1_8;
                if ( v207 > 0xF )
                  v148 = (void **)Buf1_8[0];
                v149 = *((_BYTE *)v148 + v147 - 1);
                if ( isalnum(v149) || v149 == 95 )
                  v150 = 0;
                else
LABEL_342:
                  v150 = 1;
                v117 = v206;
                if ( v147 + 8 >= v206 )
                {
LABEL_349:
                  v153 = 1;
                }
                else
                {
                  v151 = Buf1_8;
                  if ( v207 > 0xF )
                    v151 = (void **)Buf1_8[0];
                  v152 = *((_BYTE *)v151 + v147 + 8);
                  if ( !isalnum(v152) && v152 != 95 )
                  {
                    v117 = v206;
                    goto LABEL_349;
                  }
                  v153 = 0;
                  v117 = v206;
                }
                if ( v150 && v153 )
                  ++v142;
                v143 = v147 + 8;
                v119 = v207;
                continue;
              }
              break;
            }
            v154 = v142 + v141;
            if ( v117 < 3 )
              goto LABEL_364;
            v155 = Buf1_8;
            v156 = (void **)Buf1_8[0];
            if ( v119 > 0xF )
              v155 = (void **)Buf1_8[0];
            if ( memcmp(v155, "end", 3u) )
              goto LABEL_364;
            if ( v117 != 3 )
            {
              v157 = Buf1_8;
              if ( v119 > 0xF )
                v157 = v156;
              v158 = sub_1E5DCE454E0(*((_BYTE *)v157 + 3));
              v119 = v207;
              v117 = v206;
              if ( v158 )
              {
LABEL_364:
                v159 = 0;
                v160 = 0;
                while ( 1 )
                {
                  v161 = Buf1_8;
                  if ( v119 > 0xF )
                    v161 = (void **)Buf1_8[0];
                  if ( v117 < 3 || v160 > v117 - 3 )
                  {
LABEL_391:
                    v154 -= v159;
                    break;
                  }
                  v162 = (char *)v161 + v117;
                  v163 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                           (char *)v161 + v160,
                           v162,
                           "end",
                           3);
                  if ( (char *)v163 == v162 || (v164 = v163 - (_QWORD)v161, v163 - (_QWORD)v161 == -1) )
                  {
                    v119 = v207;
                    v117 = v206;
                    goto LABEL_391;
                  }
                  if ( !v164 )
                    goto LABEL_377;
                  v165 = Buf1_8;
                  if ( v207 > 0xF )
                    v165 = (void **)Buf1_8[0];
                  v166 = *((_BYTE *)v165 + v164 - 1);
                  if ( isalnum(v166) || v166 == 95 )
                    v167 = 0;
                  else
LABEL_377:
                    v167 = 1;
                  v117 = v206;
                  if ( v164 + 3 < v206 )
                  {
                    v168 = Buf1_8;
                    if ( v207 > 0xF )
                      v168 = (void **)Buf1_8[0];
                    v169 = *((_BYTE *)v168 + v164 + 3);
                    if ( isalnum(v169) || v169 == 95 )
                    {
                      v170 = 0;
                      v117 = v206;
                      goto LABEL_385;
                    }
                    v117 = v206;
                  }
                  v170 = 1;
LABEL_385:
                  if ( v167 && v170 )
                    ++v159;
                  v160 = v164 + 3;
                  v119 = v207;
                }
              }
            }
            if ( v117 < 5 )
              goto LABEL_400;
            v171 = Buf1_8;
            v172 = (void **)Buf1_8[0];
            if ( v119 > 0xF )
              v171 = (void **)Buf1_8[0];
            if ( memcmp(v171, "until", 5u) )
              goto LABEL_400;
            if ( v117 != 5 )
            {
              v173 = Buf1_8;
              if ( v119 > 0xF )
                v173 = v172;
              v174 = sub_1E5DCE454E0(*((_BYTE *)v173 + 5));
              v119 = v207;
              v117 = v206;
              if ( v174 )
              {
LABEL_400:
                v175 = 0;
                v176 = 0;
                while ( 1 )
                {
                  v177 = Buf1_8;
                  if ( v119 > 0xF )
                    v177 = (void **)Buf1_8[0];
                  if ( v117 < 5 || v176 > v117 - 5 )
                  {
LABEL_427:
                    v154 -= v175;
                    break;
                  }
                  v178 = (char *)v177 + v117;
                  v179 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                           (char *)v177 + v176,
                           v178,
                           "until",
                           5);
                  if ( (char *)v179 == v178 || (v180 = v179 - (_QWORD)v177, v179 - (_QWORD)v177 == -1) )
                  {
                    v119 = v207;
                    v117 = v206;
                    goto LABEL_427;
                  }
                  if ( !v180 )
                    goto LABEL_413;
                  v181 = Buf1_8;
                  if ( v207 > 0xF )
                    v181 = (void **)Buf1_8[0];
                  v182 = *((_BYTE *)v181 + v180 - 1);
                  if ( isalnum(v182) || v182 == 95 )
                    v183 = 0;
                  else
LABEL_413:
                    v183 = 1;
                  v117 = v206;
                  if ( v180 + 5 < v206 )
                  {
                    v184 = Buf1_8;
                    if ( v207 > 0xF )
                      v184 = (void **)Buf1_8[0];
                    v185 = *((_BYTE *)v184 + v180 + 5);
                    if ( isalnum(v185) || v185 == 95 )
                    {
                      v186 = 0;
                      v117 = v206;
                      goto LABEL_421;
                    }
                    v117 = v206;
                  }
                  v186 = 1;
LABEL_421:
                  if ( v183 && v186 )
                    ++v175;
                  v176 = v180 + 5;
                  v119 = v207;
                }
              }
            }
            if ( v117 >= 6 )
            {
              v187 = Buf1_8;
              v188 = (void **)Buf1_8[0];
              if ( v119 > 0xF )
                v187 = (void **)Buf1_8[0];
              if ( !memcmp(v187, "repeat", 6u) )
              {
                if ( v117 == 6 )
                  goto LABEL_436;
                v189 = Buf1_8;
                if ( v119 > 0xF )
                  v189 = v188;
                v190 = sub_1E5DCE454E0(*((_BYTE *)v189 + 6));
                v119 = v207;
                v117 = v206;
                if ( !v190 )
LABEL_436:
                  ++v154;
              }
            }
            if ( v117 >= 4 )
            {
              v191 = Buf1_8;
              v192 = (void **)Buf1_8[0];
              if ( v119 > 0xF )
                v191 = (void **)Buf1_8[0];
              if ( !memcmp(v191, "else", 4u) )
              {
                if ( v117 == 4 )
                {
LABEL_446:
                  if ( v117 >= 6 )
                  {
                    v194 = Buf1_8;
                    v195 = (void **)Buf1_8[0];
                    if ( v119 > 0xF )
                      v194 = (void **)Buf1_8[0];
                    if ( !memcmp(v194, "elseif", 6u) )
                    {
                      if ( v117 == 6 )
                        goto LABEL_456;
                      v196 = Buf1_8;
                      if ( v119 > 0xF )
                        v196 = v195;
                      if ( !sub_1E5DCE454E0(*((_BYTE *)v196 + 6)) )
                        goto LABEL_463;
                      v119 = v207;
                      v117 = v206;
                    }
                  }
                  ++v154;
                  goto LABEL_456;
                }
                v193 = Buf1_8;
                if ( v119 > 0xF )
                  v193 = v192;
                if ( !sub_1E5DCE454E0(*((_BYTE *)v193 + 4)) )
                {
                  v119 = v207;
                  v117 = v206;
                  goto LABEL_446;
                }
LABEL_463:
                v119 = v207;
                v117 = v206;
              }
            }
LABEL_456:
            v197 = 0;
            v198 = Buf1_8;
            if ( v119 > 0xF )
              v198 = (void **)Buf1_8[0];
            v199 = Buf1_8;
            if ( v119 > 0xF )
              v199 = (void **)Buf1_8[0];
            for ( i = (void **)((char *)v199 + v117); v198 != i; v198 = (void **)((char *)v198 + 1) )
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
            if ( v93 + v197 + v154 > 0 )
              v201 = v93 + v197 + v154;
            v227 = v201;
            if ( v119 > 0xF )
              std::string::_Deallocate_for_capacity((__int64)Buf1_8, Buf1_8[0], v119);
            v206 = 0;
            v207 = 15;
            LOBYTE(Buf1_8[0]) = 0;
            if ( v211 > 0xF )
            {
              v202 = v209;
              if ( v211 + 1 >= 0x1000 )
              {
                v202 = (_BYTE *)*(v209 - 1);
                if ( (unsigned __int64)((char *)v209 - v202 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v202);
            }
            v210 = 0;
            v211 = 15;
            LOBYTE(v209) = 0;
            if ( v214 > 0xF )
              std::string::_Deallocate_for_capacity((__int64)v212, v212[0], v214);
            v3 = v228;
            v4 = v208;
            goto LABEL_478;
          }
        }
        v21 = v5;
        if ( v18 > 0xF )
          v21 = *(_QWORD *)v5;
        if ( *(_BYTE *)(v21 + v16) == 91 )
          break;
        v22 = v5;
        if ( v18 > 0xF )
          v22 = *(_QWORD *)v5;
        if ( *(_BYTE *)(v22 + v16) != 34 )
        {
          v23 = v5;
          if ( v18 > 0xF )
            v23 = *(_QWORD *)v5;
          if ( *(_BYTE *)(v23 + v16) != 39 )
          {
            ++v16;
            v17 = *(_QWORD *)(v5 + 16);
            if ( v16 < v17 )
              continue;
          }
        }
        goto LABEL_47;
      }
      if ( v16 >= v17 )
        goto LABEL_47;
      v38 = v5;
      v39 = *(_QWORD *)(v5 + 24);
      if ( v39 > 0xF )
        v38 = *(_QWORD *)v5;
      if ( *(_BYTE *)(v38 + v16) != 91 )
        goto LABEL_47;
      v40 = v16 + 1;
      v41 = 0;
      for ( j = v17; v40 < v17; ++v40 )
      {
        v43 = v5;
        if ( v39 > 0xF )
          v43 = *(_QWORD *)v5;
        j = v17;
        if ( *(_BYTE *)(v43 + v40) != 61 )
          break;
        ++v41;
      }
      if ( v40 >= j )
        goto LABEL_47;
      v44 = v5;
      if ( *(_QWORD *)(v5 + 24) > 0xFu )
        v44 = *(_QWORD *)v5;
      if ( *(_BYTE *)(v44 + v40) != 91 )
        goto LABEL_47;
      v45 = v40 + 1;
      if ( v40 + 1 < j )
      {
        v46 = *(_QWORD *)(v5 + 24);
        v47 = v40 + 2;
        do
        {
          v48 = v5;
          if ( v46 > 0xF )
            v48 = *(_QWORD *)v5;
          if ( *(_BYTE *)(v48 + v45) == 93 )
          {
            v49 = v47;
            v50 = 0;
            if ( v47 >= j )
            {
LABEL_97:
              v51 = v50 == v41;
            }
            else
            {
              while ( 1 )
              {
                v51 = v50 == v41;
                if ( v50 >= v41 )
                  break;
                v52 = v5;
                if ( v46 > 0xF )
                  v52 = *(_QWORD *)v5;
                if ( *(_BYTE *)(v52 + v49) != 61 )
                  goto LABEL_103;
                ++v50;
                if ( ++v49 >= j )
                  goto LABEL_97;
              }
            }
            if ( v51 && v49 < j )
            {
              v53 = v5;
              if ( v46 > 0xF )
                v53 = *(_QWORD *)v5;
              if ( *(_BYTE *)(v53 + v49) == 93 )
                goto LABEL_47;
            }
          }
LABEL_103:
          ++v45;
          ++v47;
        }
        while ( v45 < j );
      }
      v4 = v41;
LABEL_105:
      LODWORD(v208) = v4;
      sub_1E5DCC2A090(&v215, (__int64)v212);
      v3 = 1;
      v228 = 1;
      if ( v214 > 0xF )
      {
        v54 = v212[0];
        if ( v214 + 1 >= 0x1000 )
        {
          v54 = *((void **)v212[0] - 1);
          if ( (unsigned __int64)((char *)v212[0] - (char *)v54 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v54);
      }
LABEL_478:
      v5 += 32;
      if ( v5 == v219 )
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

