// RVA 0x559c00  size 402 B  kind function
// class -
// symbol sub_1E5DD159C00  category unclassified
// body is Hex-Rays output, unmodified: 00559c00.c
// RVA 0x559C00  EA 0x1E5DD159C00  size 402
// name sub_1E5DD159C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD159C00(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // [rsp+40h] [rbp-78h] BYREF
  __int16 v11; // [rsp+50h] [rbp-68h] BYREF
  char v12; // [rsp+52h] [rbp-66h]
  char v13; // [rsp+53h] [rbp-65h]
  _BYTE v14[76]; // [rsp+54h] [rbp-64h] BYREF

  v2 = *(_QWORD *)(a1[14] + 16);
  sub_1E5DD1599B0(
    (__int64)a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x593u,
    "Reset SSL session for HRR");
  v3 = sub_1E5DD138490((__int64)a1, *(unsigned __int8 *)(v2 + 17), (__int64)v14, 0x40u, &v10);
  v4 = v3;
  if ( v3 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x59Au,
      (__int64)"mbedtls_ssl_get_handshake_transcript",
      v3);
    return v4;
  }
  else
  {
    v13 = v10;
    v11 = 254;
    v10 += 4LL;
    v12 = 0;
    sub_1E5DD159150(
      a1,
      4u,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x5A6u,
      (__int64)"Truncated handshake transcript",
      (__int64)&v11,
      v10);
    v6 = sub_1E5DD13ABC0((__int64)a1);
    v7 = v6;
    if ( v6 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x5ABu,
        (__int64)"mbedtls_ssl_reset_checksum",
        v6);
      return v7;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, unsigned __int64))(a1[14] + 24))(a1, &v11, v10);
      v9 = v8;
      if ( v8 )
      {
        sub_1E5DD159AC0(
          (__int64)a1,
          1,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
          0x5B0u,
          (__int64)"update_checksum",
          v8);
        return v9;
      }
      else
      {
        return 0;
      }
    }
  }
}

