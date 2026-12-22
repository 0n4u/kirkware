// RVA 0x245d80  size 4304 B  kind function
// class -
// symbol sub_1E5DCE45D80  category unknown
// body is Hex-Rays output, unmodified: 00245d80.c
// RVA 0x245D80  EA 0x1E5DCE45D80  size 4304
// name sub_1E5DCE45D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE45D80(__int64 a1, _QWORD *a2)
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
  _BYTE *v24; // rax
  _QWORD *v25; // rax
  size_t v26; // r8
  size_t v27; // rdx
  _QWORD *v28; // rax
  __int128 *v29; // rdx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  char *v32; // r15
  _QWORD *v33; // rbx
  size_t v34; // rsi
  unsigned __int64 v35; // r14
  char *v36; // rax
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rcx
  char *v39; // r15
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
  void *v53; // r15
  __int128 *v54; // rdx
  void *v55; // rcx
  __int64 i; // rax
  char *v57; // rcx
  unsigned __int64 v58; // rdx
  __int64 v59; // rcx
  _BYTE *v60; // rax
  unsigned __int64 v61; // rsi
  unsigned __int64 j; // rcx
  _QWORD *v63; // rax
  __int64 k; // rax
  char *v65; // rcx
  unsigned __int64 v66; // rdx
  __int64 v67; // rcx
  _BYTE *v68; // rax
  __int64 m; // rax
  char *v70; // rcx
  unsigned __int64 v71; // rdx
  __int64 v72; // rcx
  _BYTE *v73; // rax
  __int64 ii; // rax
  char *v75; // rcx
  unsigned __int64 v76; // rdx
  __int64 v77; // rcx
  _BYTE *v78; // rax
  __int64 n; // rax
  char *v80; // rcx
  unsigned __int64 v81; // rdx
  __int64 v82; // rcx
  _BYTE *v83; // rax
  size_t v84; // rsi
  unsigned __int64 v85; // r15
  _BYTE *v86; // rax
  unsigned __int64 v87; // rbx
  unsigned __int64 v88; // rcx
  void *v89; // r14
  void *v90; // rbx
  __int64 v91; // rcx
  char *v92; // rax
  char *v93; // rbx
  unsigned int v94; // ebx
  __int64 v95; // rdx
  __int64 mm; // rax
  char *v97; // rcx
  unsigned __int64 v98; // rdx
  __int64 v99; // rcx
  _BYTE *v100; // rax
  __int64 jj; // rax
  char *v102; // rcx
  unsigned __int64 v103; // rdx
  __int64 v104; // rcx
  _BYTE *v105; // rax
  __int64 kk; // rax
  char *v107; // rcx
  unsigned __int64 v108; // rdx
  __int64 v109; // rcx
  _BYTE *v110; // rax
  size_t v111; // rsi
  unsigned __int64 v112; // r14
  _BYTE *v113; // rax
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // rcx
  char *v116; // r15
  _QWORD *v117; // rbx
  size_t v118; // rsi
  unsigned __int64 v119; // rcx
  _BYTE *v120; // rax
  unsigned __int64 v121; // r13
  unsigned __int64 v122; // rbx
  unsigned __int64 v123; // rdx
  void *v124; // r14
  _QWORD *v125; // rbx
  unsigned __int64 v126; // rsi
  _QWORD *v127; // rax
  char v128; // r13
  size_t v129; // rsi
  unsigned __int64 v130; // r14
  _BYTE *v131; // rax
  unsigned __int64 v132; // rbx
  unsigned __int64 v133; // rcx
  void *v134; // r15
  _QWORD *v135; // rbx
  unsigned __int64 v136; // rsi
  _QWORD *v137; // rax
  char v138; // r12
  size_t v139; // rsi
  unsigned __int64 v140; // rcx
  _QWORD *v141; // rax
  unsigned __int64 v142; // r13
  unsigned __int64 v143; // rbx
  unsigned __int64 v144; // rdx
  void *v145; // r14
  _QWORD *v146; // rbx
  int v147; // [rsp+30h] [rbp-49h]
  int v148; // [rsp+38h] [rbp-41h]
  unsigned __int64 v149; // [rsp+38h] [rbp-41h]
  unsigned __int64 v150; // [rsp+40h] [rbp-39h]
  unsigned __int64 v151; // [rsp+40h] [rbp-39h]
  unsigned __int64 v152; // [rsp+40h] [rbp-39h]
  int v153; // [rsp+48h] [rbp-31h]
  __int128 v154; // [rsp+50h] [rbp-29h] BYREF
  __int128 v155; // [rsp+60h] [rbp-19h]
  __int128 v156; // [rsp+70h] [rbp-9h] BYREF
  __int128 v157; // [rsp+80h] [rbp+7h]
  char v159; // [rsp+F0h] [rbp+77h]
  unsigned __int64 v160; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = a2;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v153 = 1;
  sub_1E5DCC1E9F0((void **)a1, a2[2]);
  v4 = 0;
  v148 = 0;
  v5 = 0;
  v159 = 0;
  v6 = 0;
  v147 = 0;
  v7 = 0;
  v150 = 0;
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
      LOBYTE(v160) = v12;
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
          sub_1E5DCC29E30((void **)a1, v12);
          if ( v12 != 92 || v7 + 1 >= v2[2] )
          {
            if ( v12 == v5 )
              v4 = 0;
            v148 = v4;
            v6 = v147;
            goto LABEL_77;
          }
          v136 = v7 + 1;
          v150 = v136;
          v137 = v2;
          if ( v2[3] > 0xFu )
            v137 = (_QWORD *)*v2;
          v138 = *((_BYTE *)v137 + v136);
          v139 = *(_QWORD *)(a1 + 16);
          v140 = *(_QWORD *)(a1 + 24);
          if ( v139 < v140 )
          {
            *(_QWORD *)(a1 + 16) = v139 + 1;
            v141 = (_QWORD *)a1;
            if ( v140 > 0xF )
              v141 = *(_QWORD **)a1;
            *((_BYTE *)v141 + v139) = v138;
            *((_BYTE *)v141 + v139 + 1) = 0;
            v7 = v150;
            v6 = v147;
            goto LABEL_77;
          }
          if ( v139 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_324;
          v142 = *(_QWORD *)(a1 + 24);
          v143 = (v139 + 1) | 0xF;
          if ( v143 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v144 = v140 >> 1;
            if ( v140 <= 0x7FFFFFFFFFFFFFFFLL - (v140 >> 1) )
            {
              if ( v143 < v140 + v144 )
                v143 = v140 + v144;
            }
            else
            {
              v143 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v143 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v145 = (void *)operator_new(v143 + 1);
          *(_QWORD *)(a1 + 16) = v139 + 1;
          *(_QWORD *)(a1 + 24) = v143;
          if ( v142 <= 0xF )
          {
            memmove(v145, (const void *)a1, v139);
            *((_BYTE *)v145 + v139) = v138;
            *((_BYTE *)v145 + v139 + 1) = 0;
            *(_QWORD *)a1 = v145;
            v4 = v148;
          }
          else
          {
            v146 = *(_QWORD **)a1;
            memmove(v145, *(const void **)a1, v139);
            *((_BYTE *)v145 + v139) = v138;
            *((_BYTE *)v145 + v139 + 1) = 0;
            if ( v142 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v146 - *(v146 - 1) - 8 > 0x1F )
                goto LABEL_323;
              v146 = (_QWORD *)*(v146 - 1);
            }
            operator_delete(v146);
            *(_QWORD *)a1 = v145;
            v4 = v148;
          }
LABEL_75:
          v2 = a2;
          v7 = v150;
          v6 = v147;
LABEL_76:
          v5 = v159;
          goto LABEL_77;
        }
        if ( v4 == 3 )
        {
          v111 = *(_QWORD *)(a1 + 16);
          v112 = *(_QWORD *)(a1 + 24);
          if ( v111 >= v112 )
          {
            if ( v111 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_324;
            v114 = (v111 + 1) | 0xF;
            if ( v114 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v115 = v112 >> 1;
              if ( v112 <= 0x7FFFFFFFFFFFFFFFLL - (v112 >> 1) )
              {
                if ( v114 < v112 + v115 )
                  v114 = v112 + v115;
              }
              else
              {
                v114 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v114 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v116 = (char *)operator_new(v114 + 1);
            *(_QWORD *)(a1 + 16) = v111 + 1;
            *(_QWORD *)(a1 + 24) = v114;
            if ( v112 <= 0xF )
            {
              memmove(v116, (const void *)a1, v111);
              v12 = v160;
              *(_WORD *)&v116[v111] = (unsigned __int8)v160;
            }
            else
            {
              v117 = *(_QWORD **)a1;
              memmove(v116, *(const void **)a1, v111);
              v12 = v160;
              *(_WORD *)&v116[v111] = (unsigned __int8)v160;
              if ( v112 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v117 - *(v117 - 1) - 8 > 0x1F )
                  goto LABEL_323;
                v117 = (_QWORD *)*(v117 - 1);
              }
              operator_delete(v117);
            }
            *(_QWORD *)a1 = v116;
            v6 = v147;
            v2 = a2;
            v4 = v148;
          }
          else
          {
            *(_QWORD *)(a1 + 16) = v111 + 1;
            v113 = (_BYTE *)a1;
            if ( v112 > 0xF )
              v113 = *(_BYTE **)a1;
            v113[v111] = v12;
            v113[v111 + 1] = 0;
          }
          v7 = v150;
          v5 = v159;
          if ( v12 == 10 )
          {
            v4 = 0;
            v148 = 0;
          }
        }
        else if ( v4 == 4 )
        {
          v118 = *(_QWORD *)(a1 + 16);
          v119 = *(_QWORD *)(a1 + 24);
          if ( v118 >= v119 )
          {
            if ( v118 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_324;
            v121 = *(_QWORD *)(a1 + 24);
            v122 = (v118 + 1) | 0xF;
            if ( v122 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v123 = v119 >> 1;
              if ( v119 <= 0x7FFFFFFFFFFFFFFFLL - (v119 >> 1) )
              {
                if ( v122 < v119 + v123 )
                  v122 = v119 + v123;
              }
              else
              {
                v122 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v122 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v124 = (void *)operator_new(v122 + 1);
            *(_QWORD *)(a1 + 16) = v118 + 1;
            *(_QWORD *)(a1 + 24) = v122;
            if ( v121 <= 0xF )
            {
              memmove(v124, (const void *)a1, v118);
              *((_BYTE *)v124 + v118) = v12;
              *((_BYTE *)v124 + v118 + 1) = 0;
            }
            else
            {
              v125 = *(_QWORD **)a1;
              memmove(v124, *(const void **)a1, v118);
              *((_BYTE *)v124 + v118) = v12;
              *((_BYTE *)v124 + v118 + 1) = 0;
              if ( v121 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v125 - *(v125 - 1) - 8 > 0x1F )
                  goto LABEL_323;
                v125 = (_QWORD *)*(v125 - 1);
              }
              operator_delete(v125);
            }
            *(_QWORD *)a1 = v124;
            v5 = v159;
            v6 = v147;
            v2 = a2;
            v4 = v148;
          }
          else
          {
            *(_QWORD *)(a1 + 16) = v118 + 1;
            v120 = (_BYTE *)a1;
            if ( v119 > 0xF )
              v120 = *(_BYTE **)a1;
            v120[v118] = v12;
            v120[v118 + 1] = 0;
          }
          v7 = v150;
          if ( v12 == 93 )
          {
            v160 = 0;
            if ( sub_1E5DCE456D0(v2, v150, v6, &v160) )
            {
              v126 = v150 + 1;
              v149 = v126;
              v152 = v160;
              if ( v126 <= v160 )
              {
                do
                {
                  v127 = v2;
                  if ( v2[3] > 0xFu )
                    v127 = (_QWORD *)*v2;
                  v128 = *((_BYTE *)v127 + v126);
                  v129 = *(_QWORD *)(a1 + 16);
                  v130 = *(_QWORD *)(a1 + 24);
                  if ( v129 >= v130 )
                  {
                    if ( v129 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_324;
                    v132 = (v129 + 1) | 0xF;
                    if ( v132 <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v133 = v130 >> 1;
                      if ( v130 <= 0x7FFFFFFFFFFFFFFFLL - (v130 >> 1) )
                      {
                        if ( v132 < v130 + v133 )
                          v132 = v130 + v133;
                      }
                      else
                      {
                        v132 = 0x7FFFFFFFFFFFFFFFLL;
                      }
                    }
                    else
                    {
                      v132 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    v134 = (void *)operator_new(v132 + 1);
                    *(_QWORD *)(a1 + 16) = v129 + 1;
                    *(_QWORD *)(a1 + 24) = v132;
                    if ( v130 <= 0xF )
                    {
                      memmove(v134, (const void *)a1, v129);
                      *((_BYTE *)v134 + v129) = v128;
                      *((_BYTE *)v134 + v129 + 1) = 0;
                    }
                    else
                    {
                      v135 = *(_QWORD **)a1;
                      memmove(v134, *(const void **)a1, v129);
                      *((_BYTE *)v134 + v129) = v128;
                      *((_BYTE *)v134 + v129 + 1) = 0;
                      if ( v130 + 1 >= 0x1000 )
                      {
                        if ( (unsigned __int64)v135 - *(v135 - 1) - 8 > 0x1F )
                          goto LABEL_323;
                        v135 = (_QWORD *)*(v135 - 1);
                      }
                      operator_delete(v135);
                    }
                    *(_QWORD *)a1 = v134;
                    v2 = a2;
                  }
                  else
                  {
                    *(_QWORD *)(a1 + 16) = v129 + 1;
                    v131 = (_BYTE *)a1;
                    if ( v130 > 0xF )
                      v131 = *(_BYTE **)a1;
                    v131[v129] = v128;
                    v131[v129 + 1] = 0;
                  }
                  v126 = v149 + 1;
                  v149 = v126;
                }
                while ( v126 <= v152 );
                v6 = v147;
              }
              v4 = 0;
              v148 = 0;
              v7 = v152;
              v5 = v159;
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
                          v26 = v19 - v150 + 1;
                          v156 = 0;
                          v157 = 0;
                          if ( v17 < v150 )
                            sub_1E5DCC20E30(v11, v17, v26);
                          v27 = v17 - v150;
                          if ( v27 < v26 )
                            v26 = v27;
                          v28 = v2;
                          if ( v11 > 0xF )
                            v28 = (_QWORD *)*v2;
                          std::string::string(&v156, (char *)v28 + v150, v26);
                          v153 |= 4u;
                          v29 = &v156;
                          if ( *((_QWORD *)&v157 + 1) > 0xFu )
                            v29 = (__int128 *)v156;
                          sub_1E5DCC2A7F0((void **)a1, v29, v157);
                          if ( *((_QWORD *)&v157 + 1) > 0xFu )
                            sub_1E5DCC11830((__int64)&v156, (void *)v156, *((__int64 *)&v157 + 1));
                          v151 = v19;
                          v4 = 4;
                          v148 = 4;
                          v6 = v20;
                          v147 = v20;
                          v7 = v151;
                          goto LABEL_77;
                        }
                      }
                    }
                  }
                }
              }
LABEL_25:
              v22 = *(_QWORD *)(a1 + 16);
              v23 = *(_QWORD *)(a1 + 24);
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
                v32 = (char *)operator_new(v30 + 1);
                *(_QWORD *)(a1 + 16) = v22 + 1;
                *(_QWORD *)(a1 + 24) = v30;
                if ( v23 <= 0xF )
                {
                  memmove(v32, (const void *)a1, v22);
                  *(_WORD *)&v32[v22] = (unsigned __int8)v160;
                }
                else
                {
                  v33 = *(_QWORD **)a1;
                  memmove(v32, *(const void **)a1, v22);
                  *(_WORD *)&v32[v22] = (unsigned __int8)v160;
                  if ( v23 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
                      goto LABEL_323;
                    v33 = (_QWORD *)*(v33 - 1);
                  }
                  operator_delete(v33);
                }
                *(_QWORD *)a1 = v32;
              }
              else
              {
                *(_QWORD *)(a1 + 16) = v22 + 1;
                v24 = (_BYTE *)a1;
                if ( v23 > 0xF )
                  v24 = *(_BYTE **)a1;
                v24[v22] = 45;
                v24[v22 + 1] = 0;
              }
              v34 = *(_QWORD *)(a1 + 16);
              v35 = *(_QWORD *)(a1 + 24);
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
                v39 = (char *)operator_new(v37 + 1);
                *(_QWORD *)(a1 + 16) = v34 + 1;
                *(_QWORD *)(a1 + 24) = v37;
                if ( v35 <= 0xF )
                {
                  memmove(v39, (const void *)a1, v34);
                  *(_WORD *)&v39[v34] = 45;
                }
                else
                {
                  v40 = *(_QWORD **)a1;
                  memmove(v39, *(const void **)a1, v34);
                  *(_WORD *)&v39[v34] = 45;
                  if ( v35 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v40 - *(v40 - 1) - 8 > 0x1F )
                      goto LABEL_323;
                    v40 = (_QWORD *)*(v40 - 1);
                  }
                  operator_delete(v40);
                }
                *(_QWORD *)a1 = v39;
              }
              else
              {
                *(_QWORD *)(a1 + 16) = v34 + 1;
                v36 = (char *)a1;
                if ( v35 > 0xF )
                  v36 = *(char **)a1;
                *(_WORD *)&v36[v34] = 45;
              }
              v4 = 3;
              v148 = 3;
              goto LABEL_75;
            }
            break;
          case '"':
          case '\'':
            sub_1E5DCC29E30((void **)a1, v12);
            v4 = (v12 == 34) + 1;
            v148 = v4;
            v5 = v12;
            v159 = v12;
            v6 = v147;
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
              v5 = v159;
LABEL_151:
              sub_1E5DCC29E30((void **)a1, v12);
              v6 = v147;
              goto LABEL_77;
            }
            v48 = v44 - v7 + 1;
            v154 = 0;
            v155 = 0;
            v49 = v42 - v150;
            if ( v49 < v48 )
              v48 = v49;
            v50 = v2;
            if ( v11 > 0xF )
              v50 = (_QWORD *)*v2;
            v51 = (char *)v50 + v150;
            if ( v48 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_324:
              std::_Xlength_error();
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
              v53 = (void *)operator_new(v52 + 1);
              *(_QWORD *)&v154 = v53;
              *(_QWORD *)&v155 = v48;
              *((_QWORD *)&v155 + 1) = v52;
              memmove(v53, v51, v48);
              *((_BYTE *)v53 + v48) = 0;
            }
            else
            {
              *(_QWORD *)&v155 = v48;
              *((_QWORD *)&v155 + 1) = 15;
              memmove(&v154, v51, v48);
              *((_BYTE *)&v154 + v48) = 0;
              v52 = *((_QWORD *)&v155 + 1);
              v48 = v155;
              v53 = (void *)v154;
            }
            v153 |= 2u;
            v54 = &v154;
            if ( v52 > 0xF )
              v54 = (__int128 *)v53;
            sub_1E5DCC2A7F0((void **)a1, v54, v48);
            if ( *((_QWORD *)&v155 + 1) > 0xFu )
            {
              v55 = (void *)v154;
              if ( (unsigned __int64)(*((_QWORD *)&v155 + 1) + 1LL) >= 0x1000 )
              {
                v55 = *(void **)(v154 - 8);
                if ( (unsigned __int64)(v154 - (_QWORD)v55 - 8) > 0x1F )
LABEL_323:
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v55);
            }
            v7 = v44;
            v4 = 4;
            v148 = 4;
            v6 = v45;
            v147 = v45;
            v2 = a2;
            goto LABEL_76;
          case ',':
            for ( i = *(_QWORD *)(a1 + 16); i; i = *(_QWORD *)(a1 + 16) )
            {
              v57 = (char *)a1;
              v58 = *(_QWORD *)(a1 + 24);
              if ( v58 > 0xF )
                v57 = *(char **)a1;
              if ( v57[i - 1] != 32 )
                break;
              v59 = i - 1;
              *(_QWORD *)(a1 + 16) = i - 1;
              v60 = (_BYTE *)a1;
              if ( v58 > 0xF )
                v60 = *(_BYTE **)a1;
              v60[v59] = 0;
            }
            sub_1E5DCC2A7F0((void **)a1, ", ", 2u);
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
            v6 = v147;
            goto LABEL_77;
          case '.':
            if ( v14 == 46 )
            {
              for ( k = *(_QWORD *)(a1 + 16); k; k = *(_QWORD *)(a1 + 16) )
              {
                v65 = (char *)a1;
                v66 = *(_QWORD *)(a1 + 24);
                if ( v66 > 0xF )
                  v65 = *(char **)a1;
                if ( v65[k - 1] != 32 )
                  break;
                v67 = k - 1;
                *(_QWORD *)(a1 + 16) = k - 1;
                v68 = (_BYTE *)a1;
                if ( v66 > 0xF )
                  v68 = *(_BYTE **)a1;
                v68[v67] = 0;
              }
              sub_1E5DCC2A7F0((void **)a1, " .. ", 4u);
              ++v7;
              v6 = v147;
              goto LABEL_77;
            }
            goto LABEL_151;
          case '=':
            if ( v14 != 61 )
            {
              for ( m = *(_QWORD *)(a1 + 16); m; m = *(_QWORD *)(a1 + 16) )
              {
                v70 = (char *)a1;
                v71 = *(_QWORD *)(a1 + 24);
                if ( v71 > 0xF )
                  v70 = *(char **)a1;
                if ( v70[m - 1] != 32 )
                  break;
                v72 = m - 1;
                *(_QWORD *)(a1 + 16) = m - 1;
                v73 = (_BYTE *)a1;
                if ( v71 > 0xF )
                  v73 = *(_BYTE **)a1;
                v73[v72] = 0;
              }
              sub_1E5DCC2A7F0((void **)a1, " = ", 3u);
              v6 = v147;
              goto LABEL_77;
            }
LABEL_164:
            for ( n = *(_QWORD *)(a1 + 16); n; n = *(_QWORD *)(a1 + 16) )
            {
              v80 = (char *)a1;
              v81 = *(_QWORD *)(a1 + 24);
              if ( v81 > 0xF )
                v80 = *(char **)a1;
              if ( v80[n - 1] != 32 )
                break;
              v82 = n - 1;
              *(_QWORD *)(a1 + 16) = n - 1;
              v83 = (_BYTE *)a1;
              if ( v81 > 0xF )
                v83 = *(_BYTE **)a1;
              v83[v82] = 0;
            }
            sub_1E5DCC29E30((void **)a1, v12);
            v84 = *(_QWORD *)(a1 + 16);
            v85 = *(_QWORD *)(a1 + 24);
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
              v89 = (void *)operator_new(v87 + 1);
              *(_QWORD *)(a1 + 16) = v84 + 1;
              *(_QWORD *)(a1 + 24) = v87;
              if ( v85 <= 0xF )
              {
                memmove(v89, (const void *)a1, v84);
                *((_BYTE *)v89 + v84) = v14;
                *((_BYTE *)v89 + v84 + 1) = 0;
              }
              else
              {
                v90 = *(void **)a1;
                memmove(v89, *(const void **)a1, v84);
                *((_BYTE *)v89 + v84) = v14;
                *((_BYTE *)v89 + v84 + 1) = 0;
                sub_1E5DCC11830(a1, v90, v85);
              }
              *(_QWORD *)a1 = v89;
              v5 = v159;
              v4 = v148;
            }
            else
            {
              *(_QWORD *)(a1 + 16) = v84 + 1;
              v86 = (_BYTE *)a1;
              if ( v85 > 0xF )
                v86 = *(_BYTE **)a1;
              v86[v84] = v14;
              v86[v84 + 1] = 0;
            }
            sub_1E5DCC29E30((void **)a1, 32);
            v7 = v150 + 1;
            v2 = a2;
            v6 = v147;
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
            for ( ii = *(_QWORD *)(a1 + 16); ii; ii = *(_QWORD *)(a1 + 16) )
            {
              v75 = (char *)a1;
              v76 = *(_QWORD *)(a1 + 24);
              if ( v76 > 0xF )
                v75 = *(char **)a1;
              if ( v75[ii - 1] != 32 )
                break;
              v77 = ii - 1;
              *(_QWORD *)(a1 + 16) = ii - 1;
              v78 = (_BYTE *)a1;
              if ( v76 > 0xF )
                v78 = *(_BYTE **)a1;
              v78[v77] = 0;
            }
            sub_1E5DCC29E30((void **)a1, 32);
            sub_1E5DCC29E30((void **)a1, v12);
            sub_1E5DCC29E30((void **)a1, 32);
            v6 = v147;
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
            for ( jj = *(_QWORD *)(a1 + 16); jj; jj = *(_QWORD *)(a1 + 16) )
            {
              v102 = (char *)a1;
              v103 = *(_QWORD *)(a1 + 24);
              if ( v103 > 0xF )
                v102 = *(char **)a1;
              if ( v102[jj - 1] != 32 )
                break;
              v104 = jj - 1;
              *(_QWORD *)(a1 + 16) = jj - 1;
              v105 = (_BYTE *)a1;
              if ( v103 > 0xF )
                v105 = *(_BYTE **)a1;
              v105[v104] = 0;
            }
            sub_1E5DCC29E30((void **)a1, 40);
            v6 = v147;
            goto LABEL_77;
          }
          if ( v12 == 59 )
          {
            for ( kk = *(_QWORD *)(a1 + 16); kk; kk = *(_QWORD *)(a1 + 16) )
            {
              v107 = (char *)a1;
              v108 = *(_QWORD *)(a1 + 24);
              if ( v108 > 0xF )
                v107 = *(char **)a1;
              if ( v107[kk - 1] != 32 )
                break;
              v109 = kk - 1;
              *(_QWORD *)(a1 + 16) = kk - 1;
              v110 = (_BYTE *)a1;
              if ( v108 > 0xF )
                v110 = *(_BYTE **)a1;
              v110[v109] = 0;
            }
            sub_1E5DCC29E30((void **)a1, 59);
            v6 = v147;
            goto LABEL_77;
          }
          goto LABEL_151;
        }
        v91 = *(_QWORD *)(a1 + 16);
        if ( v91 )
        {
          do
          {
            v92 = (char *)a1;
            if ( *(_QWORD *)(a1 + 24) > 0xFu )
              v92 = *(char **)a1;
            if ( v92[v91 - 1] != 32 )
              break;
            --v91;
          }
          while ( v91 );
          if ( v91 )
          {
            v93 = (char *)a1;
            if ( *(_QWORD *)(a1 + 24) > 0xFu )
              v93 = *(char **)a1;
            v94 = (unsigned __int8)v93[v91 - 1];
            if ( (_BYTE)v94 == 41
              || (unsigned __int8)(v94 - 34) <= 0x3Bu && _bittest64(&v9, (char)(v94 - 34))
              || sub_1E5DCE454E0(v94)
              || (unsigned int)sub_1E5DD0CB230(v94, v95) )
            {
              for ( mm = *(_QWORD *)(a1 + 16); mm; mm = *(_QWORD *)(a1 + 16) )
              {
                v97 = (char *)a1;
                v98 = *(_QWORD *)(a1 + 24);
                if ( v98 > 0xF )
                  v97 = *(char **)a1;
                if ( v97[mm - 1] != 32 )
                  break;
                v99 = mm - 1;
                *(_QWORD *)(a1 + 16) = mm - 1;
                v100 = (_BYTE *)a1;
                if ( v98 > 0xF )
                  v100 = *(_BYTE **)a1;
                v100[v99] = 0;
              }
              sub_1E5DCC2A7F0((void **)a1, " - ", 3u);
              v4 = v148;
              v6 = v147;
              goto LABEL_77;
            }
            v4 = v148;
          }
        }
        sub_1E5DCC29E30((void **)a1, 45);
        v6 = v147;
      }
LABEL_77:
      v150 = ++v7;
      v8 = v2[2];
    }
    while ( v7 < v8 );
  }
  return a1;
}

