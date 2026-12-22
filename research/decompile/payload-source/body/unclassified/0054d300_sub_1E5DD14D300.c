// RVA 0x54d300  size 606 B  kind function
// class -
// symbol sub_1E5DD14D300  category unclassified
// body is Hex-Rays output, unmodified: 0054d300.c
// RVA 0x54D300  EA 0x1E5DD14D300  size 606
// name sub_1E5DD14D300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14D300(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 *v5; // rsi
  __int16 *v7; // rbx
  int v8; // eax
  int v9; // eax
  bool v10; // zf
  int *v11; // rax
  int v12; // edi
  __int16 v13; // ax
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = sub_1E5DD145EC0(a2);
  v5 = *(__int64 **)(a1[14] + 1712LL);
  if ( !v5 )
    v5 = *(__int64 **)(*a1 + 208LL);
  if ( !v4 )
    return 0;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    719,
    "ciphersuite requires certificate");
  if ( !v5 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      722,
      "server has no certificate");
    return 0xFFFFFFFFLL;
  }
  while ( 1 )
  {
    v15 = 0;
    sub_1E5DD1593C0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      729,
      (__int64)"candidate certificate chain, certificate",
      *v5);
    if ( (unsigned int)sub_1E5DD0FEAA0(*v5 + 360, v4) )
      break;
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      746,
      "certificate mismatch: key type");
LABEL_20:
    v5 = (__int64 *)v5[2];
    if ( !v5 )
      return 0xFFFFFFFFLL;
  }
  if ( (unsigned int)sub_1E5DD136E10(*v5, a2, 0, 771, &v15) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      763,
      "certificate mismatch: (extended) key usage extension");
    goto LABEL_20;
  }
  if ( v4 != 4 )
    goto LABEL_22;
  v7 = *(__int16 **)(a1[14] + 1672LL);
  v14 = *(_OWORD *)(*v5 + 360);
  v8 = sub_1E5DD0FEBC0((unsigned int **)&v14) - 2;
  if ( !v8 || (v9 = v8 - 1) == 0 || (v10 = v9 == 1, v11 = nullptr, v10) )
    v11 = *((int **)&v14 + 1);
  v12 = *v11;
  v13 = *v7;
  if ( !*v7 )
  {
LABEL_19:
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      771,
      "certificate mismatch: elliptic curve");
    goto LABEL_20;
  }
  while ( (unsigned int)sub_1E5DD1382B0(v13) != v12 )
  {
    v13 = v7[1];
    ++v7;
    if ( !v13 )
      goto LABEL_19;
  }
LABEL_22:
  *(_QWORD *)(a1[14] + 1704LL) = v5;
  sub_1E5DD1593C0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    784,
    (__int64)"selected certificate chain, certificate",
    **(_QWORD **)(a1[14] + 1704LL));
  return 0;
}

