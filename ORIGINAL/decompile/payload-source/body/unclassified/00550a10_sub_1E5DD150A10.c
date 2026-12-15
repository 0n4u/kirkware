// RVA 0x550a10  size 807 B  kind function
// class -
// symbol sub_1E5DD150A10  category unclassified
// body is Hex-Rays output, unmodified: 00550a10.c
// RVA 0x550A10  EA 0x1E5DD150A10  size 807
// name sub_1E5DD150A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD150A10(_QWORD *a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 v3; // r13
  unsigned int v6; // esi
  int v8; // r9d
  int v9; // ecx
  __int64 result; // rax
  unsigned __int16 v11; // ax
  _WORD *v12; // rbx
  BOOL v13; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // r14
  __int64 v16; // r8
  unsigned int v17; // ebp
  __int16 v18; // ax
  _WORD *v19; // rbx
  unsigned __int64 v20; // r15

  v3 = a1[14];
  v6 = 0;
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
  {
    v8 = 2078;
    v9 = (int)a1;
LABEL_3:
    sub_1E5DD1599B0(
      v9,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      v8,
      "missing input data in %s",
      "ssl_tls13_parse_encrypted_extensions");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v11 = __ROR2__(*a2, 8);
  v12 = a2 + 1;
  v13 = sub_1E5DD136FC0((unsigned __int64)v12, a3, v11);
  v9 = (int)a1;
  if ( v13 )
  {
    v8 = 2082;
    goto LABEL_3;
  }
  v15 = (unsigned __int64)v12 + v14;
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    2085,
    (__int64)"encrypted extensions",
    (__int64)v12,
    v14);
  *(_DWORD *)(v3 + 3276) = 0;
  if ( (unsigned __int64)v12 < v15 )
  {
    while ( !sub_1E5DD136FC0((unsigned __int64)v12, v15, 4u) )
    {
      v17 = (unsigned __int16)__ROR2__(*v12, 8);
      v18 = v12[1];
      v19 = (_WORD *)((char *)v12 + v16);
      v20 = (unsigned __int16)__ROR2__(v18, 8);
      if ( sub_1E5DD136FC0((unsigned __int64)v19, v15, v20) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2104,
          "missing input data in %s",
          "ssl_tls13_parse_encrypted_extensions");
        goto LABEL_20;
      }
      result = sub_1E5DD159DA0(a1, 8, v17, 268455382);
      v6 = result;
      if ( (_DWORD)result )
        return result;
      if ( v17 == 16 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2116,
          "found alpn extension");
        result = sub_1E5DD1503E0(a1, v19, v20);
        v6 = result;
        if ( (_DWORD)result )
          return result;
      }
      else
      {
        sub_1E5DD13A300(
          (int)a1,
          3,
          (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2156,
          8u,
          v17,
          "( ignored )",
          nullptr);
      }
      v12 = (_WORD *)((char *)v19 + v20);
      if ( (unsigned __int64)v12 >= v15 )
        goto LABEL_14;
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2099,
      "missing input data in %s",
      "ssl_tls13_parse_encrypted_extensions");
    goto LABEL_20;
  }
LABEL_14:
  if ( (*(_DWORD *)(v3 + 3276) & 0x10000004) == 0x10000004 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2167,
      "Record size limit extension cannot be used with max fragment length extension");
    sub_1E5DD141770((__int64)a1, 47, -26112);
    return 4294941184LL;
  }
  sub_1E5DD13A460(
    (int)a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    2175,
    8u,
    *(_DWORD *)(v3 + 3276),
    nullptr);
  if ( v12 != (_WORD *)a3 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2179,
      "EncryptedExtension lengths misaligned");
LABEL_20:
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  return v6;
}

