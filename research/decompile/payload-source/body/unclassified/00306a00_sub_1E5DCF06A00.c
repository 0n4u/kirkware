// RVA 0x306a00  size 2355 B  kind function
// class -
// symbol sub_1E5DCF06A00  category unclassified
// body is Hex-Rays output, unmodified: 00306a00.c
// RVA 0x306A00  EA 0x1E5DCF06A00  size 2355
// name sub_1E5DCF06A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF06A00(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  __int64 v6; // rdi
  char *v7; // rax
  char v8; // cl
  char *v9; // rax
  __int64 v10; // rdi
  BOOL v11; // r12d
  BOOL v12; // r14d
  char *v13; // rax
  char v14; // cl
  char *v15; // rax
  __int64 v16; // rdi
  BOOL v17; // ebp
  char *v18; // rax
  char v19; // cl
  char *v20; // rax
  __int64 v21; // rdi
  BOOL v22; // r14d
  char *v23; // rax
  char v24; // cl
  char *v25; // rax
  __int64 v26; // rdi
  BOOL v27; // ebp
  char *v28; // rax
  char v29; // cl
  char *v30; // rax
  __int64 v31; // rcx
  __int64 v33; // rdi
  char *v34; // rax
  char v35; // cl
  char *v36; // rax
  __int64 v37; // rdi
  BOOL v38; // r12d
  BOOL v39; // r14d
  char *v40; // rax
  char v41; // cl
  char *v42; // rax
  __int64 v43; // rdi
  BOOL v44; // ebp
  char *v45; // rax
  char v46; // cl
  char *v47; // rax
  __int64 v48; // rdi
  BOOL v49; // r14d
  char *v50; // rax
  char v51; // cl
  char *v52; // rax
  __int64 v53; // rdi
  BOOL v54; // r15d
  char *v55; // rax
  char v56; // cl
  char *v57; // rax
  __int64 v58; // rdi
  BOOL v59; // ebp
  char *v60; // rax
  char v61; // cl
  char *v62; // rax
  __int64 v63; // rdi
  unsigned __int64 v64; // rax
  __int64 v65; // rdi
  unsigned __int8 *v66; // rax
  unsigned __int8 v67; // cl
  int v68; // eax
  unsigned int v69; // r12d
  int v70; // r15d
  bool v71; // zf
  __int64 v72; // rbx
  unsigned __int8 *v73; // rax
  unsigned __int8 v74; // cl
  unsigned __int8 *v75; // rax
  unsigned int v76; // ebp
  __int64 v77; // rdi
  unsigned __int64 v78; // r14
  __int64 v79; // rbx
  __int16 v80; // cx
  _BYTE *v81; // rax
  _BYTE *v82; // rax
  __int64 v83; // rax
  int v84; // ecx
  int v85; // eax
  int v86; // r15d
  __int64 v87; // rbx
  int v88; // r12d
  unsigned __int8 *v89; // rax
  unsigned __int8 v90; // cl
  unsigned __int8 *v91; // rax
  unsigned int v92; // r14d
  unsigned int v93; // r13d
  _DWORD *v94; // rdi
  __int64 v95; // rbp
  __int64 v96; // rbx
  unsigned __int8 *v97; // rax
  unsigned __int8 v98; // cl
  unsigned __int8 *v99; // rax
  char *v100; // rbx
  char *v101; // rbp
  char *v102; // rbx
  __int64 i; // rdi
  __int64 v104; // rbx
  char *v105; // rax
  char v106; // cl
  char *v107; // rax
  char *v108; // rcx
  char *v109; // r11
  _WORD *v110; // r9
  int j; // r10d
  __int64 v112; // rax
  int v113; // ebx
  int v114; // edi
  int v115; // r8d
  int v116; // eax
  _BYTE v117[120]; // [rsp+20h] [rbp-78h] BYREF
  int v118; // [rsp+A8h] [rbp+10h]
  char *v119; // [rsp+B0h] [rbp+18h]

  if ( a2 == 196 )
  {
    v85 = sub_1E5DCD2F110(*(_QWORD *)a1);
    v86 = v85 - 2;
    v71 = v85 == 2;
    if ( v85 - 2 > 0 )
    {
      while ( 1 )
      {
        v87 = *(_QWORD *)a1;
        v88 = 0;
        v89 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
        if ( (unsigned __int64)v89 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
        {
          if ( *(_DWORD *)(v87 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v91 = *(unsigned __int8 **)(v87 + 192);
            v90 = *v91;
            *(_QWORD *)(v87 + 192) = v91 + 1;
          }
          else
          {
            v90 = 0;
          }
        }
        else
        {
          v90 = *v89;
          *(_QWORD *)(v87 + 192) = v89 + 1;
        }
        v92 = v90 & 0xF;
        v93 = v90 >> 4;
        if ( v93 > 1 || v92 > 3 )
          return 0;
        v94 = v117;
        v95 = 16;
        do
        {
          v96 = *(_QWORD *)a1;
          v97 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
          if ( (unsigned __int64)v97 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
          {
            if ( *(_DWORD *)(v96 + 48) )
            {
              sub_1E5DCD2EF60(*(_QWORD *)a1);
              v99 = *(unsigned __int8 **)(v96 + 192);
              v98 = *v99;
              *(_QWORD *)(v96 + 192) = v99 + 1;
            }
            else
            {
              v98 = 0;
            }
          }
          else
          {
            v98 = *v97;
            *(_QWORD *)(v96 + 192) = v97 + 1;
          }
          *v94 = v98;
          v88 += v98;
          ++v94;
          --v95;
        }
        while ( v95 );
        if ( v88 > 256 )
          return 0;
        v118 = v86 - 17;
        v100 = (char *)(a1 + 1680LL * v92);
        if ( v93 )
        {
          v102 = v100 + 6728;
          v119 = v102;
          if ( !(unsigned int)sub_1E5DCD2FC10(v102, (__int64)v117) )
            return 0;
          v101 = v102 + 1024;
        }
        else
        {
          if ( !(unsigned int)sub_1E5DCD2FC10(v100 + 8, (__int64)v117) )
            return 0;
          v101 = v100 + 1032;
          v119 = v100 + 6728;
        }
        for ( i = 0; i < v88; ++i )
        {
          v104 = *(_QWORD *)a1;
          v105 = *(char **)(*(_QWORD *)a1 + 192LL);
          if ( (unsigned __int64)v105 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
          {
            if ( *(_DWORD *)(v104 + 48) )
            {
              sub_1E5DCD2EF60(*(_QWORD *)a1);
              v107 = *(char **)(v104 + 192);
              v106 = *v107;
              *(_QWORD *)(v104 + 192) = v107 + 1;
            }
            else
            {
              v106 = 0;
            }
          }
          else
          {
            v106 = *v105;
            *(_QWORD *)(v104 + 192) = v105 + 1;
          }
          v101[i] = v106;
        }
        if ( v93 )
        {
          v108 = v119;
          v109 = v119;
          v110 = (_WORD *)(((unsigned __int64)v92 << 10) + a1 + 13960);
          for ( j = 0; j < 512; ++j )
          {
            v112 = (unsigned __int8)*v109;
            *v110 = 0;
            if ( (_BYTE)v112 != 0xFF )
            {
              v113 = (unsigned __int8)v108[v112 + 1280];
              v114 = (unsigned __int8)v108[v112 + 1024] >> 4;
              v115 = v108[v112 + 1024] & 0xF;
              if ( v115 )
              {
                if ( (unsigned int)(v113 + v115) <= 9 )
                {
                  v116 = ((j << v113) & 0x1FF) >> (9 - v115);
                  if ( v116 < 1 << (v115 - 1) )
                    v116 += 1 - (1 << v115);
                  v108 = v119;
                  if ( (unsigned int)(v116 + 128) <= 0xFF )
                    *v110 = v113 + v115 + 16 * (v114 + 16 * v116);
                }
              }
            }
            ++v109;
            ++v110;
          }
        }
        v86 = v118 - v88;
        if ( v118 - v88 <= 0 )
        {
          v71 = v118 == v88;
          break;
        }
      }
    }
    v69 = 0;
LABEL_164:
    LOBYTE(v69) = v71;
    return v69;
  }
  if ( a2 != 219 )
  {
    if ( a2 == 221 )
    {
      if ( (unsigned int)sub_1E5DCD2F110(*(_QWORD *)a1) == 4 )
      {
        *(_DWORD *)(a1 + 18536) = sub_1E5DCD2F110(*(_QWORD *)a1);
        return 1;
      }
    }
    else if ( a2 != 255 && ((unsigned int)(a2 - 224) <= 0xF || a2 == 254) )
    {
      v4 = sub_1E5DCD2F110(*(_QWORD *)a1);
      if ( v4 >= 2 )
      {
        v5 = v4 - 2;
        if ( a2 == 224 )
        {
          if ( v5 >= 5 )
          {
            v6 = *(_QWORD *)a1;
            v7 = *(char **)(*(_QWORD *)a1 + 192LL);
            if ( (unsigned __int64)v7 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
            {
              if ( *(_DWORD *)(v6 + 48) )
              {
                sub_1E5DCD2EF60(*(_QWORD *)a1);
                v9 = *(char **)(v6 + 192);
                v8 = *v9;
                *(_QWORD *)(v6 + 192) = v9 + 1;
              }
              else
              {
                v8 = 0;
              }
            }
            else
            {
              v8 = *v7;
              *(_QWORD *)(v6 + 192) = v7 + 1;
            }
            v10 = *(_QWORD *)a1;
            v11 = 0;
            v12 = v8 == 74;
            v13 = *(char **)(*(_QWORD *)a1 + 192LL);
            if ( (unsigned __int64)v13 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
            {
              if ( *(_DWORD *)(v10 + 48) )
              {
                sub_1E5DCD2EF60(*(_QWORD *)a1);
                v15 = *(char **)(v10 + 192);
                v14 = *v15;
                *(_QWORD *)(v10 + 192) = v15 + 1;
              }
              else
              {
                v14 = 0;
              }
            }
            else
            {
              v14 = *v13;
              *(_QWORD *)(v10 + 192) = v13 + 1;
            }
            v16 = *(_QWORD *)a1;
            v17 = 0;
            if ( v14 == 70 )
              v17 = v12;
            v18 = *(char **)(v16 + 192);
            if ( (unsigned __int64)v18 >= *(_QWORD *)(v16 + 200) )
            {
              if ( *(_DWORD *)(v16 + 48) )
              {
                sub_1E5DCD2EF60(*(_QWORD *)a1);
                v20 = *(char **)(v16 + 192);
                v19 = *v20;
                *(_QWORD *)(v16 + 192) = v20 + 1;
              }
              else
              {
                v19 = 0;
              }
            }
            else
            {
              v19 = *v18;
              *(_QWORD *)(v16 + 192) = v18 + 1;
            }
            v21 = *(_QWORD *)a1;
            v22 = 0;
            if ( v19 == 73 )
              v22 = v17;
            v23 = *(char **)(v21 + 192);
            if ( (unsigned __int64)v23 >= *(_QWORD *)(v21 + 200) )
            {
              if ( *(_DWORD *)(v21 + 48) )
              {
                sub_1E5DCD2EF60(*(_QWORD *)a1);
                v25 = *(char **)(v21 + 192);
                v24 = *v25;
                *(_QWORD *)(v21 + 192) = v25 + 1;
              }
              else
              {
                v24 = 0;
              }
            }
            else
            {
              v24 = *v23;
              *(_QWORD *)(v21 + 192) = v23 + 1;
            }
            v26 = *(_QWORD *)a1;
            v27 = 0;
            if ( v24 == 70 )
              v27 = v22;
            v28 = *(char **)(v26 + 192);
            if ( (unsigned __int64)v28 >= *(_QWORD *)(v26 + 200) )
            {
              if ( *(_DWORD *)(v26 + 48) )
              {
                sub_1E5DCD2EF60(*(_QWORD *)a1);
                v30 = *(char **)(v26 + 192);
                v29 = *v30;
                *(_QWORD *)(v26 + 192) = v30 + 1;
              }
              else
              {
                v29 = 0;
              }
            }
            else
            {
              v29 = *v28;
              *(_QWORD *)(v26 + 192) = v28 + 1;
            }
            v5 -= 5;
            if ( !v29 )
              v11 = v27;
            if ( v11 )
            {
              v31 = *(_QWORD *)a1;
              *(_DWORD *)(a1 + 18504) = 1;
              sub_1E5DCD2EFE0(v31, v5);
              return 1;
            }
          }
          goto LABEL_98;
        }
        if ( a2 != 238 || v5 < 12 )
          goto LABEL_98;
        v33 = *(_QWORD *)a1;
        v34 = *(char **)(*(_QWORD *)a1 + 192LL);
        if ( (unsigned __int64)v34 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
        {
          if ( *(_DWORD *)(v33 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v36 = *(char **)(v33 + 192);
            v35 = *v36;
            *(_QWORD *)(v33 + 192) = v36 + 1;
          }
          else
          {
            v35 = 0;
          }
        }
        else
        {
          v35 = *v34;
          *(_QWORD *)(v33 + 192) = v34 + 1;
        }
        v37 = *(_QWORD *)a1;
        v38 = 0;
        v39 = v35 == 65;
        v40 = *(char **)(*(_QWORD *)a1 + 192LL);
        if ( (unsigned __int64)v40 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
        {
          if ( *(_DWORD *)(v37 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v42 = *(char **)(v37 + 192);
            v41 = *v42;
            *(_QWORD *)(v37 + 192) = v42 + 1;
          }
          else
          {
            v41 = 0;
          }
        }
        else
        {
          v41 = *v40;
          *(_QWORD *)(v37 + 192) = v40 + 1;
        }
        v43 = *(_QWORD *)a1;
        v44 = 0;
        if ( v41 == 100 )
          v44 = v39;
        v45 = *(char **)(v43 + 192);
        if ( (unsigned __int64)v45 >= *(_QWORD *)(v43 + 200) )
        {
          if ( *(_DWORD *)(v43 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v47 = *(char **)(v43 + 192);
            v46 = *v47;
            *(_QWORD *)(v43 + 192) = v47 + 1;
          }
          else
          {
            v46 = 0;
          }
        }
        else
        {
          v46 = *v45;
          *(_QWORD *)(v43 + 192) = v45 + 1;
        }
        v48 = *(_QWORD *)a1;
        v49 = 0;
        if ( v46 == 111 )
          v49 = v44;
        v50 = *(char **)(v48 + 192);
        if ( (unsigned __int64)v50 >= *(_QWORD *)(v48 + 200) )
        {
          if ( *(_DWORD *)(v48 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v52 = *(char **)(v48 + 192);
            v51 = *v52;
            *(_QWORD *)(v48 + 192) = v52 + 1;
          }
          else
          {
            v51 = 0;
          }
        }
        else
        {
          v51 = *v50;
          *(_QWORD *)(v48 + 192) = v50 + 1;
        }
        v53 = *(_QWORD *)a1;
        v54 = 0;
        if ( v51 == 98 )
          v54 = v49;
        v55 = *(char **)(v53 + 192);
        if ( (unsigned __int64)v55 >= *(_QWORD *)(v53 + 200) )
        {
          if ( *(_DWORD *)(v53 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v57 = *(char **)(v53 + 192);
            v56 = *v57;
            *(_QWORD *)(v53 + 192) = v57 + 1;
          }
          else
          {
            v56 = 0;
          }
        }
        else
        {
          v56 = *v55;
          *(_QWORD *)(v53 + 192) = v55 + 1;
        }
        v58 = *(_QWORD *)a1;
        v59 = 0;
        if ( v56 == 101 )
          v59 = v54;
        v60 = *(char **)(v58 + 192);
        if ( (unsigned __int64)v60 >= *(_QWORD *)(v58 + 200) )
        {
          if ( *(_DWORD *)(v58 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v62 = *(char **)(v58 + 192);
            v61 = *v62;
            *(_QWORD *)(v58 + 192) = v62 + 1;
          }
          else
          {
            v61 = 0;
          }
        }
        else
        {
          v61 = *v60;
          *(_QWORD *)(v58 + 192) = v60 + 1;
        }
        v5 -= 6;
        if ( !v61 )
          v38 = v59;
        if ( !v38 )
        {
LABEL_98:
          sub_1E5DCD2EFE0(*(_QWORD *)a1, v5);
          return 1;
        }
        v63 = *(_QWORD *)a1;
        v64 = *(_QWORD *)(*(_QWORD *)a1 + 192LL);
        if ( v64 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
        {
          if ( *(_DWORD *)(v63 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            ++*(_QWORD *)(v63 + 192);
          }
        }
        else
        {
          *(_QWORD *)(v63 + 192) = v64 + 1;
        }
        sub_1E5DCD2F110(*(_QWORD *)a1);
        sub_1E5DCD2F110(*(_QWORD *)a1);
        v65 = *(_QWORD *)a1;
        v66 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
        if ( (unsigned __int64)v66 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
        {
          if ( !*(_DWORD *)(v65 + 48) )
          {
            v67 = 0;
            goto LABEL_97;
          }
          sub_1E5DCD2EF60(*(_QWORD *)a1);
          v66 = *(unsigned __int8 **)(v65 + 192);
        }
        v67 = *v66;
        *(_QWORD *)(v65 + 192) = v66 + 1;
LABEL_97:
        v5 -= 6;
        *(_DWORD *)(a1 + 18508) = v67;
        goto LABEL_98;
      }
    }
    return 0;
  }
  v68 = sub_1E5DCD2F110(*(_QWORD *)a1);
  v69 = 0;
  v70 = v68 - 2;
  v71 = v68 == 2;
  if ( v68 - 2 <= 0 )
    goto LABEL_164;
  while ( 1 )
  {
    v72 = *(_QWORD *)a1;
    v73 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
    if ( (unsigned __int64)v73 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
    {
      if ( *(_DWORD *)(v72 + 48) )
      {
        sub_1E5DCD2EF60(*(_QWORD *)a1);
        v75 = *(unsigned __int8 **)(v72 + 192);
        v74 = *v75;
        *(_QWORD *)(v72 + 192) = v75 + 1;
      }
      else
      {
        v74 = 0;
      }
    }
    else
    {
      v74 = *v73;
      *(_QWORD *)(v72 + 192) = v73 + 1;
    }
    v76 = v74 >> 4;
    if ( v76 > 1 || (v74 & 0xFu) > 3 )
      return 0;
    v77 = 0;
    v78 = (unsigned __int64)(v74 & 0xF) << 6;
    do
    {
      v79 = *(_QWORD *)a1;
      if ( v76 )
      {
        v80 = sub_1E5DCD2F110(*(_QWORD *)a1);
      }
      else
      {
        v81 = *(_BYTE **)(v79 + 192);
        if ( (unsigned __int64)v81 >= *(_QWORD *)(v79 + 200) )
        {
          if ( *(_DWORD *)(v79 + 48) )
          {
            sub_1E5DCD2EF60(*(_QWORD *)a1);
            v82 = *(_BYTE **)(v79 + 192);
            LOBYTE(v80) = *v82;
            *(_QWORD *)(v79 + 192) = v82 + 1;
          }
          else
          {
            LOBYTE(v80) = 0;
          }
        }
        else
        {
          LOBYTE(v80) = *v81;
          *(_QWORD *)(v79 + 192) = v81 + 1;
        }
        v80 = (unsigned __int8)v80;
      }
      v83 = (unsigned __int8)asc_1E5DD25B630[v77 + 288];
      ++v77;
      *(_WORD *)(a1 + 2 * (v78 + v83) + 13448) = v80;
    }
    while ( v77 < 64 );
    v84 = 65;
    if ( v76 )
      v84 = 129;
    v70 -= v84;
    v71 = v70 == 0;
    if ( v70 <= 0 )
      goto LABEL_164;
  }
}

