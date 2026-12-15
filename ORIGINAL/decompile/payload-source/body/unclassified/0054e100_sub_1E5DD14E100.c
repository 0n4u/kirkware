// RVA 0x54e100  size 641 B  kind function
// class -
// symbol sub_1E5DD14E100  category unclassified
// body is Hex-Rays output, unmodified: 0054e100.c
// RVA 0x54E100  EA 0x1E5DD14E100  size 641
// name sub_1E5DD14E100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14E100(__int64 a1)
{
  __int64 v2; // r10
  _BYTE *v3; // r14
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // edi
  _BYTE *v10; // rcx
  char *v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // eax
  unsigned int v15; // edi
  __int64 v16; // [rsp+30h] [rbp-18h]
  _WORD *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = (_WORD *)(*(_QWORD *)(a1 + 384) + 4LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    2050,
    "=> write hello verify request");
  sub_1E5DD143940(v17, *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL), *(_DWORD *)(a1 + 20));
  sub_1E5DD159150(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    2062,
    (__int64)"server version",
    (__int64)v17,
    2);
  v2 = *(_QWORD *)a1;
  v3 = v17 + 1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 144LL) )
  {
    v5 = *(_QWORD *)(a1 + 456);
    v6 = *(_QWORD *)(a1 + 336) + 16765LL;
    v7 = *(_QWORD *)(a1 + 448);
    v17 = (_WORD *)((char *)v17 + 3);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, __int64, __int64, __int64))(v2 + 144))(
           *(_QWORD *)(v2 + 160),
           &v17,
           v6,
           v7,
           v5);
    v9 = v8;
    if ( v8 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2077,
        (__int64)"f_cookie_write",
        v8);
      return v9;
    }
    else
    {
      v16 = (unsigned __int8)((_BYTE)v17 - (_BYTE)v3 - 1);
      *v3 = v16;
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        2083,
        (__int64)"cookie sent",
        (__int64)(v3 + 1),
        v16);
      v10 = *(_BYTE **)(a1 + 384);
      v11 = (char *)((char *)v17 - v10);
      *(_DWORD *)(a1 + 392) = 22;
      *(_QWORD *)(a1 + 400) = v11;
      *v10 = 3;
      *(_DWORD *)(a1 + 8) = 17;
      v12 = sub_1E5DD142EE0(a1, 1, 1u);
      v13 = v12;
      if ( v12 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2092,
          (__int64)"mbedtls_ssl_write_handshake_msg",
          v12);
        return v13;
      }
      else if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && (v14 = sub_1E5DD140B10(a1), (v15 = v14) != 0) )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2099,
          (__int64)"mbedtls_ssl_flight_transmit",
          v14);
        return v15;
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          2104,
          "<= write hello verify request");
        return 0;
      }
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      2067,
      "inconsistent cookie callbacks");
    return 4294939648LL;
  }
}

