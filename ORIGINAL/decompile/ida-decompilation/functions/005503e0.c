// RVA 0x5503E0  EA 0x1E5DD1503E0  size 552
// name sub_1E5DD1503E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1503E0(_QWORD *a1, _WORD *a2, __int64 a3)
{
  __int64 *v5; // rdi
  unsigned __int64 v6; // r9
  unsigned __int16 v8; // ax
  unsigned __int8 *v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rbp
  unsigned __int8 *v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // rax

  v5 = *(__int64 **)(*a1 + 328LL);
  if ( !v5 )
    return 4294938368LL;
  if ( sub_1E5DD136FC0((unsigned __int64)a2, (unsigned __int64)a2 + a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      150,
      "missing input data in %s",
      "ssl_tls13_parse_alpn_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v8 = __ROR2__(*a2, 8);
  v9 = (unsigned __int8 *)(a2 + 1);
  if ( sub_1E5DD136FC0((unsigned __int64)v9, v6, v8) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      154,
      "missing input data in %s",
      "ssl_tls13_parse_alpn_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  if ( sub_1E5DD136FC0(v10, (unsigned __int64)&v9[v11], 1u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      157,
      "missing input data in %s",
      "ssl_tls13_parse_alpn_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v13 = *v9;
  v14 = v9 + 1;
  if ( (unsigned __int64)v14 > v12 || v13 > v12 - (unsigned __int64)v14 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      161,
      "missing input data in %s",
      "ssl_tls13_parse_alpn_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v15 = *v5;
  if ( !*v5 )
    return 4294938368LL;
  while ( 1 )
  {
    v16 = -1;
    do
      ++v16;
    while ( *(_BYTE *)(v15 + v16) );
    if ( v13 == v16 && !(unsigned int)sub_1E5DD16BBF0(v14, v15, v13) )
      break;
    v15 = v5[1];
    ++v5;
    if ( !v15 )
      return 4294938368LL;
  }
  a1[55] = v15;
  return 0;
}

