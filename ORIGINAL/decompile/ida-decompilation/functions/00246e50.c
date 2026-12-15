// RVA 0x246E50  EA 0x1E5DCE46E50  size 4770
// name sub_1E5DCE46E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCE46E50(unsigned __int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  unsigned __int64 *v3; // r13
  char v4; // r12
  int v5; // ebx
  char v6; // di
  __int64 v7; // r8
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned int v12; // r15d
  _QWORD *v13; // rax
  char v14; // cl
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v20; // rbx
  unsigned int v21; // edi
  _QWORD *v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rax
  _QWORD *v26; // rax
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  __int128 *v30; // rdx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r14
  _QWORD *v34; // rbx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // r14
  _QWORD *v41; // rbx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned int v46; // r12d
  _QWORD *v47; // rax
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rax
  _QWORD *v51; // rax
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rdx
  _QWORD *v54; // rax
  char *v55; // r15
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // r14
  __int128 *v58; // rdx
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r14
  _QWORD *v62; // rbx
  char v63; // al
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  unsigned __int64 v67; // rbx
  void *v68; // rdi
  __int128 *v69; // rax
  bool v70; // cf
  int v71; // eax
  unsigned __int64 i; // rdi
  _QWORD *v73; // rax
  unsigned __int8 v74; // bl
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // r8
  unsigned __int64 v77; // rax
  _QWORD *v78; // rax
  __int64 v79; // r9
  __int128 *v80; // rdx
  __int128 *v81; // rsi
  unsigned __int64 v82; // r14
  unsigned __int64 v83; // rbx
  __int64 v84; // rcx
  unsigned __int8 v85; // al
  int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  __int128 *v90; // rcx
  unsigned __int64 v91; // rcx
  int v92; // ecx
  __int64 v93; // rdx
  unsigned __int64 v94; // r8
  unsigned __int64 *v95; // rcx
  char v96; // cl
  __int128 *v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int128 *v100; // rcx
  __int128 *v101; // rcx
  __int128 *v102; // rcx
  __int128 *v103; // rdx
  __int64 v104; // r9
  __int128 *v105; // rdx
  __int64 v106; // rcx
  unsigned __int8 v107; // al
  int v108; // eax
  unsigned __int64 v109; // rdi
  unsigned __int64 v110; // rsi
  unsigned __int64 v111; // rax
  unsigned __int64 v112; // rbx
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // r14
  _QWORD *v115; // rbx
  unsigned __int64 v116; // rdi
  unsigned __int64 v117; // rcx
  unsigned __int64 v118; // rax
  unsigned __int64 v119; // r13
  unsigned __int64 v120; // rbx
  unsigned __int64 v121; // rdx
  unsigned __int64 v122; // rsi
  _QWORD *v123; // rbx
  unsigned __int64 v124; // r13
  _QWORD *v125; // rax
  char v126; // r12
  unsigned __int64 v127; // rdi
  unsigned __int64 v128; // rsi
  unsigned __int64 v129; // rax
  unsigned __int64 v130; // rbx
  unsigned __int64 v131; // rcx
  unsigned __int64 v132; // r14
  _QWORD *v133; // rbx
  _QWORD *v134; // rax
  char v135; // r12
  unsigned __int64 v136; // rdi
  unsigned __int64 v137; // rcx
  unsigned __int64 v138; // rax
  unsigned __int64 v139; // r15
  unsigned __int64 v140; // rbx
  unsigned __int64 v141; // rdx
  unsigned __int64 v142; // rsi
  _QWORD *v143; // rbx
  unsigned int v145; // [rsp+30h] [rbp-D0h]
  char v146; // [rsp+34h] [rbp-CCh] BYREF
  int v147; // [rsp+38h] [rbp-C8h]
  int v148; // [rsp+3Ch] [rbp-C4h] BYREF
  int v149; // [rsp+40h] [rbp-C0h]
  int v150; // [rsp+44h] [rbp-BCh] BYREF
  int v151; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v152; // [rsp+50h] [rbp-B0h]
  int v153; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v154; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v155; // [rsp+70h] [rbp-90h]
  unsigned __int64 v156; // [rsp+78h] [rbp-88h]
  _QWORD v157[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 *v158; // [rsp+90h] [rbp-70h] BYREF
  __int128 v159; // [rsp+98h] [rbp-68h] BYREF
  __int128 v160; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v161; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v162; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v163; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v164; // [rsp+D8h] [rbp-28h]
  _QWORD *v165; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v166; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v167; // [rsp+F8h] [rbp-8h]
  _QWORD v168[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v169[5]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v170[12]; // [rsp+140h] [rbp+40h] BYREF
  char v173; // [rsp+1C0h] [rbp+C0h]
  char v174; // [rsp+1C8h] [rbp+C8h]

  v2 = a2;
  v3 = a1;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v149 = 1;
  sub_1E5DCC1E9F0(a1, a2[2] + 64LL);
  v148 = 0;
  v150 = 0;
  v151 = 0;
  v146 = 0;
  v153 = -1;
  v4 = 0;
  v173 = 0;
  v5 = 0;
  v147 = 0;
  v6 = 0;
  v174 = 0;
  v7 = 0;
  v145 = 0;
  v158 = v3;
  v157[0] = &v158;
  v157[1] = v3;
  v165 = v2;
  v168[0] = &v165;
  v168[1] = v2;
  v170[0] = &v146;
  v170[1] = &v153;
  v170[2] = &v148;
  v169[0] = &v158;
  v169[1] = &v150;
  v169[2] = &v151;
  v169[3] = &v148;
  v169[4] = v170;
  v8 = 0;
  v152 = 0;
  v9 = v2[2];
  if ( v9 )
  {
    do
    {
      v10 = v2;
      v11 = v2[3];
      if ( v11 > 0xF )
        v10 = (_QWORD *)*v2;
      v12 = *((unsigned __int8 *)v10 + v8);
      if ( v8 + 1 >= v9 )
      {
        v14 = 0;
      }
      else
      {
        v13 = v2;
        if ( v11 > 0xF )
          v13 = (_QWORD *)*v2;
        v14 = *((_BYTE *)v13 + v8 + 1);
      }
      if ( v5 )
      {
        if ( (unsigned int)(v5 - 1) <= 1 )
        {
          sub_1E5DCC29E30(v3, v12);
          if ( (_BYTE)v12 != 92 || v8 + 1 >= v2[2] )
          {
            if ( (_BYTE)v12 == v6 )
              v5 = 0;
            goto LABEL_331;
          }
          v152 = ++v8;
          v134 = v2;
          if ( v2[3] > 0xFu )
            v134 = (_QWORD *)*v2;
          v135 = *((_BYTE *)v134 + v8);
          v136 = v3[2];
          v137 = v3[3];
          if ( v136 < v137 )
          {
            v3[2] = v136 + 1;
            v138 = (unsigned __int64)v3;
            if ( v137 > 0xF )
              v138 = *v3;
            *(_BYTE *)(v138 + v136) = v135;
            *(_BYTE *)(v138 + v136 + 1) = 0;
            v4 = v173;
            v7 = v145;
            v6 = v174;
            goto LABEL_333;
          }
          if ( v136 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_336;
          v139 = v3[3];
          v140 = (v136 + 1) | 0xF;
          if ( v140 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v141 = v137 >> 1;
            if ( v137 <= 0x7FFFFFFFFFFFFFFFLL - (v137 >> 1) )
            {
              if ( v140 < v141 + v137 )
                v140 = v141 + v137;
            }
            else
            {
              v140 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v140 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v142 = sub_1E5DCC108E0(v140 + 1);
          v3[2] = v136 + 1;
          v3[3] = v140;
          if ( v139 <= 0xF )
          {
            sub_1E5DD16B4D0(v142, v3, v136);
            *(_BYTE *)(v142 + v136) = v135;
            *(_BYTE *)(v142 + v136 + 1) = 0;
            *v3 = v142;
            v2 = a2;
            v5 = v147;
            v8 = v152;
            v4 = v173;
            v7 = v145;
            v6 = v174;
            goto LABEL_333;
          }
          v143 = (_QWORD *)*v3;
          sub_1E5DD16B4D0(v142, *v3, v136);
          *(_BYTE *)(v142 + v136) = v135;
          *(_BYTE *)(v142 + v136 + 1) = 0;
          if ( v139 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v143 - *(v143 - 1) - 8 > 0x1F )
            {
LABEL_335:
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
            v143 = (_QWORD *)*(v143 - 1);
          }
          sub_1E5DD09C290(v143);
          *v3 = v142;
          v4 = v173;
          goto LABEL_124;
        }
        if ( v5 == 3 )
        {
          v109 = v3[2];
          v110 = v3[3];
          if ( v109 >= v110 )
          {
            if ( v109 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_336;
            v112 = (v109 + 1) | 0xF;
            if ( v112 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v113 = v110 >> 1;
              if ( v110 <= 0x7FFFFFFFFFFFFFFFLL - (v110 >> 1) )
              {
                if ( v112 < v113 + v110 )
                  v112 = v113 + v110;
              }
              else
              {
                v112 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v112 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v114 = sub_1E5DCC108E0(v112 + 1);
            v3[2] = v109 + 1;
            v3[3] = v112;
            if ( v110 <= 0xF )
            {
              sub_1E5DD16B4D0(v114, v3, v109);
              *(_BYTE *)(v114 + v109) = v12;
              *(_BYTE *)(v114 + v109 + 1) = 0;
            }
            else
            {
              v115 = (_QWORD *)*v3;
              sub_1E5DD16B4D0(v114, *v3, v109);
              *(_BYTE *)(v114 + v109) = v12;
              *(_BYTE *)(v114 + v109 + 1) = 0;
              if ( v110 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v115 - *(v115 - 1) - 8 > 0x1F )
                  goto LABEL_335;
                v115 = (_QWORD *)*(v115 - 1);
              }
              sub_1E5DD09C290(v115);
            }
            *v3 = v114;
            v7 = v145;
            v4 = v173;
            v2 = a2;
          }
          else
          {
            v3[2] = v109 + 1;
            v111 = (unsigned __int64)v3;
            if ( v110 > 0xF )
              v111 = *v3;
            *(_BYTE *)(v111 + v109) = v12;
            *(_BYTE *)(v111 + v109 + 1) = 0;
          }
          v6 = v174;
          if ( (_BYTE)v12 != 10 )
            goto LABEL_307;
          v5 = 0;
          v147 = 0;
          v8 = v152;
        }
        else if ( v5 == 4 )
        {
          v116 = v3[2];
          v117 = v3[3];
          if ( v116 >= v117 )
          {
            if ( v116 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_336;
            v119 = v3[3];
            v120 = (v116 + 1) | 0xF;
            if ( v120 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v121 = v117 >> 1;
              if ( v117 <= 0x7FFFFFFFFFFFFFFFLL - (v117 >> 1) )
              {
                if ( v120 < v117 + v121 )
                  v120 = v117 + v121;
              }
              else
              {
                v120 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v120 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v122 = sub_1E5DCC108E0(v120 + 1);
            a1[2] = v116 + 1;
            a1[3] = v120;
            if ( v119 <= 0xF )
            {
              sub_1E5DD16B4D0(v122, a1, v116);
              *(_BYTE *)(v122 + v116) = v12;
              *(_BYTE *)(v122 + v116 + 1) = 0;
            }
            else
            {
              v123 = (_QWORD *)*a1;
              sub_1E5DD16B4D0(v122, *a1, v116);
              *(_BYTE *)(v122 + v116) = v12;
              *(_BYTE *)(v122 + v116 + 1) = 0;
              if ( v119 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v123 - *(v123 - 1) - 8 > 0x1F )
                  goto LABEL_335;
                v123 = (_QWORD *)*(v123 - 1);
              }
              sub_1E5DD09C290(v123);
            }
            *a1 = v122;
            LODWORD(v7) = v145;
            v4 = v173;
            v8 = v152;
            v2 = a2;
          }
          else
          {
            v3[2] = v116 + 1;
            v118 = (unsigned __int64)v3;
            if ( v117 > 0xF )
              v118 = *v3;
            *(_BYTE *)(v118 + v116) = v12;
            *(_BYTE *)(v118 + v116 + 1) = 0;
          }
          if ( (_BYTE)v12 == 93 )
          {
            v161 = 0;
            if ( sub_1E5DCE456D0(v2, v8, v7, &v161) )
            {
              v124 = v8 + 1;
              v8 = v161;
              v152 = v161;
              if ( v124 <= v161 )
              {
                do
                {
                  v125 = v2;
                  if ( v2[3] > 0xFu )
                    v125 = (_QWORD *)*v2;
                  v126 = *((_BYTE *)v125 + v124);
                  v127 = a1[2];
                  v128 = a1[3];
                  if ( v127 >= v128 )
                  {
                    if ( v127 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_336;
                    v130 = (v127 + 1) | 0xF;
                    if ( v130 <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v131 = v128 >> 1;
                      if ( v128 <= 0x7FFFFFFFFFFFFFFFLL - (v128 >> 1) )
                      {
                        if ( v130 < v131 + v128 )
                          v130 = v131 + v128;
                      }
                      else
                      {
                        v130 = 0x7FFFFFFFFFFFFFFFLL;
                      }
                    }
                    else
                    {
                      v130 = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    v132 = sub_1E5DCC108E0(v130 + 1);
                    a1[2] = v127 + 1;
                    a1[3] = v130;
                    if ( v128 <= 0xF )
                    {
                      sub_1E5DD16B4D0(v132, a1, v127);
                      *(_BYTE *)(v132 + v127) = v126;
                      *(_BYTE *)(v132 + v127 + 1) = 0;
                    }
                    else
                    {
                      v133 = (_QWORD *)*a1;
                      sub_1E5DD16B4D0(v132, *a1, v127);
                      *(_BYTE *)(v132 + v127) = v126;
                      *(_BYTE *)(v132 + v127 + 1) = 0;
                      if ( v128 + 1 >= 0x1000 )
                      {
                        if ( (unsigned __int64)v133 - *(v133 - 1) - 8 > 0x1F )
                          goto LABEL_335;
                        v133 = (_QWORD *)*(v133 - 1);
                      }
                      sub_1E5DD09C290(v133);
                    }
                    *a1 = v132;
                    v2 = a2;
                  }
                  else
                  {
                    a1[2] = v127 + 1;
                    v129 = (unsigned __int64)a1;
                    if ( v128 > 0xF )
                      v129 = *a1;
                    *(_BYTE *)(v129 + v127) = v126;
                    *(_BYTE *)(v129 + v127 + 1) = 0;
                  }
                  ++v124;
                  v8 = v152;
                }
                while ( v124 <= v152 );
                v7 = v145;
              }
              v5 = 0;
              v4 = v173;
              v6 = v174;
              goto LABEL_332;
            }
          }
LABEL_306:
          v6 = v174;
LABEL_307:
          v5 = v147;
          v8 = v152;
          v7 = v145;
        }
      }
      else
      {
        switch ( (_BYTE)v12 )
        {
          case '-':
            if ( v14 == 45 )
            {
              v15 = v8 + 2;
              if ( v8 + 2 < v9 )
              {
                v16 = v2;
                v17 = v2[3];
                if ( v17 > 0xF )
                  v16 = (_QWORD *)*v2;
                if ( *((_BYTE *)v16 + v8 + 2) == 91 )
                {
                  v18 = v2[2];
                  if ( v15 < v18 )
                  {
                    v19 = v2;
                    if ( v17 > 0xF )
                      v19 = (_QWORD *)*v2;
                    if ( *((_BYTE *)v19 + v15) == 91 )
                    {
                      v20 = v8 + 3;
                      v21 = 0;
                      if ( v8 + 3 < v18 )
                      {
                        while ( 1 )
                        {
                          v22 = v2;
                          if ( v17 > 0xF )
                            v22 = (_QWORD *)*v2;
                          if ( *((_BYTE *)v22 + v20) != 61 )
                            break;
                          ++v21;
                          if ( ++v20 >= v18 )
                            goto LABEL_25;
                        }
                        v26 = v2;
                        if ( v17 > 0xF )
                          v26 = (_QWORD *)*v2;
                        if ( *((_BYTE *)v26 + v20) == 91 )
                        {
                          v27 = v20 - v8 + 1;
                          v166 = 0;
                          v167 = 0;
                          if ( v18 < v8 )
                            goto LABEL_337;
                          v28 = v18 - v8;
                          if ( v28 < v27 )
                            v27 = v28;
                          v29 = v2;
                          if ( v17 > 0xF )
                            v29 = (_QWORD *)*v2;
                          sub_1E5DCC0CA90((__int64 *)&v166, (__int64)v29 + v8, v27);
                          v149 |= 4u;
                          v30 = &v166;
                          if ( *((_QWORD *)&v167 + 1) > 0xFu )
                            v30 = (__int128 *)v166;
                          sub_1E5DCC2A7F0(v3, (__int64)v30, v167);
                          sub_1E5DCC10CE0((__int64)&v166);
                          v8 = v20;
                          v5 = 4;
                          v7 = v21;
                          v145 = v21;
                          v6 = v174;
                          goto LABEL_332;
                        }
                      }
                    }
                  }
                }
              }
LABEL_25:
              v23 = v3[2];
              v24 = v3[3];
              if ( v23 >= v24 )
              {
                if ( v23 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_336;
                v31 = (v23 + 1) | 0xF;
                if ( v31 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v32 = v24 >> 1;
                  if ( v24 <= 0x7FFFFFFFFFFFFFFFLL - (v24 >> 1) )
                  {
                    if ( v31 < v32 + v24 )
                      v31 = v32 + v24;
                  }
                  else
                  {
                    v31 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v31 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v33 = sub_1E5DCC108E0(v31 + 1);
                v3[2] = v23 + 1;
                v3[3] = v31;
                if ( v24 <= 0xF )
                {
                  sub_1E5DD16B4D0(v33, v3, v23);
                  *(_BYTE *)(v23 + v33) = 45;
                  *(_BYTE *)(v23 + v33 + 1) = 0;
                }
                else
                {
                  v34 = (_QWORD *)*v3;
                  sub_1E5DD16B4D0(v33, *v3, v23);
                  *(_BYTE *)(v23 + v33) = 45;
                  *(_BYTE *)(v23 + v33 + 1) = 0;
                  if ( v24 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v34 - *(v34 - 1) - 8 > 0x1F )
                      goto LABEL_335;
                    v34 = (_QWORD *)*(v34 - 1);
                  }
                  sub_1E5DD09C290(v34);
                }
                v4 = v173;
                *v3 = v33;
              }
              else
              {
                v3[2] = v23 + 1;
                v25 = (unsigned __int64)v3;
                if ( v24 > 0xF )
                  v25 = *v3;
                *(_BYTE *)(v25 + v23) = 45;
                *(_BYTE *)(v25 + v23 + 1) = 0;
              }
              v35 = v3[2];
              v36 = v3[3];
              if ( v35 >= v36 )
              {
                if ( v35 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_336;
                v38 = (v35 + 1) | 0xF;
                if ( v38 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v39 = v36 >> 1;
                  if ( v36 <= 0x7FFFFFFFFFFFFFFFLL - (v36 >> 1) )
                  {
                    if ( v38 < v39 + v36 )
                      v38 = v39 + v36;
                  }
                  else
                  {
                    v38 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v38 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v40 = sub_1E5DCC108E0(v38 + 1);
                v3[2] = v35 + 1;
                v3[3] = v38;
                if ( v36 <= 0xF )
                {
                  sub_1E5DD16B4D0(v40, v3, v35);
                  *(_WORD *)(v40 + v35) = 45;
                }
                else
                {
                  v41 = (_QWORD *)*v3;
                  sub_1E5DD16B4D0(v40, *v3, v35);
                  *(_WORD *)(v40 + v35) = 45;
                  if ( v36 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v41 - *(v41 - 1) - 8 > 0x1F )
                      goto LABEL_335;
                    v41 = (_QWORD *)*(v41 - 1);
                  }
                  sub_1E5DD09C290(v41);
                }
                *v3 = v40;
              }
              else
              {
                v3[2] = v35 + 1;
                v37 = (unsigned __int64)v3;
                if ( v36 > 0xF )
                  v37 = *v3;
                *(_WORD *)(v37 + v35) = 45;
              }
              v5 = 3;
              v2 = a2;
              v8 = v152;
              v6 = v174;
              goto LABEL_331;
            }
            break;
          case '"':
          case '\'':
            sub_1E5DCC29E30(v3, v12);
            v5 = ((_BYTE)v12 == 34) + 1;
            v6 = v12;
            v174 = v12;
LABEL_331:
            v7 = v145;
LABEL_332:
            v147 = v5;
            goto LABEL_333;
          case '[':
            v42 = v2[2];
            if ( v8 < v42 )
            {
              v43 = v2;
              v44 = v2[3];
              if ( v44 > 0xF )
                v43 = (_QWORD *)*v2;
              if ( *((_BYTE *)v43 + v8) == 91 )
              {
                v45 = v8 + 1;
                v46 = 0;
                if ( v8 + 1 < v42 )
                {
                  while ( 1 )
                  {
                    v47 = v2;
                    if ( v44 > 0xF )
                      v47 = (_QWORD *)*v2;
                    if ( *((_BYTE *)v47 + v45) != 61 )
                      break;
                    ++v46;
                    if ( ++v45 >= v42 )
                      goto LABEL_85;
                  }
                  v51 = v2;
                  if ( v44 > 0xF )
                    v51 = (_QWORD *)*v2;
                  if ( *((_BYTE *)v51 + v45) == 91 )
                  {
                    v52 = v45 - v8 + 1;
                    v159 = 0;
                    v160 = 0;
                    v53 = v42 - v152;
                    if ( v53 < v52 )
                      v52 = v53;
                    v54 = v2;
                    if ( v44 > 0xF )
                      v54 = (_QWORD *)*v2;
                    v55 = (char *)v54 + v152;
                    if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_336:
                      sub_1E5DCC05CE0();
                    if ( v52 > 0xF )
                    {
                      v56 = v52 | 0xF;
                      if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                      {
                        if ( v56 < 0x16 )
                          v56 = 22;
                      }
                      else
                      {
                        v56 = 0x7FFFFFFFFFFFFFFFLL;
                      }
                      v57 = sub_1E5DCC108E0(v56 + 1);
                      *(_QWORD *)&v159 = v57;
                      *(_QWORD *)&v160 = v52;
                      *((_QWORD *)&v160 + 1) = v56;
                      sub_1E5DD16B4D0(v57, v55, v52);
                      *(_BYTE *)(v57 + v52) = 0;
                    }
                    else
                    {
                      *(_QWORD *)&v160 = v52;
                      *((_QWORD *)&v160 + 1) = 15;
                      sub_1E5DD16B4D0(&v159, v55, v52);
                      *((_BYTE *)&v159 + v52) = 0;
                      v56 = *((_QWORD *)&v160 + 1);
                      v52 = v160;
                      v57 = v159;
                    }
                    v149 |= 2u;
                    v58 = &v159;
                    if ( v56 > 0xF )
                      v58 = (__int128 *)v57;
                    sub_1E5DCC2A7F0(v3, (__int64)v58, v52);
                    if ( *((_QWORD *)&v160 + 1) > 0xFu )
                      sub_1E5DCC11830((__int64)&v159, (void *)v159, *((__int64 *)&v160 + 1));
                    v8 = v45;
                    v5 = 4;
                    v7 = v46;
                    v145 = v46;
                    v2 = a2;
                    v4 = v173;
                    v6 = v174;
                    goto LABEL_332;
                  }
                }
LABEL_85:
                v5 = v147;
                v4 = v173;
              }
            }
            ++v151;
            v48 = v3[2];
            v49 = v3[3];
            if ( v48 < v49 )
            {
              v3[2] = v48 + 1;
              v50 = (unsigned __int64)v3;
              if ( v49 > 0xF )
                v50 = *v3;
              *(_WORD *)(v48 + v50) = 91;
              v8 = v152;
              v6 = v174;
              goto LABEL_333;
            }
            if ( v48 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_336;
            v59 = (v48 + 1) | 0xF;
            if ( v59 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v60 = v49 >> 1;
              if ( v49 <= 0x7FFFFFFFFFFFFFFFLL - (v49 >> 1) )
              {
                if ( v59 < v49 + v60 )
                  v59 = v49 + v60;
              }
              else
              {
                v59 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v59 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v61 = sub_1E5DCC108E0(v59 + 1);
            v3[2] = v48 + 1;
            v3[3] = v59;
            if ( v49 <= 0xF )
            {
              sub_1E5DD16B4D0(v61, v3, v48);
              *(_WORD *)(v48 + v61) = 91;
            }
            else
            {
              v62 = (_QWORD *)*v3;
              sub_1E5DD16B4D0(v61, *v3, v48);
              *(_WORD *)(v48 + v61) = 91;
              if ( v49 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v62 - *(v62 - 1) - 8 > 0x1F )
                  goto LABEL_335;
                v62 = (_QWORD *)*(v62 - 1);
              }
              sub_1E5DD09C290(v62);
            }
            *v3 = v61;
LABEL_124:
            v8 = v152;
            v5 = v147;
            v2 = a2;
            v7 = v145;
            v6 = v174;
            goto LABEL_333;
          case ']':
            if ( v151 > 0 )
              --v151;
            sub_1E5DCC29E30(v3, 93);
            v7 = v145;
            goto LABEL_333;
          case '{':
            ++v150;
            sub_1E5DCC29E30(v3, 123);
            v7 = v145;
            goto LABEL_333;
          case '}':
            if ( v150 > 0 )
              --v150;
            sub_1E5DCC29E30(v3, 125);
            v7 = v145;
            goto LABEL_333;
          case ';':
            v4 = 0;
            v173 = 0;
            sub_1E5DCE48100(v157, v9, v7, 0x7FFFFFFFFFFFFFFFLL);
            v7 = v145;
            goto LABEL_333;
          case ',':
            sub_1E5DCC29E30(v3, 44);
            v7 = v145;
            goto LABEL_333;
        }
        if ( (unsigned int)sub_1E5DD0CB0C0(v12, v9, v7, 0x7FFFFFFFFFFFFFFFLL) || (_BYTE)v12 == 95 )
        {
          for ( i = v8 + 1; i < v2[2]; ++i )
          {
            v73 = v2;
            if ( v2[3] > 0xFu )
              v73 = (_QWORD *)*v2;
            v74 = *((_BYTE *)v73 + i);
            if ( !(unsigned int)sub_1E5DD0CB010(v74) && v74 != 95 )
              break;
          }
          v154 = 0;
          v155 = 0;
          v156 = 0;
          v75 = v2[2];
          if ( v75 < v8 )
LABEL_337:
            sub_1E5DCC20E30(v18, v17, v27);
          v76 = i - v8;
          v77 = v75 - v8;
          if ( v77 < i - v8 )
            v76 = v77;
          v78 = v2;
          if ( v2[3] > 0xFu )
            v78 = (_QWORD *)*v2;
          sub_1E5DCC0CA90((__int64 *)&v154, (__int64)v78 + v8, v76);
          v149 |= 8u;
          v80 = &v154;
          v81 = (__int128 *)v154;
          v82 = v156;
          if ( v156 > 0xF )
            v80 = (__int128 *)v154;
          v83 = v155;
          if ( v155 != 5 )
            goto LABEL_187;
          v84 = 0;
          while ( 1 )
          {
            v85 = *((_BYTE *)v80 + v84++);
            if ( v85 != aLocal_0[v84 - 1] )
              break;
            if ( v84 == 5 )
            {
              v86 = 0;
              goto LABEL_183;
            }
          }
          v86 = v85 < (unsigned __int8)aLocal_0[v84 - 1] ? -1 : 1;
LABEL_183:
          if ( v86 )
          {
LABEL_187:
            v90 = &v154;
            if ( v156 > 0xF )
              v90 = (__int128 *)v154;
            if ( v155 != 8 || (unsigned int)sub_1E5DD16BBF0(v90, "function", 8, v79) )
            {
              v4 = 0;
              v173 = 0;
              v97 = &v154;
              if ( v82 > 0xF )
                v97 = v81;
              if ( v83 == 3 && !(unsigned int)sub_1E5DD16BBF0(v97, "end", 3, v79) )
                goto LABEL_224;
              v100 = &v154;
              if ( v82 > 0xF )
                v100 = v81;
              if ( v83 == 4 && !(unsigned int)sub_1E5DD16BBF0(v100, "else", 4, v79) )
                goto LABEL_224;
              v101 = &v154;
              if ( v82 > 0xF )
                v101 = v81;
              if ( v83 == 6 && !(unsigned int)sub_1E5DD16BBF0(v101, "elseif", 6, v79) )
                goto LABEL_224;
              v102 = &v154;
              if ( v82 > 0xF )
                v102 = v81;
              if ( v83 == 5 && !(unsigned int)sub_1E5DD16BBF0(v102, "until", 5, v79)
                || (unsigned __int8)sub_1E5DCE483E0(v169, &v154) )
              {
LABEL_224:
                sub_1E5DCE48100(v157, v98, v99, v79);
              }
            }
            else
            {
              v146 = 1;
              if ( !v4 )
              {
                v91 = v158[2];
                if ( v91 )
                {
                  v92 = v91 - 1;
                  if ( v92 >= 0 )
                  {
                    v93 = v92;
                    v94 = v158[3];
                    while ( 1 )
                    {
                      v95 = v158;
                      if ( v94 > 0xF )
                        v95 = (unsigned __int64 *)*v158;
                      v96 = *((_BYTE *)v95 + v93);
                      if ( v96 != 32 && v96 != 9 )
                        break;
                      if ( --v93 < 0 )
                      {
                        v4 = 0;
                        v173 = 0;
                        goto LABEL_225;
                      }
                    }
                    if ( v96 != 10 && !v148 && !v150 && !v151 )
                      sub_1E5DCE48100(v157, v93, v94, v79);
                  }
                }
              }
              v4 = 0;
              v173 = 0;
            }
          }
          else
          {
            if ( (unsigned __int8)sub_1E5DCE483E0(v169, &v154) )
              sub_1E5DCE48100(v157, v87, v88, v89);
            v4 = 1;
            v173 = 1;
          }
LABEL_225:
          v103 = &v154;
          if ( v82 > 0xF )
            v103 = v81;
          sub_1E5DCC2A7F0(v3, (__int64)v103, v83);
          v105 = &v154;
          if ( v156 > 0xF )
            v105 = (__int128 *)v154;
          if ( v155 == 4 )
          {
            v106 = 0;
            while ( 1 )
            {
              v107 = *((_BYTE *)v105 + v106++);
              if ( v107 != aThen[v106 - 1] )
                break;
              if ( v106 == 4 )
              {
                v108 = 0;
                goto LABEL_235;
              }
            }
            v108 = v107 < (unsigned __int8)aThen[v106 - 1] ? -1 : 1;
LABEL_235:
            if ( !v108 )
              sub_1E5DCE48100(v157, v105, "then", v104);
          }
          v8 = i - 1;
          sub_1E5DCC10CE0((__int64)&v154);
          v2 = a2;
          v5 = v147;
          v7 = v145;
          v6 = v174;
          goto LABEL_333;
        }
        if ( (_BYTE)v12 == 40 )
        {
          ++v148;
          sub_1E5DCC29E30(v3, 40);
          if ( !v146 || v153 >= 0 )
            goto LABEL_307;
          v153 = v148;
          v7 = v145;
        }
        else if ( (_BYTE)v12 == 41 )
        {
          if ( v146 && v153 == v148 )
          {
            sub_1E5DCC29E30(v3, 41);
            --v148;
            v146 = 0;
            v153 = -1;
            v162 = 0;
            v163 = 0;
            v164 = 15;
            LOBYTE(v162) = 0;
            v63 = sub_1E5DCE481C0(v168, v8 + 1, &v162);
            v67 = v164;
            v68 = (void *)v162;
            if ( v63 )
            {
              v69 = &v162;
              if ( v164 > 0xF )
                v69 = (__int128 *)v162;
              if ( v163 != 3
                || ((v70 = *(_BYTE *)v69 < 0x65u, *(_BYTE *)v69 != 101)
                 || (v70 = *((_BYTE *)v69 + 1) < 0x6Eu, *((_BYTE *)v69 + 1) != 110)
                 || (v70 = *((_BYTE *)v69 + 2) < 0x64u, *((_BYTE *)v69 + 2) != 100)
                  ? (v71 = v70 ? -1 : 1)
                  : (v71 = 0),
                    v71) )
              {
                sub_1E5DCE48100(v157, v64, v65, v66);
              }
            }
            if ( v67 <= 0xF )
              goto LABEL_306;
            sub_1E5DCC11830((__int64)&v162, v68, v67);
            v5 = v147;
            v7 = v145;
            v6 = v174;
          }
          else
          {
            sub_1E5DCC29E30(v3, 41);
            if ( v148 <= 0 )
              goto LABEL_307;
            --v148;
            v7 = v145;
          }
        }
        else
        {
          sub_1E5DCC29E30(v3, v12);
          v7 = v145;
        }
      }
LABEL_333:
      v152 = ++v8;
      v9 = v2[2];
      v3 = a1;
    }
    while ( v8 < v9 );
  }
  return v3;
}

