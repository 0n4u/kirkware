// RVA 0x5463a0  size 1369 B  kind function
// class -
// symbol sub_1E5DD1463A0  category unclassified
// body is Hex-Rays output, unmodified: 005463a0.c
// RVA 0x5463A0  EA 0x1E5DD1463A0  size 1369
// name sub_1E5DD1463A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1463A0(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4, _QWORD *a5)
{
  __int64 v5; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  unsigned int v18; // r8d
  _DWORD *v19; // rbx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  _WORD *v22; // rbx
  size_t v23; // r14

  v5 = 0;
  v10 = 0;
  *a5 = 0;
  if ( *(_DWORD *)(a1 + 12) == 1 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      68,
      "client hello, adding renegotiation extension");
    if ( a2 > a3 || *(_QWORD *)(a1 + 472) + 5LL > a3 - a2 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        535,
        (__int64)"ssl_write_renegotiation_ext",
        -27136);
      return 4294940160LL;
    }
    *(_WORD *)a2 = 511;
    *(_BYTE *)(a2 + 2) = 0;
    *(_BYTE *)(a2 + 3) = *(_BYTE *)(a1 + 472) + 1;
    *(_BYTE *)(a2 + 4) = *(_BYTE *)(a1 + 472);
    memmove((void *)(a2 + 5), (const void *)(a1 + 480), *(_QWORD *)(a1 + 472));
    v10 = *(_QWORD *)(a1 + 472) + 5LL;
  }
  v11 = v10 + a2;
  if ( a4 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      106,
      "client hello, adding supported_point_formats extension");
    if ( sub_1E5DD136FC0(v11, a3, 6u) )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        547,
        (__int64)"ssl_write_supported_point_formats_ext",
        -27136);
      return 4294940160LL;
    }
    *(_DWORD *)v11 = 33557248;
    *(_WORD *)(v11 + 4) = 1;
    v11 += v12;
  }
  v13 = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *(_BYTE *)(a1 + 537) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      235,
      "client hello, adding CID extension");
    if ( v11 > a3 || (unsigned __int64)*(unsigned __int8 *)(a1 + 536) + 5 > a3 - v11 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        564,
        (__int64)"ssl_write_cid_ext",
        -27136);
      return 4294940160LL;
    }
    *(_WORD *)v11 = 13824;
    *(_WORD *)(v11 + 2) = __ROR2__(*(unsigned __int8 *)(a1 + 536) + 1, 8);
    *(_BYTE *)(v11 + 4) = *(_BYTE *)(a1 + 536);
    memmove((void *)(v11 + 5), (const void *)(a1 + 504), *(unsigned __int8 *)(a1 + 536));
    v13 = *(unsigned __int8 *)(a1 + 536) + 5LL;
  }
  v14 = v13 + v11;
  v15 = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 12LL) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      273,
      "client hello, adding max_fragment_length extension");
    if ( sub_1E5DD136FC0(v14, a3, 5u) )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        573,
        (__int64)"ssl_write_max_fragment_length_ext",
        -27136);
      return 4294940160LL;
    }
    *(_DWORD *)v14 = 16777472;
    *(_BYTE *)(v14 + 4) = *(_BYTE *)(*(_QWORD *)a1 + 12LL);
  }
  v16 = (_DWORD *)(v15 + v14);
  v17 = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 13LL) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      307,
      "client hello, adding encrypt_then_mac extension");
    if ( sub_1E5DD136FC0((unsigned __int64)v16, a3, 4u) )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        581,
        (__int64)"ssl_write_encrypt_then_mac_ext",
        -27136);
      return 4294940160LL;
    }
    *v16 = 5632;
    v17 = v18;
  }
  v19 = (_DWORD *)((char *)v16 + v17);
  v20 = 0;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 14LL) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      339,
      "client hello, adding extended_master_secret extension");
    if ( sub_1E5DD136FC0((unsigned __int64)v19, a3, 4u) )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        589,
        (__int64)"ssl_write_extended_ms_ext",
        -27136);
      return 4294940160LL;
    }
    *v19 = 5888;
    v20 = v21;
  }
  v22 = (_WORD *)((char *)v19 + v20);
  v23 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 136LL);
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 17LL) & 1) != 0 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      373,
      "client hello, adding session ticket extension");
    if ( (unsigned __int64)v22 > a3 || v23 + 4 > a3 - (unsigned __int64)v22 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        605,
        (__int64)"ssl_write_session_ticket_ext",
        -27136);
      return 4294940160LL;
    }
    *v22 = 8960;
    v5 = 4;
    v22[1] = __ROR2__(v23, 8);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 128LL) )
    {
      if ( v23 )
      {
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          391,
          "sending session ticket of length %zu",
          v23);
        memmove(v22 + 2, *(const void **)(*(_QWORD *)(a1 + 104) + 128LL), v23);
        v5 = v23 + 4;
      }
    }
  }
  *a5 = (char *)v22 + v5 - a2;
  return 0;
}

