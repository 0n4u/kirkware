// RVA 0x50b6c0  size 4730 B  kind function
// class -
// symbol sub_1E5DD10B6C0  category unclassified
// body is Hex-Rays output, unmodified: 0050b6c0.c
// RVA 0x50B6C0  EA 0x1E5DD10B6C0  size 4730
// name sub_1E5DD10B6C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10B6C0(_QWORD *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  unsigned __int16 v4; // r14
  _BYTE *v5; // r15
  char *v6; // r13
  void *v7; // r12
  unsigned int v8; // esi
  unsigned __int64 v9; // rsi
  char *v10; // r12
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int16 v15; // r15
  unsigned __int64 v16; // rbx
  _BYTE *v17; // rax
  unsigned __int16 v18; // cx
  size_t v19; // rdi
  _BYTE *v20; // rbx
  __int128 v21; // xmm6
  int v22; // edi
  unsigned int v23; // eax
  __int64 v24; // rsi
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rax
  int v27; // eax
  unsigned __int64 v28; // rax
  char *v29; // rcx
  unsigned __int64 v30; // rcx
  char *v31; // rdx
  __int16 v32; // bx
  bool v33; // cc
  int v34; // eax
  unsigned __int64 v35; // rax
  char *v36; // rcx
  unsigned __int64 v37; // rcx
  __int64 *v38; // rdx
  bool v39; // cc
  LPVOID *v40; // rcx
  unsigned __int64 v41; // rdx
  char *v42; // rcx
  unsigned __int64 v43; // rdx
  int v44; // eax
  __int64 v45; // rdi
  unsigned __int64 v46; // rax
  _QWORD *v47; // rcx
  unsigned __int64 v48; // rcx
  __int64 *v49; // rdx
  bool v50; // cc
  unsigned __int64 *v51; // rcx
  unsigned __int64 v52; // rdx
  int v53; // eax
  char *v54; // rax
  char *v55; // rdi
  __int64 v56; // r12
  void *v57; // r15
  unsigned __int64 v58; // rdi
  __int64 v59; // rbx
  void *v60; // rax
  void *v61; // rsi
  size_t v62; // rbx
  unsigned int v63; // eax
  unsigned __int16 v64; // ax
  unsigned __int64 v65; // rdi
  __int64 v66; // rbx
  char *v67; // rax
  char *v68; // rsi
  size_t v69; // rbx
  __int64 v70; // rbx
  __int16 v71; // ax
  int v72; // r13d
  unsigned __int16 v73; // cx
  unsigned __int64 v74; // rcx
  _QWORD *v75; // rdx
  unsigned __int64 v76; // rax
  _QWORD *v77; // rdx
  int v78; // ebx
  unsigned __int64 *v79; // rdx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rdi
  _QWORD *v82; // rcx
  unsigned __int64 v83; // rcx
  unsigned __int64 v84; // rax
  char *v85; // rdx
  unsigned __int64 v86; // r11
  unsigned __int64 v87; // rdx
  char *v88; // r8
  bool v89; // cc
  __int16 v90; // r10
  int v91; // eax
  __int64 v92; // rbx
  char *v93; // rax
  char *v94; // r12
  void *v95; // rsi
  size_t v96; // rbx
  unsigned __int16 v97; // bx
  __int64 v98; // r15
  unsigned __int64 v99; // r14
  unsigned __int64 *v100; // rdx
  unsigned __int64 v101; // rdi
  unsigned __int64 v102; // r12
  char *v103; // rsi
  size_t v104; // rbx
  char *v105; // rax
  unsigned __int64 v106; // rcx
  _BOOL8 v107; // rax
  char *v108; // rax
  unsigned __int64 v109; // rax
  __int64 *v110; // rdx
  bool v111; // cc
  __int64 *v112; // rax
  unsigned __int64 v113; // rdx
  char *v114; // rdx
  unsigned __int64 v115; // r8
  int v116; // eax
  unsigned __int64 v117; // r15
  unsigned __int64 i; // rdi
  unsigned __int64 v119; // rax
  char *v120; // rcx
  unsigned __int64 v121; // rcx
  char *v122; // rdx
  bool v123; // cc
  int v124; // eax
  unsigned int v125; // eax
  unsigned __int64 v126; // rax
  _QWORD *v127; // rcx
  unsigned __int64 v128; // rcx
  __int64 *v129; // rdx
  bool v130; // cc
  unsigned __int64 *v131; // rcx
  unsigned __int64 v132; // rdx
  unsigned __int64 v133; // rcx
  unsigned __int64 v134; // rax
  char *v135; // rdx
  unsigned __int64 v136; // rdx
  char *v137; // r8
  bool v138; // cc
  int v139; // eax
  char *v140; // rcx
  unsigned __int64 v141; // rdx
  int v142; // eax
  char *v143; // rax
  unsigned __int64 v144; // rax
  _QWORD *v145; // rdx
  bool v146; // cc
  unsigned __int64 *v147; // rax
  unsigned __int64 v148; // rdx
  char *v150; // rdx
  unsigned __int64 v151; // r8
  int v152; // eax
  unsigned __int16 v153; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v154; // [rsp+44h] [rbp-BCh]
  LPVOID lpMem; // [rsp+48h] [rbp-B8h] BYREF
  int v156; // [rsp+50h] [rbp-B0h]
  unsigned __int16 epi16; // [rsp+58h] [rbp-A8h]
  int v158; // [rsp+5Ch] [rbp-A4h]
  LPVOID v159; // [rsp+60h] [rbp-A0h]
  _BYTE *v160; // [rsp+70h] [rbp-90h]
  __int16 v161; // [rsp+78h] [rbp-88h]
  LPVOID v162; // [rsp+80h] [rbp-80h] BYREF
  int v163; // [rsp+88h] [rbp-78h]
  LPVOID v164; // [rsp+90h] [rbp-70h]
  unsigned __int64 v165; // [rsp+98h] [rbp-68h]
  LPVOID v166[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v167; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v168; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v169; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v170; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v171[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v172; // [rsp+E0h] [rbp-20h]
  LPVOID v173; // [rsp+F0h] [rbp-10h] BYREF
  int v174; // [rsp+F8h] [rbp-8h]
  __int64 v175; // [rsp+100h] [rbp+0h] BYREF
  __int64 v176; // [rsp+108h] [rbp+8h]
  __int64 v177; // [rsp+110h] [rbp+10h] BYREF
  __int64 v178; // [rsp+118h] [rbp+18h]
  __int64 v179; // [rsp+120h] [rbp+20h]
  __int64 *v180; // [rsp+128h] [rbp+28h] BYREF
  int v181; // [rsp+130h] [rbp+30h]

  v4 = 0;
  v163 = 1;
  v5 = nullptr;
  v161 = 1;
  v6 = nullptr;
  v174 = 1;
  v7 = nullptr;
  v156 = 1;
  DWORD2(v172) = 1;
  v162 = nullptr;
  v154 = 0;
  v160 = nullptr;
  v173 = nullptr;
  lpMem = nullptr;
  epi16 = 0;
  v159 = nullptr;
  *(_QWORD *)&v172 = 0;
  v8 = sub_1E5DD10B3C0((__int64)&v162, (__int64)a1, 1);
  if ( v8 )
    goto LABEL_343;
  v9 = 0;
  v10 = (char *)v162;
  v11 = 0;
  v169 = 0;
  v165 = HIWORD(v163);
  if ( HIWORD(v163) )
  {
LABEL_3:
    v12 = *((_QWORD *)v162 + v11);
    v13 = 0;
    while ( ((v12 >> v13) & 1) == 0 )
    {
      ++v9;
      ++v13;
      v169 = v9;
      if ( v13 >= 0x40 )
      {
        if ( ++v11 < (unsigned __int64)HIWORD(v163) )
          goto LABEL_3;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    v9 = 0;
    v169 = 0;
  }
  if ( HIWORD(v163) )
  {
    v14 = HIWORD(v163) - 1LL;
    if ( HIWORD(v163) != 1 )
    {
      do
      {
        if ( *((_QWORD *)v162 + v14) )
          break;
        --v14;
      }
      while ( v14 );
    }
    v15 = v163;
    v16 = v14 + 1;
    v161 = v163;
    if ( v14 == -1 )
    {
      v19 = 8 * v16;
      memset((void *)(8 * v16), 0, -8LL * v16);
      v17 = nullptr;
      v18 = 0;
    }
    else
    {
      if ( v16 > 0x2710 )
      {
        v8 = -16;
        v5 = nullptr;
        goto LABEL_342;
      }
      v17 = (_BYTE *)sub_1E5DD0C5850(v14 + 1);
      if ( !v17 )
      {
        v8 = -16;
        v5 = nullptr;
        goto LABEL_342;
      }
      v18 = v16;
      v19 = 8 * v16;
    }
    v154 = v18;
    v20 = v17;
    memmove(v17, v10, v19);
    v160 = v20;
    if ( v154 )
    {
      sub_1E5DD12A4A0(v20, v154, v9);
      v160 = v20;
    }
  }
  else
  {
    v15 = v163;
  }
  v8 = 0;
  v176 = 0;
  if ( !a2 )
    goto LABEL_341;
  v21 = v172;
  while ( 2 )
  {
    v22 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_24:
              v23 = sub_1E5DD1075A0((__int64)&lpMem, 8LL * *((unsigned __int16 *)a1 + 5), a3, a4);
              v4 = HIWORD(v156);
              v8 = v23;
              v6 = (char *)lpMem;
              if ( v23 )
                goto LABEL_341;
              v24 = HIWORD(v156);
              v153 = HIWORD(v156);
              v25 = sub_1E5DD128EF0(lpMem, HIWORD(v156));
              v26 = sub_1E5DD128EF0(v10, v165);
              if ( v25 > v26 )
                *(_QWORD *)&v6[8 * v4 - 8] &= (1LL << ((unsigned __int8)v26 - (((unsigned __int8)v4 - 1) << 6) - 1)) - 1;
              v27 = v22++;
              if ( v27 > 30 )
                goto LABEL_340;
              v28 = v4;
              if ( v4 )
              {
                v29 = &v6[8 * v4 - 8];
                do
                {
                  if ( *(_QWORD *)v29 )
                    break;
                  v29 -= 8;
                  --v28;
                }
                while ( v28 );
              }
              v30 = v165;
              if ( v165 )
              {
                v31 = &v10[8 * v165 - 8];
                do
                {
                  if ( *(_QWORD *)v31 )
                    break;
                  v31 -= 8;
                  --v30;
                }
                while ( v30 );
              }
              v32 = v156;
              v158 = (unsigned __int16)v156;
              if ( v28 )
                break;
              if ( v30 )
              {
                v33 = 0;
                goto LABEL_39;
              }
            }
            v33 = v30 <= v28;
            if ( v30 < v28 )
              goto LABEL_43;
LABEL_39:
            if ( v33 )
              break;
            v34 = -v15;
LABEL_44:
            if ( v34 < 0 )
              goto LABEL_45;
          }
        }
        while ( (__int16)v156 > 0 && v15 < 0 );
        if ( v15 > 0 && (v156 & 0x8000u) != 0 )
          break;
        if ( v28 )
        {
          v42 = &v6[8 * v28 - 8];
          while ( 1 )
          {
            v43 = *(_QWORD *)&v42[v10 - v6];
            if ( *(_QWORD *)v42 > v43 )
              break;
            if ( *(_QWORD *)v42 < v43 )
            {
              v34 = -(__int16)v156;
              goto LABEL_44;
            }
            v42 -= 8;
            if ( !--v28 )
              goto LABEL_24;
          }
LABEL_43:
          v34 = (__int16)v156;
          goto LABEL_44;
        }
      }
LABEL_45:
      v167 = 1;
      v35 = v4;
      if ( v4 )
      {
        v36 = &v6[8 * v4 - 8];
        do
        {
          if ( *(_QWORD *)v36 )
            break;
          v36 -= 8;
          --v35;
        }
        while ( v35 );
      }
      v37 = 1;
      v38 = &v167;
      do
      {
        if ( *v38 )
          break;
        --v38;
        --v37;
      }
      while ( v37 );
      if ( v35 )
      {
        v39 = v37 <= v35;
        if ( v37 < v35 )
          goto LABEL_75;
        goto LABEL_55;
      }
      if ( v37 )
      {
        v39 = 0;
LABEL_55:
        if ( v39 && (v156 & 0x8000u) == 0 && v35 )
        {
          v40 = &v166[v35 + 1];
          while ( 1 )
          {
            v41 = *(unsigned __int64 *)((char *)v40 + v6 - (char *)&v167);
            if ( v41 > (unsigned __int64)*v40 )
              break;
            if ( v41 < (unsigned __int64)*v40 )
            {
              v44 = -(__int16)v156;
              goto LABEL_76;
            }
            --v40;
            if ( !--v35 )
              goto LABEL_24;
          }
LABEL_75:
          v44 = (__int16)v156;
LABEL_76:
          if ( v44 > 0 )
            break;
        }
      }
    }
    v45 = (__int64)a1;
    v181 = 65537;
    v177 = 0;
    v180 = &v177;
    if ( (int)sub_1E5DD1053E0((__int64)a1, (__int64)&v180) <= 0 || (*(_BYTE *)*a1 & 1) == 0 )
    {
      v8 = -4;
      goto LABEL_341;
    }
    v175 = 0;
    v46 = v154;
    v5 = v160;
    if ( v154 )
    {
      v47 = &v160[8 * v154 - 8];
      do
      {
        if ( *v47 )
          break;
        --v47;
        --v46;
      }
      while ( v46 );
    }
    v48 = 1;
    v49 = &v175;
    do
    {
      if ( *v49 )
        break;
      --v49;
      --v48;
    }
    while ( v48 );
    if ( v46 )
    {
      v50 = v48 <= v46;
      if ( v48 >= v46 )
        goto LABEL_89;
      v53 = v161;
LABEL_102:
      if ( v53 < 0 )
        goto LABEL_373;
LABEL_103:
      if ( (unsigned __int64)sub_1E5DD128EF0(v160, v154) > 0x2000
        || (unsigned __int64)sub_1E5DD128EF0(*a1, *((unsigned __int16 *)a1 + 5)) > 0x2000 )
      {
        goto LABEL_373;
      }
      if ( !v154 )
      {
        v4 = v153;
        if ( !v153 )
        {
          v54 = (char *)sub_1E5DD0C5850(1);
          v55 = v54;
          if ( !v54 )
          {
            v8 = -16;
            goto LABEL_179;
          }
          if ( v6 )
          {
            memmove(v54, v6, 8 * v24);
            sub_1E5DD1016D0(v6, 8 * v24);
          }
          v4 = 1;
          HIWORD(v156) = 1;
          v6 = v55;
          lpMem = v55;
        }
        v8 = 0;
        memset(v6, 0, 8LL * v4);
        v32 = 1;
        *(_QWORD *)v6 = 1;
        LOWORD(v156) = 1;
LABEL_179:
        if ( v8 )
          goto LABEL_341;
        v83 = v4;
        v84 = v4;
        if ( v4 )
        {
          v85 = &v6[8 * v4 - 8];
          do
          {
            if ( *(_QWORD *)v85 )
              break;
            v85 -= 8;
            --v84;
          }
          while ( v84 );
        }
        v86 = v165;
        v87 = v165;
        if ( v165 )
        {
          v88 = &v10[8 * v165 - 8];
          do
          {
            if ( *(_QWORD *)v88 )
              break;
            v88 -= 8;
            --v87;
          }
          while ( v87 );
        }
        if ( v84 )
        {
          v89 = v87 <= v84;
          if ( v87 < v84 )
            goto LABEL_217;
        }
        else
        {
          if ( !v87 )
            goto LABEL_368;
          v89 = 0;
        }
        if ( !v89 )
        {
          v90 = v163;
          v91 = -(__int16)v163;
          goto LABEL_219;
        }
        v90 = v163;
        if ( v32 > 0 && (v163 & 0x8000u) != 0 || (__int16)v163 > 0 && v32 < 0 )
          goto LABEL_220;
        if ( !v84 )
          goto LABEL_368;
        v114 = &v6[8 * v84 - 8];
        while ( 1 )
        {
          v115 = *(_QWORD *)&v114[v10 - v6];
          if ( *(_QWORD *)v114 > v115 )
            break;
          if ( *(_QWORD *)v114 < v115 )
          {
            v91 = -v32;
            goto LABEL_218;
          }
          v114 -= 8;
          if ( !--v84 )
            goto LABEL_368;
        }
LABEL_217:
        v91 = v32;
LABEL_218:
        v90 = v163;
LABEL_219:
        if ( !v91 )
          goto LABEL_368;
LABEL_220:
        v168 = 1;
        if ( v4 )
        {
          v108 = &v6[8 * v4 - 8];
          do
          {
            if ( *(_QWORD *)v108 )
              break;
            v108 -= 8;
            --v83;
          }
          while ( v83 );
        }
        v109 = 1;
        v110 = &v168;
        do
        {
          if ( *v110 )
            break;
          --v110;
          --v109;
        }
        while ( v109 );
        if ( v83 )
        {
          v111 = v109 <= v83;
          if ( v109 < v83 )
            goto LABEL_250;
        }
        else
        {
          if ( !v109 )
            goto LABEL_368;
          v111 = 0;
        }
        if ( !v111 || v32 < 0 )
          goto LABEL_252;
        if ( !v83 )
          goto LABEL_368;
        v112 = &v167 + v83;
        while ( 1 )
        {
          v113 = *(__int64 *)((char *)v112 + v6 - (char *)&v168);
          if ( v113 > *v112 )
            break;
          if ( v113 < *v112 )
          {
            v116 = -v32;
            goto LABEL_251;
          }
          --v112;
          if ( !--v83 )
            goto LABEL_368;
        }
LABEL_250:
        v116 = v32;
LABEL_251:
        if ( !v116 )
        {
LABEL_368:
          if ( ++v176 >= a2 )
            goto LABEL_341;
          v15 = v163;
          continue;
        }
LABEL_252:
        v117 = v169;
        for ( i = 1; i < v117; ++i )
        {
          v119 = v4;
          if ( v4 )
          {
            v120 = &v6[8 * v4 - 8];
            do
            {
              if ( *(_QWORD *)v120 )
                break;
              v120 -= 8;
              --v119;
            }
            while ( v119 );
          }
          v121 = v86;
          if ( v86 )
          {
            v122 = &v10[8 * v86 - 8];
            do
            {
              if ( *(_QWORD *)v122 )
                break;
              v122 -= 8;
              --v121;
            }
            while ( v121 );
          }
          if ( v119 )
          {
            v123 = v121 <= v119;
            if ( v121 < v119 )
              goto LABEL_268;
          }
          else
          {
            if ( !v121 )
              break;
            v123 = 0;
          }
          if ( !v123 )
          {
            v124 = -v90;
            goto LABEL_269;
          }
          if ( v32 > 0 && v90 < 0 || v90 > 0 && v32 < 0 )
            goto LABEL_270;
          if ( !v119 )
            break;
          v140 = &v6[8 * v119 - 8];
          while ( 1 )
          {
            v141 = *(_QWORD *)&v140[v10 - v6];
            if ( *(_QWORD *)v140 > v141 )
              break;
            if ( *(_QWORD *)v140 < v141 )
            {
              v124 = -v32;
              goto LABEL_269;
            }
            v140 -= 8;
            if ( !--v119 )
              goto LABEL_290;
          }
LABEL_268:
          v124 = v32;
LABEL_269:
          if ( !v124 )
            break;
LABEL_270:
          v8 = sub_1E5DD10A4D0((__int64)&v173, (__int64)&lpMem, &lpMem);
          if ( v8 )
            goto LABEL_341;
          v125 = sub_1E5DD10A300((__int64)&lpMem, (__int64)&v173, (__int64)a1);
          v6 = (char *)lpMem;
          v8 = v125;
          if ( v125 )
          {
            v4 = HIWORD(v156);
            goto LABEL_341;
          }
          v4 = HIWORD(v156);
          v170 = 1;
          v126 = HIWORD(v156);
          if ( HIWORD(v156) )
          {
            v127 = (char *)lpMem + 8 * HIWORD(v156) - 8;
            do
            {
              if ( *v127 )
                break;
              --v127;
              --v126;
            }
            while ( v126 );
          }
          v128 = 1;
          v129 = &v170;
          do
          {
            if ( *v129 )
              break;
            --v129;
            --v128;
          }
          while ( v128 );
          v32 = v156;
          if ( v126 )
          {
            v130 = v128 <= v126;
            if ( v128 < v126 )
              goto LABEL_315;
          }
          else
          {
            if ( !v128 )
              goto LABEL_289;
            v130 = 0;
          }
          if ( !v130 || (v156 & 0x8000u) != 0 )
            goto LABEL_317;
          if ( !v126 )
            goto LABEL_289;
          v131 = &v169 + v126;
          while ( 1 )
          {
            v132 = *(unsigned __int64 *)((char *)v131 + (_BYTE *)lpMem - (_BYTE *)&v170);
            if ( v132 > *v131 )
              break;
            if ( v132 < *v131 )
            {
              v142 = -(__int16)v156;
              goto LABEL_316;
            }
            --v131;
            if ( !--v126 )
              goto LABEL_289;
          }
LABEL_315:
          v142 = (__int16)v156;
LABEL_316:
          if ( !v142 )
          {
LABEL_289:
            v86 = v165;
            v90 = v163;
            break;
          }
LABEL_317:
          v90 = v163;
          v86 = v165;
        }
LABEL_290:
        v133 = v4;
        v134 = v4;
        if ( v4 )
        {
          v135 = &v6[8 * v4 - 8];
          do
          {
            if ( *(_QWORD *)v135 )
              break;
            v135 -= 8;
            --v134;
          }
          while ( v134 );
        }
        v136 = v86;
        if ( v86 )
        {
          v137 = &v10[8 * v86 - 8];
          do
          {
            if ( *(_QWORD *)v137 )
              break;
            v137 -= 8;
            --v136;
          }
          while ( v136 );
        }
        if ( v134 )
        {
          v138 = v136 <= v134;
          if ( v136 < v134 )
            goto LABEL_321;
        }
        else
        {
          if ( !v136 )
            goto LABEL_323;
          v138 = 0;
        }
        if ( !v138 )
        {
          v139 = -v90;
          goto LABEL_322;
        }
        if ( v32 > 0 && v90 < 0 || v90 > 0 && v32 < 0 )
          goto LABEL_340;
        if ( !v134 )
          goto LABEL_323;
        v150 = &v10[8 * v134 - 8];
        while ( 1 )
        {
          v151 = *(_QWORD *)&v150[v6 - v10];
          if ( v151 > *(_QWORD *)v150 )
            break;
          if ( v151 < *(_QWORD *)v150 )
          {
            v139 = -v32;
            goto LABEL_322;
          }
          v150 -= 8;
          if ( !--v134 )
            goto LABEL_323;
        }
LABEL_321:
        v139 = v32;
LABEL_322:
        if ( v139 )
          goto LABEL_340;
LABEL_323:
        v171[0] = 1;
        if ( v4 )
        {
          v143 = &v6[8 * v4 - 8];
          do
          {
            if ( *(_QWORD *)v143 )
              break;
            v143 -= 8;
            --v133;
          }
          while ( v133 );
        }
        v144 = 1;
        v145 = v171;
        do
        {
          if ( *v145 )
            break;
          --v145;
          --v144;
        }
        while ( v144 );
        if ( v133 )
        {
          v146 = v144 <= v133;
          if ( v144 < v133 )
            goto LABEL_366;
        }
        else
        {
          if ( !v144 )
            goto LABEL_340;
          v146 = 0;
        }
        if ( !v146 || v32 < 0 )
          goto LABEL_368;
        if ( !v133 )
          goto LABEL_340;
        v147 = &v171[v133 - 1];
        while ( 1 )
        {
          v148 = *(unsigned __int64 *)((char *)v147 + v6 - (char *)v171);
          if ( v148 > *v147 )
            break;
          if ( v148 < *v147 )
          {
            v152 = -v32;
            goto LABEL_367;
          }
          --v147;
          if ( !--v133 )
            goto LABEL_340;
        }
LABEL_366:
        v152 = v32;
LABEL_367:
        if ( v152 )
          goto LABEL_368;
LABEL_340:
        v8 = -14;
        goto LABEL_341;
      }
      v179 = sub_1E5DD129490(*((unsigned __int16 *)a1 + 5), v154);
      v56 = v179;
      v178 = sub_1E5DD0C5850(v179);
      v57 = (void *)v178;
      if ( v178 )
      {
        LODWORD(v166[1]) = 1;
        v166[0] = nullptr;
        if ( v159 )
        {
          v58 = *((unsigned __int16 *)a1 + 5);
          if ( v58 > 0x2710 )
          {
            v8 = -16;
            goto LABEL_173;
          }
          v59 = epi16;
          if ( epi16 < v58 )
          {
            v60 = (void *)sub_1E5DD0C5850(v58);
            v61 = v60;
            if ( !v60 )
            {
              v32 = v158;
              v8 = -16;
              goto LABEL_173;
            }
            v62 = 8 * v59;
            memmove(v60, v159, v62);
            sub_1E5DD1016D0(v159, v62);
            *(_QWORD *)&v172 = v61;
            WORD5(v172) = v58;
            v21 = v172;
            epi16 = v58;
            v159 = v61;
          }
          v45 = (__int64)a1;
          *(_OWORD *)v166 = v21;
        }
        else
        {
          v8 = sub_1E5DD1295F0(v166, a1);
          if ( v8 )
            goto LABEL_173;
          v21 = *(_OWORD *)v166;
          v172 = *(_OWORD *)v166;
          v159 = v166[0];
          epi16 = _mm_extract_epi16(*(__m128i *)v166, 5);
        }
        v32 = 1;
        v158 = 1;
        LOWORD(v156) = 1;
        if ( (int)sub_1E5DD1053E0((__int64)&lpMem, v45) < 0 )
        {
          v64 = v153;
        }
        else
        {
          v63 = sub_1E5DD10A300((__int64)&lpMem, (__int64)&lpMem, v45);
          v32 = v156;
          v8 = v63;
          v6 = (char *)lpMem;
          if ( v63 )
          {
            v4 = HIWORD(v156);
            goto LABEL_174;
          }
          v64 = HIWORD(v156);
          v153 = HIWORD(v156);
          v158 = (unsigned __int16)v156;
        }
        v65 = *(unsigned __int16 *)(v45 + 10);
        if ( v65 > 0x2710 )
        {
          v8 = -16;
          goto LABEL_173;
        }
        v66 = v64;
        if ( v64 >= v65 )
        {
          LOWORD(v65) = v153;
        }
        else
        {
          v67 = (char *)sub_1E5DD0C5850(v65);
          v68 = v67;
          if ( !v67 )
          {
            v32 = v158;
            v8 = -16;
            goto LABEL_173;
          }
          if ( v6 )
          {
            v69 = 8 * v66;
            memmove(v67, v6, v69);
            sub_1E5DD1016D0(v6, v69);
          }
          v153 = v65;
          v6 = v68;
          HIWORD(v156) = v65;
          lpMem = v68;
        }
        v8 = 0;
        v70 = sub_1E5DD129DF0(*a1);
        sub_1E5DD12A630((_DWORD)v6, (_DWORD)v6, *a1, *((unsigned __int16 *)a1 + 5), v70, (__int64)v166[0], (__int64)v57);
        sub_1E5DD129070(
          (_DWORD)v6,
          (_DWORD)v6,
          *a1,
          *((unsigned __int16 *)a1 + 5),
          (__int64)v160,
          v154,
          (__int64)v166[0],
          (__int64)v57);
        sub_1E5DD1295A0((_DWORD)v6, (_DWORD)v6, *a1, *((unsigned __int16 *)a1 + 5), v70, (__int64)v57);
        v32 = v158;
        if ( (_WORD)v158 == 0xFFFF && (*v160 & 1) != 0 )
        {
          v71 = sub_1E5DD128F50(v6, (unsigned __int16)v65);
          v72 = *((__int16 *)a1 + 4);
          v73 = ~(v71 ^ qword_1E5DD3E8AB8) & 2;
          LOWORD(v156) = v73 - 1;
          if ( v72 * (v73 - 1) >= 0 )
          {
            v32 = 1;
            LOWORD(v156) = 1;
            v81 = *((unsigned __int16 *)a1 + 5);
            v158 = 1;
            if ( v81 )
            {
              v82 = (_QWORD *)(*a1 + 8 * (v81 - 1));
              while ( !*v82 )
              {
                --v82;
                if ( !--v81 )
                  goto LABEL_169;
              }
              v153 = HIWORD(v156);
              if ( v81 > 0x2710 )
              {
                v6 = (char *)lpMem;
                v8 = -16;
                goto LABEL_172;
              }
              v92 = HIWORD(v156);
              if ( HIWORD(v156) >= v81 )
              {
                v94 = (char *)lpMem;
                v97 = HIWORD(v156);
                v164 = lpMem;
              }
              else
              {
                v93 = (char *)sub_1E5DD0C5850(v81);
                v164 = v93;
                v94 = v93;
                if ( !v93 )
                {
                  v6 = (char *)lpMem;
                  v8 = -16;
                  v32 = v158;
                  goto LABEL_172;
                }
                v95 = lpMem;
                if ( lpMem )
                {
                  v96 = 8 * v92;
                  memmove(v93, lpMem, v96);
                  sub_1E5DD1016D0(v95, v96);
                }
                v97 = v81;
                lpMem = v94;
                v153 = v81;
                HIWORD(v156) = v81;
              }
              v8 = 0;
              v98 = 8 * v81;
              v99 = sub_1E5DD128EA0(v94, v94, *a1, v81);
              v100 = (unsigned __int64 *)&v94[8 * v81];
              if ( v99 )
              {
                v101 = v81 + 1;
                while ( 1 )
                {
                  v102 = v99;
                  v8 = 0;
                  if ( v101 - 1 >= v97 )
                  {
                    if ( v101 > 0x2710 )
                      goto LABEL_215;
                    if ( v97 >= v101 )
                    {
                      v105 = (char *)v164;
                    }
                    else
                    {
                      v103 = (char *)sub_1E5DD0C5850(v101);
                      if ( !v103 )
                      {
LABEL_215:
                        v32 = v158;
                        v8 = -16;
                        v6 = (char *)v164;
LABEL_172:
                        v57 = (void *)v178;
                        v56 = v179;
                        goto LABEL_173;
                      }
                      if ( v164 )
                      {
                        v104 = 8LL * v97;
                        memmove(v103, v164, v104);
                        sub_1E5DD1016D0(v164, v104);
                      }
                      v153 = v101;
                      HIWORD(v156) = v101;
                      v105 = v103;
                      v164 = v103;
                      lpMem = v103;
                    }
                    v8 = 0;
                    v100 = (unsigned __int64 *)&v105[v98];
                  }
                  *v100 += v99;
                  v106 = *v100;
                  v107 = *v100 < v99;
                  ++v101;
                  v98 += 8;
                  ++v100;
                  v99 = v107;
                  if ( v106 >= v102 )
                    break;
                  v97 = v153;
                }
              }
            }
            else
            {
LABEL_169:
              v153 = HIWORD(v156);
              v164 = lpMem;
            }
            v32 = v72;
            v6 = (char *)v164;
LABEL_171:
            LOWORD(v156) = v32;
            goto LABEL_172;
          }
          v74 = *((unsigned __int16 *)a1 + 5);
          if ( *((_WORD *)a1 + 5) )
          {
            v75 = (_QWORD *)(*a1 + 8 * (v74 - 1));
            do
            {
              if ( *v75 )
                break;
              --v75;
              --v74;
            }
            while ( v74 );
          }
          v76 = HIWORD(v156);
          if ( HIWORD(v156) )
          {
            v77 = (char *)lpMem + 8 * HIWORD(v156) - 8;
            do
            {
              if ( *v77 )
                break;
              --v77;
              --v76;
            }
            while ( v76 );
          }
          if ( v74 <= v76 )
          {
            if ( v74 < v76 )
            {
LABEL_162:
              v8 = sub_1E5DD10B210(&lpMem, &lpMem, (__int64)a1);
              if ( !v8 )
              {
                LOWORD(v72) = -(__int16)v72;
LABEL_161:
                v32 = v72;
                v6 = (char *)lpMem;
                v153 = HIWORD(v156);
                goto LABEL_171;
              }
LABEL_164:
              v32 = v156;
              v6 = (char *)lpMem;
              v153 = HIWORD(v156);
              goto LABEL_172;
            }
            if ( !v74 )
            {
LABEL_157:
              v78 = 0;
LABEL_158:
              v8 = sub_1E5DD10B210(&lpMem, a1, (__int64)&lpMem);
              if ( !v8 )
              {
                if ( !v78 )
                  LOWORD(v72) = 1;
                goto LABEL_161;
              }
              goto LABEL_164;
            }
            v79 = (unsigned __int64 *)(*a1 - 8LL + 8 * v74);
            while ( 1 )
            {
              v80 = *(_QWORD *)((char *)lpMem + (_QWORD)v79 - *a1);
              if ( *v79 > v80 )
                break;
              if ( *v79 < v80 )
                goto LABEL_162;
              --v79;
              if ( !--v74 )
                goto LABEL_157;
            }
          }
          v78 = 1;
          goto LABEL_158;
        }
LABEL_173:
        v4 = v153;
LABEL_174:
        sub_1E5DD1016D0(v57, 8 * v56);
        if ( !v159 )
        {
          if ( v166[0] )
            sub_1E5DD1016D0(v166[0], 8LL * WORD1(v166[1]));
          LODWORD(v166[1]) = 1;
          v166[0] = nullptr;
        }
        v10 = (char *)v162;
        goto LABEL_179;
      }
      v4 = v153;
      v8 = -16;
LABEL_341:
      v5 = v160;
      goto LABEL_342;
    }
    break;
  }
  if ( !v48 )
    goto LABEL_103;
  v50 = 0;
LABEL_89:
  if ( v50 && v161 >= 0 )
  {
    if ( v46 )
    {
      v51 = (unsigned __int64 *)&v160[8 * v46 - 8];
      while ( 1 )
      {
        v52 = *(unsigned __int64 *)((char *)v51 + (char *)&v175 - v160);
        if ( *v51 > v52 )
          break;
        if ( *v51 < v52 )
        {
          v53 = -v161;
          goto LABEL_102;
        }
        --v51;
        if ( !--v46 )
          goto LABEL_103;
      }
      v53 = v161;
      goto LABEL_102;
    }
    goto LABEL_103;
  }
LABEL_373:
  v4 = v153;
  v8 = -4;
LABEL_342:
  v7 = v159;
LABEL_343:
  if ( v162 )
    sub_1E5DD1016D0(v162, 8LL * HIWORD(v163));
  if ( v5 )
    sub_1E5DD1016D0(v5, 8LL * v154);
  if ( v173 )
    sub_1E5DD1016D0(v173, 8LL * HIWORD(v174));
  if ( v6 )
    sub_1E5DD1016D0(v6, 8LL * v4);
  if ( v7 )
    sub_1E5DD1016D0(v7, 8LL * epi16);
  return v8;
}

