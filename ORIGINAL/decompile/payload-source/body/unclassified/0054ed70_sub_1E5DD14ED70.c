// RVA 0x54ed70  size 937 B  kind function
// class -
// symbol sub_1E5DD14ED70  category unclassified
// body is Hex-Rays output, unmodified: 0054ed70.c
// RVA 0x54ED70  EA 0x1E5DD14ED70  size 937
// name sub_1E5DD14ED70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14ED70(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // ebx
  _BYTE *v7; // rax
  unsigned int v8; // ebx
  int v9; // ecx
  const char *v10; // rax
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int128 *v17; // rax
  int v18; // eax
  unsigned int v19; // eax
  __int128 v20; // [rsp+40h] [rbp-18h] BYREF

  v1 = nullptr;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    3256,
    "=> write server key exchange");
  if ( *(_BYTE *)(v3 + 18) == 1
    || *(_BYTE *)(v3 + 18) == 5
    || *(_BYTE *)(v3 + 18) == 7
    || (unsigned int)*(unsigned __int8 *)(v3 + 18) - 9 < 2 )
  {
    if ( (unsigned int)*(unsigned __int8 *)(v3 + 18) - 9 <= 1 )
    {
      v12 = *(_QWORD *)(a1 + 112);
      if ( (!v12 || (v13 = *(_QWORD *)(v12 + 1704)) == 0) && (v13 = *(_QWORD *)(*(_QWORD *)a1 + 208LL)) == 0
        || (v14 = *(_QWORD *)(v13 + 8)) == 0 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2744,
          "got no server private key");
        v8 = -30208;
        goto LABEL_32;
      }
      if ( !(unsigned int)sub_1E5DD0FEAA0(v14, 2u) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2749,
          "server key not ECDH capable");
        v8 = -27904;
LABEL_32:
        v10 = "ssl_get_ecdh_params_from_cert";
        v11 = 3268;
        v9 = a1;
LABEL_33:
        sub_1E5DD159AC0(
          v9,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          v11,
          (__int64)v10,
          v8);
        return v8;
      }
      v15 = *(_QWORD *)(a1 + 112);
      if ( v15 && (v16 = *(_QWORD *)(v15 + 1704)) != 0 || (v16 = *(_QWORD *)(*(_QWORD *)a1 + 208LL)) != 0 )
        v17 = *(__int128 **)(v16 + 8);
      else
        v17 = nullptr;
      v20 = *v17;
      v18 = sub_1E5DD0FEBC0((unsigned int **)&v20) - 2;
      if ( !v18 || (unsigned int)(v18 - 1) <= 1 )
        v1 = *((unsigned int **)&v20 + 1);
      v19 = sub_1E5DD12F700(*(_QWORD *)(a1 + 112) + 280LL, v1, 0);
      v8 = v19;
      if ( v19 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2756,
          (__int64)"mbedtls_ecdh_get_params",
          v19);
        goto LABEL_32;
      }
    }
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3276,
      "<= skip write server key exchange");
    ++*(_DWORD *)(a1 + 8);
    return 0;
  }
  v4 = sub_1E5DD14D560((_QWORD *)a1);
  v5 = v4;
  if ( !v4 )
  {
    v7 = *(_BYTE **)(a1 + 384);
    *(_DWORD *)(a1 + 392) = 22;
    *v7 = 12;
    ++*(_DWORD *)(a1 + 8);
    v8 = sub_1E5DD142EE0(a1, 1, 1u);
    v9 = a1;
    if ( !v8 )
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3338,
        "<= write server key exchange");
      return 0;
    }
    v10 = "mbedtls_ssl_write_handshake_msg";
    v11 = 3334;
    goto LABEL_33;
  }
  if ( v4 == -25856 )
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3303,
      "<= write server key exchange (pending)");
  else
    *(_QWORD *)(a1 + 400) = 0;
  return v5;
}

