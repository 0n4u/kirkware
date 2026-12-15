// RVA 0x4216f0  size 868 B  kind function
// class -
// symbol sub_1E5DD0216F0  category unclassified
// body is Hex-Rays output, unmodified: 004216f0.c
// RVA 0x4216F0  EA 0x1E5DD0216F0  size 868
// name sub_1E5DD0216F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0216F0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r12
  __int64 v3; // rbp
  unsigned int v5; // edi
  _BYTE *v7; // rax
  _BYTE *v8; // rdi
  size_t v9; // rsi
  __int64 v10; // rax
  void *v11; // rcx
  _BYTE *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // dl
  char *v16; // r8
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rsi
  size_t v21; // rdx
  _BYTE *v22; // rdx
  char v23; // al
  void *v24; // r9
  const char *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  LPVOID lpMem; // [rsp+60h] [rbp+8h] BYREF
  __int64 v30; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 456);
  v3 = 0;
  lpMem = nullptr;
  v30 = 0;
  *(_BYTE *)(v1 + 1964) = 0;
  *(_BYTE *)(v1 + 1966) = 0;
  v5 = sub_1E5DCFE5F00(*(unsigned __int8 **)v2, 0, &lpMem, &v30, 3);
  if ( v5 )
  {
    sub_1E5DCFE90A0(a1, "path contains control characters");
    return v5;
  }
  if ( *(_BYTE *)(a1 + 1756) != 1 )
  {
    if ( *(_BYTE *)(a1 + 1756) == 2 )
    {
      if ( !v30 )
        goto LABEL_18;
      v12 = lpMem;
      if ( *((char *)lpMem + v30 - 1) == 47 )
        goto LABEL_18;
      goto LABEL_12;
    }
    if ( *(_BYTE *)(a1 + 1756) == 3 )
    {
      v7 = (_BYTE *)sub_1E5DD0BE0F0(lpMem, 47);
      v8 = v7;
      if ( !v7 )
      {
        v12 = lpMem;
        goto LABEL_12;
      }
      v9 = v7 - (_BYTE *)lpMem;
      if ( v7 == lpMem )
        v9 = 1;
      v10 = off_1E5DD2F6DB8(1);
      *(_QWORD *)(v1 + 1880) = v10;
      v11 = lpMem;
      if ( !v10 )
      {
LABEL_39:
        off_1E5DD2F6DA0(v11);
        return 27;
      }
      **(_QWORD **)(v1 + 1880) = sub_1E5DCFE9670(lpMem, v9);
      if ( **(_QWORD **)(v1 + 1880) )
      {
        *(_DWORD *)(v1 + 1936) = 1;
        v12 = v8 + 1;
        goto LABEL_12;
      }
LABEL_38:
      v11 = lpMem;
      goto LABEL_39;
    }
  }
  v12 = lpMem;
  v14 = 0;
  v15 = *(_BYTE *)lpMem;
  if ( *(_BYTE *)lpMem )
  {
    v16 = (char *)lpMem;
    do
    {
      v17 = v15 == 47;
      v18 = v14 + 1;
      v15 = *++v16;
      if ( !v17 )
        v18 = v14;
      v14 = v18;
    }
    while ( v15 );
    if ( v18 )
    {
      v19 = off_1E5DD2F6DB8(v18);
      *(_QWORD *)(v1 + 1880) = v19;
      if ( !v19 )
        goto LABEL_38;
      v20 = sub_1E5DD0BDD7C(v12, 47);
      if ( !v20 )
        goto LABEL_12;
      while ( 1 )
      {
        v21 = v20 - (_QWORD)v12;
        if ( (_BYTE *)v20 != v12 )
          goto LABEL_34;
        if ( !*(_DWORD *)(v1 + 1936) )
          break;
LABEL_36:
        v12 = (_BYTE *)(v20 + 1);
        v20 = sub_1E5DD0BDD7C(v20 + 1, 47);
        if ( !v20 )
          goto LABEL_12;
      }
      v21 = 1;
LABEL_34:
      v22 = sub_1E5DCFE9670(v12, v21);
      if ( !v22 )
        goto LABEL_38;
      *(_QWORD *)(*(_QWORD *)(v1 + 1880) + 8LL * (int)(*(_DWORD *)(v1 + 1936))++) = v22;
      goto LABEL_36;
    }
  }
LABEL_12:
  if ( !v12 || !*v12 )
  {
LABEL_18:
    v13 = 0;
    goto LABEL_19;
  }
  v13 = off_1E5DD2F6DB0(v12);
LABEL_19:
  *(_QWORD *)(v1 + 1872) = v13;
  if ( *(_BYTE *)(a1 + 4969) && !v13 && !*(_DWORD *)(v2 + 16) )
  {
    sub_1E5DCFE90A0(a1, "Uploading to a URL without a filename");
    off_1E5DD2F6DA0(lpMem);
    return 3;
  }
  *(_BYTE *)(v1 + 1965) = 0;
  v23 = *(_BYTE *)(a1 + 1756);
  v24 = lpMem;
  if ( v23 == 2 && *(_BYTE *)lpMem == 47 )
    goto LABEL_58;
  if ( !*(_BYTE *)(v1 + 958) )
  {
    v25 = byte_1E5DD243C45;
LABEL_46:
    v26 = -1;
    if ( v23 != 2 )
    {
      v27 = *(_QWORD *)(v1 + 1872);
      if ( v27 )
      {
        v28 = -1;
        do
          ++v28;
        while ( *(_BYTE *)(v27 + v28) );
      }
      else
      {
        v28 = 0;
      }
      v3 = v30 - v28;
    }
    do
      ++v26;
    while ( v25[v26] );
    if ( v26 != v3 || !lpMem )
      goto LABEL_60;
    if ( (unsigned int)sub_1E5DD16BE50(lpMem, v25, v3) )
      goto LABEL_59;
    sub_1E5DCFE9190(a1, "Request has same path as previous transfer");
LABEL_58:
    *(_BYTE *)(v1 + 1965) = 1;
LABEL_59:
    v24 = lpMem;
    goto LABEL_60;
  }
  v25 = *(const char **)(v1 + 1896);
  if ( v25 )
    goto LABEL_46;
LABEL_60:
  off_1E5DD2F6DA0(v24);
  return 0;
}

