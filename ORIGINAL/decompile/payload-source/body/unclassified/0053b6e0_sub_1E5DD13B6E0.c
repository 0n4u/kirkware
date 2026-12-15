// RVA 0x53b6e0  size 236 B  kind function
// class -
// symbol sub_1E5DD13B6E0  category unclassified
// body is Hex-Rays output, unmodified: 0053b6e0.c
// RVA 0x53B6E0  EA 0x1E5DD13B6E0  size 236
// name sub_1E5DD13B6E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B6E0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  unsigned int v4; // eax
  unsigned int v5; // edi

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    4662,
    "=> renegotiate");
  result = sub_1E5DD13CC40(a1);
  if ( !(_DWORD)result )
  {
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *(_DWORD *)(a1 + 12) == 3 )
    {
      v3 = *(_QWORD *)(a1 + 112);
      if ( *(_BYTE *)(*(_QWORD *)a1 + 8LL) == 1 )
        *(_DWORD *)(v3 + 1884) = 1;
      else
        *(_DWORD *)(v3 + 1888) = 1;
    }
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 1;
    v4 = sub_1E5DD138D70(a1);
    v5 = v4;
    if ( v4 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        4685,
        (__int64)"mbedtls_ssl_handshake",
        v4);
      return v5;
    }
    else
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        4689,
        "<= renegotiate");
      return 0;
    }
  }
  return result;
}

