// RVA 0x245D80  EA 0x1E5DCE45D80  size 4304
// name sub_1E5DCE45D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCE45D80(void **Src, _QWORD *a2)
{
  _QWORD *v2; // r15
  int v4; // ebx
  char v5; // r14
  int v6; // r8d
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // r11
  _QWORD *v10; // rax
  unsigned __int64 v11; // rcx
  char v12; // r12
  _QWORD *v13; // rax
  char v14; // r13
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rax
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rax
  unsigned __int64 v19; // rbx
  int v20; // esi
  _QWORD *v21; // rax
  size_t v22; // rsi
  unsigned __int64 v23; // r14
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  size_t v26; // r8
  size_t v27; // rdx
  _QWORD *v28; // rax
  __int128 *v29; // rdx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  _QWORD *v32; // r15
  _QWORD *v33; // rbx
  size_t v34; // rsi
  unsigned __int64 v35; // r14
  _QWORD *v36; // rax
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rcx
  _QWORD *v39; // r15
  _QWORD *v40; // rbx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rax
  unsigned __int64 v44; // r14
  int v45; // r13d
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  size_t v48; // rsi
  unsigned __int64 v49; // rdx
  _QWORD *v50; // rax
  char *v51; // r12
  unsigned __int64 v52; // rbx
  _QWORD *v53; // r15
  __int128 *v54; // rdx
  void *v55; // rcx
  _BYTE *i; // rax
  _QWORD *v57; // rcx
  unsigned __int64 v58; // rdx
  _BYTE *v59; // rcx
  void *v60; // rax
  unsigned __int64 v61; // rsi
  unsigned __int64 j; // rcx
  _QWORD *v63; // rax
  _BYTE *k; // rax
  _QWORD *v65; // rcx
  unsigned __int64 v66; // rdx
  _BYTE *v67; // rcx
  void *v68; // rax
  _BYTE *m; // rax
  _QWORD *v70; // rcx
  unsigned __int64 v71; // rdx
  _BYTE *v72; // rcx
  void *v73; // rax
  _BYTE *ii; // rax
  _QWORD *v75; // rcx
  unsigned __int64 v76; // rdx
  _BYTE *v77; // rcx
  void *v78; // rax
  _BYTE *n; // rax
  _QWORD *v80; // rcx
  unsigned __int64 v81; // rdx
  _BYTE *v82; // rcx
  void *v83; // rax
  size_t v84; // rsi
  unsigned __int64 v85; // r15
  _QWORD *v86; // rax
  unsigned __int64 v87; // rbx
  unsigned __int64 v88; // rcx
  _QWORD *v89; // r14
  void *v90; // rbx
  _BYTE *v91; // rcx
  _QWORD *v92; // rax
  _QWORD *v93; // rbx
  int v94; // ebx
  _BYTE *mm; // rax
  _QWORD *v96; // rcx
  unsigned __int64 v97; // rdx
  _BYTE *v98; // rcx
  void *v99; // rax
  _BYTE *jj; // rax
  _QWORD *v101; // rcx
  unsigned __int64 v102; // rdx
  _BYTE *v103; // rcx
  void *v104; // rax
  _BYTE *kk; // rax
  _QWORD *v106; // rcx
  unsigned __int64 v107; // rdx
  _BYTE *v108; // rcx
  void *v109; // rax
  size_t v110; // rsi
  unsigned __int64 v111; // r14
  _QWORD *v112; // rax
  unsigned __int64 v113; // rbx
  unsigned __int64 v114; // rcx
  _QWORD *v115; // r15
  _QWORD *v116; // rbx
  size_t v117; // rsi
  unsigned __int64 v118; // rcx
  _QWORD *v119; // rax
  unsigned __int64 v120; // r13
  unsigned __int64 v121; // rbx
  unsigned __int64 v122; // rdx
  _QWORD *v123; // r14
  _QWORD *v124; // rbx
  unsigned __int64 v125; // rsi
  _QWORD *v126; // rax
  char v127; // r13
  size_t v128; // rsi
  unsigned __int64 v129; // r14
  _QWORD *v130; // rax
  unsigned __int64 v131; // rbx
  unsigned __int64 v132; // rcx
  _QWORD *v133; // r15
  _QWORD *v134; // rbx
  unsigned __int64 v135; // rsi
  _QWORD *v136; // rax
  char v137; // r12
  size_t v138; // rsi
  unsigned __int64 v139; // rcx
  _QWORD *v140; // rax
  unsigned __int64 v141; // r13
  unsigned __int64 v142; // rbx
  unsigned __int64 v143; // rdx
  _QWORD *v144; // r14
  _QWORD *v145; // rbx
  int v146; // [rsp+30h] [rbp-49h]
  int v147; // [rsp+38h] [rbp-41h]
  unsigned __int64 v148; // [rsp+38h] [rbp-41h]
  unsigned __int64 v149; // [rsp+40h] [rbp-39h]
  unsigned __int64 v150; // [rsp+40h] [rbp-39h]
  unsigned __int64 v151; // [rsp+40h] [rbp-39h]
  int v152; // [rsp+48h] [rbp-31h]
  __int128 v153; // [rsp+50h] [rbp-29h] BYREF
  __int128 v154; // [rsp+60h] [rbp-19h]
  __int128 v155; // [rsp+70h] [rbp-9h] BYREF
  __int128 v156; // [rsp+80h] [rbp+7h]
  char v158; // [rsp+F0h] [rbp+77h]
  unsigned __int64 v159; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = a2;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v152 = 1;
  sub_1E5DCC1E9F0(Src, a2[2]);
  v4 = 0;
  v147 = 0;
  v5 = 0;
  v158 = 0;
  v6 = 0;
  v146 = 0;
  v7 = 0;
  v149 = 0;
  v8 = v2[2];
  if ( v8 )
  {
    do
    {
      v9 = 0x800000000000021LL;
      v10 = v2;
      v11 = v2[3];
      if ( v11 > 0xF )
        v10 = (_QWORD *)*v2;
      v12 = *((_BYTE *)v10 + v7);
      LOBYTE(v159) = v12;
      if ( v7 + 1 >= v8 )
      {
        v14 = 0;
      }
      else
      {
        v13 = v2;
        if ( v11 > 0xF )
          v13 = (_QWORD *)*v2;
        v14 = *((_BYTE *)v13 + v7 + 1);
      }
      if ( v4 )
      {
        if ( (unsigned int)(v4 - 1) <= 1 )
        {
          sub_1E5DCC29E30(Src, v12);
          if ( v12 != 92 || v7 + 1 >= v2[2] )
          {
            if ( v12 == v5 )
              v4 = 0;
            v147 = v4;
            v6 = v146;
            goto LABEL_77;
          }
          v135 = v7 + 1;
          v149 = v135;
          v136 = v2;
          if ( v2[3] > 0xFu )
            v136 = (_QWORD *)*v2;
          v137 = *((_BYTE *)v136 + v135);
          v138 = (size_t)Src[2];
          v139 = (unsigned __int64)Src[3];
          if ( v138 < v139 )
          {
            Src[2] = (void *)(v138 + 1);
            v140 = Src;
            if ( v139 > 0xF )
              v140 = *Src;
            *((_BYTE *)v140 + v138) = v137;
            *((_BYTE *)v140 + v138 + 1) = 0;
            v7 = v149;
            v6 = v146;
            goto LABEL_77;
          }
          if ( v138 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_324;
          v141 = (unsigned __int64)Src[3];
          v142 = (v138 + 1) | 0xF;
          if ( v142 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v143 = v139 >> 1;
            if ( v139 <= 0x7FFFFFFFFFFFFFFFLL - (v139 >> 1) )
            {
              if ( v142 < v139 + v143 )
                v142 = v139 + v143;
            }
            else
            {
              v142 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v142 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v144 = sub_1E5DCC108E0(v142 + 1);
          Src[2] = (void *)(v138 + 1);
          Src[3] = (void *)v142;
          if ( v141 <= 0xF )
          {
            memcpy(v144, Src, v138);
            *((_BYTE *)v144 + v138) = v137;
            *((_BYTE *)v144 + v138 + 1) = 0;
            *Src = v144;
            v4 = v147;
          }
          else
          {
            v145 = *Src;
            memcpy(v144, *Src, v138);
            *((_BYTE *)v144 + v138) = v137;
            *((_BYTE *)v144 + v138 + 1) = 0;
            if ( v141 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v145 - *(v145 - 1) - 8 > 0x1F )
                goto LABEL_323;
              v145 = (_QWORD *)*(v145 - 1);
            }
            j_j_j__free_base(v145);
            *Src = v144;
            v4 = v147;
          }
LABEL_75:
          v2 = a2;
          v7 = v149;
          v6 = v146;
LABEL_76:
          v5 = v158;
          goto LABEL_77;
        }
        if ( v4 == 3 )
        {
          v110 = (size_t)Src[2];
          v111 = (unsigned __int64)Src[3];
          if ( v110 >= v111 )
          {
            if ( v110 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_324;
            v113 = (v110 + 1) | 0xF;
            if ( v113 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v114 = v111 >> 1;
              if ( v111 <= 0x7FFFFFFFFFFFFFFFLL - (v111 >> 1) )
              {
                if ( v113 < v111 + v114 )
                  v113 = v111 + v114;
              }
              else
              {
                v113 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v113 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v115 = sub_1E5DCC108E0(v113 + 1);
            Src[2] = (void *)(v110 + 1);
            Src[3] = (void *)v113;
            if ( v111 <= 0xF )
            {
              memcpy(v115, Src, v110);
              v12 = v159;
              *(_WORD *)((char *)v115 + v110) = (unsigned __int8)v159;
            }
            else
            {
              v116 = *Src;
              memcpy(v115, *Src, v110);
              v12 = v159;
              *(_WORD *)((char *)v115 + v110) = (unsigned __int8)v159;
              if ( v111 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v116 - *(v116 - 1) - 8 > 0x1F )
                  goto LABEL_323;
                v116 = (_QWORD *)*(v116 - 1);
              }
              j_j_j__free_base(v116);
            }
            *Src = v115;
            v6 = v146;
            v2 = a2;
            v4 = v147;
          }
          else
          {
            Src[2] = (void *)(v110 + 1);
            v112 = Src;
            if ( v111 > 0xF )
              v112 = *Src;
            *((_BYTE *)v112 + v110) = v12;
            *((_BYTE *)v112 + v110 + 1) = 0;
          }
          v7 = v149;
          v5 = v158;
          if ( v12 == 10 )
          {
            v4 = 0;
            v147 = 0;
          }
        }
        else if ( v4 == 4 )
        {
          v117 = (size_t)Src[2];
          v118 = (unsigned __int64)Src[3];
          if ( v117 >= v118 )
          {
            if ( v117 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_324;
            v120 = (unsigned __int64)Src[3];
            v121 = (v117 + 1) | 0xF;
            if ( v121 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v122 = v118 >> 1;
              if ( v118 <= 0x7FFFFFFFFFFFFFFFLL - (v118 >> 1) )
              {
                if ( v121 < v118 + v122 )
                  v121 = v118 + v122;
              }
              else
              {
                v121 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v121 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v123 = sub_1E5DCC108E0(v121 + 1);
            Src[2] = (void *)(v117 + 1);
            Src[3] = (void *)v121;
            if ( v120 <= 0xF )
            {
              memcpy(v123, Src, v117);
              *((_BYTE *)v123 + v117) = v12;
              *((_BYTE *)v123 + v117 + 1) = 0;
            }
            else
            {
              v124 = *Src;
              memcpy(v123, *Src, v117);
              *((_BYTE *)v123 + v117) = v12;
              *((_BYTE *)v123 + v117 + 1) = 0;
              if ( v120 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v124 - *(v124 - 1) - 8 > 0x1F )
                  goto LABEL_323;
                v124 = (_QWORD *)*(v124 - 1);
              }
              j_j_j__free_base(v124);
            }
            *Src = v123;
            v5 = v158;
            v6 = v146;
            v2 = a2;
            v4 = v147;
          }
          else
          {
            Src[2] = (void *)(v117 + 1);
            v119 = Src;
            if ( v118 > 0xF )
              v119 = *Src;
            *((_BYTE *)v119 + v117) = v12;
            *((_BYTE *)v119 + v117 + 1) = 0;
          }
          v7 = v149;
          if ( v12 == 93 )
          {
            v159 = 0;
            if ( sub_1E5DCE456D0(v2, v149, v6, &v159) )
            {
              v125 = v149 + 1;
              v148 = v125;
              v151 = v159;
              if ( v125 <= v159 )
              {
                do
                {
                  v126 = v2;
                  if ( v2[3] > 0xFu )
                    v126 = (_QWORD *)*v2;
                  v127 = *((_BYTE *)v126 + v125);
                  v128 = (size_t)Src[2];
                  v129 = (unsigned __int64)Src[3];
                  if ( v128 >= v129 )
                  {
                    if ( v128 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_324;
                    v131 = (v128 + 1) | 0xF;
                    if ( v131 <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v132 = v129 >> 1;
                      if ( v129 <= 0x7FFFFFFFFFFFFFFFLL - (v129 >> 1) )
                      {
                        if ( v131 < v129 + v132 )
                          v131 = v129 + v132;
                      }
                      else
                      {
                        v131 = 0x7FFFFFFFFFFFFFFFLL;
                      }
                    }
                    else
                    {
                      v131 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    v133 = sub_1E5DCC108E0(v131 + 1);
                    Src[2] = (void *)(v128 + 1);
                    Src[3] = (void *)v131;
                    if ( v129 <= 0xF )
                    {
                      memcpy(v133, Src, v128);
                      *((_BYTE *)v133 + v128) = v127;
                      *((_BYTE *)v133 + v128 + 1) = 0;
                    }
                    else
                    {
                      v134 = *Src;
                      memcpy(v133, *Src, v128);
                      *((_BYTE *)v133 + v128) = v127;
                      *((_BYTE *)v133 + v128 + 1) = 0;
                      if ( v129 + 1 >= 0x1000 )
                      {
                        if ( (unsigned __int64)v134 - *(v134 - 1) - 8 > 0x1F )
                          goto LABEL_323;
                        v134 = (_QWORD *)*(v134 - 1);
                      }
                      j_j_j__free_base(v134);
                    }
                    *Src = v133;
                    v2 = a2;
                  }
                  else
                  {
                    Src[2] = (void *)(v128 + 1);
                    v130 = Src;
                    if ( v129 > 0xF )
                      v130 = *Src;
                    *((_BYTE *)v130 + v128) = v127;
                    *((_BYTE *)v130 + v128 + 1) = 0;
                  }
                  v125 = v148 + 1;
                  v148 = v125;
                }
                while ( v125 <= v151 );
                v6 = v146;
              }
              v4 = 0;
              v147 = 0;
              v7 = v151;
              v5 = v158;
            }
          }
        }
      }
      else
      {
        switch ( v12 )
        {
          case '-':
            if ( v14 == 45 )
            {
              v15 = v7 + 2;
              if ( v7 + 2 < v8 )
              {
                v16 = v2;
                if ( v11 > 0xF )
                  v16 = (_QWORD *)*v2;
                if ( *((_BYTE *)v16 + v7 + 2) == 91 )
                {
                  v17 = v2[2];
                  if ( v15 < v17 )
                  {
                    v18 = v2;
                    if ( v11 > 0xF )
                      v18 = (_QWORD *)*v2;
                    if ( *((_BYTE *)v18 + v15) == 91 )
                    {
                      v19 = v7 + 3;
                      v20 = 0;
                      if ( v19 < v17 )
                      {
                        while ( 1 )
                        {
                          v21 = v2;
                          if ( v11 > 0xF )
                            v21 = (_QWORD *)*v2;
                          if ( *((_BYTE *)v21 + v19) != 61 )
                            break;
                          ++v20;
                          if ( ++v19 >= v17 )
                            goto LABEL_25;
                        }
                        v25 = v2;
                        if ( v11 > 0xF )
                          v25 = (_QWORD *)*v2;
                        if ( *((_BYTE *)v25 + v19) == 91 )
                        {
                          v26 = v19 - v149 + 1;
                          v155 = 0;
                          v156 = 0;
                          if ( v17 < v149 )
                            unknown_libname_68(v11, v17, v26);
                          v27 = v17 - v149;
                          if ( v27 < v26 )
                            v26 = v27;
                          v28 = v2;
                          if ( v11 > 0xF )
                            v28 = (_QWORD *)*v2;
                          sub_1E5DCC0CA90(&v155, (char *)v28 + v149, v26);
                          v152 |= 4u;
                          v29 = &v155;
                          if ( *((_QWORD *)&v156 + 1) > 0xFu )
                            v29 = (__int128 *)v155;
                          sub_1E5DCC2A7F0(Src, v29, v156);
                          if ( *((_QWORD *)&v156 + 1) > 0xFu )
                            std::string::_Deallocate_for_capacity((__int64)&v155, (void *)v155, *((__int64 *)&v156 + 1));
                          v150 = v19;
                          v4 = 4;
                          v147 = 4;
                          v6 = v20;
                          v146 = v20;
                          v7 = v150;
                          goto LABEL_77;
                        }
                      }
                    }
                  }
                }
              }
LABEL_25:
              v22 = (size_t)Src[2];
              v23 = (unsigned __int64)Src[3];
              if ( v22 >= v23 )
              {
                if ( v22 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_324;
                v30 = (v22 + 1) | 0xF;
                if ( v30 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v31 = v23 >> 1;
                  if ( v23 <= 0x7FFFFFFFFFFFFFFFLL - (v23 >> 1) )
                  {
                    if ( v30 < v31 + v23 )
                      v30 = v31 + v23;
                  }
                  else
                  {
                    v30 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v30 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v32 = sub_1E5DCC108E0(v30 + 1);
                Src[2] = (void *)(v22 + 1);
                Src[3] = (void *)v30;
                if ( v23 <= 0xF )
                {
                  memcpy(v32, Src, v22);
                  *(_WORD *)((char *)v32 + v22) = (unsigned __int8)v159;
                }
                else
                {
                  v33 = *Src;
                  memcpy(v32, *Src, v22);
                  *(_WORD *)((char *)v32 + v22) = (unsigned __int8)v159;
                  if ( v23 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
                      goto LABEL_323;
                    v33 = (_QWORD *)*(v33 - 1);
                  }
                  j_j_j__free_base(v33);
                }
                *Src = v32;
              }
              else
              {
                Src[2] = (void *)(v22 + 1);
                v24 = Src;
                if ( v23 > 0xF )
                  v24 = *Src;
                *((_BYTE *)v24 + v22) = 45;
                *((_BYTE *)v24 + v22 + 1) = 0;
              }
              v34 = (size_t)Src[2];
              v35 = (unsigned __int64)Src[3];
              if ( v34 >= v35 )
              {
                if ( v34 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_324;
                v37 = (v34 + 1) | 0xF;
                if ( v37 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v38 = v35 >> 1;
                  if ( v35 <= 0x7FFFFFFFFFFFFFFFLL - (v35 >> 1) )
                  {
                    if ( v37 < v38 + v35 )
                      v37 = v38 + v35;
                  }
                  else
                  {
                    v37 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v37 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v39 = sub_1E5DCC108E0(v37 + 1);
                Src[2] = (void *)(v34 + 1);
                Src[3] = (void *)v37;
                if ( v35 <= 0xF )
                {
                  memcpy(v39, Src, v34);
                  *(_WORD *)((char *)v39 + v34) = 45;
                }
                else
                {
                  v40 = *Src;
                  memcpy(v39, *Src, v34);
                  *(_WORD *)((char *)v39 + v34) = 45;
                  if ( v35 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v40 - *(v40 - 1) - 8 > 0x1F )
                      goto LABEL_323;
                    v40 = (_QWORD *)*(v40 - 1);
                  }
                  j_j_j__free_base(v40);
                }
                *Src = v39;
              }
              else
              {
                Src[2] = (void *)(v34 + 1);
                v36 = Src;
                if ( v35 > 0xF )
                  v36 = *Src;
                *(_WORD *)((char *)v36 + v34) = 45;
              }
              v4 = 3;
              v147 = 3;
              goto LABEL_75;
            }
            break;
          case '"':
          case '\'':
            sub_1E5DCC29E30(Src, v12);
            v4 = (v12 == 34) + 1;
            v147 = v4;
            v5 = v12;
            v158 = v12;
            v6 = v146;
            goto LABEL_77;
          case '[':
            v42 = v2[2];
            if ( v7 >= v42 )
              goto LABEL_151;
            v43 = v2;
            if ( v11 > 0xF )
              v43 = (_QWORD *)*v2;
            if ( *((_BYTE *)v43 + v7) != 91 )
              goto LABEL_151;
            v44 = v7 + 1;
            v45 = 0;
            if ( v7 + 1 >= v42 )
              goto LABEL_91;
            while ( 1 )
            {
              v46 = v2;
              if ( v11 > 0xF )
                v46 = (_QWORD *)*v2;
              if ( *((_BYTE *)v46 + v44) != 61 )
                break;
              ++v45;
              if ( ++v44 >= v42 )
                goto LABEL_91;
            }
            v47 = v2;
            if ( v11 > 0xF )
              v47 = (_QWORD *)*v2;
            if ( *((_BYTE *)v47 + v44) != 91 )
            {
LABEL_91:
              v5 = v158;
LABEL_151:
              sub_1E5DCC29E30(Src, v12);
              v6 = v146;
              goto LABEL_77;
            }
            v48 = v44 - v7 + 1;
            v153 = 0;
            v154 = 0;
            v49 = v42 - v149;
            if ( v49 < v48 )
              v48 = v49;
            v50 = v2;
            if ( v11 > 0xF )
              v50 = (_QWORD *)*v2;
            v51 = (char *)v50 + v149;
            if ( v48 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_324:
              sub_1E5DCC05CE0();
            if ( v48 > 0xF )
            {
              v52 = v48 | 0xF;
              if ( (v48 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v52 < 0x16 )
                  v52 = 22;
              }
              else
              {
                v52 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v53 = sub_1E5DCC108E0(v52 + 1);
              *(_QWORD *)&v153 = v53;
              *(_QWORD *)&v154 = v48;
              *((_QWORD *)&v154 + 1) = v52;
              memcpy(v53, v51, v48);
              *((_BYTE *)v53 + v48) = 0;
            }
            else
            {
              *(_QWORD *)&v154 = v48;
              *((_QWORD *)&v154 + 1) = 15;
              memcpy(&v153, v51, v48);
              *((_BYTE *)&v153 + v48) = 0;
              v52 = *((_QWORD *)&v154 + 1);
              v48 = v154;
              v53 = (_QWORD *)v153;
            }
            v152 |= 2u;
            v54 = &v153;
            if ( v52 > 0xF )
              v54 = (__int128 *)v53;
            sub_1E5DCC2A7F0(Src, v54, v48);
            if ( *((_QWORD *)&v154 + 1) > 0xFu )
            {
              v55 = (void *)v153;
              if ( (unsigned __int64)(*((_QWORD *)&v154 + 1) + 1LL) >= 0x1000 )
              {
                v55 = *(void **)(v153 - 8);
                if ( (unsigned __int64)(v153 - (_QWORD)v55 - 8) > 0x1F )
LABEL_323:
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v55);
            }
            v7 = v44;
            v4 = 4;
            v147 = 4;
            v6 = v45;
            v146 = v45;
            v2 = a2;
            goto LABEL_76;
          case ',':
            for ( i = Src[2]; i; i = Src[2] )
            {
              v57 = Src;
              v58 = (unsigned __int64)Src[3];
              if ( v58 > 0xF )
                v57 = *Src;
              if ( i[(_QWORD)v57 - 1] != 32 )
                break;
              v59 = i - 1;
              Src[2] = i - 1;
              v60 = Src;
              if ( v58 > 0xF )
                v60 = *Src;
              v59[(_QWORD)v60] = 0;
            }
            sub_1E5DCC2A7F0(Src, ", ", 2u);
            v61 = v7 + 1;
            for ( j = v2[2]; v61 < j; ++v61 )
            {
              v63 = v2;
              if ( v2[3] > 0xFu )
                v63 = (_QWORD *)*v2;
              if ( *((_BYTE *)v63 + v61) != 32 )
                break;
            }
            v7 = v61 - 1;
            v6 = v146;
            goto LABEL_77;
          case '.':
            if ( v14 == 46 )
            {
              for ( k = Src[2]; k; k = Src[2] )
              {
                v65 = Src;
                v66 = (unsigned __int64)Src[3];
                if ( v66 > 0xF )
                  v65 = *Src;
                if ( k[(_QWORD)v65 - 1] != 32 )
                  break;
                v67 = k - 1;
                Src[2] = k - 1;
                v68 = Src;
                if ( v66 > 0xF )
                  v68 = *Src;
                v67[(_QWORD)v68] = 0;
              }
              sub_1E5DCC2A7F0(Src, " .. ", 4u);
              ++v7;
              v6 = v146;
              goto LABEL_77;
            }
            goto LABEL_151;
          case '=':
            if ( v14 != 61 )
            {
              for ( m = Src[2]; m; m = Src[2] )
              {
                v70 = Src;
                v71 = (unsigned __int64)Src[3];
                if ( v71 > 0xF )
                  v70 = *Src;
                if ( m[(_QWORD)v70 - 1] != 32 )
                  break;
                v72 = m - 1;
                Src[2] = m - 1;
                v73 = Src;
                if ( v71 > 0xF )
                  v73 = *Src;
                v72[(_QWORD)v73] = 0;
              }
              sub_1E5DCC2A7F0(Src, " = ", 3u);
              v6 = v146;
              goto LABEL_77;
            }
LABEL_164:
            for ( n = Src[2]; n; n = Src[2] )
            {
              v80 = Src;
              v81 = (unsigned __int64)Src[3];
              if ( v81 > 0xF )
                v80 = *Src;
              if ( n[(_QWORD)v80 - 1] != 32 )
                break;
              v82 = n - 1;
              Src[2] = n - 1;
              v83 = Src;
              if ( v81 > 0xF )
                v83 = *Src;
              v82[(_QWORD)v83] = 0;
            }
            sub_1E5DCC29E30(Src, v12);
            v84 = (size_t)Src[2];
            v85 = (unsigned __int64)Src[3];
            if ( v84 >= v85 )
            {
              if ( v84 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_324;
              v87 = (v84 + 1) | 0xF;
              if ( v87 <= 0x7FFFFFFFFFFFFFFFLL )
              {
                v88 = v85 >> 1;
                if ( v85 <= 0x7FFFFFFFFFFFFFFFLL - (v85 >> 1) )
                {
                  if ( v87 < v88 + v85 )
                    v87 = v88 + v85;
                }
                else
                {
                  v87 = 0x7FFFFFFFFFFFFFFFLL;
                }
              }
              else
              {
                v87 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v89 = sub_1E5DCC108E0(v87 + 1);
              Src[2] = (void *)(v84 + 1);
              Src[3] = (void *)v87;
              if ( v85 <= 0xF )
              {
                memcpy(v89, Src, v84);
                *((_BYTE *)v89 + v84) = v14;
                *((_BYTE *)v89 + v84 + 1) = 0;
              }
              else
              {
                v90 = *Src;
                memcpy(v89, *Src, v84);
                *((_BYTE *)v89 + v84) = v14;
                *((_BYTE *)v89 + v84 + 1) = 0;
                std::string::_Deallocate_for_capacity((__int64)Src, v90, v85);
              }
              *Src = v89;
              v5 = v158;
              v4 = v147;
            }
            else
            {
              Src[2] = (void *)(v84 + 1);
              v86 = Src;
              if ( v85 > 0xF )
                v86 = *Src;
              *((_BYTE *)v86 + v84) = v14;
              *((_BYTE *)v86 + v84 + 1) = 0;
            }
            sub_1E5DCC29E30(Src, 32);
            v7 = v149 + 1;
            v2 = a2;
            v6 = v146;
            goto LABEL_77;
          case '~':
            if ( v14 != 61 )
              goto LABEL_151;
            goto LABEL_164;
          case '<':
            if ( v14 != 61 )
              goto LABEL_154;
            goto LABEL_164;
          case '>':
            if ( v14 != 61 )
              goto LABEL_154;
            goto LABEL_164;
          case '/':
LABEL_154:
            for ( ii = Src[2]; ii; ii = Src[2] )
            {
              v75 = Src;
              v76 = (unsigned __int64)Src[3];
              if ( v76 > 0xF )
                v75 = *Src;
              if ( ii[(_QWORD)v75 - 1] != 32 )
                break;
              v77 = ii - 1;
              Src[2] = ii - 1;
              v78 = Src;
              if ( v76 > 0xF )
                v78 = *Src;
              v77[(_QWORD)v78] = 0;
            }
            sub_1E5DCC29E30(Src, 32);
            sub_1E5DCC29E30(Src, v12);
            sub_1E5DCC29E30(Src, 32);
            v6 = v146;
            goto LABEL_77;
          default:
            if ( (unsigned __int8)(v12 - 42) <= 1u )
              goto LABEL_154;
            break;
        }
        if ( v12 != 45 )
        {
          if ( v12 == 40 )
          {
            for ( jj = Src[2]; jj; jj = Src[2] )
            {
              v101 = Src;
              v102 = (unsigned __int64)Src[3];
              if ( v102 > 0xF )
                v101 = *Src;
              if ( jj[(_QWORD)v101 - 1] != 32 )
                break;
              v103 = jj - 1;
              Src[2] = jj - 1;
              v104 = Src;
              if ( v102 > 0xF )
                v104 = *Src;
              v103[(_QWORD)v104] = 0;
            }
            sub_1E5DCC29E30(Src, 40);
            v6 = v146;
            goto LABEL_77;
          }
          if ( v12 == 59 )
          {
            for ( kk = Src[2]; kk; kk = Src[2] )
            {
              v106 = Src;
              v107 = (unsigned __int64)Src[3];
              if ( v107 > 0xF )
                v106 = *Src;
              if ( kk[(_QWORD)v106 - 1] != 32 )
                break;
              v108 = kk - 1;
              Src[2] = kk - 1;
              v109 = Src;
              if ( v107 > 0xF )
                v109 = *Src;
              v108[(_QWORD)v109] = 0;
            }
            sub_1E5DCC29E30(Src, 59);
            v6 = v146;
            goto LABEL_77;
          }
          goto LABEL_151;
        }
        v91 = Src[2];
        if ( v91 )
        {
          do
          {
            v92 = Src;
            if ( (unsigned __int64)Src[3] > 0xF )
              v92 = *Src;
            if ( v91[(_QWORD)v92 - 1] != 32 )
              break;
            --v91;
          }
          while ( v91 );
          if ( v91 )
          {
            v93 = Src;
            if ( (unsigned __int64)Src[3] > 0xF )
              v93 = *Src;
            v94 = (unsigned __int8)v91[(_QWORD)v93 - 1];
            if ( (_BYTE)v94 == 41
              || (unsigned __int8)(v94 - 34) <= 0x3Bu && _bittest64(&v9, (char)(v94 - 34))
              || sub_1E5DCE454E0(v94)
              || isdigit(v94) )
            {
              for ( mm = Src[2]; mm; mm = Src[2] )
              {
                v96 = Src;
                v97 = (unsigned __int64)Src[3];
                if ( v97 > 0xF )
                  v96 = *Src;
                if ( mm[(_QWORD)v96 - 1] != 32 )
                  break;
                v98 = mm - 1;
                Src[2] = mm - 1;
                v99 = Src;
                if ( v97 > 0xF )
                  v99 = *Src;
                v98[(_QWORD)v99] = 0;
              }
              sub_1E5DCC2A7F0(Src, " - ", 3u);
              v4 = v147;
              v6 = v146;
              goto LABEL_77;
            }
            v4 = v147;
          }
        }
        sub_1E5DCC29E30(Src, 45);
        v6 = v146;
      }
LABEL_77:
      v149 = ++v7;
      v8 = v2[2];
    }
    while ( v7 < v8 );
  }
  return Src;
}

