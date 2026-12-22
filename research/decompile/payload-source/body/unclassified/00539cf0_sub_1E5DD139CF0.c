// RVA 0x539cf0  size 698 B  kind function
// class -
// symbol sub_1E5DD139CF0  category unclassified
// body is Hex-Rays output, unmodified: 00539cf0.c
// RVA 0x539CF0  EA 0x1E5DD139CF0  size 698
// name sub_1E5DD139CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD139CF0(_QWORD *a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 v6; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 (__fastcall *v15)(_QWORD, _QWORD *, unsigned __int64, __int64); // r10
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx

  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    9456,
    "parse ServerName extension");
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9458,
      "missing input data in %s",
      "mbedtls_ssl_parse_server_name_ext");
    LOBYTE(v6) = 50;
    sub_1E5DD141770(a1, v6, 4294937856LL);
    return 4294937856LL;
  }
  else if ( sub_1E5DD136FC0((unsigned __int64)(a2 + 1), a3, (unsigned __int16)__ROR2__(*a2, 8)) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9462,
      "missing input data in %s",
      "mbedtls_ssl_parse_server_name_ext");
    LOBYTE(v10) = 50;
    sub_1E5DD141770(a1, v10, 4294937856LL);
    return 4294937856LL;
  }
  else
  {
    v11 = v9 + v8;
    if ( v8 < v9 + v8 )
    {
      while ( 1 )
      {
        if ( sub_1E5DD136FC0(v8, v11, 3u) )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            9465,
            "missing input data in %s",
            "mbedtls_ssl_parse_server_name_ext");
          LOBYTE(v19) = 50;
          sub_1E5DD141770(a1, v19, 4294937856LL);
          return 4294937856LL;
        }
        v13 = (unsigned __int16)__ROR2__(*(_WORD *)(v12 + 1), 8);
        if ( v12 > v11 || v13 + 3 > v11 - v12 )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            9468,
            "missing input data in %s",
            "mbedtls_ssl_parse_server_name_ext");
          LOBYTE(v18) = 50;
          sub_1E5DD141770(a1, v18, 4294937856LL);
          return 4294937856LL;
        }
        if ( !*(_BYTE *)v12 )
          break;
        v8 = v13 + v12 + 3;
        if ( v8 >= v11 )
          return 0;
      }
      v14 = v12 + 3;
      *(_QWORD *)(a1[14] + 3496LL) = v14;
      *(_QWORD *)(a1[14] + 3504LL) = v13;
      v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD *, unsigned __int64, __int64))(*a1 + 96LL);
      if ( v15 )
      {
        v16 = v15(*(_QWORD *)(*a1 + 104LL), a1, v14, v13);
        if ( v16 )
        {
          sub_1E5DD159AC0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            9484,
            (__int64)"ssl_sni_wrapper",
            v16);
          LOBYTE(v17) = 112;
          sub_1E5DD141770(a1, v17, 4294936576LL);
          return 4294936576LL;
        }
      }
    }
    return 0;
  }
}

