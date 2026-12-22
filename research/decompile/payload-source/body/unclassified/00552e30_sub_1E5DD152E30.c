// RVA 0x552e30  size 191 B  kind function
// class -
// symbol sub_1E5DD152E30  category unclassified
// body is Hex-Rays output, unmodified: 00552e30.c
// RVA 0x552E30  EA 0x1E5DD152E30  size 191
// name sub_1E5DD152E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152E30(
        int a1,
        _WORD *a2,
        unsigned __int64 a3,
        const void *a4,
        size_t a5,
        unsigned int a6,
        __int64 *a7)
{
  __int64 v9; // rsi

  *a7 = 0;
  if ( (unsigned __int64)a2 > a3 )
    return 4294940160LL;
  v9 = a5 + 6;
  if ( a5 + 6 > a3 - (unsigned __int64)a2 )
    return 4294940160LL;
  *a2 = __ROR2__(a5, 8);
  memmove(a2 + 1, a4, a5);
  *(_DWORD *)((char *)a2 + a5 + 2) = _byteswap_ulong(a6);
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    815,
    (__int64)"write identity",
    (__int64)a2,
    v9);
  *a7 = v9;
  return 0;
}

