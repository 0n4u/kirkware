// RVA 0x557c00  size 755 B  kind function
// class -
// symbol sub_1E5DD157C00  category unclassified
// body is Hex-Rays output, unmodified: 00557c00.c
// RVA 0x557C00  EA 0x1E5DD157C00  size 755
// name sub_1E5DD157C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD157C00(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // edi
  int v4; // ecx
  const char *v5; // rax
  int v6; // r9d
  unsigned int v8; // eax
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    919,
    "=> write client hello");
  v2 = sub_1E5DD157F00(a1);
  if ( v2 )
    goto LABEL_25;
  v2 = sub_1E5DD142920(a1, 1, &v18, v17);
  if ( v2 )
    goto LABEL_25;
  v2 = sub_1E5DD1581F0(a1, v18, (int)v18 + LODWORD(v17[0]), (unsigned int)&v20, (__int64)&v19);
  if ( v2 )
    goto LABEL_25;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    *(_QWORD *)(a1 + 400) = v20 + 4;
    sub_1E5DD1427A0(a1);
    *(_DWORD *)(a1 + 8) = 2;
    v3 = sub_1E5DD142EE0(a1, 1, 1u);
    v4 = a1;
    if ( v3 )
    {
      v5 = "mbedtls_ssl_write_handshake_msg";
      v6 = 949;
LABEL_7:
      sub_1E5DD159AC0(
        v4,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        v6,
        (__int64)v5,
        v3);
      return v3;
    }
    v8 = sub_1E5DD140B10(a1);
    v2 = v8;
    if ( v8 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        954,
        (__int64)"mbedtls_ssl_flight_transmit",
        v8);
      return v2;
    }
    goto LABEL_23;
  }
  v9 = v20;
  v3 = sub_1E5DD136D60(a1, 1, v20);
  v4 = a1;
  if ( v3 )
  {
    v5 = "mbedtls_ssl_add_hs_hdr_to_checksum";
    v6 = 965;
    goto LABEL_7;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 + 112) + 24LL))(a1, v18, v9 - v19);
  v3 = v10;
  if ( v10 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      970,
      (__int64)"update_checksum",
      v10);
    return v3;
  }
  if ( v19 )
  {
    v2 = sub_1E5DD14F9E0((_QWORD **)a1, (char *)(v18 + v9 - v19), v9 + v18);
    if ( v2 )
      goto LABEL_25;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 112) + 24LL))(a1, v18 + v9 - v19);
    v3 = v11;
    if ( v11 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
        981,
        (__int64)"update_checksum",
        v11);
      return v3;
    }
  }
  v2 = sub_1E5DD140AB0(a1, v17[0], v9);
  if ( !v2 )
  {
    v15 = *(_QWORD *)(a1 + 112);
    v16 = a1 + 112;
    *(_DWORD *)(a1 + 8) = 2;
    if ( *(int *)(v15 + 8) > 772 )
      goto LABEL_24;
    v16 = a1 + 112;
    if ( *(int *)(a1 + 20) < 772 )
      goto LABEL_24;
    v2 = NetMessageWriteable::vfunc8(a1, v12, v13, v14);
LABEL_23:
    v16 = a1 + 112;
LABEL_24:
    sub_1E5DD13A460(
      a1,
      3,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
      1007,
      1u,
      *(_DWORD *)(*(_QWORD *)v16 + 3272LL),
      nullptr);
  }
LABEL_25:
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c",
    1012,
    "<= write client hello");
  return v2;
}

