// RVA 0x545fb0  size 996 B  kind function
// class -
// symbol sub_1E5DD145FB0  category unclassified
// body is Hex-Rays output, unmodified: 00545fb0.c
// RVA 0x545FB0  EA 0x1E5DD145FB0  size 996
// name sub_1E5DD145FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD145FB0(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  unsigned int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 == 12 && *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) )
  {
    *(_DWORD *)(a1 + 8) = 16;
    return sub_1E5DD1471E0(a1);
  }
  else
  {
    switch ( *(_DWORD *)(a1 + 8) )
    {
      case 0:
        *(_DWORD *)(a1 + 8) = 1;
        result = 0;
        break;
      case 1:
        result = sub_1E5DD157C00(a1);
        break;
      case 2:
        result = sub_1E5DD147540(a1);
        break;
      case 3:
        result = sub_1E5DD139770((_QWORD *)a1);
        break;
      case 4:
        result = sub_1E5DD1484C0(a1);
        break;
      case 5:
        result = sub_1E5DD1469F0(a1);
        break;
      case 6:
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          2671,
          "=> parse server hello done");
        v4 = sub_1E5DD141FB0(a1, 1);
        v5 = v4;
        if ( v4 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            2674,
            (__int64)"mbedtls_ssl_read_record",
            v4);
          result = v5;
        }
        else if ( *(_DWORD *)(a1 + 248) == 22 )
        {
          v6 = *(_QWORD *)a1;
          v7 = 12;
          if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
            v7 = 4;
          if ( *(_QWORD *)(a1 + 304) == v7 && **(_BYTE **)(a1 + 232) == 14 )
          {
            ++*(_DWORD *)(a1 + 8);
            if ( *(_BYTE *)(v6 + 9) == 1 )
              sub_1E5DD142390(a1);
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              2699,
              "<= parse server hello done");
            result = 0;
          }
          else
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              2685,
              "bad server hello done message");
            sub_1E5DD142640(a1, 2u, 0x32u);
            result = 4294937856LL;
          }
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
            2679,
            "bad server hello done message");
          result = 4294936832LL;
        }
        break;
      case 7:
        result = sub_1E5DD13BE50((__int64 *)a1);
        break;
      case 8:
        result = sub_1E5DD149460(a1);
        break;
      case 9:
        result = sub_1E5DD149060(a1);
        break;
      case 0xA:
        result = sub_1E5DD142E10(a1);
        break;
      case 0xB:
        result = sub_1E5DD13C1A0((__int64 *)a1);
        break;
      case 0xC:
        result = sub_1E5DD1415E0(a1);
        break;
      case 0xD:
        result = sub_1E5DD139A60((__int64 *)a1);
        break;
      case 0xE:
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          3587,
          "handshake: done");
        *(_DWORD *)(a1 + 8) = 15;
        result = 0;
        break;
      case 0xF:
        sub_1E5DD1390F0(a1);
        result = 0;
        break;
      case 0x10:
        return sub_1E5DD1471E0(a1);
      default:
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          3596,
          "invalid state %d",
          v1);
        result = 4294938368LL;
        break;
    }
  }
  return result;
}

