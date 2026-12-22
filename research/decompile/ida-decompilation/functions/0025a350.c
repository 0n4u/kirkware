// RVA 0x25A350  EA 0x1E5DCE5A350  size 2295
// name sub_1E5DCE5A350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCE5A350(LPVOID *a1, char a2)
{
  __int64 v3; // rcx
  __int128 *result; // rax
  unsigned __int64 v5; // rsi
  char *v6; // r15
  unsigned __int16 *v7; // rax
  int v8; // ecx
  char *v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r14
  char *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r9
  char *v16; // rbx
  char *v17; // r14
  char *v18; // rax
  _QWORD *v19; // rbx
  _QWORD *v20; // r15
  unsigned __int64 v21; // r8
  _QWORD *v22; // rdx
  __int64 v23; // r9
  unsigned __int64 n; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  _QWORD *v27; // r14
  __int128 *v28; // rdx
  unsigned __int64 v29; // rdi
  _QWORD *v30; // rcx
  unsigned __int64 v31; // r8
  __int64 v32; // rdx
  _QWORD *v33; // rdi
  _QWORD *i; // rbx
  int v35; // eax
  __int64 v36; // rdx
  _QWORD *v37; // rdi
  _QWORD *j; // rbx
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  _QWORD *v43; // r14
  _QWORD *k; // rbx
  int v45; // eax
  void *v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int128 *v49; // rdx
  char *v50; // rbx
  char *v51; // rdi
  char *v52; // rax
  char *v53; // rbx
  char *v54; // rdi
  char *v55; // rax
  void *v56; // rcx
  LPVOID v57[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+40h] [rbp-C0h]
  LPVOID v59[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v60; // [rsp+58h] [rbp-A8h]
  LPVOID lpMem[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v62; // [rsp+70h] [rbp-90h]
  __int128 v63; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v64; // [rsp+88h] [rbp-78h]
  unsigned __int64 v65; // [rsp+90h] [rbp-70h]
  _QWORD v66[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v67; // [rsp+A8h] [rbp-58h]
  LPVOID *m; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v69[3]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v72; // [rsp+E8h] [rbp-18h] BYREF
  char v73[40]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v74; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v75; // [rsp+128h] [rbp+28h] BYREF
  char v76[88]; // [rsp+138h] [rbp+38h] BYREF
  LPVOID *v77; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v78; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v79; // [rsp+1B8h] [rbp+B8h] BYREF

  v77 = a1;
  if ( !(_BYTE)word_1E5DD769EFC )
    return sub_1E5DCE5A290();
  if ( BYTE5(qword_1E5DD769ED4) )
    return sub_1E5DCE5A290();
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
  if ( !v3 || v3 != *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) )
    return sub_1E5DCE5A290();
  v63 = 0;
  v64 = 0;
  v65 = 15;
  LOBYTE(v63) = 0;
  *(_OWORD *)v59 = 0;
  v60 = 0;
  v79 = 0;
  v66[0] = 0;
  if ( !sub_1E5DCE59770(v3, (__int64)&v63, (__int64 *)v59, &v79, v66) || (v5 = v64, !a2) && !v64 && v59[0] == v59[1] )
  {
    result = sub_1E5DCE5A290();
    goto LABEL_105;
  }
  *(_OWORD *)v57 = 0;
  v58 = 0;
  v77 = (LPVOID *)(-1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3));
  v78 = 0;
  sub_1E5DCE57250(0xAAAAAAAAAAAAAAABuLL, v69, (signed int *)&v78, (int *)&v77);
  v6 = (char *)v59[1];
  v7 = (unsigned __int16 *)v59[0];
  if ( v59[0] == v59[1] )
  {
    LODWORD(v78) = 0;
    sub_1E5DCC10A00((__int64)&v71, &v78);
    v33 = (_QWORD *)sub_1E5DCE4A120()[1];
    for ( i = (_QWORD *)*v33; i != v33; i = (_QWORD *)*i )
    {
      if ( i[4] )
      {
        if ( !v5 || (v35 = sub_1E5DCC85680(i + 2, v32, v5, &v63), v5 = v64, !v35) )
        {
          sub_1E5DCC2A200(&v71, (__int64)lpMem, i + 2);
          if ( LOBYTE(lpMem[1]) )
            sub_1E5DCC2A090(v57, (__int64)(i + 2));
        }
      }
    }
    v37 = *((_QWORD **)sub_1E5DCE4A560() + 1);
    for ( j = (_QWORD *)*v37; j != v37; j = (_QWORD *)*j )
    {
      if ( j[4] )
      {
        if ( !v5 || (v39 = sub_1E5DCC85680(j + 2, v36, v5, &v63), v5 = v64, !v39) )
        {
          sub_1E5DCC2A200(&v71, (__int64)lpMem, j + 2);
          if ( LOBYTE(lpMem[1]) )
            sub_1E5DCC2A090(v57, (__int64)(j + 2));
        }
      }
    }
    LODWORD(v78) = 0;
    sub_1E5DCC10A00((__int64)&v74, &v78);
    sub_1E5DCE56420(v69, &v74, v40, v41);
    v43 = v75;
    for ( k = (_QWORD *)*v75; k != v43; k = (_QWORD *)*k )
    {
      if ( k[4] )
      {
        if ( !v5 || (v45 = sub_1E5DCC85680(k + 2, v42, v5, &v63), v5 = v64, !v45) )
        {
          sub_1E5DCC2A200(&v71, (__int64)lpMem, k + 2);
          if ( LOBYTE(lpMem[1]) )
            sub_1E5DCC2A090(v57, (__int64)(k + 2));
        }
      }
    }
    sub_1E5DCC0E9C0((__int64)v76);
    sub_1E5DCC0ED70((LPVOID *)&v75);
    sub_1E5DCC0E9C0((__int64)v73);
    sub_1E5DCC0ED70(&v72);
  }
  else
  {
    if ( *((_QWORD *)v59[0] + 3) > 0xFu )
      v7 = *(unsigned __int16 **)v59[0];
    if ( *((_QWORD *)v59[0] + 2) == 6 )
    {
      v8 = *(_DWORD *)v7 - 1919116659;
      if ( *(_DWORD *)v7 == 1919116659 )
        v8 = v7[2] - 29797;
      if ( !v8 )
      {
        v9 = (char *)v59[0] + 32;
        *(_OWORD *)lpMem = 0;
        v62 = nullptr;
        v10 = ((char *)v59[1] - ((char *)v59[0] + 32)) >> 5;
        if ( v10 )
        {
          if ( v10 > 0x7FFFFFFFFFFFFFFLL )
            goto LABEL_119;
          v11 = 32 * v10;
          v12 = (char *)sub_1E5DCC108E0(v11);
          lpMem[0] = v12;
          lpMem[1] = v12;
          v62 = &v12[v11];
          v77 = lpMem;
          v66[1] = v12;
          v67 = v12;
          for ( m = lpMem; v9 != v6; v9 += 32 )
          {
            sub_1E5DCC0F400((__int64)v12, (__int64)v9);
            v12 += 32;
            v67 = v12;
          }
          lpMem[1] = v12;
        }
        v13 = sub_1E5DCE516B0();
        v14 = sub_1E5DCE4A050((__int64)v13, (__int64)lpMem);
        v16 = (char *)lpMem[0];
        if ( lpMem[0] )
        {
          v17 = (char *)lpMem[1];
          if ( lpMem[0] != lpMem[1] )
          {
            do
            {
              sub_1E5DCC10CE0((__int64)v16);
              v16 += 32;
            }
            while ( v16 != v17 );
            v16 = (char *)lpMem[0];
          }
          v18 = v16;
          if ( ((v62 - v16) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
          {
            v16 = *((char **)v16 - 1);
            if ( (unsigned __int64)(v18 - v16 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              goto LABEL_121;
            }
          }
          sub_1E5DD09C290(v16);
          *(_OWORD *)lpMem = 0;
          v62 = nullptr;
        }
        goto LABEL_38;
      }
    }
    v14 = (__int64)sub_1E5DCE4B460();
    v19 = v59[0];
    v20 = v59[1];
    if ( v59[0] == v59[1] )
    {
LABEL_38:
      if ( v14 )
      {
        v26 = *(_QWORD **)v14;
        v27 = *(_QWORD **)(v14 + 8);
        if ( *(_QWORD **)v14 != v27 )
        {
          do
          {
            if ( !v5 )
              goto LABEL_52;
            v28 = &v63;
            if ( v65 > 0xF )
              v28 = (__int128 *)v63;
            v29 = v5;
            if ( v26[2] < v5 )
              v29 = v26[2];
            v30 = v26;
            if ( v26[3] > 0xFu )
              v30 = (_QWORD *)*v26;
            v31 = v29;
            if ( v5 < v29 )
              v31 = v5;
            if ( !(unsigned int)sub_1E5DD16BBF0(v30, v28, v31, v15) && v29 >= v5 && v29 <= v5 )
LABEL_52:
              sub_1E5DCC2A090(v57, (__int64)v26);
            v26 += 4;
          }
          while ( v26 != v27 );
        }
      }
      goto LABEL_77;
    }
    while ( 1 )
    {
      v21 = v19[2];
      v22 = v19;
      if ( v19[3] > 0xFu )
        v22 = (_QWORD *)*v19;
      v23 = 0xCBF29CE484222325uLL;
      for ( n = 0; n < v21; ++n )
        v23 = 0x100000001B3LL * (*((unsigned __int8 *)v22 + n) ^ (unsigned __int64)v23);
      v25 = sub_1E5DCC10F60((_QWORD *)(v14 + 24), lpMem, v19, v23)[1];
      if ( !v25 )
        v25 = *(_QWORD *)(v14 + 32);
      if ( v25 == *(_QWORD *)(v14 + 32) )
        break;
      v14 = v25 + 48;
      v19 += 4;
      if ( v19 == v20 )
        goto LABEL_38;
    }
  }
LABEL_77:
  sub_1E5DCCD2E40((__int128 *)v57[0], (__int64)v57[1], ((char *)v57[1] - (char *)v57[0]) >> 5, 0);
  if ( (unsigned __int64)(((char *)v57[1] - (char *)v57[0]) >> 5) > 0xC8 )
    sub_1E5DCE66A80(v57);
  if ( v70 > 0xF )
  {
    v46 = (void *)v69[0];
    if ( v70 + 1 < 0x1000 || (v46 = *(void **)(v69[0] - 8), v69[0] - (unsigned __int64)v46 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v46);
      goto LABEL_83;
    }
LABEL_121:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_122;
  }
LABEL_83:
  if ( v57[0] == v57[1] )
  {
    if ( a2 && (v5 || v59[0] != v59[1]) )
    {
      byte_1E5DD769EFE = 1;
      v47 = *((_QWORD *)&xmmword_1E5DD769F10 + 1);
      v48 = xmmword_1E5DD769F10;
      if ( (_QWORD)xmmword_1E5DD769F10 != *((_QWORD *)&xmmword_1E5DD769F10 + 1) )
      {
        do
        {
          sub_1E5DCC10CE0(v48);
          v48 += 32;
        }
        while ( v48 != v47 );
        *((_QWORD *)&xmmword_1E5DD769F10 + 1) = xmmword_1E5DD769F10;
      }
      goto LABEL_95;
    }
LABEL_93:
    result = sub_1E5DCE5A290();
    goto LABEL_98;
  }
  if ( !a2 && !v5 && v59[0] == v59[1] )
    goto LABEL_93;
  byte_1E5DD769EFE = 1;
  sub_1E5DCC2A450((__int64 *)&xmmword_1E5DD769F10);
  xmmword_1E5DD769F10 = *(_OWORD *)v57;
  qword_1E5DD769F20 = v58;
  *(_OWORD *)v57 = 0;
  v58 = 0;
LABEL_95:
  v49 = &v63;
  LODWORD(qword_1E5DD769F00) = 0;
  if ( v65 > 0xF )
    v49 = (__int128 *)v63;
  sub_1E5DCC2A700((__int64)&xmmword_1E5DD769F28, (__int64)v49, v5);
  sub_1E5DCC38380(&qword_1E5DD769F48, (__int64 *)v59[0], ((char *)v59[1] - (char *)v59[0]) >> 5);
  *(_QWORD *)&xmmword_1E5DD769F60 = v79;
  result = (__int128 *)v66[0];
  *((_QWORD *)&xmmword_1E5DD769F60 + 1) = v66[0];
LABEL_98:
  v50 = (char *)v57[0];
  if ( !v57[0] )
    goto LABEL_105;
  v51 = (char *)v57[1];
  if ( v57[0] != v57[1] )
  {
    do
    {
      sub_1E5DCC10CE0((__int64)v50);
      v50 += 32;
    }
    while ( v50 != v51 );
    v50 = (char *)v57[0];
  }
  v52 = v50;
  if ( ((v58 - (_QWORD)v50) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
  {
    v50 = *((char **)v50 - 1);
    if ( (unsigned __int64)(v52 - v50 - 8) > 0x1F )
    {
LABEL_122:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_123;
    }
  }
  result = (__int128 *)sub_1E5DD09C290(v50);
  *(_OWORD *)v57 = 0;
  v58 = 0;
LABEL_105:
  v53 = (char *)v59[0];
  if ( !v59[0] )
    goto LABEL_112;
  v54 = (char *)v59[1];
  if ( v59[0] != v59[1] )
  {
    do
    {
      sub_1E5DCC10CE0((__int64)v53);
      v53 += 32;
    }
    while ( v53 != v54 );
    v53 = (char *)v59[0];
  }
  v55 = v53;
  if ( ((v60 - (_QWORD)v53) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
  {
    v53 = *((char **)v53 - 1);
    if ( (unsigned __int64)(v55 - v53 - 8) > 0x1F )
    {
LABEL_123:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      JUMPOUT(0x1E5DCE5AC46LL);
    }
  }
  result = (__int128 *)sub_1E5DD09C290(v53);
  *(_OWORD *)v59 = 0;
  v60 = 0;
LABEL_112:
  if ( v65 > 0xF )
  {
    v56 = (void *)v63;
    if ( v65 + 1 < 0x1000 )
      return (__int128 *)sub_1E5DD09C290(v56);
    v56 = *(void **)(v63 - 8);
    if ( (unsigned __int64)(v63 - (_QWORD)v56 - 8) <= 0x1F )
      return (__int128 *)sub_1E5DD09C290(v56);
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_119:
    sub_1E5DCC21F50();
  }
  return result;
}

