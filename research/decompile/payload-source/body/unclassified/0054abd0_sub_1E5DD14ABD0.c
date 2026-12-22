// RVA 0x54abd0  size 309 B  kind function
// class -
// symbol sub_1E5DD14ABD0  category unclassified
// body is Hex-Rays output, unmodified: 0054abd0.c
// RVA 0x54ABD0  EA 0x1E5DD14ABD0  size 309
// name sub_1E5DD14ABD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14ABD0(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3)
{
  _WORD *v3; // rax
  unsigned __int64 v6; // rdx
  __int64 v8; // rsi
  int v9; // eax

  v3 = (_WORD *)*a2;
  v6 = *a2 + 2;
  if ( v6 <= a3 )
  {
    v8 = (unsigned __int16)__ROR2__(*v3, 8);
    *a2 = v6;
    if ( v6 + v8 <= a3 )
    {
      v9 = sub_1E5DD165880(*(_QWORD *)(a1 + 112) + 120LL, v6, v8);
      if ( v9 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3405,
          (__int64)"mbedtls_dhm_read_public",
          v9);
        return 4294937856LL;
      }
      else
      {
        *a2 += v8;
        sub_1E5DD1597B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3411,
          (__int64)"DHM: GY",
          *(_QWORD *)(a1 + 112) + 184LL);
        return 0;
      }
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3400,
        "bad client key exchange message");
      return 4294937856LL;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
      3392,
      "bad client key exchange message");
    return 4294937856LL;
  }
}

