// RVA 0x550610  size 1021 B  kind function
// class -
// symbol sub_1E5DD150610  category unclassified
// body is Hex-Rays output, unmodified: 00550610.c
// RVA 0x550610  EA 0x1E5DD150610  size 1021
// name sub_1E5DD150610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD150610(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  __int64 v3; // r13
  __int64 result; // rax
  size_t v8; // rsi
  _WORD *v9; // rbx
  BOOL v10; // eax
  int v11; // ecx
  int v12; // r9d
  void *v13; // rax
  unsigned __int16 v14; // ax
  _WORD *v15; // rbx
  __int64 v16; // r8
  unsigned __int64 v17; // r15
  __int64 v18; // r8
  unsigned int v19; // esi
  __int16 v20; // ax
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // r14

  v3 = *(_QWORD *)(a1 + 112);
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 1u) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2412,
      "missing input data in %s",
      "ssl_tls13_parse_certificate_request");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  v8 = *a2;
  v9 = a2 + 1;
  if ( v8 )
  {
    v10 = sub_1E5DD136FC0((unsigned __int64)v9, a3, (unsigned int)v8);
    v11 = a1;
    if ( v10 )
    {
      v12 = 2417;
LABEL_14:
      sub_1E5DD1599B0(
        v11,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        v12,
        "missing input data in %s",
        "ssl_tls13_parse_certificate_request");
      sub_1E5DD141770(a1, 50, -29440);
      return 4294937856LL;
    }
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2419,
      (__int64)"Certificate Request Context",
      (__int64)v9,
      v8);
    v13 = (void *)sub_1E5DD0C5850(1);
    *(_QWORD *)(v3 + 3288) = v13;
    if ( !v13 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2424,
        "buffer too small");
      return 4294934784LL;
    }
    memmove(v13, v9, v8);
    v9 = (_WORD *)((char *)v9 + v8);
  }
  if ( sub_1E5DD136FC0((unsigned __int64)v9, a3, 2u) )
  {
    v12 = 2436;
LABEL_13:
    v11 = a1;
    goto LABEL_14;
  }
  v14 = __ROR2__(*v9, 8);
  v15 = v9 + 1;
  if ( sub_1E5DD136FC0((unsigned __int64)v15, a3, v14) )
  {
    v12 = 2440;
    goto LABEL_13;
  }
  v17 = (unsigned __int64)v15 + v16;
  *(_DWORD *)(v3 + 3276) = 0;
  if ( v15 < (_WORD *)((char *)v15 + v16) )
  {
    while ( !sub_1E5DD136FC0((unsigned __int64)v15, v17, 4u) )
    {
      v19 = (unsigned __int16)__ROR2__(*v15, 8);
      v20 = v15[1];
      v21 = (unsigned __int64)v15 + v18;
      v22 = (unsigned __int16)__ROR2__(v20, 8);
      if ( sub_1E5DD136FC0(v21, v17, v22) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2454,
          "missing input data in %s",
          "ssl_tls13_parse_certificate_request");
        goto LABEL_29;
      }
      result = sub_1E5DD159DA0(a1, 13, v19, 262930985);
      if ( (_DWORD)result )
        return result;
      v23 = v21 + v22;
      if ( v19 == 13 )
      {
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2466,
          "found signature algorithms extension");
        result = sub_1E5DD139FB0(a1, v21, v23);
        if ( (_DWORD)result )
          return result;
      }
      else
      {
        sub_1E5DD13A300(
          a1,
          3,
          (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2478,
          0xDu,
          v19,
          "( ignored )",
          nullptr);
      }
      v15 = (_WORD *)v23;
      if ( v23 >= v17 )
        goto LABEL_23;
    }
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2449,
      "missing input data in %s",
      "ssl_tls13_parse_certificate_request");
    goto LABEL_29;
  }
LABEL_23:
  sub_1E5DD13A460(
    a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    2486,
    0xDu,
    *(_DWORD *)(v3 + 3276),
    nullptr);
  if ( v15 != (_WORD *)a3 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2491,
      "CertificateRequest misaligned");
LABEL_29:
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  if ( (*(_BYTE *)(v3 + 3276) & 0x20) == 0 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2501,
      "no signature algorithms extension found");
    goto LABEL_29;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2034LL) = 1;
  return 0;
}

