// RVA 0x5581f0  size 2008 B  kind function
// class -
// symbol sub_1E5DD1581F0  category unclassified
// body is Hex-Rays output, unmodified: 005581f0.c
// RVA 0x5581F0  EA 0x1E5DD1581F0  size 2008
// name sub_1E5DD1581F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1581F0(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rdi
  int v6; // r12d
  int v10; // ecx
  char v11; // r15
  _WORD *v12; // rcx
  _OWORD *v13; // rbx
  __int64 v14; // r8
  _BYTE *v15; // rbx
  char *v16; // rbx
  __int64 v17; // rax
  char *v18; // rbx
  char v19; // r13
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v22; // rsi
  __int64 v23; // rax
  int *v24; // r9
  int v25; // edi
  char *v26; // rsi
  __int64 i; // r15
  const char **v28; // rax
  __int64 v29; // r8
  int v30; // r9d
  __int64 v31; // r8
  __int64 v32; // r8
  char *v33; // rax
  char *v34; // rbx
  const char *v35; // rcx
  char *v36; // rsi
  size_t v37; // rax
  unsigned __int64 v38; // rbx
  size_t v39; // r8
  size_t v40; // rdi
  __int64 v41; // rdi
  char *v42; // rbx
  size_t v43; // rcx
  _QWORD *v44; // rax
  char *v45; // rsi
  __int64 v46; // r15
  _BYTE *v47; // rax
  size_t v48; // rdi
  char *v49; // rsi
  __int64 v50; // rdi
  char *v51; // rbx
  __int64 result; // rax
  unsigned __int64 v53; // [rsp+28h] [rbp-80h]
  __int64 v54; // [rsp+30h] [rbp-78h]
  int v55; // [rsp+40h] [rbp-68h]
  size_t v56; // [rsp+48h] [rbp-60h] BYREF
  const char **v57; // [rsp+50h] [rbp-58h]
  __int64 v58; // [rsp+58h] [rbp-50h]
  char *v59; // [rsp+60h] [rbp-48h]
  char *v60; // [rsp+68h] [rbp-40h]
  char v61; // [rsp+B0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 112);
  v6 = 0;
  *a4 = 0;
  v60 = (char *)v5;
  *a5 = 0;
  v10 = *(_DWORD *)(v5 + 8);
  if ( v10 > 771 || *(int *)(a1 + 20) < 771 )
  {
    v11 = 0;
    if ( v10 > 772 )
    {
LABEL_6:
      v61 = 0;
      goto LABEL_7;
    }
  }
  else
  {
    v11 = 1;
  }
  v61 = 1;
  if ( *(int *)(a1 + 20) < 772 )
    goto LABEL_6;
LABEL_7:
  if ( sub_1E5DD136FC0(a2, a3, 2u) )
    return 4294940160LL;
  sub_1E5DD143940(v12, *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL), 771);
  v13 = (_OWORD *)(a2 + 2);
  if ( sub_1E5DD136FC0((unsigned __int64)v13, a3, 0x20u) )
    return 4294940160LL;
  *v13 = *(_OWORD *)(v5 + 2120);
  v13[1] = *(_OWORD *)(v5 + 2136);
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    487,
    (__int64)"client hello, random bytes",
    (__int64)v13,
    v14);
  v15 = v13 + 2;
  if ( (unsigned __int64)v15 > a3 || *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL) + 1LL > a3 - (unsigned __int64)v15 )
    return 4294940160LL;
  *v15 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 24LL);
  v16 = v15 + 1;
  memmove(v16, (const void *)(*(_QWORD *)(a1 + 104) + 32LL), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL));
  v17 = *(_QWORD *)(a1 + 104);
  v54 = *(_QWORD *)(v17 + 24);
  v18 = &v16[v54];
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    512,
    (__int64)"session id",
    v17 + 32,
    v54);
  v19 = v11;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    v20 = *(_QWORD *)(v5 + 1872);
    v21 = 0;
    if ( v20 )
    {
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        530,
        (__int64)"client hello, cookie",
        v20,
        *(unsigned __int16 *)(v5 + 1880));
      v21 = *(_WORD *)(v5 + 1880);
    }
    if ( (unsigned __int64)v18 > a3 )
      return 4294940160LL;
    v22 = v21;
    if ( (unsigned __int64)v21 + 1 > a3 - (unsigned __int64)v18 )
      return 4294940160LL;
    *v18++ = v21;
    if ( v21 )
    {
      memmove(v18, *(const void **)(v5 + 1872), v21);
      v18 += v22;
    }
  }
  v23 = *(_QWORD *)a1;
  v56 = 0;
  v55 = 0;
  v58 = *(_QWORD *)(v23 + 24);
  if ( sub_1E5DD136FC0((unsigned __int64)v18, a3, 2u) )
    return 4294940160LL;
  v25 = *v24;
  v26 = v18 + 2;
  v59 = v18 + 2;
  for ( i = 0; v25; v25 = *(_DWORD *)(v58 + 4 * i) )
  {
    v28 = (const char **)sub_1E5DD145DA0(v25);
    v29 = *(_QWORD *)(a1 + 112);
    v30 = *(_DWORD *)(a1 + 20);
    v57 = v28;
    if ( !(unsigned int)sub_1E5DD13B860((_QWORD **)a1, (__int64)v28, *(_DWORD *)(v29 + 8), v30) )
    {
      v55 |= sub_1E5DD145DD0((__int64)v57);
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        371,
        "client hello, add ciphersuite: %04x, %s",
        v25,
        v57[1]);
      if ( sub_1E5DD136FC0((unsigned __int64)v26, a3, 2u) )
        return 4294940160LL;
      *(_WORD *)v26 = __ROR2__(v25, 8);
      v26 += v31;
    }
    ++i;
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      387,
      "adding EMPTY_RENEGOTIATION_INFO_SCSV");
    if ( sub_1E5DD136FC0((unsigned __int64)v26, a3, 2u) )
      return 4294940160LL;
    *(_WORD *)v26 = -256;
    v26 += v32;
  }
  v53 = (unsigned __int64)(v26 - v59) >> 1;
  *(_WORD *)v18 = __ROR2__((_WORD)v26 - (_WORD)v59, 8);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    398,
    "client hello, got %zu cipher suites",
    v53);
  if ( (unsigned __int64)v26 > a3 )
    return 4294940160LL;
  if ( a3 - (unsigned __int64)v26 < 2 )
    return 4294940160LL;
  v33 = v60;
  *(_WORD *)v26 = 1;
  v34 = v26 + 2;
  *((_DWORD *)v33 + 818) = 0;
  if ( (unsigned __int64)(v26 + 2) > a3 || a3 - (unsigned __int64)v34 < 2 )
    return 4294940160LL;
  v35 = *(const char **)(a1 + 432);
  v36 = v26 + 2;
  v60 = v34;
  v37 = 0;
  v38 = (unsigned __int64)(v34 + 2);
  v56 = 0;
  if ( v35 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      42,
      "client hello, adding server name extension: %s",
      v35);
    v39 = -1;
    do
      ++v39;
    while ( *(_BYTE *)(*(_QWORD *)(a1 + 432) + v39) );
    if ( v38 > a3 )
      return 4294940160LL;
    v40 = v39 + 9;
    if ( v39 + 9 > a3 - v38 )
      return 4294940160LL;
    *(_WORD *)v38 = 0;
    *(_WORD *)(v38 + 2) = __ROR2__(v39 + 5, 8);
    *(_WORD *)(v38 + 4) = __ROR2__(v39 + 3, 8);
    *(_BYTE *)(v38 + 6) = 0;
    *(_WORD *)(v38 + 7) = __ROR2__(v39, 8);
    memmove((void *)(v38 + 9), *(const void **)(a1 + 432), v39);
    v56 = v40;
    v41 = *(_QWORD *)(a1 + 112);
    *(_DWORD *)(v41 + 3272) |= sub_1E5DD138470(0);
    v37 = v56;
  }
  v42 = (char *)(v37 + v38);
  v43 = 0;
  v44 = *(_QWORD **)a1;
  v56 = 0;
  if ( !v44[41] )
    goto LABEL_46;
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    127,
    "client hello, adding alpn extension");
  if ( sub_1E5DD136FC0((unsigned __int64)v42, a3, 6u) )
    return 4294940160LL;
  *(_WORD *)v42 = 4096;
  v45 = v42 + 6;
  v46 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
  v47 = *(_BYTE **)v46;
  if ( *(_QWORD *)v46 )
  {
    do
    {
      v48 = -1;
      do
        ++v48;
      while ( v47[v48] );
      if ( (unsigned __int64)v45 > a3 || v48 + 1 > a3 - (unsigned __int64)v45 )
        return 4294940160LL;
      *v45 = v48;
      v49 = v45 + 1;
      memmove(v49, *(const void **)v46, v48);
      v47 = *(_BYTE **)(v46 + 8);
      v46 += 8;
      v45 = &v49[v48];
    }
    while ( v47 );
  }
  v56 = v45 - v42;
  *((_WORD *)v42 + 2) = __ROR2__((_WORD)v45 - (_WORD)v42 - 6, 8);
  *((_WORD *)v42 + 1) = __ROR2__(v56 - 4, 8);
  v50 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(v50 + 3272) |= sub_1E5DD138470(16);
  v43 = v56;
  v36 = v60;
LABEL_46:
  v51 = &v42[v43];
  if ( v61 )
  {
    result = sub_1E5DD14FBB0((_QWORD *)a1, (unsigned __int64)v51, a3, &v56);
    if ( (_DWORD)result )
      return result;
    v51 += v56;
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 6) != 0 )
      v6 = 2;
  }
  if ( v19 && v55 )
    v6 |= 1u;
  if ( v6 )
  {
    result = sub_1E5DD1589D0(a1, (_DWORD)v51, a3, v6, (__int64)&v56);
    if ( (_DWORD)result )
      return result;
    v51 += v56;
  }
  if ( v61 && (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 2) != 0 || v19 )
  {
    result = sub_1E5DD13C450(a1, v51, a3, &v56);
    if ( (_DWORD)result )
      return result;
    v51 += v56;
    if ( v19 )
    {
      result = sub_1E5DD1463A0(a1, (unsigned __int64)v51, a3, v55, &v56);
      if ( (_DWORD)result )
        return result;
      v51 += v56;
    }
  }
  if ( v61 && (*(_BYTE *)(*(_QWORD *)a1 + 32LL) & 5) != 0 )
  {
    result = sub_1E5DD14FFA0((_QWORD **)a1, v51, a3, &v56, a5);
    if ( (_DWORD)result )
      return result;
    v51 += v56;
  }
  if ( v51 - v36 == 2 )
  {
    *a4 = &v36[-a2];
  }
  else
  {
    *(_WORD *)v36 = __ROR2__((_WORD)v51 - (_WORD)v36 - 2, 8);
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      689,
      "client hello, total extension length: %zu",
      v51 - v36 - 2);
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      691,
      (__int64)"client hello extensions",
      (__int64)v36,
      v51 - v36 - 2);
    *a4 = &v51[-a2];
  }
  return 0;
}

