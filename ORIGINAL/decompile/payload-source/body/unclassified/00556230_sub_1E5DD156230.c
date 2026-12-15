// RVA 0x556230  size 538 B  kind function
// class -
// symbol sub_1E5DD156230  category unclassified
// body is Hex-Rays output, unmodified: 00556230.c
// RVA 0x556230  EA 0x1E5DD156230  size 538
// name sub_1E5DD156230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD156230(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  _WORD *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned int v13; // ebx

  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 1u) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      790,
      "missing input data in %s",
      "ssl_tls13_parse_supported_versions_ext");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  else
  {
    v7 = *a2;
    v8 = (unsigned __int64)(a2 + 1);
    if ( sub_1E5DD136FC0(v8, v5, v7) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        794,
        "missing input data in %s",
        "ssl_tls13_parse_supported_versions_ext");
      sub_1E5DD141770(a1, 50, -29440);
      return 4294937856LL;
    }
    else
    {
      v10 = v9 + v8;
      if ( v8 >= v9 + v8 )
      {
LABEL_12:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          814,
          "No supported version found.");
        sub_1E5DD141770(a1, 70, -28288);
        return 4294939008LL;
      }
      else
      {
        while ( !sub_1E5DD136FC0(v8, v10, 2u) )
        {
          v12 = sub_1E5DD142360(v11, *(unsigned __int8 *)(*(_QWORD *)a1 + 9LL));
          v8 += 2LL;
          if ( v12 == 772 || v12 == 771 && *(int *)(*(_QWORD *)a1 + 4LL) <= 771 && **(int **)a1 >= 771 )
          {
            v13 = v12;
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
              822,
              "Negotiated version: [%04x]",
              v12);
            return v13;
          }
          if ( v8 >= v10 )
            goto LABEL_12;
        }
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          797,
          "missing input data in %s",
          "ssl_tls13_parse_supported_versions_ext");
        sub_1E5DD141770(a1, 50, -29440);
        return 4294937856LL;
      }
    }
  }
}

