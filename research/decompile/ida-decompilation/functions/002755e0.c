// RVA 0x2755E0  EA 0x1E5DCE755E0  size 7601
// name sub_1E5DCE755E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE755E0(__int64 a1)
{
  __int64 *v2; // rdi
  char *v3; // r8
  unsigned __int8 *v4; // rdx
  unsigned __int8 *v5; // r9
  _QWORD *i; // rdx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // r12d
  int v16; // esi
  int v17; // r10d
  __int64 v18; // rdx
  __int64 v19; // r15
  __int64 v20; // r15
  __int64 *v21; // r15
  unsigned __int8 *v22; // rdx
  _QWORD *v23; // r8
  unsigned __int64 v24; // rsi
  __int64 v25; // rdi
  unsigned __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rdi
  unsigned __int64 *v30; // rax
  unsigned __int8 *v31; // rdx
  _QWORD *i4; // r8
  unsigned __int64 v33; // rsi
  __int64 v34; // rdi
  unsigned __int64 v35; // rax
  __int64 v36; // rax
  int v37; // r9d
  __int64 v38; // r8
  _QWORD *i9; // rdx
  unsigned __int8 *v40; // rdx
  _QWORD *i5; // r8
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // dl
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rdx
  _QWORD *j; // rdx
  __int64 v51; // r15
  char *v52; // r9
  _QWORD *k; // rdx
  char v54; // al
  _QWORD *jj; // r8
  __int64 v56; // r8
  char *v57; // r11
  char *v58; // rdx
  char *v59; // r10
  _QWORD *v60; // rdi
  char *v61; // r8
  char *v62; // rax
  _QWORD *kk; // rdx
  __int64 v64; // rdi
  __int64 v65; // rax
  int v66; // edi
  const char *v67; // rcx
  __int64 v68; // r8
  _QWORD *ii; // rdx
  _QWORD *v70; // r10
  char v71; // r11
  unsigned __int8 *v72; // r8
  char *v73; // r11
  char *v74; // rdx
  char *v75; // rcx
  char *v76; // rax
  char *v77; // r8
  _QWORD *m; // rdx
  int v79; // edi
  __int64 v80; // r10
  unsigned __int8 *v81; // r8
  _QWORD *n; // rdx
  __int64 v83; // rdi
  unsigned __int64 *v84; // rax
  _QWORD *v85; // r9
  char *v86; // r10
  unsigned __int8 *v87; // rcx
  _QWORD *i6; // rdx
  char *v89; // rax
  unsigned __int8 *v90; // r9
  char *v91; // rdx
  char *v92; // r8
  _QWORD *i7; // rdx
  unsigned __int64 *v94; // rdi
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // r11
  _DWORD *v97; // rax
  int v98; // r9d
  int v99; // r10d
  _DWORD *v100; // r8
  char *v101; // rsi
  char *v102; // r10
  char *v103; // r8
  char *v104; // r11
  char *v105; // r9
  char *v106; // rax
  _QWORD *i8; // rdx
  char *v108; // rcx
  unsigned __int8 *v109; // r9
  char *v110; // rdi
  char *v111; // r11
  char *v112; // r10
  unsigned __int8 *v113; // rax
  _QWORD *i10; // rdx
  __int64 v115; // rax
  bool v116; // di
  int v117; // r8d
  unsigned __int8 *v118; // r10
  char v119; // r11
  __int64 v120; // r15
  unsigned __int8 *v121; // rdx
  _QWORD *mm; // r8
  __int64 v123; // rax
  unsigned __int8 *v124; // rdx
  _QWORD *v125; // r8
  unsigned int v126; // edx
  char v127; // r12
  __int64 v128; // rdx
  unsigned __int8 *v129; // rdx
  _QWORD *nn; // r8
  __int64 v131; // r9
  __int64 v132; // rdi
  __int64 v133; // rdx
  __int64 v134; // rax
  int v135; // ecx
  unsigned __int8 *v136; // rdx
  _QWORD *i3; // r8
  __int64 v138; // rdi
  unsigned __int64 *v139; // rax
  __int64 v140; // r8
  unsigned __int8 *v141; // rdx
  _QWORD *i1; // r8
  __int64 v143; // rdi
  unsigned __int64 *v144; // rax
  __int64 v145; // rax
  unsigned __int8 *v146; // rdx
  _QWORD *i2; // r8
  __int64 v148; // rdi
  unsigned __int64 *v149; // rax
  __int64 v150; // rax
  unsigned int v151; // eax
  __int64 v152; // r8
  unsigned __int64 v153; // rdx
  __int64 v154; // r9
  __int128 v155; // [rsp+30h] [rbp-49h] BYREF
  __m128i si128; // [rsp+40h] [rbp-39h]
  __int64 v157; // [rsp+50h] [rbp-29h]
  __int64 v158; // [rsp+58h] [rbp-21h]
  __int64 v159; // [rsp+60h] [rbp-19h]
  __int128 v160; // [rsp+68h] [rbp-11h] BYREF
  __int64 v161; // [rsp+78h] [rbp-1h]
  __int64 v162; // [rsp+80h] [rbp+7h]
  char v163; // [rsp+E0h] [rbp+67h]
  char v164; // [rsp+E8h] [rbp+6Fh]
  int v165; // [rsp+F0h] [rbp+77h]
  int v166; // [rsp+F8h] [rbp+7Fh]

  v2 = (__int64 *)(a1 + 128);
  v3 = *(char **)(a1 + 128);
  v4 = (unsigned __int8 *)(v3 + 1);
  *(_QWORD *)(a1 + 128) = v3 + 1;
  v5 = *(unsigned __int8 **)(a1 + 120);
  if ( v3 + 1 == (char *)v5 )
  {
    *v2 = (__int64)v3;
    for ( i = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *i + 4LL) != 1; *v2 = (__int64)v3 )
      --v3;
LABEL_281:
    v56 = (__int64)&v3[-*(_QWORD *)(a1 + 112)];
LABEL_282:
    v126 = 20;
LABEL_283:
    sub_1E5DCE6E650(a1, v126, v56);
    return 0;
  }
  v7 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(*v4 + *v7 + 4LL) == 13 )
  {
    do
    {
      if ( v4 == v5 )
        break;
      v8 = *v4++;
      *v2 = (__int64)v4;
    }
    while ( *(_BYTE *)(v8 + *v7 + 4) != 2 );
    return 1;
  }
  v10 = 0;
  v11 = sub_1E5DCE6F290((_QWORD *)a1, 0, 0x18u);
  *(_BYTE *)(v11 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
  v12 = *(_QWORD *)a1;
  v13 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
  v157 = v11 - v13;
  v159 = *(_QWORD *)(a1 + 160);
  *(_QWORD *)(v12 + 360) = v13 + ((*(_QWORD *)(v12 + 360) - v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v14 = *(_QWORD *)a1;
  v158 = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
  *(_QWORD *)(a1 + 160) = v158;
  v164 = 1;
  v15 = *(_DWORD *)(v14 + 40);
  v163 = *(_BYTE *)(a1 + 168);
  *(_BYTE *)(a1 + 168) = 0;
  v165 = *(_DWORD *)(a1 + 140);
  v166 = *(_DWORD *)(a1 + 144);
  v16 = -1;
  *(_DWORD *)(a1 + 140) = -1;
  v17 = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 144) = v17;
  v18 = *(_QWORD *)(a1 + 8);
  v3 = (char *)*v2;
  v19 = *(unsigned __int8 *)*v2;
  switch ( *(_BYTE *)(v19 + *(_QWORD *)v18 + 4) )
  {
    case 1:
      v16 = -4;
      *(_DWORD *)(v11 + 16) = -4;
      v3 = (char *)*v2;
      v48 = *v2 + 1;
      *v2 = v48;
      v49 = *(_QWORD *)(a1 + 120);
      if ( v48 == v49 )
      {
        *v2 = (__int64)v3;
        for ( j = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *j + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
          --v3;
        goto LABEL_281;
      }
      v51 = sub_1E5DCE78C70(v2, v49, 10);
      v52 = *(char **)(a1 + 120);
      v18 = *v2;
      if ( (char *)*v2 == v52 )
      {
        v3 = (char *)(v18 - 1);
        *v2 = v18 - 1;
        for ( k = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *k + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
          --v3;
        goto LABEL_281;
      }
      v54 = *(_BYTE *)v18;
      if ( *(_BYTE *)v18 != 82 )
      {
        if ( v54 == 39 || v54 == 60 )
        {
          v73 = (char *)(v18 + 1);
          *(_QWORD *)(a1 + 128) = v18 + 1;
          v74 = v73;
          v75 = v52;
          if ( v73 != v52 )
          {
            v76 = v73;
            v77 = v52;
            do
            {
              v74 = v76;
              v75 = v77;
              if ( *v76 == 62 )
                break;
              if ( *v76 == 39 )
                break;
              v74 = v76 + 1;
              *(_QWORD *)(a1 + 128) = v76 + 1;
              v76 = v74;
              v77 = v52;
              v75 = v52;
            }
            while ( v74 != v52 );
          }
          if ( v74 == v75 )
          {
            v3 = v74 - 1;
            *(_QWORD *)(a1 + 128) = v74 - 1;
            for ( m = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *m + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
              --v3;
            goto LABEL_281;
          }
          v79 = sub_1E5DCE73F00(v73, v74);
          *(_DWORD *)(sub_1E5DCE6F290((_QWORD *)a1, 27, 0x18u) + 16) = v79;
          v18 = *(_QWORD *)(a1 + 128);
          if ( *(_BYTE *)v18 != 62 && (v3 = *(char **)(a1 + 128), *(_BYTE *)v18 != 39)
            || (v3 = (char *)(v18 + 1), *(_QWORD *)(a1 + 128) = v18 + 1, v80 = *(_QWORD *)(a1 + 120), v18 + 1 == v80) )
          {
            v81 = (unsigned __int8 *)(v3 - 1);
            *(_QWORD *)(a1 + 128) = v81;
            for ( n = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v81 + *n + 4LL) != 1; *(_QWORD *)(a1 + 128) = v81 )
              --v81;
            v155 = 0;
            *(_QWORD *)&v155 = sub_1E5DCC108E0(0x20u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
            strcpy((char *)v155, "Unterminated named capture.");
            v83 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
            v84 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v160, (__int64)&v155);
            sub_1E5DCE6FF70((_QWORD *)a1, 20, v83, v84, v83);
            goto LABEL_259;
          }
          v85 = *(_QWORD **)(a1 + 8);
          if ( *(_BYTE *)((unsigned __int8)*v3 + *v85 + 4LL) == 2 )
          {
            *(_QWORD *)(a1 + 128) = v18 + 2;
            if ( v18 + 2 == v80 )
            {
              for ( *(_QWORD *)(a1 + 128) = v3;
                    *(_BYTE *)((unsigned __int8)*v3 + *v85 + 4LL) != 1;
                    *(_QWORD *)(a1 + 128) = v3 )
              {
                --v3;
              }
              goto LABEL_281;
            }
            goto LABEL_232;
          }
          *(_QWORD *)(a1 + 128) = v18;
          if ( *(_BYTE *)(*(unsigned __int8 *)v18 + *v85 + 4LL) != 1 )
          {
            do
              *(_QWORD *)(a1 + 128) = --v18;
            while ( *(_BYTE *)(*(unsigned __int8 *)v18 + *v85 + 4LL) != 1 );
            v56 = v18 - *(_QWORD *)(a1 + 112);
            goto LABEL_282;
          }
        }
        else
        {
          if ( v54 == 68 )
          {
            v67 = "DEFINE";
            do
            {
              v68 = v18;
              if ( (char *)v18 == v52 )
                break;
              if ( *(_BYTE *)v18 != *v67 )
                break;
              *(_QWORD *)(a1 + 128) = ++v18;
              ++v67;
              v68 = v18;
            }
            while ( *v67 );
            if ( v68 == *(_QWORD *)(a1 + 120) || *v67 )
            {
              v3 = (char *)(v68 - 1);
              *(_QWORD *)(a1 + 128) = v3;
              for ( ii = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *ii + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
                --v3;
              goto LABEL_281;
            }
            *(_DWORD *)(sub_1E5DCE6F290((_QWORD *)a1, 27, 0x18u) + 16) = 9999;
            v18 = *(_QWORD *)(a1 + 8);
            v3 = *(char **)(a1 + 128);
            if ( *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 2 )
            {
              for ( *(_QWORD *)(a1 + 128) = --v3;
                    *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
                    *(_QWORD *)(a1 + 128) = v3 )
              {
                --v3;
              }
              goto LABEL_281;
            }
            *(_QWORD *)(a1 + 128) = v3 + 1;
            if ( v3 + 1 == *(char **)(a1 + 120) )
            {
              for ( *(_QWORD *)(a1 + 128) = v3;
                    *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
                    *(_QWORD *)(a1 + 128) = v3 )
              {
                --v3;
              }
              goto LABEL_281;
            }
            goto LABEL_232;
          }
          if ( v51 > 0 )
          {
            *(_DWORD *)(sub_1E5DCE6F290((_QWORD *)a1, 27, 0x18u) + 16) = v51;
            v18 = *(_QWORD *)(a1 + 8);
            v3 = *(char **)(a1 + 128);
            if ( *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 2 )
            {
              for ( *(_QWORD *)(a1 + 128) = --v3;
                    *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
                    *(_QWORD *)(a1 + 128) = v3 )
              {
                --v3;
              }
              goto LABEL_281;
            }
            *(_QWORD *)(a1 + 128) = v3 + 1;
            if ( v3 + 1 == *(char **)(a1 + 120) )
            {
              for ( *(_QWORD *)(a1 + 128) = v3;
                    *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
                    *(_QWORD *)(a1 + 128) = v3 )
              {
                --v3;
              }
              goto LABEL_281;
            }
            goto LABEL_232;
          }
          v70 = *(_QWORD **)(a1 + 8);
          if ( *(_BYTE *)(*(unsigned __int8 *)v18 + *v70 + 4LL) != 8 )
          {
            v3 = (char *)(v18 - 1);
            for ( *(_QWORD *)(a1 + 128) = v18 - 1;
                  *(_BYTE *)((unsigned __int8)*v3 + *v70 + 4LL) != 1;
                  *(_QWORD *)(a1 + 128) = v3 )
            {
              --v3;
            }
            goto LABEL_281;
          }
          *(_QWORD *)(a1 + 128) = v18 + 1;
          if ( (char *)(v18 + 1) != v52 )
          {
            v71 = *(_BYTE *)(*(unsigned __int8 *)(v18 + 1) + *v70 + 4LL);
            if ( v71 == 20 )
            {
              v72 = (unsigned __int8 *)(v18 + 2);
              *(_QWORD *)(a1 + 128) = v18 + 2;
              if ( (char *)(v18 + 2) == v52 )
              {
                v3 = (char *)(v18 + 1);
                for ( *(_QWORD *)(a1 + 128) = v18 + 1;
                      *(_BYTE *)((unsigned __int8)*v3 + *v70 + 4LL) != 1;
                      *(_QWORD *)(a1 + 128) = v3 )
                {
                  --v3;
                }
                goto LABEL_281;
              }
              v18 = *(unsigned __int8 *)(*v72 + *v70 + 4LL);
              LOBYTE(v18) = v18 - 37;
              if ( (v18 & 0xEF) != 0 )
              {
                v3 = (char *)(v72 - 1);
                for ( *(_QWORD *)(a1 + 128) = v3;
                      *(_BYTE *)((unsigned __int8)*v3 + *v70 + 4LL) != 1;
                      *(_QWORD *)(a1 + 128) = v3 )
                {
                  --v3;
                }
                goto LABEL_281;
              }
              *(_QWORD *)(a1 + 128) = v72 - 3;
            }
            else
            {
              if ( ((v71 - 37) & 0xEF) != 0 )
              {
                v3 = (char *)v18;
                for ( *(_QWORD *)(a1 + 128) = v18;
                      *(_BYTE *)((unsigned __int8)*v3 + *v70 + 4LL) != 1;
                      *(_QWORD *)(a1 + 128) = v3 )
                {
                  --v3;
                }
                goto LABEL_281;
              }
              *(_QWORD *)(a1 + 128) = v18 - 1;
            }
            goto LABEL_232;
          }
          *(_QWORD *)(a1 + 128) = v18;
          if ( *(_BYTE *)(*(unsigned __int8 *)v18 + *v70 + 4LL) != 1 )
          {
            do
              *(_QWORD *)(a1 + 128) = --v18;
            while ( *(_BYTE *)(*(unsigned __int8 *)v18 + *v70 + 4LL) != 1 );
            v56 = v18 - *(_QWORD *)(a1 + 112);
            goto LABEL_282;
          }
        }
LABEL_69:
        v56 = v18 - *(_QWORD *)(a1 + 112);
        goto LABEL_282;
      }
      *(_QWORD *)(a1 + 128) = v18 + 1;
      if ( (char *)(v18 + 1) == v52 )
      {
        *(_QWORD *)(a1 + 128) = v18;
        for ( jj = *(_QWORD **)(a1 + 8); *(_BYTE *)(*(unsigned __int8 *)v18 + *jj + 4LL) != 1; *(_QWORD *)(a1 + 128) = v18 )
          --v18;
        goto LABEL_69;
      }
      if ( *(_BYTE *)(v18 + 1) == 38 )
      {
        v57 = (char *)(v18 + 2);
        *(_QWORD *)(a1 + 128) = v18 + 2;
        v58 = v57;
        v59 = v52;
        if ( v57 != v52 )
        {
          v60 = *(_QWORD **)(a1 + 8);
          v61 = v57;
          v62 = v52;
          do
          {
            v58 = v61;
            v59 = v62;
            if ( *(_BYTE *)((unsigned __int8)*v61 + *v60 + 4LL) == 2 )
              break;
            v58 = v61 + 1;
            *(_QWORD *)(a1 + 128) = v61 + 1;
            v61 = v58;
            v62 = v52;
            v59 = v52;
          }
          while ( v58 != v52 );
        }
        if ( v58 == v59 )
        {
          v3 = v58 - 1;
          *(_QWORD *)(a1 + 128) = v58 - 1;
          for ( kk = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *kk + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
            --v3;
          goto LABEL_281;
        }
        v64 = (int)-(__int64)sub_1E5DCE73F00(v57, v58);
      }
      else
      {
        v64 = -sub_1E5DCE78C70(a1 + 128, v52, 10);
      }
      v65 = sub_1E5DCE6F290((_QWORD *)a1, 27, 0x18u);
      if ( v64 >= 0 )
        v66 = 0;
      else
        v66 = v64 - 1;
      *(_DWORD *)(v65 + 16) = v66;
      v18 = *(_QWORD *)(a1 + 8);
      v3 = *(char **)(a1 + 128);
      if ( *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 2 )
      {
        for ( *(_QWORD *)(a1 + 128) = --v3;
              *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
              *(_QWORD *)(a1 + 128) = v3 )
        {
          --v3;
        }
        goto LABEL_281;
      }
      *(_QWORD *)(a1 + 128) = v3 + 1;
      if ( v3 + 1 == *(char **)(a1 + 120) )
      {
        for ( *(_QWORD *)(a1 + 128) = v3;
              *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
              *(_QWORD *)(a1 + 128) = v3 )
        {
          --v3;
        }
        goto LABEL_281;
      }
LABEL_232:
      sub_1E5DCE6E710(a1, v18);
      v120 = v157;
      if ( !sub_1E5DCE6EF10((_QWORD *)a1, v157) )
      {
        v121 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) - 1LL);
        *(_QWORD *)(a1 + 128) = v121;
        for ( mm = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v121 + *mm + 4LL) != 1; *(_QWORD *)(a1 + 128) = v121 )
          --v121;
        v155 = 0;
        *(_QWORD *)&v155 = sub_1E5DCC108E0(0x40u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B70);
        strcpy((char *)v155, "Invalid alternation operators within (?...) block.");
        sub_1E5DCE6F6C0(a1, 20, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112), (__int64)&v155);
LABEL_259:
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v155, (void *)v155, si128.m128i_i64[1]);
        return 0;
      }
      v123 = *(_QWORD *)(a1 + 128);
      if ( v123 == *(_QWORD *)(a1 + 120) )
      {
        v124 = (unsigned __int8 *)(v123 - 1);
        *(_QWORD *)(a1 + 128) = v123 - 1;
        v125 = *(_QWORD **)(a1 + 8);
        if ( *(_BYTE *)(*(unsigned __int8 *)(v123 - 1) + *v125 + 4LL) != 1 )
        {
          do
            *(_QWORD *)(a1 + 128) = --v124;
          while ( *(_BYTE *)(*v124 + *v125 + 4LL) != 1 );
        }
        v56 = *(_QWORD *)(a1 + 120) - *(_QWORD *)(a1 + 112);
        v126 = 8;
        goto LABEL_283;
      }
      *(_QWORD *)(a1 + 128) = v123 + 1;
      if ( v164 )
      {
        if ( *(_BYTE *)(a1 + 168) )
          *(_BYTE *)(sub_1E5DCE6F290((_QWORD *)a1, 28, 0x18u) + 16) = (v15 & 0x100000) != 0;
        *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v15;
        v127 = (v15 & 0x100000) != 0;
        if ( *(_BYTE *)(a1 + 24) != v127 )
          *(_BYTE *)(a1 + 24) = v127;
      }
      if ( v10
        && (*(_QWORD *)(*(_QWORD *)a1 + 360LL) = *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                               + ((*(_QWORD *)(*(_QWORD *)a1 + 360LL)
                                                 - *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                                                 + 7LL)
                                                & 0xFFFFFFFFFFFFFFF8uLL),
            v128 = v10 + *(_QWORD *)(*(_QWORD *)a1 + 352LL),
            *(_QWORD *)(v128 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - v128,
            *(_QWORD *)(a1 + 16) == v128) )
      {
        if ( v16 != -2 )
        {
          v129 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) - 1LL);
          *(_QWORD *)(a1 + 128) = v129;
          for ( nn = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v129 + *nn + 4LL) != 1; *(_QWORD *)(a1 + 128) = v129 )
            --v129;
          v155 = 0;
          *(_QWORD *)&v155 = sub_1E5DCC108E0(0x30u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AF0);
          strcpy((char *)v155, "Invalid or empty zero width assertion.");
          sub_1E5DCE6F6C0(a1, 20, *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112), (__int64)&v155);
          goto LABEL_259;
        }
      }
      else if ( v16 == -4 )
      {
        v131 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
        v132 = v158;
        v133 = v131 + v158;
        if ( *(_DWORD *)(v131 + v158) == 17 )
        {
          v140 = *(_QWORD *)(v133 + 16);
          if ( *(_QWORD *)(*(_QWORD *)a1 + 360LL) - v131 > v140 + v158 && v140 > 0 && *(_DWORD *)(v133 + v140) == 17 )
          {
            v141 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) - 1LL);
            *(_QWORD *)(a1 + 128) = v141;
            for ( i1 = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v141 + *i1 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v141 )
              --v141;
            v155 = 0;
            *(_QWORD *)&v155 = sub_1E5DCC108E0(0x60u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C00);
            strcpy(
              (char *)v155,
              "More than one alternation operator | was encountered inside a conditional expression.");
            v143 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
            v144 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v160, (__int64)&v155);
            sub_1E5DCE6FF70((_QWORD *)a1, 2, v143, v144, v143);
            sub_1E5DCC10CE0((__int64)&v155);
            return 0;
          }
          v145 = *(_QWORD *)(v133 + 8);
          if ( *(_DWORD *)(v145 + v133) == 27 && *(_DWORD *)(v145 + v133 + 16) == 9999 )
          {
            v146 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) - 1LL);
            *(_QWORD *)(a1 + 128) = v146;
            for ( i2 = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v146 + *i2 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v146 )
              --v146;
            v155 = 0;
            *(_QWORD *)&v155 = sub_1E5DCC108E0(0x40u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BB0);
            strcpy((char *)v155, "Alternation operators are not allowed inside a DEFINE block.");
            v148 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
            v149 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v160, (__int64)&v155);
            sub_1E5DCE6FF70((_QWORD *)a1, 2, v148, v149, v148);
            goto LABEL_259;
          }
        }
        else
        {
          v134 = sub_1E5DCE785E0(a1, v158, 17, 288);
          *(_QWORD *)(v134 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - v134;
        }
        v135 = *(_DWORD *)(v132
                         + *(_QWORD *)(*(_QWORD *)a1 + 352LL)
                         + *(_QWORD *)(v132 + *(_QWORD *)(*(_QWORD *)a1 + 352LL) + 8));
        if ( v135 != 27 )
        {
          if ( v135 )
          {
            v136 = (unsigned __int8 *)(*(_QWORD *)(a1 + 128) - 1LL);
            *(_QWORD *)(a1 + 128) = v136;
            for ( i3 = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v136 + *i3 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v136 )
              --v136;
            v155 = 0;
            *(_QWORD *)&v155 = sub_1E5DCC108E0(0x50u);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BD0);
            strcpy((char *)v155, "A repetition operator cannot be applied to a zero-width assertion.");
            v138 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
            v139 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v160, (__int64)&v155);
            sub_1E5DCE6FF70((_QWORD *)a1, 13, v138, v139, v138);
            goto LABEL_259;
          }
        }
      }
      v150 = sub_1E5DCE6F290((_QWORD *)a1, 1, 0x18u);
      *(_DWORD *)(v150 + 16) = v16;
      *(_BYTE *)(v150 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
      *(_QWORD *)(a1 + 152) = v120;
      *(_QWORD *)(a1 + 160) = v159;
      *(_BYTE *)(a1 + 168) = v163;
      v151 = *(_DWORD *)(a1 + 144);
      if ( v151 > *(_DWORD *)(a1 + 136) )
        *(_DWORD *)(a1 + 136) = v151;
      *(_DWORD *)(a1 + 140) = v165;
      *(_DWORD *)(a1 + 144) = v166;
      if ( v16 > 0 )
      {
        v152 = *(_QWORD *)a1;
        if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x800000) != 0 )
        {
          v153 = v16 - 1LL;
          v154 = *(_QWORD *)(v152 + 376);
          if ( (*(_QWORD *)(v152 + 384) - v154) >> 4 <= v153 )
            sub_1E5DCCD2C60();
          *(_QWORD *)(v154 + 16 * v153 + 8) = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112) - 1LL;
        }
      }
      return 1;
    case 2:
      for ( *v2 = (__int64)--v3; *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1; *v2 = (__int64)v3 )
        --v3;
      goto LABEL_281;
    case 7:
      *v2 = (__int64)(v3 + 1);
      v27 = sub_1E5DCE78C70(v2, *(_QWORD *)(a1 + 120), 10);
      if ( v27 <= 0 || *(_BYTE *)(*(unsigned __int8 *)*v2 + **(_QWORD **)(a1 + 8) + 4LL) != 2 )
      {
        v31 = (unsigned __int8 *)(*v2 - 1);
        *v2 = (__int64)v31;
        for ( i4 = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v31 + *i4 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v31 )
          --v31;
        goto LABEL_27;
      }
      v28 = *(unsigned int *)(a1 + 136);
      if ( 0x7FFFFFFFFFFFFFFFLL - v28 < v27 )
      {
        v155 = 0;
        *(_QWORD *)&v155 = sub_1E5DCC108E0(0x40u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B80);
        strcpy((char *)v155, "An invalid or unterminated recursive sub-expression.");
        v29 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
        v30 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)&v160, (__int64)&v155);
        sub_1E5DCE6FF70((_QWORD *)a1, 20, v29, v30, v29);
        goto LABEL_259;
      }
      v20 = v28 + v27;
      goto LABEL_221;
    case 0xB:
      *(_DWORD *)(a1 + 140) = v17;
      goto LABEL_11;
    case 0xE:
      *v2 = (__int64)(v3 + 1);
      v36 = sub_1E5DCE78C70(v2, *(_QWORD *)(a1 + 120), 10);
      if ( v36 <= 0 )
      {
        --*v2;
        goto LABEL_30;
      }
      v20 = *(unsigned int *)(a1 + 136) - v36 + 1;
      if ( v20 > 0 )
        goto LABEL_221;
      v40 = (unsigned __int8 *)(*v2 - 1);
      *v2 = (__int64)v40;
      for ( i5 = *(_QWORD **)(a1 + 8); *(_BYTE *)(*v40 + *i5 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v40 )
        --v40;
LABEL_27:
      v160 = 0;
      v33 = sub_1E5DCC108E0(0x40u);
      *(_QWORD *)&v160 = v33;
      v161 = 52;
      v162 = 63;
      strcpy((char *)v33, "An invalid or unterminated recursive sub-expression.");
      v34 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
      v155 = 0;
      v35 = sub_1E5DCC108E0(0x40u);
      *(_QWORD *)&v155 = v35;
      si128.m128i_i64[0] = 52;
      si128.m128i_i64[1] = 63;
      *(_OWORD *)v35 = *(_OWORD *)v33;
      *(_OWORD *)(v35 + 16) = *(_OWORD *)(v33 + 16);
      *(_OWORD *)(v35 + 32) = *(_OWORD *)(v33 + 32);
      *(_DWORD *)(v35 + 48) = *(_DWORD *)(v33 + 48);
      *(_BYTE *)(v35 + 52) = *(_BYTE *)(v33 + 52);
      sub_1E5DCE6FF70((_QWORD *)a1, 20, v34, (unsigned __int64 *)&v155, v34);
      sub_1E5DD09C290((LPVOID)v33);
      return 0;
    case 0x11:
      v20 = sub_1E5DCE78C70(v2, *(_QWORD *)(a1 + 120), 10);
      if ( v20 < 0 )
      {
        v21 = v2;
      }
      else
      {
        if ( *(_BYTE *)(*(unsigned __int8 *)*v2 + **(_QWORD **)(a1 + 8) + 4LL) == 2 )
          goto LABEL_221;
        v21 = (__int64 *)(a1 + 128);
      }
      v22 = (unsigned __int8 *)(*v2 - 1);
      *v21 = (__int64)v22;
      v23 = *(_QWORD **)(a1 + 8);
      if ( *(_BYTE *)(*v22 + *v23 + 4LL) != 1 )
      {
        do
          *v21 = (__int64)--v22;
        while ( *(_BYTE *)(*v22 + *v23 + 4LL) != 1 );
        v21 = (__int64 *)(a1 + 128);
      }
      v160 = 0;
      v24 = sub_1E5DCC108E0(0x60u);
      *(_QWORD *)&v160 = v24;
      v161 = 84;
      v162 = 95;
      strcpy((char *)v24, "The recursive sub-expression refers to an invalid marking group, or is unterminated.");
      v25 = *v21 - *(_QWORD *)(a1 + 112);
      v155 = 0;
      v26 = sub_1E5DCC108E0(0x60u);
      *(_QWORD *)&v155 = v26;
      si128.m128i_i64[0] = 84;
      si128.m128i_i64[1] = 95;
      *(_OWORD *)v26 = *(_OWORD *)v24;
      *(_OWORD *)(v26 + 16) = *(_OWORD *)(v24 + 16);
      *(_OWORD *)(v26 + 32) = *(_OWORD *)(v24 + 32);
      *(_OWORD *)(v26 + 48) = *(_OWORD *)(v24 + 48);
      *(_OWORD *)(v26 + 64) = *(_OWORD *)(v24 + 64);
      *(_DWORD *)(v26 + 80) = *(_DWORD *)(v24 + 80);
      *(_BYTE *)(v26 + 84) = *(_BYTE *)(v24 + 84);
      sub_1E5DCE6FF70((_QWORD *)a1, 20, v25, (unsigned __int64 *)&v155, v25);
      sub_1E5DD09C290((LPVOID)v24);
      return 0;
    case 0x14:
      *v2 = (__int64)(v3 + 1);
      if ( v3 + 1 == *(char **)(a1 + 120) )
      {
        for ( *v2 = (__int64)v3; *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
          --v3;
        goto LABEL_281;
      }
      v45 = *(_BYTE *)((unsigned __int8)v3[1] + *(_QWORD *)v18 + 4LL);
      if ( v45 == 53 )
      {
        v16 = -2;
      }
      else if ( v45 != 37 )
      {
        LOBYTE(v19) = 62;
        *(_QWORD *)(a1 + 128) = v3;
LABEL_52:
        v16 = 0;
        if ( (*(_DWORD *)(v14 + 40) & 0x400000) == 0 )
        {
          v16 = v17 + 1;
          *(_DWORD *)(a1 + 136) = v17 + 1;
          if ( (*(_DWORD *)(v14 + 40) & 0x800000) != 0 )
          {
            v46 = (__int64)&v3[-*(_QWORD *)(a1 + 112) - 2];
            v155 = (unsigned __int64)v46;
            v47 = *(_QWORD *)(v14 + 384);
            if ( v47 == *(_QWORD *)(v14 + 392) )
            {
              sub_1E5DCD0AC80((unsigned __int64 *)(v14 + 376), (char *)v47, &v155);
            }
            else
            {
              *(_QWORD *)v47 = v46;
              *(_QWORD *)(v47 + 8) = 0;
              *(_QWORD *)(v14 + 384) += 16LL;
            }
          }
        }
        *(_DWORD *)(v11 + 16) = v16;
        v3 = *(char **)(a1 + 128);
        v86 = v3 + 1;
        *(_QWORD *)(a1 + 128) = v3 + 1;
        v87 = *(unsigned __int8 **)(a1 + 120);
        if ( v3 + 1 == (char *)v87 )
        {
          *(_QWORD *)(a1 + 128) = v3;
          for ( i6 = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *i6 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
            --v3;
          goto LABEL_281;
        }
        v89 = v3 + 1;
        v90 = *(unsigned __int8 **)(a1 + 120);
        do
        {
          v91 = v89;
          v92 = (char *)v90;
          if ( *v89 == (_BYTE)v19 )
            break;
          *(_QWORD *)(a1 + 128) = ++v89;
          v90 = v87;
          v91 = v89;
          v92 = (char *)v87;
        }
        while ( v89 != (char *)v87 );
        if ( v91 == v92 )
        {
          v3 = v91 - 1;
          *(_QWORD *)(a1 + 128) = v91 - 1;
          for ( i7 = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *i7 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
            --v3;
          goto LABEL_281;
        }
        v94 = *(unsigned __int64 **)a1;
        LODWORD(v155) = v16;
        DWORD1(v155) = sub_1E5DCE73F00(v86, v91);
        v18 = v94[1];
        if ( v18 == v94[2] )
        {
          sub_1E5DCC20BC0(v94, (char *)v18, &v155);
        }
        else
        {
          *(_QWORD *)v18 = v155;
          v94[1] += 8LL;
        }
        v95 = v94[1];
        v96 = *v94;
        if ( *v94 != v95 )
        {
          v97 = (_DWORD *)(v95 - 8);
          if ( v97 != (_DWORD *)v96 )
          {
            do
            {
              v98 = v97[1];
              v99 = *(v97 - 1);
              if ( v98 >= v99 )
                break;
              v100 = v97 - 2;
              v18 = (unsigned int)*(v97 - 2);
              *v100 = *v97;
              *v97 = v18;
              *(v97 - 1) = v98;
              v97[1] = v99;
              v97 -= 2;
            }
            while ( v100 != (_DWORD *)v96 );
          }
        }
        ++*(_QWORD *)(a1 + 128);
        goto LABEL_232;
      }
      *(_DWORD *)(v11 + 16) = v16;
      ++*(_QWORD *)(a1 + 128);
      v10 = sub_1E5DCE6F290((_QWORD *)a1, 16, 0x18u) - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
      sub_1E5DCE6F290((_QWORD *)a1, 26, 0x18u);
      v18 = *(_QWORD *)a1;
      v44 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
LABEL_42:
      *(_QWORD *)(v18 + 360) = v44 + ((*(_QWORD *)(v18 + 360) - v44 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
LABEL_39:
      *(_QWORD *)(a1 + 160) = *(_QWORD *)(*(_QWORD *)a1 + 360LL) - *(_QWORD *)(*(_QWORD *)a1 + 352LL);
      goto LABEL_232;
    case 0x15:
      v16 = -3;
      goto LABEL_41;
    case 0x19:
      goto LABEL_52;
    case 0x24:
LABEL_11:
      v16 = 0;
      *(_DWORD *)(v11 + 16) = 0;
      ++*v2;
      goto LABEL_232;
    case 0x25:
      *(_DWORD *)(v11 + 16) = -1;
      ++*v2;
      v42 = sub_1E5DCE6F290((_QWORD *)a1, 16, 0x18u);
      v18 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
      v10 = v42 - v18;
      *(_QWORD *)(*(_QWORD *)a1 + 360LL) = v18
                                         + ((*(_QWORD *)(*(_QWORD *)a1 + 360LL) - v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      goto LABEL_39;
    case 0x35:
      v16 = -2;
LABEL_41:
      *(_DWORD *)(v11 + 16) = v16;
      ++*v2;
      v43 = sub_1E5DCE6F290((_QWORD *)a1, 16, 0x18u);
      v18 = *(_QWORD *)a1;
      v44 = *(_QWORD *)(*(_QWORD *)a1 + 352LL);
      v10 = v43 - v44;
      goto LABEL_42;
    default:
      if ( (_BYTE)v19 == 82 )
      {
        *v2 = (__int64)(v3 + 1);
        v20 = 0;
        if ( *(_BYTE *)((unsigned __int8)v3[1] + *(_QWORD *)v18 + 4LL) != 2 )
        {
          for ( *v2 = (__int64)v3; *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
            --v3;
          goto LABEL_281;
        }
      }
      else
      {
        if ( (_BYTE)v19 == 38 )
        {
          v101 = v3 + 1;
          *v2 = (__int64)(v3 + 1);
          v102 = *(char **)(a1 + 120);
          v103 = v101;
          v104 = v102;
          if ( v101 != v102 )
          {
            v105 = v101;
            v106 = *(char **)(a1 + 120);
            do
            {
              v103 = v105;
              v104 = v106;
              if ( *(_BYTE *)((unsigned __int8)*v105 + *(_QWORD *)v18 + 4LL) == 2 )
                break;
              v103 = v105 + 1;
              *(_QWORD *)(a1 + 128) = v105 + 1;
              v105 = v103;
              v106 = v102;
              v104 = v102;
            }
            while ( v103 != v102 );
          }
          if ( v103 == v104 )
          {
            v3 = v103 - 1;
            *(_QWORD *)(a1 + 128) = v3;
            for ( i8 = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *i8 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
              --v3;
            goto LABEL_281;
          }
          v108 = v101;
        }
        else
        {
          if ( (_BYTE)v19 != 80 )
            goto LABEL_30;
          *(_QWORD *)(a1 + 128) = v3 + 1;
          v109 = *(unsigned __int8 **)(a1 + 120);
          if ( v3 + 1 == (char *)v109 )
          {
            for ( *(_QWORD *)(a1 + 128) = v3;
                  *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1;
                  *(_QWORD *)(a1 + 128) = v3 )
            {
              --v3;
            }
            goto LABEL_281;
          }
          if ( v3[1] != 62 )
          {
LABEL_30:
            v37 = sub_1E5DCE793B0(a1);
            v38 = *(_QWORD *)(a1 + 128);
            if ( v38 == *(_QWORD *)(a1 + 120) )
            {
              v3 = (char *)(v38 - 1);
              *(_QWORD *)(a1 + 128) = v3;
              for ( i9 = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *i9 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
                --v3;
              goto LABEL_281;
            }
            v117 = v37 & 0x100000;
            *(_BYTE *)(a1 + 168) = (v37 & 0x100000) != (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000);
            v16 = 0;
            *(_DWORD *)(v11 + 16) = 0;
            v18 = *(_QWORD *)(a1 + 8);
            v118 = *(unsigned __int8 **)(a1 + 128);
            v119 = *(_BYTE *)(*v118 + *(_QWORD *)v18 + 4LL);
            if ( v119 == 2 )
            {
              *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v37;
              v116 = v117 != 0;
              if ( *(_BYTE *)(a1 + 24) != (v117 != 0) )
                *(_BYTE *)(a1 + 24) = v116;
              v164 = 0;
              v163 |= *(_BYTE *)(a1 + 168);
            }
            else
            {
              if ( v119 != 36 )
              {
                v3 = (char *)(v118 - 1);
                *(_QWORD *)(a1 + 128) = v118 - 1;
                if ( *(_BYTE *)(*(v118 - 1) + *(_QWORD *)v18 + 4LL) != 1 )
                {
                  do
                    *(_QWORD *)(a1 + 128) = --v3;
                  while ( *(_BYTE *)((unsigned __int8)*v3 + *(_QWORD *)v18 + 4LL) != 1 );
                }
                goto LABEL_281;
              }
              *(_DWORD *)(*(_QWORD *)a1 + 40LL) = v37;
              v116 = v117 != 0;
              if ( *(_BYTE *)(a1 + 24) != (v117 != 0) )
                *(_BYTE *)(a1 + 24) = v116;
              ++*(_QWORD *)(a1 + 128);
            }
            if ( !*(_BYTE *)(a1 + 168) )
              goto LABEL_232;
LABEL_231:
            *(_BYTE *)(sub_1E5DCE6F290((_QWORD *)a1, 28, 0x18u) + 16) = v116;
            goto LABEL_232;
          }
          v110 = v3 + 2;
          *(_QWORD *)(a1 + 128) = v3 + 2;
          v103 = v110;
          v111 = (char *)v109;
          if ( v110 != (char *)v109 )
          {
            v112 = v110;
            v113 = v109;
            do
            {
              v103 = v112;
              v111 = (char *)v113;
              if ( *(_BYTE *)((unsigned __int8)*v112 + *(_QWORD *)v18 + 4LL) == 2 )
                break;
              v103 = v112 + 1;
              *(_QWORD *)(a1 + 128) = v112 + 1;
              v112 = v103;
              v113 = v109;
              v111 = (char *)v109;
            }
            while ( v103 != (char *)v109 );
          }
          if ( v103 == v111 )
          {
            v3 = v103 - 1;
            *(_QWORD *)(a1 + 128) = v3;
            for ( i10 = *(_QWORD **)(a1 + 8); *(_BYTE *)((unsigned __int8)*v3 + *i10 + 4LL) != 1; *(_QWORD *)(a1 + 128) = v3 )
              --v3;
            goto LABEL_281;
          }
          v108 = v110;
        }
        v20 = (int)sub_1E5DCE73F00(v108, v103);
      }
LABEL_221:
      v16 = 0;
      *(_DWORD *)(v11 + 16) = 0;
      v115 = sub_1E5DCE6F290((_QWORD *)a1, 29, 0x20u);
      *(_QWORD *)(v115 + 16) = v20;
      *(_DWORD *)(v115 + 24) = 0;
      v116 = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
      goto LABEL_231;
  }
}

