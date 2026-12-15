// RVA 0x553c10  size 808 B  kind function
// class -
// symbol sub_1E5DD153C10  category unclassified
// body is Hex-Rays output, unmodified: 00553c10.c
// RVA 0x553C10  EA 0x1E5DD153C10  size 808
// name sub_1E5DD153C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD153C10(__int64 a1, unsigned __int8 *a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rdi
  int v9; // ebx
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v16[64]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v17[64]; // [rsp+A0h] [rbp-88h] BYREF

  v6 = 16;
  v9 = (unsigned __int8)a5 | 0x2000000;
  switch ( v9 )
  {
    case 33554435:
      v11 = 16;
      break;
    case 33554436:
      v11 = 20;
      break;
    case 33554437:
      v11 = 20;
      break;
    case 33554440:
      v11 = 28;
      break;
    case 33554441:
      v11 = 32;
      break;
    case 33554442:
      v11 = 48;
      break;
    case 33554443:
      v11 = 64;
      break;
    case 33554444:
      v11 = 28;
      break;
    case 33554445:
      v11 = 32;
      break;
    case 33554448:
      v11 = 28;
      break;
    case 33554449:
      v11 = 32;
      break;
    case 33554450:
      v11 = 48;
      break;
    default:
      v11 = 0;
      if ( v9 == 33554451 )
        v11 = 64;
      break;
  }
  if ( a3 != v11 )
    return 1;
  result = sub_1E5DD138490(a1, (unsigned __int8)a5, (__int64)v17, 0x40u, &v15);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD15DC60(a1, &v14, &v13);
    if ( !(_DWORD)result )
    {
      if ( (unsigned int)sub_1E5DD15CF70(a1, a5, v14, v13, a4, (__int64)v17, (__int64)v16) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          443,
          "PSK binder calculation failed.");
        return 4294939136LL;
      }
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        448,
        (__int64)"psk binder ( computed ): ",
        (__int64)v16,
        v15);
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        449,
        (__int64)"psk binder ( received ): ",
        (__int64)a2,
        a3);
      if ( v9 != 33554435 )
      {
        switch ( v9 )
        {
          case 33554436:
            v6 = 20;
            break;
          case 33554437:
            v6 = 20;
            break;
          case 33554440:
            v6 = 28;
            break;
          case 33554441:
            v6 = 32;
            break;
          case 33554442:
            v6 = 48;
            break;
          case 33554443:
            v6 = 64;
            break;
          case 33554444:
            v6 = 28;
            break;
          case 33554445:
            v6 = 32;
            break;
          case 33554448:
            v6 = 28;
            break;
          case 33554449:
            v6 = 32;
            break;
          case 33554450:
            v6 = 48;
            break;
          default:
            v6 = 0;
            if ( v9 == 33554451 )
              v6 = 64;
            break;
        }
      }
      result = sub_1E5DD115540((__int64)v16, a2, v6);
      if ( (_DWORD)result )
      {
        sub_1E5DD1016B0(v16, 0x40u);
        return 1;
      }
    }
  }
  return result;
}

