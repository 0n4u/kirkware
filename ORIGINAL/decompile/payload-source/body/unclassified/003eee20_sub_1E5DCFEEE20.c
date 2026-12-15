// RVA 0x3eee20  size 1959 B  kind function
// class -
// symbol sub_1E5DCFEEE20  category unclassified
// body is Hex-Rays output, unmodified: 003eee20.c
// RVA 0x3EEE20  EA 0x1E5DCFEEE20  size 1959
// name sub_1E5DCFEEE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEEE20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        const char *a5,
        const void *a6,
        char a7)
{
  unsigned __int8 *v7; // r15
  const char *v8; // rbp
  unsigned __int64 v10; // rax
  unsigned __int8 i; // al
  __int64 v13; // rax
  size_t v14; // rsi
  char v15; // r12
  unsigned __int8 *v16; // rbp
  unsigned __int8 *v17; // r14
  unsigned __int8 v18; // cl
  char *v19; // rdi
  size_t v20; // rbx
  unsigned __int8 v21; // al
  _BYTE *v22; // rax
  __int64 v23; // rbx
  _BYTE *v24; // rax
  __int64 v25; // rax
  char v26; // al
  size_t v27; // rsi
  __int64 v28; // rax
  const CHAR *v29; // rcx
  char v30; // bl
  __int64 v31; // rax
  _BYTE *v32; // rax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int8 v38; // al
  unsigned __int8 v39; // cl
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  _BYTE *v43; // rax
  __int64 v44; // rax
  PCSTR pszAddrString; // [rsp+20h] [rbp-D8h]
  __int64 v47; // [rsp+30h] [rbp-C8h]
  _BYTE v49[96]; // [rsp+50h] [rbp-A8h] BYREF

  v7 = a4;
  v8 = a5;
  v10 = -1;
  pszAddrString = a5;
  do
    ++v10;
  while ( a4[v10] );
  if ( v10 > 0x1388 )
    return 1;
  v47 = sub_1E5DD0D5D34(0);
  while ( 1 )
  {
    for ( i = *v7; i; i = *++v7 )
    {
      if ( i != 32 && i != 9 )
        break;
    }
    v13 = sub_1E5DD0C72A0(v7, ";\t\r\n=");
    v14 = v13;
    if ( !v13 )
      goto LABEL_112;
    v15 = 0;
    v16 = v7;
    v7 += v13;
    v17 = v7;
    do
    {
      v18 = v16[v14 - 1];
      if ( v18 != 32 && v18 != 9 )
        break;
      --v14;
    }
    while ( v14 );
    if ( *v7 == 61 )
    {
      v19 = (char *)(v7 + 1);
      v20 = sub_1E5DD0C72A0(v7 + 1, ";\r\n");
      v7 += v20 + 1;
      v15 = 1;
      if ( v20 )
      {
        while ( 1 )
        {
          v21 = v17[v20];
          if ( v21 != 32 && v21 != 9 )
            break;
          if ( !--v20 )
            goto LABEL_24;
        }
        do
        {
          if ( *v19 != 32 && *v19 != 9 )
            break;
          ++v19;
          --v20;
        }
        while ( v20 );
      }
LABEL_24:
      if ( sub_1E5DD16BB50(v19, 9) )
      {
        sub_1E5DCFE9190(a1, "cookie contains TAB, dropping");
        return 2;
      }
    }
    else
    {
      v19 = nullptr;
      v20 = 0;
    }
    if ( v14 >= 0xFFF || v20 >= 0xFFF || v20 + v14 > 0x1000 )
    {
      sub_1E5DCFE9190(a1, "oversized cookie dropped, name/val %zu + %zu bytes", v14, v20);
      return 3;
    }
    if ( v14 >= 7 && *v16 == 95 && v16[1] == 95 )
    {
      if ( sub_1E5DCFE8420("__Secure-", v16, 9) )
      {
        *(_BYTE *)(a2 + 120) = 1;
      }
      else if ( sub_1E5DCFE8420("__Host-", v16, 7) )
      {
        *(_BYTE *)(a2 + 121) = 1;
      }
    }
    if ( !*(_QWORD *)(a2 + 64) )
    {
      if ( !v15 )
        return 5;
      off_1E5DD2F6DA0(nullptr);
      *(_QWORD *)(a2 + 64) = sub_1E5DCFE9670(v16, v14);
      off_1E5DD2F6DA0(*(LPVOID *)(a2 + 72));
      v22 = sub_1E5DCFE9670(v19, v20);
      *(_QWORD *)(a2 + 72) = v22;
      if ( !*(_QWORD *)(a2 + 64) || !v22 )
        return 6;
      if ( v22[sub_1E5DD0C72A0(v22, &unk_1E5DD1AF680)]
        || (v23 = *(_QWORD *)(a2 + 64), *(_BYTE *)(sub_1E5DD0C72A0(v23, &unk_1E5DD1AF680) + v23)) )
      {
        sub_1E5DCFE9190(a1, "invalid octets in name/value, cookie dropped");
        return 7;
      }
      goto LABEL_111;
    }
    if ( !v20 )
    {
      if ( v14 == 6 )
      {
        if ( sub_1E5DCFE8420("secure", v16, 6) )
        {
          if ( !a7 && *(_BYTE *)(a3 + 2032) )
            return 8;
          *(_BYTE *)(a2 + 117) = 1;
          goto LABEL_111;
        }
      }
      else if ( v14 == 8 && sub_1E5DCFE8420("httponly", v16, 8) )
      {
        *(_BYTE *)(a2 + 119) = 1;
LABEL_111:
        v8 = pszAddrString;
        goto LABEL_112;
      }
      if ( !v15 )
        goto LABEL_111;
    }
    if ( v14 == 4 )
    {
      if ( sub_1E5DCFE8420("path", v16, 4) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a2 + 80));
        v24 = sub_1E5DCFE9670(v19, v20);
        *(_QWORD *)(a2 + 80) = v24;
        if ( !v24 )
          return 9;
        off_1E5DD2F6DA0(*(LPVOID *)(a2 + 88));
        v25 = sub_1E5DCFEFCA0(*(_QWORD *)(a2 + 80));
        *(_QWORD *)(a2 + 88) = v25;
        if ( !v25 )
          return 9;
      }
      goto LABEL_111;
    }
    if ( v14 == 6 )
    {
      if ( !sub_1E5DCFE8420("domain", v16, 6) || !v20 )
        goto LABEL_111;
      v26 = *v19;
      if ( *v19 == 46 )
        ++v19;
      v27 = v20 - 1;
      if ( v26 != 46 )
        v27 = v20;
      if ( v27 == 9 && sub_1E5DCFE8420(v19, "localhost", 9)
        || (v28 = sub_1E5DD16BB50(v19, 46)) != 0 && (unsigned __int64)&v19[v27 - v28] > 1 )
      {
        v8 = pszAddrString;
        v29 = v19;
        if ( pszAddrString )
          v29 = pszAddrString;
        v30 = sub_1E5DD013730(v29);
        if ( !pszAddrString )
        {
LABEL_82:
          off_1E5DD2F6DA0(*(LPVOID *)(a2 + 96));
          v32 = sub_1E5DCFE9670(v19, v27);
          *(_QWORD *)(a2 + 96) = v32;
          if ( !v32 )
            return 9;
          if ( !v30 )
            *(_BYTE *)(a2 + 116) = 1;
          goto LABEL_112;
        }
      }
      else
      {
        v8 = ":";
        pszAddrString = ":";
        v30 = sub_1E5DD013730(":");
      }
      if ( v30 )
      {
        if ( (unsigned int)sub_1E5DD16BE50(v19, v8, v27) )
          goto LABEL_80;
        v31 = -1;
        do
          ++v31;
        while ( v8[v31] );
        if ( v27 != v31 )
        {
LABEL_80:
          sub_1E5DCFE9190(a1, "skipped cookie with bad tailmatch domain: %s", v19);
          return 10;
        }
      }
      else if ( !sub_1E5DCFEEB80(v19, v27, (__int64)v8) )
      {
        goto LABEL_80;
      }
      goto LABEL_82;
    }
    if ( v14 != 7 || sub_1E5DCFE8420("version", v16, 7) )
      goto LABEL_111;
    if ( !sub_1E5DCFE8420("max-age", v16, 7) )
    {
      if ( sub_1E5DCFE8420("expires", v16, 7) && !*(_QWORD *)(a2 + 104) && v20 < 0x50 )
      {
        memmove(v49, v19, v20);
        v49[v20] = 0;
        v37 = sub_1E5DD014C90(v49);
        *(_QWORD *)(a2 + 104) = v37;
        if ( v37 )
        {
          if ( v37 < 0 )
            *(_QWORD *)(a2 + 104) = 0;
        }
        else
        {
          *(_QWORD *)(a2 + 104) = 1;
        }
        sub_1E5DCFEE800(v47, a2);
      }
      goto LABEL_111;
    }
    if ( *v19 == 34 )
      ++v19;
    v33 = sub_1E5DD014AA0(v19, 0, 10, a2 + 104);
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( !v34 )
        goto LABEL_97;
      if ( v34 != 1 )
        goto LABEL_100;
    }
    else
    {
      v35 = *(_QWORD *)(a2 + 104);
      if ( v35 )
      {
        if ( 0x7FFFFFFFFFFFFFFFLL - v47 >= v35 )
          v36 = v35 + v47;
        else
LABEL_97:
          v36 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(a2 + 104) = v36;
        goto LABEL_100;
      }
    }
    *(_QWORD *)(a2 + 104) = 1;
LABEL_100:
    if ( v47 >= 0x7FFFFFFFFDF0A7E1LL )
      goto LABEL_111;
    v8 = pszAddrString;
    if ( *(_QWORD *)(a2 + 104) > v47 + 34560000 )
      *(_QWORD *)(a2 + 104) = 60 * ((v47 + 34560030) / 60);
LABEL_112:
    v38 = *v7;
    if ( *v7 )
    {
      v39 = *v7;
      do
      {
        if ( v39 != 32 )
        {
          v38 = v39;
          if ( v39 != 9 )
            break;
        }
        v38 = *++v7;
        v39 = v38;
      }
      while ( v38 );
    }
    if ( v38 != 59 )
      break;
    ++v7;
  }
  if ( !*(_QWORD *)(a2 + 96) )
  {
    if ( v8 )
    {
      v40 = off_1E5DD2F6DB0(v8);
      *(_QWORD *)(a2 + 96) = v40;
      if ( !v40 )
        return 9;
    }
  }
  if ( !*(_QWORD *)(a2 + 80) && a6 )
  {
    v41 = sub_1E5DD0BDD7C(a6, 63);
    v42 = v41 ? sub_1E5DD014C70(a6, 47, v41 - (_QWORD)a6) : sub_1E5DD0BE0F0(a6, 47);
    if ( v42 )
    {
      v43 = sub_1E5DCFE9670(a6, v42 - (_QWORD)a6 + 1);
      *(_QWORD *)(a2 + 80) = v43;
      if ( !v43 )
        return 9;
      v44 = sub_1E5DCFEFCA0(v43);
      *(_QWORD *)(a2 + 88) = v44;
      if ( !v44 )
        return 9;
    }
  }
  if ( !*(_QWORD *)(a2 + 64) )
    return 4;
  ++*(_BYTE *)(a1 + 472);
  return 0;
}

