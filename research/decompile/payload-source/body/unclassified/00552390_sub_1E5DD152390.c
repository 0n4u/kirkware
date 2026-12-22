// RVA 0x552390  size 722 B  kind function
// class -
// symbol sub_1E5DD152390  category unclassified
// body is Hex-Rays output, unmodified: 00552390.c
// RVA 0x552390  EA 0x1E5DD152390  size 722
// name sub_1E5DD152390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD152390(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v7; // rax
  int v8; // ecx
  _DWORD *v9; // rax
  int v10; // esi
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // ebx

  v3 = a1[12];
  if ( !*(_DWORD *)(v3 + 144) )
    return 1;
  v7 = sub_1E5DD101640();
  v8 = *(_DWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 224) = v7;
  v9 = sub_1E5DD145DA0(v8);
  if ( v9 )
  {
    v10 = *((unsigned __int8 *)v9 + 17) | 0x2000000;
    switch ( v10 )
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
        v12 = 0;
        if ( v10 == 33554451 )
          v12 = 64;
        v11 = v12;
        break;
    }
    if ( v11 > 0x30uLL )
    {
      return 4294939648LL;
    }
    else
    {
      sub_1E5DD159150(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2972,
        (__int64)"resumption_master_secret",
        v3 + 428,
        v11);
      v13 = sub_1E5DD15DC90(
              v10,
              (int)v3 + 428,
              v11,
              (unsigned int)"resumptiontraffic updexporterkeyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
              10,
              a2,
              a3,
              v3 + 166,
              v11);
      v14 = v13;
      if ( v13 )
      {
        sub_1E5DD159AC0(
          (_DWORD)a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2992,
          (__int64)"Creating the ticket-resumed PSK failed",
          v13);
        return v14;
      }
      else
      {
        *(_BYTE *)(v3 + 165) = v11;
        sub_1E5DD159150(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          3000,
          (__int64)"Ticket-resumed PSK",
          v3 + 166,
          (unsigned __int8)v11);
        *(_BYTE *)(v3 + 164) |= *(_BYTE *)(*a1 + 32LL) & 0xD;
        sub_1E5DD13A590(
          (int)a1,
          4,
          (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          3005,
          *(unsigned __int8 *)(v3 + 164));
        return 0;
      }
    }
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      2958,
      "should never happen");
    return 4294939648LL;
  }
}

