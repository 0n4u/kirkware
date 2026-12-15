// RVA 0x55c5d0  size 666 B  kind function
// class -
// symbol sub_1E5DD15C5D0  category unclassified
// body is Hex-Rays output, unmodified: 0055c5d0.c
// RVA 0x55C5D0  EA 0x1E5DD15C5D0  size 666
// name sub_1E5DD15C5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15C5D0(__int64 *a1, __int64 a2, unsigned __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  int v10; // esi
  int v11; // edi
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // r14
  unsigned int v15; // esi
  int v16; // eax
  unsigned __int64 v18; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v19[64]; // [rsp+50h] [rbp-88h] BYREF

  v5 = a1[14];
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 17LL);
  v11 = v10 | 0x2000000;
  if ( (v10 | 0x2000000) == 0x2000003 )
  {
    v12 = 16;
  }
  else
  {
    switch ( v11 )
    {
      case 33554436:
        v12 = 20;
        break;
      case 33554437:
        v12 = 20;
        break;
      case 33554440:
        v12 = 28;
        break;
      case 33554441:
        v12 = 32;
        break;
      case 33554442:
        v12 = 48;
        break;
      case 33554443:
        v12 = 64;
        break;
      case 33554444:
        v12 = 28;
        break;
      case 33554445:
        v12 = 32;
        break;
      case 33554448:
        v12 = 28;
        break;
      case 33554449:
        v12 = 32;
        break;
      case 33554450:
        v12 = 48;
        break;
      default:
        v12 = 0;
        if ( v11 == 33554451 )
          v12 = 64;
        break;
    }
  }
  sub_1E5DD1599B0(
    (__int64)a1,
    2,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
    0x31Au,
    "=> mbedtls_ssl_tls13_calculate_verify_data");
  v13 = 3368;
  if ( a5 )
    v13 = 3432;
  v14 = (void *)(v13 + v5);
  if ( a3 >= v12 )
  {
    v16 = sub_1E5DD138490((__int64)a1, v10, (__int64)v19, 0x40u, &v18);
    v15 = v16;
    if ( v16 )
    {
      sub_1E5DD159AC0(
        (__int64)a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x32Du,
        (__int64)"mbedtls_ssl_get_handshake_transcript",
        v16);
    }
    else
    {
      sub_1E5DD159150(
        a1,
        4u,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
        0x330u,
        (__int64)"handshake hash",
        (__int64)v19,
        v18);
      v15 = sub_1E5DD15E400(v11, (_DWORD)v14, (unsigned int)v19, a2, a4);
      if ( !v15 )
      {
        sub_1E5DD159150(
          a1,
          3u,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x338u,
          (__int64)"verify_data for finished message",
          a2,
          v12);
        sub_1E5DD1599B0(
          (__int64)a1,
          2,
          (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_keys.c",
          0x339u,
          "<= mbedtls_ssl_tls13_calculate_verify_data");
      }
    }
  }
  else
  {
    v15 = -27136;
  }
  sub_1E5DD1016B0(v14, 0x40u);
  sub_1E5DD1016B0(v19, 0x40u);
  return v15;
}

