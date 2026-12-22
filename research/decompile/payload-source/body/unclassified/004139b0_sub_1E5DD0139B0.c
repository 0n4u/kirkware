// RVA 0x4139b0  size 1236 B  kind function
// class -
// symbol sub_1E5DD0139B0  category unclassified
// body is Hex-Rays output, unmodified: 004139b0.c
// RVA 0x4139B0  EA 0x1E5DD0139B0  size 1236
// name sub_1E5DD0139B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0139B0(__int64 a1)
{
  const char **v1; // r12
  unsigned __int8 *v3; // r14
  unsigned __int8 v4; // al
  unsigned int v5; // esi
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // eax
  const char *v11; // rdx
  unsigned __int8 *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rsi
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rbx
  size_t v19; // r13
  unsigned int v20; // r15d
  _BYTE *v21; // rcx
  _BYTE *v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rbx
  size_t v25; // rbx
  __int64 v26; // rax
  unsigned __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rbx
  const char *v31; // rax
  char v33; // [rsp+40h] [rbp-1A8h]
  unsigned __int8 v34; // [rsp+41h] [rbp-1A7h]
  const char **v35; // [rsp+48h] [rbp-1A0h]
  __int64 v36; // [rsp+50h] [rbp-198h] BYREF
  const char *v37; // [rsp+58h] [rbp-190h]
  CHAR pszAddrString[64]; // [rsp+60h] [rbp-188h] BYREF
  _BYTE v39[272]; // [rsp+A0h] [rbp-148h] BYREF

  v1 = *(const char ***)(a1 + 4560);
  *(_BYTE *)(a1 + 4968) = 0;
  v35 = v1;
  if ( !v1 )
  {
LABEL_65:
    *(_QWORD *)(a1 + 4560) = 0;
    return 0;
  }
  while ( 1 )
  {
    v3 = (unsigned __int8 *)*v1;
    if ( !*v1 )
      goto LABEL_64;
    v4 = *v3;
    v34 = *v3;
    if ( *v3 != 45 )
      break;
    v5 = 0;
    v6 = 0;
    v7 = sub_1E5DD0BDD7C(v3 + 1, 58);
    v8 = v7;
    if ( !v7
      || (v9 = v7 - (_QWORD)*v1, v8 = v7 + 1, v10 = sub_1E5DD0C6C00(v7 + 1, 0, 10), v5 = v10, (v6 = v9 - 1) != 0)
      && v10 <= 0xFFFF )
    {
      v11 = *v1;
      if ( v8 )
      {
        v12 = (unsigned __int8 *)(v11 + 1);
        if ( !v6 )
        {
          v6 = -1;
          do
            ++v6;
          while ( v12[v6] );
        }
        if ( v6 > 0xFF )
          v6 = 255;
        sub_1E5DCFE82D0((__int64)v39, v12, v6);
        v13 = (int)sub_1E5DCFE9AA0(&v39[v6], 7, ":%u", v5) + 1LL;
        if ( *(_QWORD *)(a1 + 248) )
          sub_1E5DCFF7940(a1, 3, 2);
        sub_1E5DD036280(*(_QWORD *)(a1 + 216), v39, v13 + v6);
        if ( *(_QWORD *)(a1 + 248) )
          sub_1E5DCFF7980(a1, 3);
        goto LABEL_64;
      }
    }
    else
    {
      v11 = *v1;
    }
    sub_1E5DCFE9190(a1, "Bad syntax CURLOPT_RESOLVE removal entry '%s'", v11);
LABEL_64:
    v1 = (const char **)v1[1];
    v35 = v1;
    if ( !v1 )
      goto LABEL_65;
  }
  v14 = 0;
  v15 = 0;
  v16 = v4 == 43;
  if ( v4 == 43 )
  {
    ++v3;
    v16 = 1;
  }
  v33 = !v16;
  v17 = sub_1E5DD0BDD7C(v3, 58);
  if ( !v17
    || (v18 = v17 + 1, v19 = v17 - (_QWORD)v3, v20 = sub_1E5DD0C6C00(v17 + 1, &v36, 10), v20 > 0xFFFF)
    || (v21 = (_BYTE *)v36, v36 == v18)
    || *(_BYTE *)v36 != 58 )
  {
LABEL_67:
    sub_1E5DCFE90A0(a1, "Couldn't parse CURLOPT_RESOLVE entry '%s'", *v35);
    sub_1E5DD0317D0(v14);
    return 49;
  }
  v37 = (const char *)(v36 + 1);
  do
  {
    v22 = v21 + 1;
    v23 = sub_1E5DD0BDD7C(v21 + 1, 44);
    if ( !v23 )
    {
      v24 = -1;
      do
        ++v24;
      while ( v22[v24] );
      v23 = (__int64)&v22[v24];
    }
    v36 = v23;
    v21 = (_BYTE *)v23;
    if ( *v22 == 91 )
    {
      if ( (_BYTE *)v23 == v22 )
        goto LABEL_67;
      if ( *(_BYTE *)--v23 != 93 )
        goto LABEL_67;
      ++v22;
    }
    v25 = v23 - (_QWORD)v22;
    if ( v25 )
    {
      if ( v25 >= 0x40 )
        goto LABEL_67;
      memmove(pszAddrString, v22, v25);
      pszAddrString[v25] = 0;
      v26 = sub_1E5DD031AB0(pszAddrString);
      if ( !v26 )
      {
        sub_1E5DCFE9190(a1, "Resolve address '%s' found illegal", pszAddrString);
        goto LABEL_67;
      }
      if ( v15 )
        *(_QWORD *)(v15 + 40) = v26;
      else
        v14 = v26;
      v21 = (_BYTE *)v36;
      v15 = v26;
    }
  }
  while ( *v21 );
  if ( !v14 )
    goto LABEL_67;
  if ( v19 )
  {
    v27 = v19;
  }
  else
  {
    v27 = -1;
    do
      ++v27;
    while ( v3[v27] );
  }
  if ( v27 > 0xFF )
    v27 = 255;
  sub_1E5DCFE82D0((__int64)v39, v3, v27);
  v28 = (int)sub_1E5DCFE9AA0(&v39[v27], 7, ":%u", v20);
  if ( *(_QWORD *)(a1 + 248) )
    sub_1E5DCFF7940(a1, 3, 2);
  if ( sub_1E5DD0364A0(*(_QWORD *)(a1 + 216), v39, v28 + v27 + 1) )
  {
    sub_1E5DCFE9190(a1, "RESOLVE %.*s:%d - old addresses discarded", v19, (const char *)v3, v20);
    sub_1E5DD036280(*(_QWORD *)(a1 + 216), v39, v28 + v27 + 1);
  }
  v29 = sub_1E5DD0133D0(a1, v14, v3, v19, v20, v33);
  v30 = v29;
  if ( v29 )
    --*(_QWORD *)(v29 + 16);
  if ( *(_QWORD *)(a1 + 248) )
    sub_1E5DCFF7980(a1, 3);
  if ( v30 )
  {
    v31 = " (non-permanent)";
    if ( v34 != 43 )
      v31 = byte_1E5DD243C45;
    sub_1E5DCFE9190(a1, "Added %.*s:%d:%s to DNS cache%s", v19, (const char *)v3, v20, v37, v31);
    if ( v19 == 1 && *v3 == 42 )
    {
      sub_1E5DCFE9190(a1, "RESOLVE *:%d using wildcard", v20);
      *(_BYTE *)(a1 + 4968) = 1;
    }
    v1 = v35;
    goto LABEL_64;
  }
  sub_1E5DD0317D0(v14);
  return 27;
}

