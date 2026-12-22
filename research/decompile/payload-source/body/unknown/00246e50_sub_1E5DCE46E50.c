// RVA 0x246e50  size 4770 B  kind function
// class -
// symbol sub_1E5DCE46E50  category unknown
// body is Hex-Rays output, unmodified: 00246e50.c
// RVA 0x246E50  EA 0x1E5DCE46E50  size 4770
// name sub_1E5DCE46E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE46E50(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  _QWORD *v3; // r13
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
  size_t v23; // rdi
  unsigned __int64 v24; // rsi
  _BYTE *v25; // rax
  _QWORD *v26; // rax
  size_t v27; // r8
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  __int128 *v30; // rdx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  void *v33; // r14
  _QWORD *v34; // rbx
  size_t v35; // rdi
  unsigned __int64 v36; // rsi
  char *v37; // rax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  char *v40; // r14
  _QWORD *v41; // rbx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned int v46; // r12d
  _QWORD *v47; // rax
  size_t v48; // rdi
  unsigned __int64 v49; // rsi
  char *v50; // rax
  _QWORD *v51; // rax
  size_t v52; // rsi
  unsigned __int64 v53; // rdx
  _QWORD *v54; // rax
  char *v55; // r15
  unsigned __int64 v56; // rdi
  void *v57; // r14
  __int128 *v58; // rdx
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rcx
  char *v61; // r14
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
  size_t v76; // r8
  size_t v77; // rax
  _QWORD *v78; // rax
  __int128 *v79; // rdx
  __int128 *v80; // rsi
  unsigned __int64 v81; // r14
  size_t v82; // rbx
  __int64 v83; // rcx
  unsigned __int8 v84; // al
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // r9
  __int128 *v89; // rcx
  __int64 v90; // r9
  __int64 v91; // rcx
  int v92; // ecx
  __int64 v93; // rdx
  unsigned __int64 v94; // r8
  _QWORD *v95; // rcx
  char v96; // cl
  __int128 *v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  __int128 *v101; // rcx
  __int128 *v102; // rcx
  __int128 *v103; // rcx
  __int128 *v104; // rdx
  __int64 v105; // r9
  __int128 *v106; // rdx
  __int64 v107; // rcx
  unsigned __int8 v108; // al
  int v109; // eax
  size_t v110; // rdi
  unsigned __int64 v111; // rsi
  _BYTE *v112; // rax
  unsigned __int64 v113; // rbx
  unsigned __int64 v114; // rcx
  void *v115; // r14
  _QWORD *v116; // rbx
  size_t v117; // rdi
  unsigned __int64 v118; // rcx
  _BYTE *v119; // rax
  unsigned __int64 v120; // r13
  unsigned __int64 v121; // rbx
  unsigned __int64 v122; // rdx
  void *v123; // rsi
  _QWORD *v124; // rbx
  unsigned __int64 v125; // r13
  _QWORD *v126; // rax
  char v127; // r12
  size_t v128; // rdi
  unsigned __int64 v129; // rsi
  _BYTE *v130; // rax
  unsigned __int64 v131; // rbx
  unsigned __int64 v132; // rcx
  void *v133; // r14
  _QWORD *v134; // rbx
  _QWORD *v135; // rax
  char v136; // r12
  size_t v137; // rdi
  unsigned __int64 v138; // rcx
  _BYTE *v139; // rax
  unsigned __int64 v140; // r15
  unsigned __int64 v141; // rbx
  unsigned __int64 v142; // rdx
  void *v143; // rsi
  _QWORD *v144; // rbx
  unsigned int v146; // [rsp+30h] [rbp-D0h]
  char v147; // [rsp+34h] [rbp-CCh] BYREF
  int v148; // [rsp+38h] [rbp-C8h]
  int v149; // [rsp+3Ch] [rbp-C4h] BYREF
  int v150; // [rsp+40h] [rbp-C0h]
  int v151; // [rsp+44h] [rbp-BCh] BYREF
  int v152; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v153; // [rsp+50h] [rbp-B0h]
  int v154; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v155; // [rsp+60h] [rbp-A0h] BYREF
  size_t v156; // [rsp+70h] [rbp-90h]
  unsigned __int64 v157; // [rsp+78h] [rbp-88h]
  _QWORD v158[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v159; // [rsp+90h] [rbp-70h] BYREF
  __int128 v160; // [rsp+98h] [rbp-68h] BYREF
  __int128 v161; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v162; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v163; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v164; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v165; // [rsp+D8h] [rbp-28h]
  _QWORD *v166; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v167; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v168; // [rsp+F8h] [rbp-8h]
  _QWORD v169[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v170[5]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v171[12]; // [rsp+140h] [rbp+40h] BYREF
  char v174; // [rsp+1C0h] [rbp+C0h]
  char v175; // [rsp+1C8h] [rbp+C8h]

  v2 = a2;
  v3 = a1;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v150 = 1;
  sub_1E5DCC1E9F0((void **)a1, a2[2] + 64LL);
  v149 = 0;
  v151 = 0;
  v152 = 0;
  v147 = 0;
  v154 = -1;
  v4 = 0;
  v174 = 0;
  v5 = 0;
  v148 = 0;
  v6 = 0;
  v175 = 0;
  v7 = 0;
  v146 = 0;
  v159 = v3;
  v158[0] = &v159;
  v158[1] = v3;
  v166 = v2;
  v169[0] = &v166;
  v169[1] = v2;
  v171[0] = &v147;
  v171[1] = &v154;
  v171[2] = &v149;
  v170[0] = &v159;
  v170[1] = &v151;
  v170[2] = &v152;
  v170[3] = &v149;
  v170[4] = v171;
  v8 = 0;
  v153 = 0;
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
          sub_1E5DCC29E30((void **)v3, v12);
          if ( (_BYTE)v12 != 92 || v8 + 1 >= v2[2] )
          {
            if ( (_BYTE)v12 == v6 )
              v5 = 0;
            goto LABEL_331;
          }
          v153 = ++v8;
          v135 = v2;
          if ( v2[3] > 0xFu )
            v135 = (_QWORD *)*v2;
          v136 = *((_BYTE *)v135 + v8);
          v137 = v3[2];
          v138 = v3[3];
          if ( v137 < v138 )
          {
            v3[2] = v137 + 1;
            v139 = v3;
            if ( v138 > 0xF )
              v139 = (_BYTE *)*v3;
            v139[v137] = v136;
            v139[v137 + 1] = 0;
            v4 = v174;
            v7 = v146;
            v6 = v175;
            goto LABEL_333;
          }
          if ( v137 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_336;
          v140 = v3[3];
          v141 = (v137 + 1) | 0xF;
          if ( v141 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v142 = v138 >> 1;
            if ( v138 <= 0x7FFFFFFFFFFFFFFFLL - (v138 >> 1) )
            {
              if ( v141 < v142 + v138 )
                v141 = v142 + v138;
            }
            else
            {
              v141 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v141 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v143 = (void *)operator_new(v141 + 1);
          v3[2] = v137 + 1;
          v3[3] = v141;
          if ( v140 <= 0xF )
          {
            memmove(v143, v3, v137);
            *((_BYTE *)v143 + v137) = v136;
            *((_BYTE *)v143 + v137 + 1) = 0;
            *v3 = v143;
            v2 = a2;
            v5 = v148;
            v8 = v153;
            v4 = v174;
            v7 = v146;
            v6 = v175;
            goto LABEL_333;
          }
          v144 = (_QWORD *)*v3;
          memmove(v143, (const void *)*v3, v137);
          *((_BYTE *)v143 + v137) = v136;
          *((_BYTE *)v143 + v137 + 1) = 0;
          if ( v140 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v144 - *(v144 - 1) - 8 > 0x1F )
LABEL_335:
              invalid_parameter_noinfo_noreturn();
            v144 = (_QWORD *)*(v144 - 1);
          }
          operator_delete(v144);
          *v3 = v143;
          v4 = v174;
          goto LABEL_124;
        }
        if ( v5 == 3 )
        {
          v110 = v3[2];
          v111 = v3[3];
          if ( v110 >= v111 )
          {
            if ( v110 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_336;
            v113 = (v110 + 1) | 0xF;
            if ( v113 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v114 = v111 >> 1;
              if ( v111 <= 0x7FFFFFFFFFFFFFFFLL - (v111 >> 1) )
              {
                if ( v113 < v114 + v111 )
                  v113 = v114 + v111;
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
            v115 = (void *)operator_new(v113 + 1);
            v3[2] = v110 + 1;
            v3[3] = v113;
            if ( v111 <= 0xF )
            {
              memmove(v115, v3, v110);
              *((_BYTE *)v115 + v110) = v12;
              *((_BYTE *)v115 + v110 + 1) = 0;
            }
            else
            {
              v116 = (_QWORD *)*v3;
              memmove(v115, (const void *)*v3, v110);
              *((_BYTE *)v115 + v110) = v12;
              *((_BYTE *)v115 + v110 + 1) = 0;
              if ( v111 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v116 - *(v116 - 1) - 8 > 0x1F )
                  goto LABEL_335;
                v116 = (_QWORD *)*(v116 - 1);
              }
              operator_delete(v116);
            }
            *v3 = v115;
            v7 = v146;
            v4 = v174;
            v2 = a2;
          }
          else
          {
            v3[2] = v110 + 1;
            v112 = v3;
            if ( v111 > 0xF )
              v112 = (_BYTE *)*v3;
            v112[v110] = v12;
            v112[v110 + 1] = 0;
          }
          v6 = v175;
          if ( (_BYTE)v12 != 10 )
            goto LABEL_307;
          v5 = 0;
          v148 = 0;
          v8 = v153;
        }
        else if ( v5 == 4 )
        {
          v117 = v3[2];
          v118 = v3[3];
          if ( v117 >= v118 )
          {
            if ( v117 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_336;
            v120 = v3[3];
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
            v123 = (void *)operator_new(v121 + 1);
            a1[2] = v117 + 1;
            a1[3] = v121;
            if ( v120 <= 0xF )
            {
              memmove(v123, a1, v117);
              *((_BYTE *)v123 + v117) = v12;
              *((_BYTE *)v123 + v117 + 1) = 0;
            }
            else
            {
              v124 = (_QWORD *)*a1;
              memmove(v123, (const void *)*a1, v117);
              *((_BYTE *)v123 + v117) = v12;
              *((_BYTE *)v123 + v117 + 1) = 0;
              if ( v120 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v124 - *(v124 - 1) - 8 > 0x1F )
                  goto LABEL_335;
                v124 = (_QWORD *)*(v124 - 1);
              }
              operator_delete(v124);
            }
            *a1 = v123;
            LODWORD(v7) = v146;
            v4 = v174;
            v8 = v153;
            v2 = a2;
          }
          else
          {
            v3[2] = v117 + 1;
            v119 = v3;
            if ( v118 > 0xF )
              v119 = (_BYTE *)*v3;
            v119[v117] = v12;
            v119[v117 + 1] = 0;
          }
          if ( (_BYTE)v12 == 93 )
          {
            v162 = 0;
            if ( sub_1E5DCE456D0(v2, v8, v7, &v162) )
            {
              v125 = v8 + 1;
              v8 = v162;
              v153 = v162;
              if ( v125 <= v162 )
              {
                do
                {
                  v126 = v2;
                  if ( v2[3] > 0xFu )
                    v126 = (_QWORD *)*v2;
                  v127 = *((_BYTE *)v126 + v125);
                  v128 = a1[2];
                  v129 = a1[3];
                  if ( v128 >= v129 )
                  {
                    if ( v128 == 0x7FFFFFFFFFFFFFFFLL )
                      goto LABEL_336;
                    v131 = (v128 + 1) | 0xF;
                    if ( v131 <= 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v132 = v129 >> 1;
                      if ( v129 <= 0x7FFFFFFFFFFFFFFFLL - (v129 >> 1) )
                      {
                        if ( v131 < v132 + v129 )
                          v131 = v132 + v129;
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
                    v133 = (void *)operator_new(v131 + 1);
                    a1[2] = v128 + 1;
                    a1[3] = v131;
                    if ( v129 <= 0xF )
                    {
                      memmove(v133, a1, v128);
                      *((_BYTE *)v133 + v128) = v127;
                      *((_BYTE *)v133 + v128 + 1) = 0;
                    }
                    else
                    {
                      v134 = (_QWORD *)*a1;
                      memmove(v133, (const void *)*a1, v128);
                      *((_BYTE *)v133 + v128) = v127;
                      *((_BYTE *)v133 + v128 + 1) = 0;
                      if ( v129 + 1 >= 0x1000 )
                      {
                        if ( (unsigned __int64)v134 - *(v134 - 1) - 8 > 0x1F )
                          goto LABEL_335;
                        v134 = (_QWORD *)*(v134 - 1);
                      }
                      operator_delete(v134);
                    }
                    *a1 = v133;
                    v2 = a2;
                  }
                  else
                  {
                    a1[2] = v128 + 1;
                    v130 = a1;
                    if ( v129 > 0xF )
                      v130 = (_BYTE *)*a1;
                    v130[v128] = v127;
                    v130[v128 + 1] = 0;
                  }
                  ++v125;
                  v8 = v153;
                }
                while ( v125 <= v153 );
                v7 = v146;
              }
              v5 = 0;
              v4 = v174;
              v6 = v175;
              goto LABEL_332;
            }
          }
LABEL_306:
          v6 = v175;
LABEL_307:
          v5 = v148;
          v8 = v153;
          v7 = v146;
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
                          v167 = 0;
                          v168 = 0;
                          if ( v18 < v8 )
                            goto LABEL_337;
                          v28 = v18 - v8;
                          if ( v28 < v27 )
                            v27 = v28;
                          v29 = v2;
                          if ( v17 > 0xF )
                            v29 = (_QWORD *)*v2;
                          std::string::string(&v167, (char *)v29 + v8, v27);
                          v150 |= 4u;
                          v30 = &v167;
                          if ( *((_QWORD *)&v168 + 1) > 0xFu )
                            v30 = (__int128 *)v167;
                          sub_1E5DCC2A7F0((void **)v3, v30, v168);
                          std::string::_Tidy_deallocate((__int64)&v167);
                          v8 = v20;
                          v5 = 4;
                          v7 = v21;
                          v146 = v21;
                          v6 = v175;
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
                v33 = (void *)operator_new(v31 + 1);
                v3[2] = v23 + 1;
                v3[3] = v31;
                if ( v24 <= 0xF )
                {
                  memmove(v33, v3, v23);
                  *((_BYTE *)v33 + v23) = 45;
                  *((_BYTE *)v33 + v23 + 1) = 0;
                }
                else
                {
                  v34 = (_QWORD *)*v3;
                  memmove(v33, (const void *)*v3, v23);
                  *((_BYTE *)v33 + v23) = 45;
                  *((_BYTE *)v33 + v23 + 1) = 0;
                  if ( v24 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v34 - *(v34 - 1) - 8 > 0x1F )
                      goto LABEL_335;
                    v34 = (_QWORD *)*(v34 - 1);
                  }
                  operator_delete(v34);
                }
                v4 = v174;
                *v3 = v33;
              }
              else
              {
                v3[2] = v23 + 1;
                v25 = v3;
                if ( v24 > 0xF )
                  v25 = (_BYTE *)*v3;
                v25[v23] = 45;
                v25[v23 + 1] = 0;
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
                v40 = (char *)operator_new(v38 + 1);
                v3[2] = v35 + 1;
                v3[3] = v38;
                if ( v36 <= 0xF )
                {
                  memmove(v40, v3, v35);
                  *(_WORD *)&v40[v35] = 45;
                }
                else
                {
                  v41 = (_QWORD *)*v3;
                  memmove(v40, (const void *)*v3, v35);
                  *(_WORD *)&v40[v35] = 45;
                  if ( v36 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v41 - *(v41 - 1) - 8 > 0x1F )
                      goto LABEL_335;
                    v41 = (_QWORD *)*(v41 - 1);
                  }
                  operator_delete(v41);
                }
                *v3 = v40;
              }
              else
              {
                v3[2] = v35 + 1;
                v37 = (char *)v3;
                if ( v36 > 0xF )
                  v37 = (char *)*v3;
                *(_WORD *)&v37[v35] = 45;
              }
              v5 = 3;
              v2 = a2;
              v8 = v153;
              v6 = v175;
              goto LABEL_331;
            }
            break;
          case '"':
          case '\'':
            sub_1E5DCC29E30((void **)v3, v12);
            v5 = ((_BYTE)v12 == 34) + 1;
            v6 = v12;
            v175 = v12;
LABEL_331:
            v7 = v146;
LABEL_332:
            v148 = v5;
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
                    v160 = 0;
                    v161 = 0;
                    v53 = v42 - v153;
                    if ( v53 < v52 )
                      v52 = v53;
                    v54 = v2;
                    if ( v44 > 0xF )
                      v54 = (_QWORD *)*v2;
                    v55 = (char *)v54 + v153;
                    if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_336:
                      std::_Xlength_error();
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
                      v57 = (void *)operator_new(v56 + 1);
                      *(_QWORD *)&v160 = v57;
                      *(_QWORD *)&v161 = v52;
                      *((_QWORD *)&v161 + 1) = v56;
                      memmove(v57, v55, v52);
                      *((_BYTE *)v57 + v52) = 0;
                    }
                    else
                    {
                      *(_QWORD *)&v161 = v52;
                      *((_QWORD *)&v161 + 1) = 15;
                      memmove(&v160, v55, v52);
                      *((_BYTE *)&v160 + v52) = 0;
                      v56 = *((_QWORD *)&v161 + 1);
                      v52 = v161;
                      v57 = (void *)v160;
                    }
                    v150 |= 2u;
                    v58 = &v160;
                    if ( v56 > 0xF )
                      v58 = (__int128 *)v57;
                    sub_1E5DCC2A7F0((void **)v3, v58, v52);
                    if ( *((_QWORD *)&v161 + 1) > 0xFu )
                      sub_1E5DCC11830((__int64)&v160, (void *)v160, *((__int64 *)&v161 + 1));
                    v8 = v45;
                    v5 = 4;
                    v7 = v46;
                    v146 = v46;
                    v2 = a2;
                    v4 = v174;
                    v6 = v175;
                    goto LABEL_332;
                  }
                }
LABEL_85:
                v5 = v148;
                v4 = v174;
              }
            }
            ++v152;
            v48 = v3[2];
            v49 = v3[3];
            if ( v48 < v49 )
            {
              v3[2] = v48 + 1;
              v50 = (char *)v3;
              if ( v49 > 0xF )
                v50 = (char *)*v3;
              *(_WORD *)&v50[v48] = 91;
              v8 = v153;
              v6 = v175;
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
            v61 = (char *)operator_new(v59 + 1);
            v3[2] = v48 + 1;
            v3[3] = v59;
            if ( v49 <= 0xF )
            {
              memmove(v61, v3, v48);
              *(_WORD *)&v61[v48] = 91;
            }
            else
            {
              v62 = (_QWORD *)*v3;
              memmove(v61, (const void *)*v3, v48);
              *(_WORD *)&v61[v48] = 91;
              if ( v49 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v62 - *(v62 - 1) - 8 > 0x1F )
                  goto LABEL_335;
                v62 = (_QWORD *)*(v62 - 1);
              }
              operator_delete(v62);
            }
            *v3 = v61;
LABEL_124:
            v8 = v153;
            v5 = v148;
            v2 = a2;
            v7 = v146;
            v6 = v175;
            goto LABEL_333;
          case ']':
            if ( v152 > 0 )
              --v152;
            sub_1E5DCC29E30((void **)v3, 93);
            v7 = v146;
            goto LABEL_333;
          case '{':
            ++v151;
            sub_1E5DCC29E30((void **)v3, 123);
            v7 = v146;
            goto LABEL_333;
          case '}':
            if ( v151 > 0 )
              --v151;
            sub_1E5DCC29E30((void **)v3, 125);
            v7 = v146;
            goto LABEL_333;
          case ';':
            v4 = 0;
            v174 = 0;
            sub_1E5DCE48100(v158, v9, v7, 0x7FFFFFFFFFFFFFFFLL);
            v7 = v146;
            goto LABEL_333;
          case ',':
            sub_1E5DCC29E30((void **)v3, 44);
            v7 = v146;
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
          v155 = 0;
          v156 = 0;
          v157 = 0;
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
          std::string::string(&v155, (char *)v78 + v8, v76);
          v150 |= 8u;
          v79 = &v155;
          v80 = (__int128 *)v155;
          v81 = v157;
          if ( v157 > 0xF )
            v79 = (__int128 *)v155;
          v82 = v156;
          if ( v156 != 5 )
            goto LABEL_187;
          v83 = 0;
          while ( 1 )
          {
            v84 = *((_BYTE *)v79 + v83++);
            if ( v84 != aLocal_0[v83 - 1] )
              break;
            if ( v83 == 5 )
            {
              v85 = 0;
              goto LABEL_183;
            }
          }
          v85 = v84 < (unsigned __int8)aLocal_0[v83 - 1] ? -1 : 1;
LABEL_183:
          if ( v85 )
          {
LABEL_187:
            v89 = &v155;
            if ( v157 > 0xF )
              v89 = (__int128 *)v155;
            if ( v156 == 8 && !memcmp(v89, "function", 8u) )
            {
              v147 = 1;
              if ( !v4 )
              {
                v91 = v159[2];
                if ( v91 )
                {
                  v92 = v91 - 1;
                  if ( v92 >= 0 )
                  {
                    v93 = v92;
                    v94 = v159[3];
                    while ( 1 )
                    {
                      v95 = v159;
                      if ( v94 > 0xF )
                        v95 = (_QWORD *)*v159;
                      v96 = *((_BYTE *)v95 + v93);
                      if ( v96 != 32 && v96 != 9 )
                        break;
                      if ( --v93 < 0 )
                      {
                        v4 = 0;
                        v174 = 0;
                        goto LABEL_225;
                      }
                    }
                    if ( v96 != 10 && !v149 && !v151 && !v152 )
                      sub_1E5DCE48100(v158, v93, v94, v90);
                  }
                }
              }
              v4 = 0;
              v174 = 0;
            }
            else
            {
              v4 = 0;
              v174 = 0;
              v97 = &v155;
              if ( v81 > 0xF )
                v97 = v80;
              if ( v82 == 3 && !memcmp(v97, "end", 3u) )
                goto LABEL_224;
              v101 = &v155;
              if ( v81 > 0xF )
                v101 = v80;
              if ( v82 == 4 && !memcmp(v101, "else", 4u) )
                goto LABEL_224;
              v102 = &v155;
              if ( v81 > 0xF )
                v102 = v80;
              if ( v82 == 6 && !memcmp(v102, "elseif", 6u) )
                goto LABEL_224;
              v103 = &v155;
              if ( v81 > 0xF )
                v103 = v80;
              if ( v82 == 5 && !memcmp(v103, "until", 5u) || (unsigned __int8)sub_1E5DCE483E0(v170, &v155) )
LABEL_224:
                sub_1E5DCE48100(v158, v98, v99, v100);
            }
          }
          else
          {
            if ( (unsigned __int8)sub_1E5DCE483E0(v170, &v155) )
              sub_1E5DCE48100(v158, v86, v87, v88);
            v4 = 1;
            v174 = 1;
          }
LABEL_225:
          v104 = &v155;
          if ( v81 > 0xF )
            v104 = v80;
          sub_1E5DCC2A7F0((void **)v3, v104, v82);
          v106 = &v155;
          if ( v157 > 0xF )
            v106 = (__int128 *)v155;
          if ( v156 == 4 )
          {
            v107 = 0;
            while ( 1 )
            {
              v108 = *((_BYTE *)v106 + v107++);
              if ( v108 != aThen[v107 - 1] )
                break;
              if ( v107 == 4 )
              {
                v109 = 0;
                goto LABEL_235;
              }
            }
            v109 = v108 < (unsigned __int8)aThen[v107 - 1] ? -1 : 1;
LABEL_235:
            if ( !v109 )
              sub_1E5DCE48100(v158, v106, "then", v105);
          }
          v8 = i - 1;
          std::string::_Tidy_deallocate((__int64)&v155);
          v2 = a2;
          v5 = v148;
          v7 = v146;
          v6 = v175;
          goto LABEL_333;
        }
        if ( (_BYTE)v12 == 40 )
        {
          ++v149;
          sub_1E5DCC29E30((void **)v3, 40);
          if ( !v147 || v154 >= 0 )
            goto LABEL_307;
          v154 = v149;
          v7 = v146;
        }
        else if ( (_BYTE)v12 == 41 )
        {
          if ( v147 && v154 == v149 )
          {
            sub_1E5DCC29E30((void **)v3, 41);
            --v149;
            v147 = 0;
            v154 = -1;
            v163 = 0;
            v164 = 0;
            v165 = 15;
            LOBYTE(v163) = 0;
            v63 = sub_1E5DCE481C0(v169, v8 + 1, &v163);
            v67 = v165;
            v68 = (void *)v163;
            if ( v63 )
            {
              v69 = &v163;
              if ( v165 > 0xF )
                v69 = (__int128 *)v163;
              if ( v164 != 3
                || ((v70 = *(_BYTE *)v69 < 0x65u, *(_BYTE *)v69 != 101)
                 || (v70 = *((_BYTE *)v69 + 1) < 0x6Eu, *((_BYTE *)v69 + 1) != 110)
                 || (v70 = *((_BYTE *)v69 + 2) < 0x64u, *((_BYTE *)v69 + 2) != 100)
                  ? (v71 = v70 ? -1 : 1)
                  : (v71 = 0),
                    v71) )
              {
                sub_1E5DCE48100(v158, v64, v65, v66);
              }
            }
            if ( v67 <= 0xF )
              goto LABEL_306;
            sub_1E5DCC11830((__int64)&v163, v68, v67);
            v5 = v148;
            v7 = v146;
            v6 = v175;
          }
          else
          {
            sub_1E5DCC29E30((void **)v3, 41);
            if ( v149 <= 0 )
              goto LABEL_307;
            --v149;
            v7 = v146;
          }
        }
        else
        {
          sub_1E5DCC29E30((void **)v3, v12);
          v7 = v146;
        }
      }
LABEL_333:
      v153 = ++v8;
      v9 = v2[2];
      v3 = a1;
    }
    while ( v8 < v9 );
  }
  return v3;
}

