// RVA 0x54a510  size 498 B  kind function
// class -
// symbol sub_1E5DD14A510  category unclassified
// body is Hex-Rays output, unmodified: 0054a510.c
// RVA 0x54A510  EA 0x1E5DD14A510  size 498
// name sub_1E5DD14A510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14A510(_QWORD *a1, _BYTE *a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  int v12; // r9d
  char v14; // al
  _BYTE *v15; // rbx

  v4 = a1[14];
  v6 = (int)a1;
  if ( (!v4 || (v7 = *(__int64 **)(v4 + 1704)) == nullptr) && (v7 = *(__int64 **)(*a1 + 208LL)) == nullptr
    || (v8 = *v7) == 0 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3451,
      "got no local certificate");
    return 4294937472LL;
  }
  if ( v4 && (v9 = *(_QWORD *)(v4 + 1704)) != 0 || (v9 = *(_QWORD *)(*a1 + 208LL)) != 0 )
    v10 = *(_QWORD *)(v9 + 8);
  else
    v10 = 0;
  v11 = (unsigned __int64)(sub_1E5DD0FEB80(v8 + 360) + 7) >> 3;
  if ( (unsigned __int64)(a2 + 2) > a3 )
  {
    v12 = 3472;
LABEL_12:
    sub_1E5DD1599B0(
      v6,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      v12,
      "bad client key exchange message");
    return 4294937856LL;
  }
  if ( *a2 != BYTE1(v11) || (v14 = a2[1], v15 = a2 + 2, v14 != (_BYTE)v11) )
  {
    v12 = 3477;
    goto LABEL_12;
  }
  if ( &v15[v11] != (_BYTE *)a3 )
  {
    sub_1E5DD1599B0(
      v6,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3482,
      "bad client key exchange message");
    return 4294937856LL;
  }
  if ( (unsigned int)sub_1E5DD0FEAA0(v10, 1u) )
    return sub_1E5DD0FEB00(v10);
  sub_1E5DD1599B0(
    v6,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    3515,
    "got no RSA private key");
  return 4294937088LL;
}

