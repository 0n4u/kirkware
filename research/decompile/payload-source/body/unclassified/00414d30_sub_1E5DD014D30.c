// RVA 0x414d30  size 1768 B  kind function
// class -
// symbol sub_1E5DD014D30  category unclassified
// body is Hex-Rays output, unmodified: 00414d30.c
// RVA 0x414D30  EA 0x1E5DD014D30  size 1768
// name sub_1E5DD014D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014D30(char *a1, _QWORD *a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // ebx
  int v5; // r11d
  int v6; // eax
  char *v7; // rsi
  int v8; // r15d
  signed int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ebp
  int v13; // edi
  int v14; // r12d
  int v15; // r13d
  char v16; // al
  char v17; // cl
  __int64 v18; // rcx
  int v19; // r10d
  unsigned int v20; // ebx
  unsigned int v21; // r11d
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // ebp
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  int v42; // r8d
  char v43; // cl
  int v44; // ecx
  int v45; // eax
  unsigned __int64 v46; // rdi
  char *v47; // rdx
  bool v48; // zf
  unsigned __int8 **v49; // rbx
  unsigned __int8 *v50; // rdx
  __int64 v51; // rax
  unsigned __int8 **v52; // rbx
  unsigned __int8 *v53; // rbx
  int v54; // ebp
  __int64 v55; // rax
  int v57; // r9d
  int v58; // r10d
  __int64 v59; // r8
  __int64 v60; // rcx
  unsigned int v61; // [rsp+20h] [rbp-68h]
  int v62; // [rsp+24h] [rbp-64h]
  int v63; // [rsp+28h] [rbp-60h]
  char *v64; // [rsp+30h] [rbp-58h] BYREF
  char *v65; // [rsp+38h] [rbp-50h]
  int v66; // [rsp+90h] [rbp+8h]
  int v68; // [rsp+A0h] [rbp+18h]
  unsigned int v69; // [rsp+A8h] [rbp+20h]

  v4 = -1;
  v65 = a1;
  v5 = 0;
  v66 = -1;
  v6 = 0;
  v69 = -1;
  v7 = a1;
  v8 = -1;
  v9 = -1;
  v10 = 0xFFFFFFFFLL;
  v11 = 0xFFFFFFFFLL;
  v61 = -1;
  v12 = -1;
  v62 = -1;
  v13 = -1;
  v68 = -1;
  v14 = -1;
  v15 = 0;
  v63 = 0;
  if ( !*a1 )
    goto LABEL_109;
  while ( v6 < 6 )
  {
    v16 = *v7;
    if ( *v7 )
    {
      v17 = *v7;
      do
      {
        if ( v17 >= 48 )
        {
          v16 = v17;
          if ( v17 <= 57 )
            break;
        }
        if ( v17 >= 97 )
        {
          v16 = v17;
          if ( v17 <= 122 )
            break;
        }
        if ( v17 >= 65 )
        {
          v16 = v17;
          if ( v17 <= 90 )
            break;
        }
        v16 = *++v7;
        v17 = v16;
      }
      while ( v16 );
    }
    if ( (unsigned __int8)(v16 - 97) <= 0x19u || (unsigned __int8)(v16 - 65) <= 0x19u )
    {
      v46 = 0;
      v47 = v7;
      while ( (unsigned __int8)(v16 - 97) <= 0x19u || (unsigned __int8)(v16 - 65) <= 0x19u )
      {
        v48 = v46 == 12;
        if ( v46 >= 0xC )
          goto LABEL_69;
        v16 = *++v47;
        ++v46;
      }
      v48 = v46 == 12;
LABEL_69:
      if ( v48 )
        return 0xFFFFFFFFLL;
      if ( v8 == -1 )
      {
        if ( v46 <= 3 )
        {
          if ( v46 == 3 )
          {
            v49 = (unsigned __int8 **)&off_1E5DD1B6E00;
            goto LABEL_75;
          }
          v8 = -1;
        }
        else
        {
          v49 = (unsigned __int8 **)off_1E5DD1B6EA0;
LABEL_75:
          v8 = 0;
          while ( 1 )
          {
            v50 = *v49;
            v51 = -1;
            do
              ++v51;
            while ( v50[v51] );
            if ( v51 == v46 && sub_1E5DCFE8420(v7, v50, v46) )
              break;
            ++v49;
            if ( ++v8 >= 7 )
            {
              v8 = -1;
              goto LABEL_82;
            }
          }
          if ( v8 != -1 )
          {
LABEL_103:
            v4 = v66;
            v7 += v46;
            v5 = 0;
            LOBYTE(v18) = *v7;
            goto LABEL_104;
          }
        }
      }
LABEL_82:
      if ( v9 != -1 )
        goto LABEL_93;
      v52 = (unsigned __int8 **)&off_1E5DD1B6E40;
      if ( v46 != 3 )
        goto LABEL_93;
      v9 = 0;
      while ( !sub_1E5DCFE8420(v7, *v52, 3) )
      {
        ++v52;
        if ( ++v9 >= 12 )
        {
          v9 = -1;
          goto LABEL_93;
        }
      }
      if ( v9 == -1 )
      {
LABEL_93:
        if ( v14 != -1 )
          return 0xFFFFFFFFLL;
        v53 = (unsigned __int8 *)&unk_1E5DD1B6EE0;
        if ( v46 > 4 )
          return 0xFFFFFFFFLL;
        v54 = 0;
        while ( 1 )
        {
          v55 = -1;
          do
            ++v55;
          while ( v53[v55] );
          if ( v55 == v46 && sub_1E5DCFE8420(v7, v53, v46) )
            break;
          v53 += 12;
          if ( (unsigned int)++v54 >= 0x45 )
            return 0xFFFFFFFFLL;
        }
        v14 = 60 * *((_DWORD *)v53 + 2);
        v12 = v62;
      }
      goto LABEL_103;
    }
    v18 = (unsigned __int8)v16;
    if ( v16 < 48 || v16 > 57 )
      goto LABEL_104;
    if ( v12 != -1 )
      goto LABEL_33;
    v11 = (unsigned int)v7[1];
    v10 = (__int64)(v7 + 1);
    v18 = (unsigned int)v16;
    v19 = 0;
    if ( (unsigned __int8)(v7[1] - 48) <= 9u )
    {
      v18 = (unsigned int)(v11 + 10 * (v18 - 48));
      v10 = (__int64)(v7 + 2);
    }
    v20 = v18 - 48;
    if ( (int)v18 - 48 >= 24 )
      goto LABEL_33;
    if ( *(_BYTE *)v10 != 58 )
      goto LABEL_33;
    v18 = (unsigned int)*(char *)(v10 + 1);
    if ( (unsigned __int8)(*(_BYTE *)(v10 + 1) - 48) > 9u )
      goto LABEL_33;
    a4 = (unsigned int)*(char *)(v10 + 2);
    if ( (unsigned __int8)(*(_BYTE *)(v10 + 2) - 48) > 9u )
    {
      v10 += 2;
    }
    else
    {
      v10 += 3;
      v18 = (unsigned int)(a4 + 10 * (v18 - 48));
    }
    v21 = v18 - 48;
    if ( (int)v18 - 48 >= 60
      || *(_BYTE *)v10 == 58
      && (v18 = (unsigned int)*(char *)(v10 + 1), (unsigned __int8)(*(_BYTE *)(v10 + 1) - 48) <= 9u)
      && ((a4 = (unsigned int)*(char *)(v10 + 2), (unsigned __int8)(*(_BYTE *)(v10 + 2) - 48) > 9u)
        ? (v10 += 2)
        : (v10 += 3, v18 = (unsigned int)(a4 + 10 * (v18 - 48))),
          v19 = v18 - 48,
          (int)v18 - 48 > 60) )
    {
LABEL_33:
      v22 = *(_DWORD *)sub_1E5DD0C5C70(v18, v10, v11, a4);
      *(_DWORD *)sub_1E5DD0C5C70(v24, v23, v25, v26) = 0;
      v27 = sub_1E5DD0C6A98(v7, &v64, 10);
      v32 = *(_DWORD *)sub_1E5DD0C5C70(v29, v28, v30, v31);
      if ( *(_DWORD *)sub_1E5DD0C5C70(v34, v33, v35, v36) != v22 )
        *(_DWORD *)sub_1E5DD0C5C70(v38, v37, v39, v40) = v22;
      if ( v32 )
        return 0xFFFFFFFFLL;
      v41 = sub_1E5DCFE84B0(v27);
      a4 = (unsigned __int64)v64;
      v42 = v41;
      if ( v14 == -1 && v64 - v7 == 4 )
      {
        if ( v41 <= 1400 && v65 < v7 )
        {
          v43 = *(v7 - 1);
          if ( ((v43 - 43) & 0xFD) == 0 )
          {
            v4 = v66;
            v14 = 60 * (v41 - 40 * (v41 / 100));
            if ( v43 == 43 )
            {
              LOBYTE(v18) = *v64;
              v14 = -60 * (v41 - 40 * (v41 / 100));
              v12 = v62;
              v5 = 0;
              v7 = v64;
LABEL_104:
              v11 = v61;
              v10 = v69;
              goto LABEL_105;
            }
LABEL_48:
            LOBYTE(v18) = *v64;
            v5 = 0;
            v12 = v62;
            v7 = v64;
            goto LABEL_104;
          }
        }
        v4 = v66;
        v44 = v68;
      }
      else
      {
        v44 = v68;
        v4 = v66;
        if ( v64 - v7 == 8 && v68 == -1 && v9 == -1 && v66 == -1 )
        {
          v68 = v41 / 10000;
          v9 = ((int)((unsigned __int64)(1374389535LL * (v41 % 10000)) >> 32) >> 5)
             - 1
             + ((unsigned int)((unsigned __int64)(1374389535LL * (v41 % 10000)) >> 32) >> 31);
          v4 = v41 % 100;
          v66 = v41 % 100;
          goto LABEL_48;
        }
      }
      if ( !v15 )
      {
        if ( v4 != -1 )
          return 0xFFFFFFFFLL;
        v15 = 1;
        if ( (unsigned int)(v41 - 1) <= 0x1E )
        {
          LOBYTE(v18) = *v64;
          v4 = v41;
          v12 = v62;
          v5 = 0;
          v66 = v41;
          v7 = v64;
          goto LABEL_104;
        }
        v66 = -1;
      }
      if ( v44 != -1 )
        return 0xFFFFFFFFLL;
      v68 = v41;
      if ( v41 < 100 )
      {
        v45 = v41 + 1900;
        if ( v42 <= 70 )
          v45 = v42 + 2000;
        v68 = v45;
      }
      LOBYTE(v18) = *v64;
      v12 = v62;
      v5 = 0;
      if ( v4 == -1 )
        v15 = 0;
      v7 = v64;
      goto LABEL_104;
    }
    v64 = (char *)v10;
    v7 = (char *)v10;
    LOBYTE(v18) = *(_BYTE *)v10;
    v11 = v21;
    v10 = v20;
    v69 = v20;
    v4 = v66;
    v12 = v19;
    v61 = v21;
    v5 = 0;
    v62 = v19;
LABEL_105:
    v6 = ++v63;
    if ( !(_BYTE)v18 )
      goto LABEL_108;
  }
  LODWORD(v10) = v69;
  LODWORD(v11) = v61;
LABEL_108:
  v13 = v68;
LABEL_109:
  v57 = 0;
  v58 = 0;
  if ( v12 != -1 )
  {
    v57 = v12;
    v58 = v11;
    v5 = v10;
  }
  if ( v4 == -1 || v9 == -1 || v13 < 1583 || v4 > 31 || v9 > 11 || v5 > 23 || v58 > 59 || v57 > 60 )
    return 0xFFFFFFFFLL;
  v59 = v57
      + 60
      * (v58
       + 60
       * (v5
        + 24
        * (v4
         + 365LL * (v13 - 1970)
         + dword_1E5DD1B7220[v9]
         + (__int64)((v13 - (v9 <= 1)) / 400 - (v13 - (v9 <= 1)) / 100 - 477 + (v13 - (v9 <= 1)) / 4)
         - 1)));
  if ( v14 == -1 )
  {
    v14 = 0;
    goto LABEL_121;
  }
  if ( v14 <= 0 )
  {
LABEL_121:
    v60 = v14;
LABEL_122:
    *a2 = v60 + v59;
    return 0;
  }
  v60 = v14;
  if ( v59 <= 0x7FFFFFFFFFFFFFFFLL - v14 )
    goto LABEL_122;
  *a2 = 0x7FFFFFFFFFFFFFFFLL;
  return 1;
}

