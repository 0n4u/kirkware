// RVA 0x55e640  size 1238 B  kind function
// class -
// symbol sub_1E5DD15E640  category unclassified
// body is Hex-Rays output, unmodified: 0055e640.c
// RVA 0x55E640  EA 0x1E5DD15E640  size 1238
// name sub_1E5DD15E640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15E640(__int64 *a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rdi
  unsigned __int64 v4; // r12
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebp
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  void (__fastcall *v16)(__int64, __int64, __int64, unsigned __int64, __int64, __int64, _DWORD); // rax
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rdi
  unsigned __int64 v20; // rbx
  __int16 v22; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-B0h]
  __int64 v24; // [rsp+50h] [rbp-A8h]
  int v25; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-98h] BYREF
  size_t v27; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v28[64]; // [rsp+70h] [rbp-88h] BYREF

  v2 = a1[13];
  v3 = a1[14];
  v4 = 0;
  v24 = a2;
  v23 = 0;
  v6 = v2 + 236;
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x63Du,
    "=> derive application traffic keys");
  v7 = *(_QWORD *)(v3 + 16);
  v8 = 8;
  v9 = 16;
  if ( (*(_BYTE *)(v7 + 19) & 2) == 0 )
    v8 = 16;
  v10 = sub_1E5DD136FE0(*(unsigned __int8 *)(v7 + 16), v8, &v25, &v22, &v26);
  if ( v10 )
  {
    v11 = sub_1E5DD1178A0(v10, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
    v12 = v11;
    if ( v11 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x644u,
        (__int64)"ssl_tls13_get_cipher_key_info",
        v11);
      goto LABEL_40;
    }
  }
  else
  {
    v23 = 12;
    v4 = (unsigned __int64)(v26 + 7) >> 3;
  }
  v13 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 17LL) | 0x2000000;
  if ( v13 != 33554435 )
  {
    switch ( v13 )
    {
      case 33554436:
        v9 = 20;
        break;
      case 33554437:
        v9 = 20;
        break;
      case 33554440:
        v9 = 28;
        break;
      case 33554441:
        v9 = 32;
        break;
      case 33554442:
        v9 = 48;
        break;
      case 33554443:
        v9 = 64;
        break;
      case 33554444:
        v9 = 28;
        break;
      case 33554445:
        v9 = 32;
        break;
      case 33554448:
        v9 = 28;
        break;
      case 33554449:
        v9 = 32;
        break;
      case 33554450:
        v9 = 48;
        break;
      default:
        v9 = 0;
        if ( v13 == 33554451 )
          v9 = 64;
        break;
    }
  }
  v12 = sub_1E5DD138490((__int64)a1, *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 17LL), (__int64)v28, 0x40u, &v27);
  if ( !v12 )
  {
    v14 = sub_1E5DD15D270(v13, (int)v3 + 3304, v28, v27, v6);
    v12 = v14;
    if ( v14 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x65Eu,
        (__int64)"mbedtls_ssl_tls13_derive_application_secrets",
        v14);
    }
    else
    {
      v15 = sub_1E5DD15E0A0(v13, v6, (int)v6 + 64, v9, v4, v23, v24);
      v12 = v15;
      if ( v15 )
      {
        sub_1E5DD159AC0(
          (__int64)a1,
          1,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x66Au,
          (__int64)"mbedtls_ssl_tls13_make_traffic_keys",
          v15);
      }
      else
      {
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x670u,
          (__int64)"Client application traffic secret",
          v6,
          v9);
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x674u,
          (__int64)"Server application traffic secret",
          v6 + 64,
          v9);
        v16 = (void (__fastcall *)(__int64, __int64, __int64, unsigned __int64, __int64, __int64, _DWORD))a1[68];
        if ( v16 )
        {
          v17 = v3 + 2152;
          v18 = v3 + 2120;
          v16(a1[69], 5, v6, v9, v18, v17, 0);
          ((void (__fastcall *)(__int64, __int64, __int64, unsigned __int64, __int64, __int64, _DWORD))a1[68])(
            a1[69],
            6,
            v6 + 64,
            v9,
            v18,
            v17,
            0);
        }
        v19 = v24;
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x68Eu,
          (__int64)"client application_write_key:",
          v24,
          v4);
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x690u,
          (__int64)"server application write key",
          v19 + 32,
          v4);
        v20 = v23;
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x692u,
          (__int64)"client application write IV",
          v19 + 64,
          v23);
        sub_1E5DD159150(
          a1,
          4u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x694u,
          (__int64)"server application write IV",
          v19 + 80,
          v20);
        sub_1E5DD1599B0(
          (__int64)a1,
          2,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x696u,
          "<= derive application traffic keys");
      }
    }
  }
LABEL_40:
  sub_1E5DD1016B0((void *)(a1[14] + 2120), 0x40u);
  sub_1E5DD1016B0(v28, 0x40u);
  return v12;
}

