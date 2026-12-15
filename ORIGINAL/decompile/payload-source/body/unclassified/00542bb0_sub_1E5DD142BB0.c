// RVA 0x542bb0  size 600 B  kind function
// class -
// symbol sub_1E5DD142BB0  category unclassified
// body is Hex-Rays output, unmodified: 00542bb0.c
// RVA 0x542BB0  EA 0x1E5DD142BB0  size 600
// name sub_1E5DD142BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142BB0(__int64 a1, const void *a2, size_t a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  unsigned int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    6053,
    "=> write");
  if ( a1 && *(_QWORD *)a1 )
  {
    v6 = sub_1E5DD1443F0(a1);
    v7 = v6;
    if ( v6 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        6061,
        (__int64)"ssl_check_ctr_renegotiate",
        v6);
      return v7;
    }
    if ( *(_DWORD *)(a1 + 8) != 27 )
    {
      v9 = sub_1E5DD138D70(a1);
      v10 = v9;
      if ( v9 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          6068,
          (__int64)"mbedtls_ssl_handshake",
          v9);
        return v10;
      }
    }
    v11 = sub_1E5DD1387F0((__int64 *)a1);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        5997,
        (__int64)"mbedtls_ssl_get_max_out_record_payload",
        v11);
LABEL_22:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        6075,
        "<= write");
      return v12;
    }
    if ( a3 > v11 )
    {
      if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          6007,
          "fragment larger than the (negotiated) maximum fragment length: %zu > %zu",
          a3,
          v11);
        v12 = -28928;
        goto LABEL_22;
      }
      a3 = v11;
    }
    if ( *(_QWORD *)(a1 + 408) )
    {
      v13 = sub_1E5DD140F70((__int64 *)a1);
      v12 = v13;
      if ( v13 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          6022,
          (__int64)"mbedtls_ssl_flush_output",
          v13);
        goto LABEL_22;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 400) = a3;
      *(_DWORD *)(a1 + 392) = 23;
      if ( a3 )
        memmove(*(void **)(a1 + 384), a2, a3);
      v14 = sub_1E5DD143420(a1, 1);
      v12 = v14;
      if ( v14 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          6038,
          (__int64)"mbedtls_ssl_write_record",
          v14);
        goto LABEL_22;
      }
    }
    v12 = a3;
    goto LABEL_22;
  }
  return 4294938368LL;
}

