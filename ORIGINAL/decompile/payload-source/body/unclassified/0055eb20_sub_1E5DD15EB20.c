// RVA 0x55eb20  size 1229 B  kind function
// class -
// symbol sub_1E5DD15EB20  category unclassified
// body is Hex-Rays output, unmodified: 0055eb20.c
// RVA 0x55EB20  EA 0x1E5DD15EB20  size 1229
// name sub_1E5DD15EB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15EB20(__int64 *a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned __int64 v3; // r12
  unsigned __int8 *v4; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // ebp
  int v13; // eax
  int v14; // eax
  void (__fastcall *v15)(__int64, __int64, __int64, unsigned __int64, __int64, __int64, _DWORD); // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rdi
  int v19; // eax
  __int16 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  int v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  size_t v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  _BYTE v28[64]; // [rsp+80h] [rbp-88h] BYREF

  v2 = a1[14];
  v3 = 0;
  v27 = a2;
  v22 = 0;
  v26 = v2;
  v4 = *(unsigned __int8 **)(v2 + 16);
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x549u,
    "=> ssl_tls13_generate_handshake_keys");
  v6 = 8;
  v7 = 16;
  if ( (v4[19] & 2) == 0 )
    v6 = 16;
  v8 = sub_1E5DD136FE0(v4[16], v6, &v23, &v21, &v24);
  if ( v8 )
  {
    v9 = sub_1E5DD1178A0(v8, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
    v10 = v9;
    if ( v9 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x54Du,
        (__int64)"ssl_tls13_get_cipher_key_info",
        v9);
      return v10;
    }
  }
  else
  {
    v22 = 12;
    v3 = (unsigned __int64)(v24 + 7) >> 3;
  }
  v11 = v4[17];
  v12 = v11 | 0x2000000;
  if ( (v11 | 0x2000000) != 0x2000003 )
  {
    switch ( v12 )
    {
      case 33554436:
        v7 = 20;
        break;
      case 33554437:
        v7 = 20;
        break;
      case 33554440:
        v7 = 28;
        break;
      case 33554441:
        v7 = 32;
        break;
      case 33554442:
        v7 = 48;
        break;
      case 33554443:
        v7 = 64;
        break;
      case 33554444:
        v7 = 28;
        break;
      case 33554445:
        v7 = 32;
        break;
      case 33554448:
        v7 = 28;
        break;
      case 33554449:
        v7 = 32;
        break;
      case 33554450:
        v7 = 48;
        break;
      default:
        v7 = 0;
        if ( v12 == 33554451 )
          v7 = 64;
        break;
    }
  }
  v13 = sub_1E5DD138490((__int64)a1, v11, (__int64)v28, 0x40u, &v25);
  v10 = v13;
  if ( v13 )
  {
    sub_1E5DD159AC0(
      (__int64)a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
      0x55Du,
      (__int64)"mbedtls_ssl_get_handshake_transcript",
      v13);
  }
  else
  {
    v14 = sub_1E5DD15D4B0(v12, (int)v2 + 3304, v28, v25, v2 + 3368);
    v10 = v14;
    if ( v14 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x566u,
        (__int64)"mbedtls_ssl_tls13_derive_handshake_secrets",
        v14);
    }
    else
    {
      sub_1E5DD159150(
        a1,
        4u,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x56Cu,
        (__int64)"Client handshake traffic secret",
        v2 + 3368,
        v7);
      sub_1E5DD159150(
        a1,
        4u,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x56Fu,
        (__int64)"Server handshake traffic secret",
        v2 + 3432,
        v7);
      v15 = (void (__fastcall *)(__int64, __int64, __int64, unsigned __int64, __int64, __int64, _DWORD))a1[68];
      if ( v15 )
      {
        v16 = v26 + 2152;
        v17 = v26 + 2120;
        v15(a1[69], 3, v2 + 3368, v7, v26 + 2120, v26 + 2152, 0);
        ((void (__fastcall *)(__int64, __int64, __int64, unsigned __int64, __int64, __int64, _DWORD))a1[68])(
          a1[69],
          4,
          v2 + 3432,
          v7,
          v17,
          v16,
          0);
      }
      v18 = v27;
      v19 = sub_1E5DD15E0A0(v12, (int)v2 + 3368, (int)v2 + 3432, v7, v3, v22, v27);
      v10 = v19;
      if ( v19 )
      {
        sub_1E5DD159AC0(
          (__int64)a1,
          1,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x58Eu,
          (__int64)"mbedtls_ssl_tls13_make_traffic_keys",
          v19);
      }
      else
      {
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x594u,
          (__int64)"client_handshake write_key",
          v18,
          *(_QWORD *)(v18 + 96));
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x598u,
          (__int64)"server_handshake write_key",
          v18 + 32,
          *(_QWORD *)(v18 + 96));
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x59Cu,
          (__int64)"client_handshake write_iv",
          v18 + 64,
          *(_QWORD *)(v18 + 104));
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x5A0u,
          (__int64)"server_handshake write_iv",
          v18 + 80,
          *(_QWORD *)(v18 + 104));
        sub_1E5DD1599B0(
          (__int64)a1,
          2,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x5A2u,
          "<= ssl_tls13_generate_handshake_keys");
      }
    }
  }
  return v10;
}

