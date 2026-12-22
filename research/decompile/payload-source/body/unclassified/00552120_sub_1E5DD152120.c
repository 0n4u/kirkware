// RVA 0x552120  size 611 B  kind function
// class -
// symbol sub_1E5DD152120  category unclassified
// body is Hex-Rays output, unmodified: 00552120.c
// RVA 0x552120  EA 0x1E5DD152120  size 611
// name sub_1E5DD152120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152120(_QWORD **a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _WORD *v4; // r9
  unsigned __int16 v6; // cx
  int v7; // edi
  _QWORD *v8; // rdi
  _DWORD *v9; // rax
  const void *v10; // r9
  unsigned __int64 v11; // r8
  int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // edi

  if ( sub_1E5DD136FC0(a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1084,
      "missing input data in %s",
      "ssl_tls13_parse_server_pre_shared_key_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  v6 = __ROR2__(*v4, 8);
  v7 = v6;
  *((_WORD *)a1[14] + 848) = v6;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1088,
    "selected_identity = %d",
    v6);
  if ( v7 >= (int)sub_1E5DD150320(a1) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1091,
      "Invalid PSK identity.");
LABEL_18:
    sub_1E5DD141770((__int64)a1, 47, -26112);
    return 4294941184LL;
  }
  if ( !v7 && (v8 = a1[13], *(_BYTE *)a1[14]) && v8 && v8[16] && ((_BYTE)(*a1)[4] & *((_BYTE *)v8 + 164) & 5) != 0 )
  {
    v9 = sub_1E5DD145DA0(*((_DWORD *)v8 + 4));
    if ( v9 )
    {
      v10 = (char *)v8 + 166;
      v11 = *((unsigned __int8 *)v8 + 165);
      v12 = *((unsigned __int8 *)v9 + 17) | 0x2000000;
    }
    else
    {
      v11 = *((unsigned __int8 *)v8 + 165);
      v10 = (char *)v8 + 166;
      v12 = 0;
    }
  }
  else
  {
    if ( !sub_1E5DD137540(*a1) )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        1106,
        "should never happen");
      return 4294939648LL;
    }
    if ( !sub_1E5DD137540(*a1) )
      return 0xFFFFFFFFLL;
    v12 = 33554441;
    v10 = (const void *)(*a1)[37];
    v11 = (*a1)[38];
  }
  if ( (*(unsigned __int8 *)(a1[14][2] + 17LL) | 0x2000000) != v12 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      1116,
      "Invalid ciphersuite for external psk.");
    goto LABEL_18;
  }
  v13 = sub_1E5DD13B270((__int64)a1, v10, v11);
  v14 = v13;
  if ( !v13 )
    return 0;
  sub_1E5DD159AC0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    1125,
    (__int64)"mbedtls_ssl_set_hs_psk",
    v13);
  return v14;
}

