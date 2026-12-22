// RVA 0x55a460  size 585 B  kind function
// class -
// symbol sub_1E5DD15A460  category unclassified
// body is Hex-Rays output, unmodified: 0055a460.c
// RVA 0x55A460  EA 0x1E5DD15A460  size 585
// name sub_1E5DD15A460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15A460(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 *a5)
{
  int v7; // r8d
  _WORD *v8; // r10
  unsigned __int64 v9; // r11
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int16 v18; // r10
  unsigned __int64 v19; // rax

  *a4 = 0;
  *a5 = 0;
  if ( a2 == a3 )
    return 0;
  if ( sub_1E5DD136FC0(a2, a3, 2u) )
  {
    sub_1E5DD1599B0(
      a1,
      v7 - 1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      v7 + 117,
      "missing input data in %s",
      "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  if ( sub_1E5DD136FC0((unsigned __int64)(v8 + 1), v9, (unsigned __int16)__ROR2__(*v8, 8)) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x7Cu,
      "missing input data in %s",
      "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
    sub_1E5DD141770(a1, 50, -29440);
    return 4294937856LL;
  }
  v13 = v12 + v11;
  if ( v11 >= v12 + v11 )
    return 0;
  while ( !sub_1E5DD136FC0(v11, v13, 4u) )
  {
    if ( sub_1E5DD136FC0(v14 + 4, v15, (unsigned __int16)__ROR2__(*(_WORD *)(v14 + 2), 8)) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x87u,
        "missing input data in %s",
        "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
      sub_1E5DD141770(a1, 50, -29440);
      return 4294937856LL;
    }
    v19 = v17 + v16;
    if ( v18 == 43 )
    {
      *a4 = v16;
      *a5 = v19;
      return 1;
    }
    v11 = v17 + v16;
    if ( v19 >= v13 )
      return 0;
  }
  sub_1E5DD1599B0(
    a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x83u,
    "missing input data in %s",
    "mbedtls_ssl_tls13_is_supported_versions_ext_present_in_exts");
  sub_1E5DD141770(a1, 50, -29440);
  return 4294937856LL;
}

