// RVA 0x245D80  EA 0x1E5DCE45D80  size 4304
// name sub_1E5DCE45D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE45D80(unsigned __int64 *a1, _QWORD *a2)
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
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rax
  _QWORD *v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rdx
  _QWORD *v28; // rax
  __int128 *v29; // rdx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r15
  _QWORD *v33; // rbx
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r15
  _QWORD *v40; // rbx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rax
  unsigned __int64 v44; // r14
  int v45; // r13d
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  unsigned __int64 v48; // rsi
  unsigned __int64 v49; // rdx
  _QWORD *v50; // rax
  char *v51; // r12
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // r15
  __int128 *v54; // rdx
  void *v55; // rcx
  unsigned __int64 i; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rsi
  unsigned __int64 j; // rcx
  _QWORD *v63; // rax
  unsigned __int64 k; // rax
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rdx
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rax
  unsigned __int64 m; // rax
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // rax
  unsigned __int64 ii; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rax
  unsigned __int64 n; // rax
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // rdx
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // r15
  unsigned __int64 v86; // rax
  unsigned __int64 v87; // rbx
  unsigned __int64 v88; // rcx
  unsigned __int64 v89; // r14
  void *v90; // rbx
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rax
  unsigned __int64 v93; // rbx
  unsigned int v94; // ebx
  __int64 v95; // rdx
  unsigned __int64 mm; // rax
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // rdx
  unsigned __int64 v99; // rcx
  unsigned __int64 v100; // rax
  unsigned __int64 jj; // rax
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  unsigned __int64 v104; // rcx
  unsigned __int64 v105; // rax
  unsigned __int64 kk; // rax
  unsigned __int64 v107; // rcx
  unsigned __int64 v108; // rdx
  unsigned __int64 v109; // rcx
  unsigned __int64 v110; // rax
  unsigned __int64 v111; // rsi
  unsigned __int64 v112; // r14
  unsigned __int64 v113; // rax
  unsigned __int64 v114; // rbx
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // r15
  _QWORD *v117; // rbx
  unsigned __int64 v118; // rsi
  unsigned __int64 v119; // rcx
  unsigned __int64 v120; // rax
  unsigned __int64 v121; // r13
  unsigned __int64 v122; // rbx
  unsigned __int64 v123; // rdx
  unsigned __int64 v124; // r14
  _QWORD *v125; // rbx
  unsigned __int64 v126; // rsi
  _QWORD *v127; // rax
  char v128; // r13
  unsigned __int64 v129; // rsi
  unsigned __int64 v130; // r14
  unsigned __int64 v131; // rax
  unsigned __int64 v132; // rbx
  unsigned __int64 v133; // rcx
  unsigned __int64 v134; // r15
  _QWORD *v135; // rbx
  unsigned __int64 v136; // rsi
  _QWORD *v137; // rax
  char v138; // r12
  unsigned __int64 v139; // rsi
  unsigned __int64 v140; // rcx
  unsigned __int64 v141; // rax
  unsigned __int64 v142; // r13
  unsigned __int64 v143; // rbx
  unsigned __int64 v144; // rdx
  unsigned __int64 v145; // r14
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
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v153 = 1;
  sub_1E5DCC1E9F0(a1, a2[2]);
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
          sub_1E5DCC29E30(a1, v12);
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
          v139 = a1[2];
          v140 = a1[3];
          if ( v139 < v140 )
          {
            a1[2] = v139 + 1;
            v141 = (unsigned __int64)a1;
            if ( v140 > 0xF )
              v141 = *a1;
            *(_BYTE *)(v141 + v139) = v138;
            *(_BYTE *)(v141 + v139 + 1) = 0;
            v7 = v150;
            v6 = v147;
            goto LABEL_77;
          }
          if ( v139 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_324;
          v142 = a1[3];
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
          v145 = sub_1E5DCC108E0(v143 + 1);
          a1[2] = v139 + 1;
          a1[3] = v143;
          if ( v142 <= 0xF )
          {
            sub_1E5DD16B4D0(v145, a1, v139);
            *(_BYTE *)(v139 + v145) = v138;
            *(_BYTE *)(v139 + v145 + 1) = 0;
            *a1 = v145;
            v4 = v148;
          }
          else
          {
            v146 = (_QWORD *)*a1;
            sub_1E5DD16B4D0(v145, *a1, v139);
            *(_BYTE *)(v139 + v145) = v138;
            *(_BYTE *)(v139 + v145 + 1) = 0;
            if ( v142 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v146 - *(v146 - 1) - 8 > 0x1F )
                goto LABEL_323;
              v146 = (_QWORD *)*(v146 - 1);
            }
            sub_1E5DD09C290(v146);
            *a1 = v145;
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
          v111 = a1[2];
          v112 = a1[3];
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
            v116 = sub_1E5DCC108E0(v114 + 1);
            a1[2] = v111 + 1;
            a1[3] = v114;
            if ( v112 <= 0xF )
            {
              sub_1E5DD16B4D0(v116, a1, v111);
              v12 = v160;
              *(_WORD *)(v116 + v111) = (unsigned __int8)v160;
            }
            else
            {
              v117 = (_QWORD *)*a1;
              sub_1E5DD16B4D0(v116, *a1, v111);
              v12 = v160;
              *(_WORD *)(v116 + v111) = (unsigned __int8)v160;
              if ( v112 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v117 - *(v117 - 1) - 8 > 0x1F )
                  goto LABEL_323;
                v117 = (_QWORD *)*(v117 - 1);
              }
              sub_1E5DD09C290(v117);
            }
            *a1 = v116;
            v6 = v147;
            v2 = a2;
            v4 = v148;
          }
          else
          {
            a1[2] = v111 + 1;
            v113 = (unsigned __int64)a1;
            if ( v112 > 0xF )
              v113 = *a1;
            *(_BYTE *)(v113 + v111) = v12;
            *(_BYTE *)(v113 + v111 + 1) = 0;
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
          v118 = a1[2];
          v119 = a1[3];
          if ( v118 >= v119 )
          {
            if ( v118 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_324;
            v121 = a1[3];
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
            v124 = sub_1E5DCC108E0(v122 + 1);
            a1[2] = v118 + 1;
            a1[3] = v122;
            if ( v121 <= 0xF )
            {
              sub_1E5DD16B4D0(v124, a1, v118);
              *(_BYTE *)(v124 + v118) = v12;
              *(_BYTE *)(v124 + v118 + 1) = 0;
            }
            else
            {
              v125 = (_QWORD *)*a1;
              sub_1E5DD16B4D0(v124, *a1, v118);
              *(_BYTE *)(v124 + v118) = v12;
              *(_BYTE *)(v124 + v118 + 1) = 0;
              if ( v121 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v125 - *(v125 - 1) - 8 > 0x1F )
                  goto LABEL_323;
                v125 = (_QWORD *)*(v125 - 1);
              }
              sub_1E5DD09C290(v125);
            }
            *a1 = v124;
            v5 = v159;
            v6 = v147;
            v2 = a2;
            v4 = v148;
          }
          else
          {
            a1[2] = v118 + 1;
            v120 = (unsigned __int64)a1;
            if ( v119 > 0xF )
              v120 = *a1;
            *(_BYTE *)(v120 + v118) = v12;
            *(_BYTE *)(v120 + v118 + 1) = 0;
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
                  v129 = a1[2];
                  v130 = a1[3];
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
                    v134 = sub_1E5DCC108E0(v132 + 1);
                    a1[2] = v129 + 1;
                    a1[3] = v132;
                    if ( v130 <= 0xF )
                    {
                      sub_1E5DD16B4D0(v134, a1, v129);
                      *(_BYTE *)(v129 + v134) = v128;
                      *(_BYTE *)(v129 + v134 + 1) = 0;
                    }
                    else
                    {
                      v135 = (_QWORD *)*a1;
                      sub_1E5DD16B4D0(v134, *a1, v129);
                      *(_BYTE *)(v129 + v134) = v128;
                      *(_BYTE *)(v129 + v134 + 1) = 0;
                      if ( v130 + 1 >= 0x1000 )
                      {
                        if ( (unsigned __int64)v135 - *(v135 - 1) - 8 > 0x1F )
                          goto LABEL_323;
                        v135 = (_QWORD *)*(v135 - 1);
                      }
                      sub_1E5DD09C290(v135);
                    }
                    *a1 = v134;
                    v2 = a2;
                  }
                  else
                  {
                    a1[2] = v129 + 1;
                    v131 = (unsigned __int64)a1;
                    if ( v130 > 0xF )
                      v131 = *a1;
                    *(_BYTE *)(v131 + v129) = v128;
                    *(_BYTE *)(v131 + v129 + 1) = 0;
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
                          sub_1E5DCC0CA90((__int64 *)&v156, (__int64)v28 + v150, v26);
                          v153 |= 4u;
                          v29 = &v156;
                          if ( *((_QWORD *)&v157 + 1) > 0xFu )
                            v29 = (__int128 *)v156;
                          sub_1E5DCC2A7F0(a1, (__int64)v29, v157);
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
              v22 = a1[2];
              v23 = a1[3];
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
                a1[2] = v22 + 1;
                a1[3] = v30;
                if ( v23 <= 0xF )
                {
                  sub_1E5DD16B4D0(v32, a1, v22);
                  *(_WORD *)(v32 + v22) = (unsigned __int8)v160;
                }
                else
                {
                  v33 = (_QWORD *)*a1;
                  sub_1E5DD16B4D0(v32, *a1, v22);
                  *(_WORD *)(v32 + v22) = (unsigned __int8)v160;
                  if ( v23 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
                      goto LABEL_323;
                    v33 = (_QWORD *)*(v33 - 1);
                  }
                  sub_1E5DD09C290(v33);
                }
                *a1 = v32;
              }
              else
              {
                a1[2] = v22 + 1;
                v24 = (unsigned __int64)a1;
                if ( v23 > 0xF )
                  v24 = *a1;
                *(_BYTE *)(v24 + v22) = 45;
                *(_BYTE *)(v24 + v22 + 1) = 0;
              }
              v34 = a1[2];
              v35 = a1[3];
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
                a1[2] = v34 + 1;
                a1[3] = v37;
                if ( v35 <= 0xF )
                {
                  sub_1E5DD16B4D0(v39, a1, v34);
                  *(_WORD *)(v34 + v39) = 45;
                }
                else
                {
                  v40 = (_QWORD *)*a1;
                  sub_1E5DD16B4D0(v39, *a1, v34);
                  *(_WORD *)(v34 + v39) = 45;
                  if ( v35 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v40 - *(v40 - 1) - 8 > 0x1F )
                      goto LABEL_323;
                    v40 = (_QWORD *)*(v40 - 1);
                  }
                  sub_1E5DD09C290(v40);
                }
                *a1 = v39;
              }
              else
              {
                a1[2] = v34 + 1;
                v36 = (unsigned __int64)a1;
                if ( v35 > 0xF )
                  v36 = *a1;
                *(_WORD *)(v36 + v34) = 45;
              }
              v4 = 3;
              v148 = 3;
              goto LABEL_75;
            }
            break;
          case '"':
          case '\'':
            sub_1E5DCC29E30(a1, v12);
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
              sub_1E5DCC29E30(a1, v12);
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
              *(_QWORD *)&v154 = v53;
              *(_QWORD *)&v155 = v48;
              *((_QWORD *)&v155 + 1) = v52;
              sub_1E5DD16B4D0(v53, v51, v48);
              *(_BYTE *)(v48 + v53) = 0;
            }
            else
            {
              *(_QWORD *)&v155 = v48;
              *((_QWORD *)&v155 + 1) = 15;
              sub_1E5DD16B4D0(&v154, v51, v48);
              *((_BYTE *)&v154 + v48) = 0;
              v52 = *((_QWORD *)&v155 + 1);
              v48 = v155;
              v53 = v154;
            }
            v153 |= 2u;
            v54 = &v154;
            if ( v52 > 0xF )
              v54 = (__int128 *)v53;
            sub_1E5DCC2A7F0(a1, (__int64)v54, v48);
            if ( *((_QWORD *)&v155 + 1) > 0xFu )
            {
              v55 = (void *)v154;
              if ( (unsigned __int64)(*((_QWORD *)&v155 + 1) + 1LL) >= 0x1000 )
              {
                v55 = *(void **)(v154 - 8);
                if ( (unsigned __int64)(v154 - (_QWORD)v55 - 8) > 0x1F )
                {
LABEL_323:
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v55);
            }
            v7 = v44;
            v4 = 4;
            v148 = 4;
            v6 = v45;
            v147 = v45;
            v2 = a2;
            goto LABEL_76;
          case ',':
            for ( i = a1[2]; i; i = a1[2] )
            {
              v57 = (unsigned __int64)a1;
              v58 = a1[3];
              if ( v58 > 0xF )
                v57 = *a1;
              if ( *(_BYTE *)(v57 + i - 1) != 32 )
                break;
              v59 = i - 1;
              a1[2] = i - 1;
              v60 = (unsigned __int64)a1;
              if ( v58 > 0xF )
                v60 = *a1;
              *(_BYTE *)(v60 + v59) = 0;
            }
            sub_1E5DCC2A7F0(a1, (__int64)", ", 2u);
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
              for ( k = a1[2]; k; k = a1[2] )
              {
                v65 = (unsigned __int64)a1;
                v66 = a1[3];
                if ( v66 > 0xF )
                  v65 = *a1;
                if ( *(_BYTE *)(v65 + k - 1) != 32 )
                  break;
                v67 = k - 1;
                a1[2] = k - 1;
                v68 = (unsigned __int64)a1;
                if ( v66 > 0xF )
                  v68 = *a1;
                *(_BYTE *)(v68 + v67) = 0;
              }
              sub_1E5DCC2A7F0(a1, (__int64)" .. ", 4u);
              ++v7;
              v6 = v147;
              goto LABEL_77;
            }
            goto LABEL_151;
          case '=':
            if ( v14 != 61 )
            {
              for ( m = a1[2]; m; m = a1[2] )
              {
                v70 = (unsigned __int64)a1;
                v71 = a1[3];
                if ( v71 > 0xF )
                  v70 = *a1;
                if ( *(_BYTE *)(v70 + m - 1) != 32 )
                  break;
                v72 = m - 1;
                a1[2] = m - 1;
                v73 = (unsigned __int64)a1;
                if ( v71 > 0xF )
                  v73 = *a1;
                *(_BYTE *)(v73 + v72) = 0;
              }
              sub_1E5DCC2A7F0(a1, (__int64)" = ", 3u);
              v6 = v147;
              goto LABEL_77;
            }
LABEL_164:
            for ( n = a1[2]; n; n = a1[2] )
            {
              v80 = (unsigned __int64)a1;
              v81 = a1[3];
              if ( v81 > 0xF )
                v80 = *a1;
              if ( *(_BYTE *)(v80 + n - 1) != 32 )
                break;
              v82 = n - 1;
              a1[2] = n - 1;
              v83 = (unsigned __int64)a1;
              if ( v81 > 0xF )
                v83 = *a1;
              *(_BYTE *)(v83 + v82) = 0;
            }
            sub_1E5DCC29E30(a1, v12);
            v84 = a1[2];
            v85 = a1[3];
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
              a1[2] = v84 + 1;
              a1[3] = v87;
              if ( v85 <= 0xF )
              {
                sub_1E5DD16B4D0(v89, a1, v84);
                *(_BYTE *)(v89 + v84) = v14;
                *(_BYTE *)(v89 + v84 + 1) = 0;
              }
              else
              {
                v90 = (void *)*a1;
                sub_1E5DD16B4D0(v89, *a1, v84);
                *(_BYTE *)(v89 + v84) = v14;
                *(_BYTE *)(v89 + v84 + 1) = 0;
                sub_1E5DCC11830((__int64)a1, v90, v85);
              }
              *a1 = v89;
              v5 = v159;
              v4 = v148;
            }
            else
            {
              a1[2] = v84 + 1;
              v86 = (unsigned __int64)a1;
              if ( v85 > 0xF )
                v86 = *a1;
              *(_BYTE *)(v86 + v84) = v14;
              *(_BYTE *)(v86 + v84 + 1) = 0;
            }
            sub_1E5DCC29E30(a1, 32);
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
            for ( ii = a1[2]; ii; ii = a1[2] )
            {
              v75 = (unsigned __int64)a1;
              v76 = a1[3];
              if ( v76 > 0xF )
                v75 = *a1;
              if ( *(_BYTE *)(v75 + ii - 1) != 32 )
                break;
              v77 = ii - 1;
              a1[2] = ii - 1;
              v78 = (unsigned __int64)a1;
              if ( v76 > 0xF )
                v78 = *a1;
              *(_BYTE *)(v78 + v77) = 0;
            }
            sub_1E5DCC29E30(a1, 32);
            sub_1E5DCC29E30(a1, v12);
            sub_1E5DCC29E30(a1, 32);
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
            for ( jj = a1[2]; jj; jj = a1[2] )
            {
              v102 = (unsigned __int64)a1;
              v103 = a1[3];
              if ( v103 > 0xF )
                v102 = *a1;
              if ( *(_BYTE *)(v102 + jj - 1) != 32 )
                break;
              v104 = jj - 1;
              a1[2] = jj - 1;
              v105 = (unsigned __int64)a1;
              if ( v103 > 0xF )
                v105 = *a1;
              *(_BYTE *)(v105 + v104) = 0;
            }
            sub_1E5DCC29E30(a1, 40);
            v6 = v147;
            goto LABEL_77;
          }
          if ( v12 == 59 )
          {
            for ( kk = a1[2]; kk; kk = a1[2] )
            {
              v107 = (unsigned __int64)a1;
              v108 = a1[3];
              if ( v108 > 0xF )
                v107 = *a1;
              if ( *(_BYTE *)(v107 + kk - 1) != 32 )
                break;
              v109 = kk - 1;
              a1[2] = kk - 1;
              v110 = (unsigned __int64)a1;
              if ( v108 > 0xF )
                v110 = *a1;
              *(_BYTE *)(v110 + v109) = 0;
            }
            sub_1E5DCC29E30(a1, 59);
            v6 = v147;
            goto LABEL_77;
          }
          goto LABEL_151;
        }
        v91 = a1[2];
        if ( v91 )
        {
          do
          {
            v92 = (unsigned __int64)a1;
            if ( a1[3] > 0xF )
              v92 = *a1;
            if ( *(_BYTE *)(v92 + v91 - 1) != 32 )
              break;
            --v91;
          }
          while ( v91 );
          if ( v91 )
          {
            v93 = (unsigned __int64)a1;
            if ( a1[3] > 0xF )
              v93 = *a1;
            v94 = *(unsigned __int8 *)(v93 + v91 - 1);
            if ( (_BYTE)v94 == 41
              || (unsigned __int8)(v94 - 34) <= 0x3Bu && _bittest64(&v9, (char)(v94 - 34))
              || sub_1E5DCE454E0(v94)
              || (unsigned int)sub_1E5DD0CB230(v94, v95) )
            {
              for ( mm = a1[2]; mm; mm = a1[2] )
              {
                v97 = (unsigned __int64)a1;
                v98 = a1[3];
                if ( v98 > 0xF )
                  v97 = *a1;
                if ( *(_BYTE *)(v97 + mm - 1) != 32 )
                  break;
                v99 = mm - 1;
                a1[2] = mm - 1;
                v100 = (unsigned __int64)a1;
                if ( v98 > 0xF )
                  v100 = *a1;
                *(_BYTE *)(v100 + v99) = 0;
              }
              sub_1E5DCC2A7F0(a1, (__int64)" - ", 3u);
              v4 = v148;
              v6 = v147;
              goto LABEL_77;
            }
            v4 = v148;
          }
        }
        sub_1E5DCC29E30(a1, 45);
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

