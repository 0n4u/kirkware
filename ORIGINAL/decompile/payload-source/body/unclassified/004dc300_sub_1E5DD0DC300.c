// RVA 0x4dc300  size 3804 B  kind function
// class -
// symbol sub_1E5DD0DC300  category unclassified
// body is Hex-Rays output, unmodified: 004dc300.c
// RVA 0x4DC300  EA 0x1E5DD0DC300  size 3804
// name sub_1E5DD0DC300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0DC300(
        int a1,
        unsigned __int16 a2,
        unsigned int *a3,
        _WORD **a4,
        _QWORD *a5,
        __int64 a6,
        unsigned __int8 a7)
{
  _WORD **v8; // rdi
  int v9; // r8d
  int v10; // r14d
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  unsigned int v19; // ecx
  __int16 v20; // dx
  unsigned int v21; // ecx
  int v22; // edx
  unsigned int v23; // ecx
  int v24; // r14d
  int v25; // eax
  bool v26; // cc
  __int64 v27; // r13
  _QWORD *v28; // r15
  const wchar_t *v29; // r12
  const wchar_t *v30; // rcx
  wchar_t v31; // dx
  bool v32; // zf
  const wchar_t *v33; // rcx
  wchar_t v34; // dx
  const wchar_t *v35; // rcx
  wchar_t v36; // dx
  wchar_t v37; // cx
  char v38; // al
  _QWORD *v39; // r15
  const wchar_t *v40; // r12
  wchar_t v41; // cx
  __int16 *v42; // rdx
  _QWORD *v43; // rcx
  __int16 v44; // r8
  __int16 *v45; // rdx
  _QWORD *v46; // rcx
  __int16 v47; // r8
  __int64 v48; // rcx
  _QWORD *v50; // rcx
  const wchar_t *v51; // rdx
  wchar_t v52; // r8
  int v53; // edx
  int v54; // edx
  int v55; // edx
  int v56; // edx
  int v57; // edx
  int v58; // edx
  int v59; // edx
  int v60; // r8d
  const char *v61; // r12
  int v62; // ecx
  _QWORD *v63; // r9
  int v64; // r14d
  __int16 v65; // dx
  int v66; // r8d
  int v67; // r9d
  int v68; // ecx
  __int16 v69; // r8
  _QWORD *v70; // rcx
  const wchar_t *v71; // rdx
  wchar_t v72; // r8
  __int64 v73; // r12
  _QWORD *v74; // r13
  const wchar_t *v75; // r15
  const wchar_t *v76; // rcx
  wchar_t v77; // dx
  wchar_t v78; // cx
  char v79; // r15
  const wchar_t *v80; // r12
  wchar_t v81; // cx
  __int16 *v82; // rcx
  _QWORD *v83; // rdx
  __int16 v84; // r8
  int v85; // edx
  int v86; // edx
  int v87; // edx
  int v88; // edx
  int v89; // edx
  int v90; // edx
  int v91; // edx
  int v92; // edx
  unsigned int v93; // ecx
  int v94; // r14d
  int v95; // eax
  char v96; // r13
  _QWORD *v97; // r15
  const char *v98; // r12
  const char *v99; // rcx
  __int16 v100; // dx
  __int16 v101; // cx
  int v102; // edx
  const wchar_t *v103; // r12
  const wchar_t *v104; // rcx
  wchar_t v105; // dx
  wchar_t v106; // cx
  int v107; // ecx
  __int16 *v108; // rdx
  _QWORD *v109; // rcx
  __int16 v110; // r8
  __int16 *v111; // rdx
  _QWORD *v112; // rcx
  __int16 v113; // r8
  _QWORD *v114; // rcx
  const wchar_t *v115; // rdx
  wchar_t v116; // r8
  int v117; // edx
  int v118; // edx
  int v119; // edx
  int v120; // edx
  int v121; // edx
  int v122; // edx
  int v123; // edx
  int v124; // r14d
  int v125; // r15d
  int v126; // eax
  bool v127; // al
  int v128; // r10d
  int v129; // ecx
  int v130; // ebx
  signed int v131; // r8d
  _QWORD *v132; // r12
  const wchar_t *v133; // r15
  const wchar_t *v134; // rcx
  wchar_t v135; // dx
  unsigned __int8 v136; // r13
  wchar_t v137; // cx
  int v138; // edx
  const wchar_t *v139; // r15
  wchar_t v140; // cx
  __int16 *v141; // rcx
  _QWORD *v142; // rdx
  __int16 v143; // r8
  __int16 v144; // [rsp+20h] [rbp-30h]
  _QWORD *v145; // [rsp+20h] [rbp-30h]
  __int64 v146; // [rsp+28h] [rbp-28h]
  char v147; // [rsp+30h] [rbp-20h]
  int v148[4]; // [rsp+40h] [rbp-10h] BYREF
  int v149; // [rsp+88h] [rbp+38h] BYREF

  v8 = a4;
  v9 = a2;
  v10 = a1;
  if ( a2 <= 0x5Au )
  {
    if ( a2 == 90 )
    {
      sub_1E5DD0E6158();
      v141 = *(__int16 **)((a3[8] != 0 ? 8 : 0) + sub_1E5DD0E5548());
      v142 = a5;
      if ( *a5 )
      {
        do
        {
          v143 = *v141;
          if ( !*v141 )
            break;
          ++v141;
          *(*v8)++ = v143;
          v32 = (*v142)-- == 1;
        }
        while ( !v32 );
      }
      return 1;
    }
    if ( a2 <= 0x4Du )
    {
      if ( a2 == 77 )
      {
        v21 = a3[1];
        v26 = v21 <= 0x3B;
        goto LABEL_29;
      }
      v85 = a2 - 37;
      if ( !v85 )
      {
        v114 = a5;
        v115 = L"%";
        if ( *a5 )
        {
          do
          {
            v116 = *v115;
            if ( !*v115 )
              break;
            ++v115;
            *(*a4)++ = v116;
            v32 = (*v114)-- == 1;
          }
          while ( !v32 );
        }
        return 1;
      }
      v86 = v85 - 28;
      if ( !v86 )
      {
        if ( a3[6] <= 6 )
        {
          v111 = *(__int16 **)(a6 + 8LL * (int)a3[6] + 408);
          v112 = a5;
          if ( *a5 )
          {
            do
            {
              v113 = *v111;
              if ( !*v111 )
                break;
              ++v111;
              *(*a4)++ = v113;
              v32 = (*v112)-- == 1;
            }
            while ( !v32 );
          }
          return 1;
        }
        goto LABEL_69;
      }
      v87 = v86 - 1;
      if ( !v87 )
      {
        if ( a3[4] <= 0xB )
        {
          v108 = *(__int16 **)(a6 + 8LL * (int)a3[4] + 560);
          v109 = a5;
          if ( *a5 )
          {
            do
            {
              v110 = *v108;
              if ( !*v108 )
                break;
              ++v108;
              *(*a4)++ = v110;
              v32 = (*v109)-- == 1;
            }
            while ( !v32 );
          }
          return 1;
        }
        goto LABEL_69;
      }
      v88 = v87 - 1;
      if ( !v88 )
      {
        v107 = a3[5] + 1900;
        if ( (unsigned int)v107 > 0x270F )
          goto LABEL_69;
        v69 = a7 == 0 ? 0x30 : 0;
        v21 = v107 / 100;
        goto LABEL_98;
      }
      v89 = v88 - 1;
      if ( v89 )
      {
        v90 = v89 - 2;
        if ( v90 )
        {
          v91 = v90 - 1;
          if ( v91 )
          {
            v92 = v91 - 1;
            if ( v92 )
            {
              if ( v92 != 1 )
                return 0;
              v93 = a3[2];
              if ( v93 > 0x17 )
                goto LABEL_69;
              v21 = (int)v93 % 12;
              if ( !v21 )
                v21 = 12;
              goto LABEL_30;
            }
            v21 = a3[2];
            v26 = v21 <= 0x17;
LABEL_29:
            if ( !v26 )
              goto LABEL_69;
LABEL_30:
            v20 = a7 == 0 ? 0x30 : 0;
            goto LABEL_15;
          }
          v94 = a3[5];
          if ( (unsigned int)(v94 + 1900) > 0x270F )
            goto LABEL_69;
          v95 = sub_1E5DD0DC208(v94, a3[6], a3[7]);
          if ( v95 )
          {
            if ( v95 <= 0 )
              ++v94;
          }
          else
          {
            --v94;
          }
          v21 = v94 + 1900;
          v144 = 48;
LABEL_155:
          v22 = 4;
          goto LABEL_17;
        }
        v96 = a7;
        v97 = a5;
        if ( !(unsigned __int8)sub_1E5DD0DC300(a1, 89, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, a7) )
          goto LABEL_34;
        v98 = "-";
        v99 = "-";
        if ( *v97 )
        {
          do
          {
            v100 = *(_WORD *)v99;
            if ( !*(_WORD *)v99 )
              break;
            v99 += 2;
            *(*v8)++ = v100;
            v32 = (*v97)-- == 1;
          }
          while ( !v32 );
        }
        if ( !(unsigned __int8)sub_1E5DD0DC300(v10, 109, (_DWORD)a3, (_DWORD)v8, (__int64)v97, a6, v96) )
          goto LABEL_34;
        if ( *v97 )
        {
          do
          {
            v101 = *(_WORD *)v98;
            if ( !*(_WORD *)v98 )
              break;
            v98 += 2;
            *(*v8)++ = v101;
            v32 = (*v97)-- == 1;
          }
          while ( !v32 );
        }
        v102 = 100;
      }
      else
      {
        v96 = a7;
        v97 = a5;
        if ( !(unsigned __int8)sub_1E5DD0DC300(a1, 109, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, a7) )
          goto LABEL_34;
        v103 = L"/";
        v104 = L"/";
        if ( *v97 )
        {
          do
          {
            v105 = *v104;
            if ( !*v104 )
              break;
            ++v104;
            *(*v8)++ = v105;
            v32 = (*v97)-- == 1;
          }
          while ( !v32 );
        }
        if ( !(unsigned __int8)sub_1E5DD0DC300(v10, 100, (_DWORD)a3, (_DWORD)v8, (__int64)v97, a6, v96) )
          goto LABEL_34;
        if ( *v97 )
        {
          do
          {
            v106 = *v103;
            if ( !*v103 )
              break;
            ++v103;
            *(*v8)++ = v106;
            v32 = (*v97)-- == 1;
          }
          while ( !v32 );
        }
        v102 = 121;
      }
      v38 = sub_1E5DD0DC300(v10, v102, (_DWORD)a3, (_DWORD)v8, (__int64)v97, a6, v96);
      goto LABEL_51;
    }
    v117 = a2 - 82;
    if ( v117 )
    {
      v118 = v117 - 1;
      if ( !v118 )
      {
        v21 = *a3;
        v26 = *a3 <= 0x3C;
        goto LABEL_29;
      }
      v119 = v118 - 1;
      if ( v119 )
      {
        v120 = v119 - 1;
        if ( !v120 )
          goto LABEL_208;
        v121 = v120 - 1;
        if ( !v121 )
        {
          v124 = a3[6];
          v125 = a3[5];
          v126 = sub_1E5DD0DC208(v125, v124, a3[7]);
          if ( v126 )
          {
            v128 = 1;
            if ( v126 > 0 )
              v128 = v126;
          }
          else
          {
            v127 = sub_1E5DD0D3884(v125 - 1);
            v128 = sub_1E5DD0DC208(v125 - 1, v124 - a3[7] + 7, (unsigned int)v127 + 365);
          }
          v144 = a7 == 0 ? 0x30 : 0;
          v21 = v128;
          goto LABEL_16;
        }
        v122 = v121 - 1;
        if ( !v122 )
        {
LABEL_208:
          v129 = a3[6];
          if ( (unsigned int)v129 <= 6 )
          {
            v130 = 0;
            if ( v9 == 87 )
            {
              if ( v129 )
                --v129;
              else
                v129 = 6;
            }
            v131 = a3[7];
            if ( (unsigned int)v131 <= 0x16D )
            {
              if ( v131 >= v129 )
              {
                v130 = v131 / 7;
                if ( v131 % 7 >= v129 )
                  ++v130;
              }
              v21 = v130;
              v20 = a7 == 0 ? 0x30 : 0;
              goto LABEL_15;
            }
          }
          goto LABEL_69;
        }
        v123 = v122 - 1;
        if ( !v123 )
        {
          v146 = a6;
          v145 = a5;
          goto LABEL_58;
        }
        if ( v123 != 1 )
          return 0;
        v21 = a3[5] + 1900;
        if ( v21 > 0x270F )
          goto LABEL_69;
        v144 = a7 == 0 ? 0x30 : 0;
        goto LABEL_155;
      }
      v132 = a5;
      if ( !(unsigned __int8)sub_1E5DD0DC300(a1, 72, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, a7) )
        goto LABEL_34;
      v133 = L":";
      v134 = L":";
      if ( *v132 )
      {
        do
        {
          v135 = *v134;
          if ( !*v134 )
            break;
          ++v134;
          *(*v8)++ = v135;
          v32 = (*v132)-- == 1;
        }
        while ( !v32 );
      }
      v136 = a7;
      if ( !(unsigned __int8)sub_1E5DD0DC300(v10, 77, (_DWORD)a3, (_DWORD)v8, (__int64)v132, a6, a7) )
        goto LABEL_34;
      if ( *v132 )
      {
        do
        {
          v137 = *v133;
          if ( !*v133 )
            break;
          ++v133;
          *(*v8)++ = v137;
          v32 = (*v132)-- == 1;
        }
        while ( !v32 );
      }
      v138 = 83;
      v147 = v136;
    }
    else
    {
      v132 = a5;
      if ( !(unsigned __int8)sub_1E5DD0DC300(a1, 72, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, a7) )
        goto LABEL_34;
      v139 = L":";
      if ( *v132 )
      {
        do
        {
          v140 = *v139;
          if ( !*v139 )
            break;
          ++v139;
          *(*v8)++ = v140;
          v32 = (*v132)-- == 1;
        }
        while ( !v32 );
      }
      v138 = 77;
      v147 = a7;
    }
    v38 = sub_1E5DD0DC300(v10, v138, (_DWORD)a3, (_DWORD)v8, (__int64)v132, a6, v147);
    goto LABEL_51;
  }
  if ( a2 > 0x6Eu )
  {
    v53 = a2 - 112;
    if ( !v53 )
    {
      if ( a3[2] <= 0x17 )
      {
        if ( (int)a3[2] > 11 )
          v82 = *(__int16 **)(a6 + 664);
        else
          v82 = *(__int16 **)(a6 + 656);
        v83 = a5;
        if ( *a5 )
        {
          do
          {
            v84 = *v82;
            if ( !*v82 )
              break;
            ++v82;
            *(*a4)++ = v84;
            v32 = (*v83)-- == 1;
          }
          while ( !v32 );
        }
        return 1;
      }
      goto LABEL_69;
    }
    v54 = v53 - 2;
    if ( !v54 )
    {
      v73 = a6;
      if ( (_UNKNOWN **)a6 != &off_1E5DD1F74F0 )
      {
        v38 = sub_1E5DD0DC300(a1, 88, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, a7);
        goto LABEL_51;
      }
      v74 = a5;
      if ( (unsigned __int8)sub_1E5DD0DC300(a1, 73, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, a7) )
      {
        v75 = L":";
        v76 = L":";
        if ( *v74 )
        {
          do
          {
            v77 = *v76;
            if ( !*v76 )
              break;
            ++v76;
            *(*v8)++ = v77;
            v32 = (*v74)-- == 1;
          }
          while ( !v32 );
        }
        if ( (unsigned __int8)sub_1E5DD0DC300(v10, 77, (_DWORD)a3, (_DWORD)v8, (__int64)v74, v73, a7) )
        {
          if ( *v74 )
          {
            do
            {
              v78 = *v75;
              if ( !*v75 )
                break;
              ++v75;
              *(*v8)++ = v78;
              v32 = (*v74)-- == 1;
            }
            while ( !v32 );
          }
          v79 = a7;
          if ( (unsigned __int8)sub_1E5DD0DC300(v10, 83, (_DWORD)a3, (_DWORD)v8, (__int64)v74, v73, a7) )
          {
            v80 = L" ";
            if ( *v74 )
            {
              do
              {
                v81 = *v80;
                if ( !*v80 )
                  break;
                ++v80;
                *(*v8)++ = v81;
                v32 = (*v74)-- == 1;
              }
              while ( !v32 );
            }
            v38 = sub_1E5DD0DC300(v10, 112, (_DWORD)a3, (_DWORD)v8, (__int64)v74, a6, v79);
LABEL_51:
            if ( v38 )
              return 1;
          }
        }
      }
LABEL_34:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      return 0;
    }
    v55 = v54 - 2;
    if ( !v55 )
    {
      v70 = a5;
      v71 = L"\t";
      if ( *a5 )
      {
        do
        {
          v72 = *v71;
          if ( !*v71 )
            break;
          ++v71;
          *(*a4)++ = v72;
          v32 = (*v70)-- == 1;
        }
        while ( !v32 );
      }
      return 1;
    }
    v56 = v55 - 1;
    if ( !v56 || (v57 = v56 - 2) == 0 )
    {
      v21 = a3[6];
      if ( v21 <= 6 )
      {
        if ( !v21 && v9 == 117 )
          v21 = 7;
        v144 = a7 == 0 ? 0x30 : 0;
        v22 = 1;
        goto LABEL_17;
      }
      goto LABEL_69;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      v38 = sub_1E5DD0DD32C(a1, a7, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6);
      goto LABEL_51;
    }
    v59 = v58 - 1;
    if ( v59 )
    {
      if ( v59 != 1 )
        return 0;
      sub_1E5DD0E6158();
      v149 = 0;
      if ( (unsigned int)sub_1E5DD0E55B0(&v149) )
        goto LABEL_69;
      if ( a3[8] )
      {
        v148[0] = 0;
        if ( (unsigned int)sub_1E5DD0E5580(v148) )
          goto LABEL_69;
        v60 = v148[0] + v149;
        v149 += v148[0];
      }
      else
      {
        v60 = v149;
      }
      v61 = "-";
      v62 = -v60;
      if ( v60 > 0 )
        v62 = v60;
      v63 = a5;
      v64 = v62 / 60 % 60;
      if ( v60 <= 0 )
        v61 = (const char *)L"+";
      if ( *a5 )
      {
        do
        {
          v65 = *(_WORD *)v61;
          if ( !*(_WORD *)v61 )
            break;
          v61 += 2;
          *(*v8)++ = v65;
          v32 = (*v63)-- == 1;
        }
        while ( !v32 );
      }
      sub_1E5DD0DD1DC(v62 / 60 / 60, 2, (_DWORD)v8, (_DWORD)v63, 48);
      sub_1E5DD0DD1DC(v64, 2, v66, v67, 48);
      return 1;
    }
    v68 = a3[5] + 1900;
    if ( (unsigned int)v68 > 0x270F )
      goto LABEL_69;
    v69 = a7 == 0 ? 0x30 : 0;
    v21 = v68 % 100;
LABEL_98:
    v144 = v69;
    goto LABEL_16;
  }
  if ( a2 == 110 )
  {
    v50 = a5;
    v51 = L"\n";
    if ( *a5 )
    {
      do
      {
        v52 = *v51;
        if ( !*v51 )
          break;
        ++v51;
        *(*a4)++ = v52;
        v32 = (*v50)-- == 1;
      }
      while ( !v32 );
    }
    return 1;
  }
  v11 = a2 - 97;
  if ( !v11 )
  {
    if ( a3[6] <= 6 )
    {
      v45 = *(__int16 **)(a6 + 8LL * (int)a3[6] + 352);
      v46 = a5;
      if ( *a5 )
      {
        do
        {
          v47 = *v45;
          if ( !*v45 )
            break;
          ++v45;
          *(*a4)++ = v47;
          v32 = (*v46)-- == 1;
        }
        while ( !v32 );
      }
      return 1;
    }
    goto LABEL_69;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_59:
    if ( a3[4] <= 0xB )
    {
      v42 = *(__int16 **)(a6 + 8LL * (int)a3[4] + 464);
      v43 = a5;
      if ( *a5 )
      {
        do
        {
          v44 = *v42;
          if ( !*v42 )
            break;
          ++v42;
          *(*a4)++ = v44;
          v32 = (*v43)-- == 1;
        }
        while ( !v32 );
      }
      return 1;
    }
    goto LABEL_69;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v27 = a6;
    if ( (_UNKNOWN **)a6 == &off_1E5DD1F74F0 && !a7 )
    {
      v28 = a5;
      if ( (unsigned __int8)sub_1E5DD0DC300(a1, 97, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6, 0) )
      {
        v29 = L" ";
        v30 = L" ";
        if ( *v28 )
        {
          do
          {
            v31 = *v30;
            if ( !*v30 )
              break;
            ++v30;
            *(*v8)++ = v31;
            v32 = (*v28)-- == 1;
          }
          while ( !v32 );
        }
        if ( (unsigned __int8)sub_1E5DD0DC300(v10, 98, (_DWORD)a3, (_DWORD)v8, (__int64)v28, v27, 0) )
        {
          v33 = L" ";
          if ( *v28 )
          {
            do
            {
              v34 = *v33;
              if ( !*v33 )
                break;
              ++v33;
              *(*v8)++ = v34;
              v32 = (*v28)-- == 1;
            }
            while ( !v32 );
          }
          if ( (unsigned __int8)sub_1E5DD0DC300(v10, 101, (_DWORD)a3, (_DWORD)v8, (__int64)v28, v27, 0) )
          {
            v35 = L" ";
            if ( *v28 )
            {
              do
              {
                v36 = *v35;
                if ( !*v35 )
                  break;
                ++v35;
                *(*v8)++ = v36;
                v32 = (*v28)-- == 1;
              }
              while ( !v32 );
            }
            if ( (unsigned __int8)sub_1E5DD0DC300(v10, 84, (_DWORD)a3, (_DWORD)v8, (__int64)v28, v27, 0) )
            {
              if ( *v28 )
              {
                do
                {
                  v37 = *v29;
                  if ( !*v29 )
                    break;
                  ++v29;
                  *(*v8)++ = v37;
                  v32 = (*v28)-- == 1;
                }
                while ( !v32 );
              }
              v38 = sub_1E5DD0DC300(v10, 89, (_DWORD)a3, (_DWORD)v8, (__int64)v28, v27, 0);
              goto LABEL_51;
            }
          }
        }
      }
      goto LABEL_34;
    }
    v39 = a5;
    if ( !(unsigned __int8)sub_1E5DD0DD32C(a1, a7, (_DWORD)a3, (_DWORD)a4, (__int64)a5, a6) )
      goto LABEL_34;
    v40 = L" ";
    if ( *v39 )
    {
      do
      {
        v41 = *v40;
        if ( !*v40 )
          break;
        ++v40;
        *(*v8)++ = v41;
        v32 = (*v39)-- == 1;
      }
      while ( !v32 );
    }
    v146 = v27;
    LODWORD(a4) = (_DWORD)v8;
    v145 = v39;
    a1 = v10;
LABEL_58:
    v38 = sub_1E5DD0DD32C(a1, 2, (_DWORD)a3, (_DWORD)a4, (__int64)v145, v146);
    goto LABEL_51;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v21 = a3[3];
    v26 = v21 - 1 <= 0x1E;
    goto LABEL_29;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v21 = a3[3];
    if ( v21 - 1 <= 0x1E )
    {
      v144 = (unsigned __int8)(32 * (a7 ^ 1));
      goto LABEL_16;
    }
    goto LABEL_69;
  }
  v16 = v15 - 2;
  if ( !v16 )
  {
    v24 = a3[5];
    if ( (unsigned int)(v24 + 1900) <= 0x270F )
    {
      v25 = sub_1E5DD0DC208(v24, a3[6], a3[7]);
      if ( v25 )
      {
        if ( v25 <= 0 )
          ++v24;
      }
      else
      {
        --v24;
      }
      v144 = 48;
      v21 = (v24 + 1900) % 100;
      goto LABEL_16;
    }
    goto LABEL_69;
  }
  v17 = v16 - 1;
  if ( !v17 )
    goto LABEL_59;
  v18 = v17 - 2;
  if ( !v18 )
  {
    v23 = a3[7];
    if ( v23 <= 0x16D )
    {
      v144 = a7 == 0 ? 0x30 : 0;
      v21 = v23 + 1;
      v22 = 3;
      goto LABEL_17;
    }
    goto LABEL_69;
  }
  if ( v18 != 3 )
    return 0;
  v19 = a3[4];
  if ( v19 > 0xB )
  {
LABEL_69:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v48);
    return 0;
  }
  v20 = a7 == 0 ? 0x30 : 0;
  v21 = v19 + 1;
LABEL_15:
  v144 = v20;
LABEL_16:
  v22 = 2;
LABEL_17:
  sub_1E5DD0DD1DC(v21, v22, (_DWORD)v8, (_DWORD)a5, v144);
  return 1;
}

