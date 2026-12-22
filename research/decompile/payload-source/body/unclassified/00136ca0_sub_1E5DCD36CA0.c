// RVA 0x136ca0  size 3081 B  kind function
// class -
// symbol sub_1E5DCD36CA0  category unclassified
// body is Hex-Rays output, unmodified: 00136ca0.c
// RVA 0x136CA0  EA 0x1E5DCD36CA0  size 3081
// name sub_1E5DCD36CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD36CA0(__int64 a1, __int64 a2, int a3)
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
  int v64; // r9d
  char v65; // r14
  __int64 v66; // rcx
  int v67; // r8d
  __int64 v68; // rdx
  unsigned __int16 v69; // r8
  __int16 v70; // ax
  __int16 v71; // ax
  __int16 v72; // r8
  __int16 v73; // r9
  unsigned __int8 v74; // r8
  char v75; // al
  char v76; // al
  char v77; // r8
  char v78; // r9
  unsigned __int8 *v79; // r10
  unsigned int v80; // ecx
  __int64 v81; // rdx
  unsigned __int8 v82; // cl
  __int64 v83; // rbx
  unsigned int v84; // eax
  unsigned int v85; // r11d
  int v86; // ecx
  unsigned int v87; // eax
  __int64 v88; // rdx
  unsigned __int8 v89; // cl
  int v90; // r14d
  unsigned __int8 *v91; // rbx
  int v92; // esi
  __int64 v93; // rax
  __int64 v94; // r14
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rcx
  char v98; // al
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // rcx
  char v102; // al
  int v104; // [rsp+40h] [rbp-C0h]
  int v105; // [rsp+44h] [rbp-BCh]
  signed int v106; // [rsp+48h] [rbp-B8h]
  _WORD v107[4]; // [rsp+4Ch] [rbp-B4h]
  int v108; // [rsp+54h] [rbp-ACh]
  unsigned __int64 v109; // [rsp+58h] [rbp-A8h]
  _BYTE v110[1024]; // [rsp+60h] [rbp-A0h]
  _QWORD v111[4]; // [rsp+460h] [rbp+360h] BYREF
  char *v112; // [rsp+480h] [rbp+380h]
  LPVOID lpMem; // [rsp+488h] [rbp+388h]
  char *v114; // [rsp+490h] [rbp+390h]
  int v115; // [rsp+498h] [rbp+398h]
  char v116; // [rsp+14C0h] [rbp+13C0h]
  unsigned __int8 j; // [rsp+14C8h] [rbp+13C8h]
  __int16 v119; // [rsp+14D8h] [rbp+13D8h]
  char v120; // [rsp+14DAh] [rbp+13DAh]

  j = 0;
  v104 = 1;
  v106 = 0;
  v105 = 0;
  v4 = *(_QWORD *)a1;
  v5 = 0;
  v6 = 0;
  v108 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v116 = 0;
  v7 = 0;
  v119 = 0;
  v120 = 0;
  if ( !(unsigned int)sub_1E5DCD35CB0(v4) )
    return 0;
  while ( 1 )
  {
    v8 = sub_1E5DCD2F110(v4);
    v9 = sub_1E5DCD2F110(v4) + (v8 << 16);
    v10 = sub_1E5DCD2F110(v4);
    v11 = sub_1E5DCD2F110(v4) + (v10 << 16);
    v12 = v9;
    v109 = v9 | ((unsigned __int64)v11 << 32);
    if ( v11 <= 0x49484452 )
      break;
    if ( v11 == 1347179589 )
    {
      if ( v104 )
        return 0;
      if ( v9 > 0x300 )
        return 0;
      v5 = v9 / 3;
      if ( 3 * (v9 / 3) != v9 )
        return 0;
      for ( i = 0; i < v5; v110[v55 + 3] = -1 )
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
        v110[4 * i] = v53;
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
        v110[v55 + 1] = v56;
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
        v110[v55 + 2] = v58;
      }
    }
    else
    {
      if ( v11 != 1951551059 )
        goto LABEL_76;
      if ( v104 || *(_QWORD *)(a1 + 8) )
        return 0;
      if ( j )
      {
        if ( !v5 || v9 > v5 )
          return 0;
        v43 = 0;
        for ( j = 4; v43 < v12; v110[v47] = v45 )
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
        v116 = 1;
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
              v107[v50] = sub_1E5DCD2F110(v4);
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
            *((_BYTE *)&v119 + v50++) = sub_1E5DCD2F110(v4) * byte_1E5DD255718[*(int *)(a1 + 32)];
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
      if ( !v104 )
        return 0;
      v6 = 0;
      v104 = 0;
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
          v105 = 0;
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
      v105 = v27;
      *(_QWORD *)(v4 + 192) = v25;
      if ( v27 > 6u )
        return 0;
      if ( v27 == 3 )
      {
        if ( *(_DWORD *)(a1 + 32) == 16 )
          return 0;
        v29 = 3;
        j = 3;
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
      v105 = v27;
      if ( (v27 & 1) != 0 )
        return 0;
LABEL_51:
      v29 = j;
      goto LABEL_52;
    case 0x43674249u:
      v108 = 1;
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
      if ( v104 || j && !v5 )
        return 0;
      if ( v9 > 0x40000000 )
        return 0;
      v16 = v9 + v106;
      if ( (int)(v9 + v106) < v106 )
        return 0;
      if ( v16 > v7 )
      {
        if ( v7 )
          goto LABEL_212;
        v7 = 4096;
        if ( v9 > 0x1000 )
          v7 = v9;
        if ( v16 > v7 )
        {
LABEL_212:
          do
            v7 *= 2;
          while ( v16 > v7 );
        }
        v17 = sub_1E5DD0CAFF0(*(LPVOID *)(a1 + 8), v7);
        if ( !v17 )
          return 0;
        *(_QWORD *)(a1 + 8) = v17;
      }
      if ( !sub_1E5DCD2F040(v4, (char *)(*(_QWORD *)(a1 + 8) + (unsigned int)v106), v9) )
        return 0;
      v106 += v9;
      goto LABEL_130;
  }
  if ( v11 != 1229278788 )
  {
LABEL_76:
    if ( v104 )
      return 0;
    if ( (v109 & 0x2000000000000000LL) == 0 )
    {
      byte_1E5DD2FAB33 = BYTE4(v109);
      byte_1E5DD2FAB30 = HIBYTE(v109);
      byte_1E5DD2FAB31 = BYTE6(v109);
      byte_1E5DD2FAB32 = BYTE5(v109);
      return 0;
    }
    v18 = v9 == 0;
    v19 = (v9 & 0x80000000) != 0;
    goto LABEL_79;
  }
  if ( !v104 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    if ( v13 )
    {
      v14 = (int)(*(_DWORD *)(v4 + 4)
                * (*(_DWORD *)(v4 + 8) * ((unsigned int)(*(_DWORD *)v4 * *(_DWORD *)(a1 + 32) + 7) >> 3) + 1));
      v15 = (char *)sub_1E5DD0CB000(v14);
      if ( !v15 )
      {
        *(_QWORD *)(a1 + 16) = 0;
        return 0;
      }
      v60 = v108;
      v111[1] = v13 + v106;
      lpMem = v15;
      v112 = v15;
      v111[0] = v13;
      v114 = &v15[v14];
      v115 = 1;
      if ( (unsigned int)sub_1E5DCD35B50((__int64)v111, v108 == 0) )
      {
        v61 = lpMem;
        v62 = (_DWORD)v112 - (_DWORD)lpMem;
        *(_QWORD *)(a1 + 16) = lpMem;
        if ( !v61 )
          return 0;
        sub_1E5DD0C58E0(*(LPVOID *)(a1 + 8));
        v63 = *(_DWORD *)(v4 + 8);
        *(_QWORD *)(a1 + 8) = 0;
        v64 = v63 + 1;
        if ( a3 != v63 + 1 || a3 == 3 || j )
        {
          v65 = v116;
          if ( !v116 )
            v64 = v63;
        }
        else
        {
          v65 = v116;
        }
        *(_DWORD *)(v4 + 12) = v64;
        if ( !(unsigned int)sub_1E5DCD36840(
                              (_QWORD *)a1,
                              *(unsigned __int8 **)(a1 + 16),
                              v62,
                              v64,
                              *(_DWORD *)(a1 + 32),
                              v105,
                              v6) )
          return 0;
        if ( v65 )
        {
          v66 = *(_QWORD *)(a1 + 24);
          v67 = *(_DWORD *)(v4 + 12);
          v68 = (unsigned int)(**(_DWORD **)a1 * *(_DWORD *)(*(_QWORD *)a1 + 4LL));
          if ( *(_DWORD *)(a1 + 32) == 16 )
          {
            if ( (_DWORD)v68 )
            {
              if ( v67 == 2 )
              {
                v69 = v107[0];
                do
                {
                  v18 = *(_WORD *)v66 == v69;
                  v66 += 4;
                  v70 = -1;
                  if ( v18 )
                    v70 = 0;
                  *(_WORD *)(v66 - 2) = v70;
                  --v68;
                }
                while ( v68 );
              }
              else
              {
                v71 = v107[2];
                v72 = v107[1];
                v73 = v107[0];
                do
                {
                  if ( *(_WORD *)v66 == v73 && *(_WORD *)(v66 + 2) == v72 && *(_WORD *)(v66 + 4) == v71 )
                    *(_WORD *)(v66 + 6) = 0;
                  v66 += 8;
                  --v68;
                }
                while ( v68 );
              }
            }
          }
          else if ( (_DWORD)v68 )
          {
            if ( v67 == 2 )
            {
              v74 = v119;
              do
              {
                v18 = *(_BYTE *)v66 == v74;
                v66 += 2;
                v75 = -1;
                if ( v18 )
                  v75 = 0;
                *(_BYTE *)(v66 - 1) = v75;
                --v68;
              }
              while ( v68 );
            }
            else
            {
              v76 = v120;
              v77 = HIBYTE(v119);
              v78 = v119;
              do
              {
                if ( *(_BYTE *)v66 == v78 && *(_BYTE *)(v66 + 1) == v77 && *(_BYTE *)(v66 + 2) == v76 )
                  *(_BYTE *)(v66 + 3) = 0;
                v66 += 4;
                --v68;
              }
              while ( v68 );
            }
          }
        }
        if ( v60 )
        {
          if ( dword_1E5DD3EA650 )
          {
            if ( *(int *)(v4 + 12) > 2 )
            {
              v79 = *(unsigned __int8 **)(a1 + 24);
              v80 = **(_DWORD **)a1 * *(_DWORD *)(*(_QWORD *)a1 + 4LL);
              if ( v80 )
              {
                if ( *(_DWORD *)(*(_QWORD *)a1 + 12LL) == 3 )
                {
                  v81 = v80;
                  do
                  {
                    v82 = *v79;
                    *v79 = v79[2];
                    v79[2] = v82;
                    v79 += 3;
                    --v81;
                  }
                  while ( v81 );
                }
                else if ( dword_1E5DD3EA640 )
                {
                  v83 = v80;
                  do
                  {
                    v84 = v79[3];
                    v85 = *v79;
                    v86 = v79[2];
                    if ( (_BYTE)v84 )
                    {
                      v79[1] = ((v84 >> 1) + 255 * v79[1]) / v84;
                      v85 = ((v84 >> 1) + 255 * v85) / v84;
                      v87 = ((v84 >> 1) + 255 * v86) / v84;
                    }
                    else
                    {
                      LOBYTE(v87) = v79[2];
                    }
                    *v79 = v87;
                    v79[2] = v85;
                    v79 += 4;
                    --v83;
                  }
                  while ( v83 );
                }
                else
                {
                  v88 = v80;
                  do
                  {
                    v89 = *v79;
                    *v79 = v79[2];
                    v79[2] = v89;
                    v79 += 4;
                    --v88;
                  }
                  while ( v88 );
                }
              }
            }
          }
        }
        if ( j )
        {
          v90 = j;
          *(_DWORD *)(v4 + 8) = j;
          *(_DWORD *)(v4 + 12) = j;
          if ( a3 >= 3 )
          {
            *(_DWORD *)(v4 + 12) = a3;
            v90 = a3;
          }
          v91 = *(unsigned __int8 **)(a1 + 24);
          v92 = **(_DWORD **)a1 * *(_DWORD *)(*(_QWORD *)a1 + 4LL);
          if ( v92 < 0 || v90 < 0 || v90 && v92 > 0x7FFFFFFF / v90 )
            return 0;
          v93 = sub_1E5DD0CB000(v92 * v90);
          if ( !v93 )
            return 0;
          v18 = v90 == 3;
          v94 = v93;
          if ( v18 )
          {
            if ( v92 )
            {
              v95 = v93 + 2;
              v96 = (unsigned int)v92;
              do
              {
                v97 = *v91;
                v95 += 3;
                ++v91;
                *(_BYTE *)(v95 - 5) = v110[4 * v97];
                v98 = v110[4 * v97 + 1];
                *(_BYTE *)(v95 - 3) = v110[4 * v97 + 2];
                *(_BYTE *)(v95 - 4) = v98;
                --v96;
              }
              while ( v96 );
            }
          }
          else if ( v92 )
          {
            v99 = v93 + 2;
            v100 = (unsigned int)v92;
            do
            {
              v101 = *v91;
              v99 += 4;
              ++v91;
              *(_BYTE *)(v99 - 6) = v110[4 * v101];
              *(_BYTE *)(v99 - 5) = v110[4 * v101 + 1];
              v102 = v110[4 * v101 + 2];
              *(_BYTE *)(v99 - 3) = v110[4 * v101 + 3];
              *(_BYTE *)(v99 - 4) = v102;
              --v100;
            }
            while ( v100 );
          }
          sub_1E5DD0C58E0(*(LPVOID *)(a1 + 24));
          *(_QWORD *)(a1 + 24) = v94;
        }
        else if ( v65 )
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
    }
  }
  return 0;
}

