// RVA 0x53a960  size 492 B  kind function
// class -
// symbol sub_1E5DD13A960  category unclassified
// body is Hex-Rays output, unmodified: 0053a960.c
// RVA 0x53A960  EA 0x1E5DD13A960  size 492
// name sub_1E5DD13A960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13A960(__int64 a1)
{
  bool v2; // zf
  unsigned int v4; // esi
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // edi

  if ( !a1 || !*(_QWORD *)a1 )
    return 4294938368LL;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 8LL) == 1 )
  {
    if ( *(int *)(a1 + 8) >= 27 )
    {
      v2 = *(_QWORD *)(a1 + 408) == 0;
      *(_DWORD *)(a1 + 12) = 3;
      if ( v2 )
        return sub_1E5DD13E0A0();
      else
        return sub_1E5DD140F70(a1);
    }
    return 4294938368LL;
  }
  if ( *(_DWORD *)(a1 + 12) != 1 )
  {
    if ( *(int *)(a1 + 8) >= 27 )
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        4662,
        "=> renegotiate");
      v4 = sub_1E5DD13CC40(a1);
      if ( !v4 )
      {
        if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && *(_DWORD *)(a1 + 12) == 3 )
        {
          v5 = *(_QWORD *)(a1 + 112);
          if ( *(_BYTE *)(*(_QWORD *)a1 + 8LL) == 1 )
            *(_DWORD *)(v5 + 1884) = 1;
          else
            *(_DWORD *)(v5 + 1888) = 1;
        }
        *(_DWORD *)(a1 + 12) = 1;
        *(_DWORD *)(a1 + 8) = 0;
        v6 = sub_1E5DD138D70(a1);
        v4 = v6;
        if ( !v6 )
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            4689,
            "<= renegotiate");
          return 0;
        }
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          4685,
          (__int64)"mbedtls_ssl_handshake",
          v6);
      }
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        4735,
        (__int64)"mbedtls_ssl_start_renegotiation",
        v4);
      return v4;
    }
    return 4294938368LL;
  }
  v7 = sub_1E5DD138D70(a1);
  v8 = v7;
  if ( v7 )
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      4740,
      (__int64)"mbedtls_ssl_handshake",
      v7);
  return v8;
}

