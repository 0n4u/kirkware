// RVA 0x552c40  size 481 B  kind function
// class -
// symbol sub_1E5DD152C40  category unclassified
// body is Hex-Rays output, unmodified: 00552c40.c
// RVA 0x552C40  EA 0x1E5DD152C40  size 481
// name sub_1E5DD152C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152C40(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned __int8 v10; // cl
  int v12; // eax
  unsigned int v13; // edi
  __int64 result; // rax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v18[64]; // [rsp+50h] [rbp-88h] BYREF

  v10 = 0;
  v17 = 0;
  v12 = (unsigned __int8)a5 | 0x2000000;
  *a8 = 0;
  switch ( v12 )
  {
    case 33554435:
      v10 = 16;
      break;
    case 33554436:
      v10 = 20;
      break;
    case 33554437:
      v10 = 20;
      break;
    case 33554440:
      v10 = 28;
      break;
    case 33554441:
      v10 = 32;
      break;
    case 33554442:
      v10 = 48;
      break;
    case 33554443:
      v10 = 64;
      break;
    case 33554444:
      v10 = 28;
      break;
    case 33554445:
      v10 = 32;
      break;
    case 33554448:
      v10 = 28;
      break;
    case 33554449:
      v10 = 32;
      break;
    case 33554450:
      v10 = 48;
      break;
    case 33554451:
      v10 = 64;
      break;
  }
  if ( (unsigned __int64)a2 > a3 )
    return 4294940160LL;
  v13 = v10 + 1;
  if ( v13 > a3 - (unsigned __int64)a2 )
    return 4294940160LL;
  *a2 = v10;
  result = sub_1E5DD138490(a1, (unsigned __int8)a5, (__int64)v18, 0x40u, &v17);
  if ( !(_DWORD)result )
  {
    v15 = sub_1E5DD15CF70(a1, a5, a6, a7, a4, (__int64)v18, (__int64)(a2 + 1));
    v16 = v15;
    if ( v15 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        861,
        (__int64)"mbedtls_ssl_tls13_create_psk_binder",
        v15);
      return v16;
    }
    else
    {
      sub_1E5DD159150(
        a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        864,
        (__int64)"write binder",
        (__int64)a2,
        v13);
      *a8 = v13;
      return 0;
    }
  }
  return result;
}

