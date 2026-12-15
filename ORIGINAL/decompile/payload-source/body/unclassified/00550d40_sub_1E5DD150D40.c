// RVA 0x550d40  size 473 B  kind function
// class -
// symbol sub_1E5DD150D40  category unclassified
// body is Hex-Rays output, unmodified: 00550d40.c
// RVA 0x550D40  EA 0x1E5DD150D40  size 473
// name sub_1E5DD150D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD150D40(_QWORD *a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  __int16 *v7; // rbx
  unsigned __int16 v9; // bp
  __int16 v10; // ax
  __int16 v11; // cx
  __int64 v12; // rcx

  v3 = a1[14];
  if ( !v3 || (v7 = *(__int16 **)(v3 + 104)) == nullptr )
  {
    v7 = *(__int16 **)(*a1 + 256LL);
    if ( !v7 )
      return 4294943104LL;
  }
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    390,
    (__int64)"key_share extension",
    (__int64)a2,
    a3 - (_QWORD)a2);
  if ( sub_1E5DD136FC0((unsigned __int64)a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      393,
      "missing input data in %s",
      "ssl_tls13_parse_hrr_key_share_ext");
    sub_1E5DD141770((__int64)a1, 50, -29440);
    return 4294937856LL;
  }
  else
  {
    v9 = __ROR2__(*a2, 8);
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      395,
      "selected_group ( %d )",
      v9);
    v10 = *v7;
    if ( !*v7 )
      goto LABEL_14;
    while ( 1 )
    {
      if ( (unsigned __int16)(v10 - 29) <= 1u || (unsigned __int16)(v10 - 23) <= 2u )
      {
        if ( (unsigned int)sub_1E5DD138CA0(v10, nullptr, nullptr) == -134 )
          break;
        v10 = *v7;
        if ( (unsigned __int16)*v7 != v9 )
          break;
      }
      if ( (unsigned __int16)(v10 - 256) <= 4u )
        break;
      v11 = v7[1];
      ++v7;
      v10 = v11;
      if ( !v11 )
        goto LABEL_14;
    }
    v12 = a1[14];
    if ( v9 == *(unsigned __int16 *)(v12 + 2032) )
    {
LABEL_14:
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        433,
        "Invalid key share in HRR");
      sub_1E5DD141770((__int64)a1, 47, -26112);
      return 4294941184LL;
    }
    else
    {
      *(_WORD *)(v12 + 2032) = v9;
      return 0;
    }
  }
}

