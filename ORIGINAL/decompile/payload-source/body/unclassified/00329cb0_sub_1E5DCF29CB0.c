// RVA 0x329cb0  size 2969 B  kind function
// class -
// symbol sub_1E5DCF29CB0  category unclassified
// body is Hex-Rays output, unmodified: 00329cb0.c
// RVA 0x329CB0  EA 0x1E5DCF29CB0  size 2969
// name sub_1E5DCF29CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF29CB0(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdi
  unsigned int v5; // r12d
  int v6; // r13d
  unsigned int v7; // r14d
  int v8; // esi
  unsigned int v9; // esi
  int v10; // ebx
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rsi
  char *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rax
  bool v18; // zf
  bool v19; // sf
  int v20; // ebx
  int v21; // ebx
  unsigned int v22; // eax
  unsigned __int8 *v23; // rcx
  unsigned __int8 v24; // dl
  unsigned __int8 *v25; // rcx
  unsigned __int8 *v26; // rax
  unsigned __int8 v27; // bl
  unsigned __int8 *v28; // rax
  char v29; // si
  char v30; // dl
  char *v31; // rax
  char v32; // dl
  char *v33; // rax
  unsigned __int8 v34; // dl
  _BYTE *v35; // rax
  unsigned __int8 *v36; // rax
  unsigned int v37; // r8d
  unsigned int v38; // eax
  unsigned int v39; // ecx
  int v40; // ecx
  unsigned int v41; // ebx
  __int64 v42; // rcx
  unsigned int v43; // esi
  char *v44; // rax
  char v45; // dl
  char *v46; // rax
  __int64 v47; // rax
  int v48; // ecx
  int v49; // esi
  __int64 v50; // rbx
  unsigned int i; // esi
  char *v52; // rdx
  char v53; // cl
  char *v54; // rax
  int v55; // ebx
  char v56; // r8
  char *v57; // rax
  char v58; // r8
  char *v59; // rax
  int v60; // r12d
  LPVOID v61; // rax
  unsigned int v62; // ebx
  int v63; // eax
  unsigned __int8 v64; // si
  int v65; // r9d
  char v66; // r14
  __int64 v67; // rcx
  int v68; // r8d
  __int64 v69; // rdx
  unsigned __int16 v70; // r8
  __int16 v71; // ax
  __int16 v72; // ax
  __int16 v73; // r8
  __int16 v74; // r9
  unsigned __int8 v75; // r8
  char v76; // al
  char v77; // al
  char v78; // r8
  char v79; // r9
  unsigned __int8 *v80; // r10
  unsigned int v81; // ecx
  __int64 v82; // rdx
  unsigned __int8 v83; // cl
  __int64 v84; // rbx
  unsigned int v85; // eax
  unsigned int v86; // r11d
  int v87; // ecx
  unsigned int v88; // eax
  __int64 v89; // rdx
  unsigned __int8 v90; // cl
  unsigned __int8 *v91; // rbx
  _DWORD *v92; // rax
  unsigned int v93; // esi
  __int64 v94; // rax
  __int64 v95; // r14
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // rcx
  char v99; // al
  int v101; // [rsp+40h] [rbp-C0h]
  signed int v102; // [rsp+44h] [rbp-BCh]
  _WORD v103[4]; // [rsp+48h] [rbp-B8h]
  int v104; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v105; // [rsp+58h] [rbp-A8h]
  _BYTE v106[1024]; // [rsp+60h] [rbp-A0h]
  _QWORD v107[4]; // [rsp+460h] [rbp+360h] BYREF
  char *v108; // [rsp+480h] [rbp+380h]
  LPVOID lpMem; // [rsp+488h] [rbp+388h]
  char *v110; // [rsp+490h] [rbp+390h]
  int v111; // [rsp+498h] [rbp+398h]
  __int16 v112; // [rsp+14C0h] [rbp+13C0h]
  char v113; // [rsp+14C2h] [rbp+13C2h]
  int v114; // [rsp+14C8h] [rbp+13C8h]
  int v115; // [rsp+14D0h] [rbp+13D0h]
  int v116; // [rsp+14D8h] [rbp+13D8h]

  v115 = a3;
  v114 = a2;
  LOBYTE(v115) = 0;
  v116 = 1;
  v102 = 0;
  v101 = 0;
  v4 = *(_QWORD *)a1;
  v5 = 0;
  v6 = 0;
  v104 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  LOBYTE(v114) = 0;
  v7 = 0;
  v112 = 0;
  v113 = 0;
  if ( !(unsigned int)sub_1E5DCD35CB0(v4) )
    return 0;
  while ( 1 )
  {
    v8 = sub_1E5DCD2F110(v4);
    v9 = sub_1E5DCD2F110(v4) + (v8 << 16);
    v10 = sub_1E5DCD2F110(v4);
    v11 = sub_1E5DCD2F110(v4) + (v10 << 16);
    v12 = v9;
    v105 = v9 | ((unsigned __int64)v11 << 32);
    if ( v11 <= 0x49484452 )
      break;
    if ( v11 == 1347179589 )
    {
      if ( v116 )
        return 0;
      if ( v9 > 0x300 )
        return 0;
      v5 = v9 / 3;
      if ( 3 * (v9 / 3) != v9 )
        return 0;
      for ( i = 0; i < v5; v106[v55 + 3] = -1 )
      {
        v52 = *(char **)(v4 + 192);
        if ( (unsigned __int64)v52 >= *(_QWORD *)(v4 + 200) )
        {
          if ( *(_DWORD *)(v4 + 48) )
          {
            sub_1E5DCD2EF60(v4);
            v54 = *(char **)(v4 + 192);
            v53 = *v54;
            v52 = v54 + 1;
            *(_QWORD *)(v4 + 192) = v54 + 1;
          }
          else
          {
            v53 = 0;
          }
        }
        else
        {
          v53 = *v52++;
          *(_QWORD *)(v4 + 192) = v52;
        }
        v55 = 4 * i;
        v106[4 * i] = v53;
        if ( (unsigned __int64)v52 >= *(_QWORD *)(v4 + 200) )
        {
          if ( *(_DWORD *)(v4 + 48) )
          {
            sub_1E5DCD2EF60(v4);
            v57 = *(char **)(v4 + 192);
            v56 = *v57;
            v52 = v57 + 1;
            *(_QWORD *)(v4 + 192) = v57 + 1;
          }
          else
          {
            v56 = 0;
          }
        }
        else
        {
          v56 = *v52++;
          *(_QWORD *)(v4 + 192) = v52;
        }
        v106[v55 + 1] = v56;
        if ( (unsigned __int64)v52 >= *(_QWORD *)(v4 + 200) )
        {
          if ( *(_DWORD *)(v4 + 48) )
          {
            sub_1E5DCD2EF60(v4);
            v59 = *(char **)(v4 + 192);
            v58 = *v59;
            *(_QWORD *)(v4 + 192) = v59 + 1;
          }
          else
          {
            v58 = 0;
          }
        }
        else
        {
          v58 = *v52;
          *(_QWORD *)(v4 + 192) = v52 + 1;
        }
        ++i;
        v106[v55 + 2] = v58;
      }
    }
    else
    {
      if ( v11 != 1951551059 )
        goto LABEL_76;
      if ( v116 || *(_QWORD *)(a1 + 8) )
        return 0;
      if ( (_BYTE)v115 )
      {
        if ( !v5 || v9 > v5 )
          return 0;
        v43 = 0;
        for ( LOBYTE(v115) = 4; v43 < v12; v106[v47] = v45 )
        {
          v44 = *(char **)(v4 + 192);
          if ( (unsigned __int64)v44 >= *(_QWORD *)(v4 + 200) )
          {
            if ( *(_DWORD *)(v4 + 48) )
            {
              sub_1E5DCD2EF60(v4);
              v46 = *(char **)(v4 + 192);
              v45 = *v46;
              *(_QWORD *)(v4 + 192) = v46 + 1;
            }
            else
            {
              v45 = 0;
            }
          }
          else
          {
            v45 = *v44;
            *(_QWORD *)(v4 + 192) = v44 + 1;
          }
          v47 = 4 * v43++ + 3;
        }
      }
      else
      {
        v48 = *(_DWORD *)(v4 + 8);
        if ( (v48 & 1) == 0 || v9 != 2 * v48 )
          return 0;
        LOBYTE(v114) = 1;
        v49 = 0;
        v50 = 0;
        if ( *(_DWORD *)(a1 + 32) == 16 )
        {
          if ( v48 > 0 )
          {
            do
            {
              if ( v50 >= 3 )
                break;
              v103[v50] = sub_1E5DCD2F110(v4);
              ++v49;
              ++v50;
            }
            while ( v49 < *(_DWORD *)(v4 + 8) );
          }
        }
        else if ( v48 > 0 )
        {
          do
          {
            if ( v50 >= 3 )
              break;
            ++v49;
            *((_BYTE *)&v112 + v50++) = sub_1E5DCD2F110(v4) * byte_1E5DD25BF78[*(int *)(a1 + 32)];
          }
          while ( v49 < *(_DWORD *)(v4 + 8) );
        }
      }
    }
LABEL_130:
    sub_1E5DCD2F110(v4);
    sub_1E5DCD2F110(v4);
  }
  switch ( v11 )
  {
    case 0x49484452u:
      if ( !v116 )
        return 0;
      v6 = 0;
      v116 = 0;
      if ( v9 != 13 )
        return 0;
      v20 = sub_1E5DCD2F110(v4);
      *(_DWORD *)v4 = (v20 << 16) + sub_1E5DCD2F110(v4);
      v21 = sub_1E5DCD2F110(v4);
      v22 = (v21 << 16) + sub_1E5DCD2F110(v4);
      *(_DWORD *)(v4 + 4) = v22;
      if ( v22 > 0x1000000 || *(_DWORD *)v4 > 0x1000000u )
        return 0;
      v23 = *(unsigned __int8 **)(v4 + 192);
      if ( (unsigned __int64)v23 >= *(_QWORD *)(v4 + 200) )
      {
        if ( !*(_DWORD *)(v4 + 48) )
        {
          *(_DWORD *)(a1 + 32) = 0;
          return 0;
        }
        sub_1E5DCD2EF60(v4);
        v26 = *(unsigned __int8 **)(v4 + 192);
        v24 = *v26;
        v25 = v26 + 1;
      }
      else
      {
        v24 = *v23;
        v25 = v23 + 1;
      }
      *(_DWORD *)(a1 + 32) = v24;
      *(_QWORD *)(v4 + 192) = v25;
      if ( v24 != 1 && v24 != 2 && v24 != 4 && v24 != 8 && v24 != 16 )
        return 0;
      if ( (unsigned __int64)v25 >= *(_QWORD *)(v4 + 200) )
      {
        if ( !*(_DWORD *)(v4 + 48) )
        {
          v27 = 0;
          v101 = 0;
          goto LABEL_51;
        }
        sub_1E5DCD2EF60(v4);
        v28 = *(unsigned __int8 **)(v4 + 192);
        v27 = *v28;
        v25 = v28 + 1;
      }
      else
      {
        v27 = *v25++;
      }
      v101 = v27;
      *(_QWORD *)(v4 + 192) = v25;
      if ( v27 > 6u )
        return 0;
      if ( v27 == 3 )
      {
        if ( *(_DWORD *)(a1 + 32) == 16 )
          return 0;
        v29 = 3;
        LOBYTE(v115) = 3;
LABEL_52:
        if ( (unsigned __int64)v25 >= *(_QWORD *)(v4 + 200) )
        {
          if ( !*(_DWORD *)(v4 + 48) )
            goto LABEL_57;
          sub_1E5DCD2EF60(v4);
          v31 = *(char **)(v4 + 192);
          v30 = *v31;
          v25 = (unsigned __int8 *)(v31 + 1);
        }
        else
        {
          v30 = *v25++;
        }
        *(_QWORD *)(v4 + 192) = v25;
        if ( v30 )
          return 0;
LABEL_57:
        if ( (unsigned __int64)v25 >= *(_QWORD *)(v4 + 200) )
        {
          if ( !*(_DWORD *)(v4 + 48) )
            goto LABEL_62;
          sub_1E5DCD2EF60(v4);
          v33 = *(char **)(v4 + 192);
          v32 = *v33;
          v25 = (unsigned __int8 *)(v33 + 1);
        }
        else
        {
          v32 = *v25++;
        }
        *(_QWORD *)(v4 + 192) = v25;
        if ( v32 )
          return 0;
LABEL_62:
        if ( (unsigned __int64)v25 >= *(_QWORD *)(v4 + 200) )
        {
          if ( !*(_DWORD *)(v4 + 48) )
          {
LABEL_67:
            if ( !*(_DWORD *)v4 )
              return 0;
            v37 = *(_DWORD *)(v4 + 4);
            if ( !v37 )
              return 0;
            v38 = 0x40000000u / *(_DWORD *)v4;
            if ( v29 )
            {
              *(_DWORD *)(v4 + 8) = 1;
              if ( v38 >> 2 < v37 )
                return 0;
            }
            else
            {
              v39 = (v27 & 2 | 1) + ((v27 >> 2) & 1);
              *(_DWORD *)(v4 + 8) = v39;
              if ( v38 / v39 < v37 )
                return 0;
            }
            goto LABEL_130;
          }
          sub_1E5DCD2EF60(v4);
          v36 = *(unsigned __int8 **)(v4 + 192);
          v34 = *v36;
          v35 = v36 + 1;
        }
        else
        {
          v34 = *v25;
          v35 = v25 + 1;
        }
        *(_QWORD *)(v4 + 192) = v35;
        v6 = v34;
        if ( v34 > 1u )
          return 0;
        goto LABEL_67;
      }
      v101 = v27;
      if ( (v27 & 1) != 0 )
        return 0;
LABEL_51:
      v29 = v115;
      goto LABEL_52;
    case 0x43674249u:
      v104 = 1;
      v18 = v9 == 0;
      v19 = (v9 & 0x80000000) != 0;
LABEL_79:
      if ( !v18 )
      {
        if ( v19 )
        {
          *(_QWORD *)(v4 + 192) = *(_QWORD *)(v4 + 200);
        }
        else if ( *(_QWORD *)(v4 + 16) && (v40 = *(_DWORD *)(v4 + 200) - *(_DWORD *)(v4 + 192), v40 < (int)v9) )
        {
          v41 = v9 - v40;
          v42 = *(_QWORD *)(v4 + 40);
          *(_QWORD *)(v4 + 192) = *(_QWORD *)(v4 + 200);
          (*(void (__fastcall **)(__int64, _QWORD))(v4 + 24))(v42, v41);
        }
        else
        {
          *(_QWORD *)(v4 + 192) += (int)v9;
        }
      }
      goto LABEL_130;
    case 0x49444154u:
      if ( v116 || (_BYTE)v115 && !v5 )
        return 0;
      if ( v9 > 0x40000000 )
        return 0;
      v16 = v9 + v102;
      if ( (int)(v9 + v102) < v102 )
        return 0;
      if ( v16 > v7 )
      {
        if ( v7 )
          goto LABEL_201;
        v7 = 4096;
        if ( v9 > 0x1000 )
          v7 = v9;
        if ( v16 > v7 )
        {
LABEL_201:
          do
            v7 *= 2;
          while ( v16 > v7 );
        }
        v17 = sub_1E5DD0CAFF0(*(LPVOID *)(a1 + 8), v7);
        if ( !v17 )
          return 0;
        *(_QWORD *)(a1 + 8) = v17;
      }
      if ( !sub_1E5DCD2F040(v4, (char *)(*(_QWORD *)(a1 + 8) + (unsigned int)v102), v9) )
        return 0;
      v102 += v9;
      goto LABEL_130;
  }
  if ( v11 != 1229278788 )
  {
LABEL_76:
    if ( v116 )
      return 0;
    if ( (v105 & 0x2000000000000000LL) == 0 )
    {
      byte_1E5DD3C1DAB = BYTE4(v105);
      byte_1E5DD3C1DA8 = HIBYTE(v105);
      byte_1E5DD3C1DA9 = BYTE6(v105);
      byte_1E5DD3C1DAA = BYTE5(v105);
      return 0;
    }
    v18 = v9 == 0;
    v19 = (v9 & 0x80000000) != 0;
    goto LABEL_79;
  }
  if ( v116 )
    return 0;
  v13 = *(_QWORD *)(a1 + 8);
  if ( !v13 )
    return 0;
  v14 = (int)(*(_DWORD *)(v4 + 4)
            * (*(_DWORD *)(v4 + 8) * ((unsigned int)(*(_DWORD *)v4 * *(_DWORD *)(a1 + 32) + 7) >> 3) + 1));
  v15 = (char *)sub_1E5DD0CB000(v14);
  if ( !v15 )
  {
    *(_QWORD *)(a1 + 16) = 0;
    return 0;
  }
  v60 = v104;
  v107[1] = v13 + v102;
  lpMem = v15;
  v108 = v15;
  v107[0] = v13;
  v110 = &v15[v14];
  v111 = 1;
  if ( (unsigned int)sub_1E5DCF28C80((__int64)v107, v104 == 0) )
  {
    v61 = lpMem;
    v62 = (_DWORD)v108 - (_DWORD)lpMem;
    *(_QWORD *)(a1 + 16) = lpMem;
    if ( !v61 )
      return 0;
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 8));
    v63 = *(_DWORD *)(v4 + 8);
    *(_QWORD *)(a1 + 8) = 0;
    v64 = v115;
    v65 = v63 + 1;
    if ( v63 == 3 && !(_BYTE)v115 )
    {
      v66 = v114;
    }
    else
    {
      v66 = v114;
      if ( !(_BYTE)v114 )
        v65 = v63;
    }
    *(_DWORD *)(v4 + 12) = v65;
    if ( !(unsigned int)sub_1E5DCF29850(
                          (_QWORD *)a1,
                          *(unsigned __int8 **)(a1 + 16),
                          v62,
                          v65,
                          *(_DWORD *)(a1 + 32),
                          v101,
                          v6) )
      return 0;
    if ( v66 )
    {
      v67 = *(_QWORD *)(a1 + 24);
      v68 = *(_DWORD *)(v4 + 12);
      v69 = (unsigned int)(**(_DWORD **)a1 * *(_DWORD *)(*(_QWORD *)a1 + 4LL));
      if ( *(_DWORD *)(a1 + 32) == 16 )
      {
        if ( (_DWORD)v69 )
        {
          if ( v68 == 2 )
          {
            v70 = v103[0];
            do
            {
              v18 = *(_WORD *)v67 == v70;
              v67 += 4;
              v71 = -1;
              if ( v18 )
                v71 = 0;
              *(_WORD *)(v67 - 2) = v71;
              --v69;
            }
            while ( v69 );
          }
          else
          {
            v72 = v103[2];
            v73 = v103[1];
            v74 = v103[0];
            do
            {
              if ( *(_WORD *)v67 == v74 && *(_WORD *)(v67 + 2) == v73 && *(_WORD *)(v67 + 4) == v72 )
                *(_WORD *)(v67 + 6) = 0;
              v67 += 8;
              --v69;
            }
            while ( v69 );
          }
        }
      }
      else if ( (_DWORD)v69 )
      {
        if ( v68 == 2 )
        {
          v75 = v112;
          do
          {
            v18 = *(_BYTE *)v67 == v75;
            v67 += 2;
            v76 = -1;
            if ( v18 )
              v76 = 0;
            *(_BYTE *)(v67 - 1) = v76;
            --v69;
          }
          while ( v69 );
        }
        else
        {
          v77 = v113;
          v78 = HIBYTE(v112);
          v79 = v112;
          do
          {
            if ( *(_BYTE *)v67 == v79 && *(_BYTE *)(v67 + 1) == v78 && *(_BYTE *)(v67 + 2) == v77 )
              *(_BYTE *)(v67 + 3) = 0;
            v67 += 4;
            --v69;
          }
          while ( v69 );
        }
      }
    }
    if ( v60 )
    {
      if ( dword_1E5DD40AA64 )
      {
        if ( *(int *)(v4 + 12) > 2 )
        {
          v80 = *(unsigned __int8 **)(a1 + 24);
          v81 = **(_DWORD **)a1 * *(_DWORD *)(*(_QWORD *)a1 + 4LL);
          if ( v81 )
          {
            if ( *(_DWORD *)(*(_QWORD *)a1 + 12LL) == 3 )
            {
              v82 = v81;
              do
              {
                v83 = *v80;
                *v80 = v80[2];
                v80[2] = v83;
                v80 += 3;
                --v82;
              }
              while ( v82 );
            }
            else if ( dword_1E5DD40A9E4 )
            {
              v84 = v81;
              do
              {
                v85 = v80[3];
                v86 = *v80;
                v87 = v80[2];
                if ( (_BYTE)v85 )
                {
                  v80[1] = ((v85 >> 1) + 255 * v80[1]) / v85;
                  v86 = ((v85 >> 1) + 255 * v86) / v85;
                  v88 = ((v85 >> 1) + 255 * v87) / v85;
                }
                else
                {
                  LOBYTE(v88) = v80[2];
                }
                *v80 = v88;
                v80[2] = v86;
                v80 += 4;
                --v84;
              }
              while ( v84 );
            }
            else
            {
              v89 = v81;
              do
              {
                v90 = *v80;
                *v80 = v80[2];
                v80[2] = v90;
                v80 += 4;
                --v89;
              }
              while ( v89 );
            }
          }
        }
      }
    }
    if ( v64 )
    {
      v91 = *(unsigned __int8 **)(a1 + 24);
      *(_DWORD *)(v4 + 8) = v64;
      v92 = *(_DWORD **)a1;
      *(_DWORD *)(v4 + 12) = 4;
      v93 = *v92 * v92[1];
      if ( v93 >= 0x20000000 )
        return 0;
      v94 = sub_1E5DD0CB000((int)(4 * v93));
      v95 = v94;
      if ( !v94 )
        return 0;
      if ( v93 )
      {
        v96 = v94 + 2;
        v97 = v93;
        do
        {
          v98 = *v91;
          v96 += 4;
          ++v91;
          *(_BYTE *)(v96 - 6) = v106[4 * v98];
          *(_BYTE *)(v96 - 5) = v106[4 * v98 + 1];
          v99 = v106[4 * v98 + 2];
          *(_BYTE *)(v96 - 3) = v106[4 * v98 + 3];
          *(_BYTE *)(v96 - 4) = v99;
          --v97;
        }
        while ( v97 );
      }
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 24));
      *(_QWORD *)(a1 + 24) = v95;
    }
    else if ( v66 )
    {
      ++*(_DWORD *)(v4 + 8);
    }
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0;
    sub_1E5DCD2F1C0(v4);
    return 1;
  }
  sub_1E5DD0C58E0(lpMem);
  *(_QWORD *)(a1 + 16) = 0;
  return 0;
}

