// RVA 0x55e150  size 682 B  kind function
// class -
// symbol sub_1E5DD15E150  category unclassified
// body is Hex-Rays output, unmodified: 0055e150.c
// RVA 0x55E150  EA 0x1E5DD15E150  size 682
// name sub_1E5DD15E150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15E150(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  _DWORD *v9; // rax
  _DWORD *v10; // r14
  __int64 v12; // rax
  __int64 v13; // rbp
  int v14; // eax
  unsigned int v15; // esi
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // rsi
  unsigned int v22; // esi
  unsigned int v23; // r9d
  __int64 v24; // rcx
  __int64 v25; // rax

  v9 = sub_1E5DD145DA0(a3);
  v10 = v9;
  if ( !v9 )
  {
    sub_1E5DD1599B0(
      a5,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x3BCu,
      "ciphersuite info for %d not found",
      a3);
    return 4294938368LL;
  }
  v12 = sub_1E5DD12B670(*((unsigned __int8 *)v9 + 16));
  v13 = v12;
  if ( !v12 )
  {
    sub_1E5DD1599B0(
      a5,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x3C4u,
      "cipher info for %u not found",
      *((unsigned __int8 *)v10 + 16));
    return 4294938368LL;
  }
  v14 = sub_1E5DD12B8D0((_OWORD *)(a1 + 128), v12);
  v15 = v14;
  if ( v14 )
  {
    sub_1E5DD159AC0(
      a5,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x3CDu,
      (__int64)"mbedtls_cipher_setup",
      v14);
    return v15;
  }
  v16 = sub_1E5DD12B8D0((_OWORD *)(a1 + 224), v13);
  v17 = v16;
  if ( v16 )
  {
    sub_1E5DD159AC0(
      a5,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x3D3u,
      (__int64)"mbedtls_cipher_setup",
      v16);
    return v17;
  }
  if ( a2 == 1 )
  {
    v18 = 80;
    v19 = a4 + 32;
    v20 = a4;
    v21 = 64;
  }
  else
  {
    if ( a2 )
      return 4294939648LL;
    v18 = 64;
    v20 = a4 + 32;
    v19 = a4;
    v21 = 80;
  }
  memmove((void *)(a1 + 40), (const void *)(v18 + a4), *(_QWORD *)(a4 + 104));
  memmove((void *)(a1 + 56), (const void *)(v21 + a4), *(_QWORD *)(a4 + 104));
  v22 = sub_1E5DD12B820((__int64 *)(a1 + 128), v19, (*(_DWORD *)(v13 + 8) >> 2) & 0x3C0, 1u);
  if ( v22 )
  {
    v23 = 1012;
LABEL_17:
    sub_1E5DD159AC0(
      a5,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      v23,
      (__int64)"mbedtls_cipher_setkey",
      v22);
    return v22;
  }
  v22 = sub_1E5DD12B820((__int64 *)(a1 + 224), v20, (*(_DWORD *)(v13 + 8) >> 2) & 0x3C0, 0);
  if ( v22 )
  {
    v23 = 1019;
    goto LABEL_17;
  }
  v24 = 8;
  if ( (*((_BYTE *)v10 + 19) & 2) == 0 )
    v24 = 16;
  *(_QWORD *)(a1 + 32) = v24;
  v25 = *(_QWORD *)(a4 + 104);
  *(_QWORD *)(a1 + 8) = v25;
  *(_QWORD *)(a1 + 16) = v25;
  *(_QWORD *)a1 = v24 + 16;
  *(_QWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 124) = 772;
  return 0;
}

