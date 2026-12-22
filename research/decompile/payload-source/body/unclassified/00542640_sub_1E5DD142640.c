// RVA 0x542640  size 343 B  kind function
// class -
// symbol sub_1E5DD142640  category unclassified
// body is Hex-Rays output, unmodified: 00542640.c
// RVA 0x542640  EA 0x1E5DD142640  size 343
// name sub_1E5DD142640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142640(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v3; // edi
  int v5; // esi
  _BYTE *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // edi

  v3 = a3;
  v5 = a2;
  if ( !a1 || !*(_QWORD *)a1 )
    return 4294938368LL;
  if ( *(_QWORD *)(a1 + 408) )
    return sub_1E5DD140F70((__int64 *)a1);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5168,
    "=> send alert message");
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    5169,
    "send alert level=%u message=%u",
    v5,
    v3);
  v7 = *(_BYTE **)(a1 + 384);
  *(_DWORD *)(a1 + 392) = 21;
  *(_QWORD *)(a1 + 400) = 2;
  *v7 = v5;
  *(_BYTE *)(*(_QWORD *)(a1 + 384) + 1LL) = v3;
  v8 = sub_1E5DD143420(a1, 1);
  v9 = v8;
  if ( v8 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5177,
      (__int64)"mbedtls_ssl_write_record",
      v8);
    return v9;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5180,
      "<= send alert message");
    return 0;
  }
}

