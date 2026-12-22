// RVA 0x549db0  size 1332 B  kind function
// class -
// symbol sub_1E5DD149DB0  category unclassified
// body is Hex-Rays output, unmodified: 00549db0.c
// RVA 0x549DB0  EA 0x1E5DD149DB0  size 1332
// name sub_1E5DD149DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD149DB0(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  _BYTE *v4; // rax
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // esi
  _BYTE *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    4326,
    "server state: %d",
    *(_DWORD *)(a1 + 8));
  v2 = *(int *)(a1 + 8);
  switch ( *(_DWORD *)(a1 + 8) )
  {
    case 0:
      *(_DWORD *)(a1 + 8) = 1;
      result = 0;
      break;
    case 1:
      result = sub_1E5DD14AD10(a1, v2);
      break;
    case 2:
      result = sub_1E5DD14E390(a1, v2);
      break;
    case 3:
      result = sub_1E5DD13BE50((__int64 *)a1);
      break;
    case 4:
      result = sub_1E5DD14ED70(a1, v2);
      break;
    case 5:
      result = sub_1E5DD14DCC0(a1, v2);
      break;
    case 6:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3347,
        "=> write server hello done");
      v4 = *(_BYTE **)(a1 + 384);
      *(_QWORD *)(a1 + 400) = 4;
      *(_DWORD *)(a1 + 392) = 22;
      *v4 = 14;
      v5 = *(_QWORD *)a1;
      ++*(_DWORD *)(a1 + 8);
      if ( *(_BYTE *)(v5 + 9) == 1 )
        sub_1E5DD1427A0(a1);
      v6 = sub_1E5DD142EE0(a1, 1, 1u);
      v7 = v6;
      if ( v6 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3362,
          (__int64)"mbedtls_ssl_write_handshake_msg",
          v6);
        result = v7;
      }
      else if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && (v8 = sub_1E5DD140B10(a1), (v9 = v8) != 0) )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3369,
          (__int64)"mbedtls_ssl_flight_transmit",
          v8);
        result = v9;
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          3374,
          "<= write server hello done");
        result = 0;
      }
      break;
    case 7:
      result = sub_1E5DD139770((_QWORD *)a1);
      break;
    case 8:
      result = sub_1E5DD14C460(a1, v2);
      break;
    case 9:
      result = sub_1E5DD14A710(a1, v2);
      break;
    case 0xA:
      result = sub_1E5DD1415E0(a1);
      break;
    case 0xB:
      result = sub_1E5DD139A60((__int64 *)a1);
      break;
    case 0xC:
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) )
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          4270,
          "=> write new session ticket");
        v10 = *(_BYTE **)(a1 + 384);
        *(_DWORD *)(a1 + 392) = 22;
        *v10 = 4;
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 152LL) = sub_1E5DD101640();
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64 *, unsigned int *))(*(_QWORD *)a1 + 168LL))(
                *(_QWORD *)(*(_QWORD *)a1 + 184LL),
                *(_QWORD *)(a1 + 104),
                *(_QWORD *)(a1 + 384) + 10LL,
                *(_QWORD *)(a1 + 384) + 0x4000LL,
                &v15,
                &v14);
        if ( v11 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4294,
            (__int64)"mbedtls_ssl_ticket_write",
            v11);
          v15 = 0;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 384) + 4LL) = _byteswap_ulong(v14);
        *(_WORD *)(*(_QWORD *)(a1 + 384) + 8LL) = __ROR2__(v15, 8);
        *(_QWORD *)(a1 + 400) = v15 + 10;
        *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) = 0;
        v12 = sub_1E5DD142EE0(a1, 1, 1u);
        v13 = v12;
        if ( v12 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4309,
            (__int64)"mbedtls_ssl_write_handshake_msg",
            v12);
          result = v13;
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4313,
            "<= write new session ticket");
          result = 0;
        }
      }
      else
      {
        result = sub_1E5DD142E10(a1);
      }
      break;
    case 0xD:
      result = sub_1E5DD13C1A0((__int64 *)a1);
      break;
    case 0xE:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        4418,
        "handshake: done");
      *(_DWORD *)(a1 + 8) = 15;
      result = 0;
      break;
    case 0xF:
      sub_1E5DD1390F0(a1);
      result = 0;
      break;
    case 0x11:
      result = 4294940032LL;
      break;
    default:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        4427,
        "invalid state %d",
        v2);
      result = 4294938368LL;
      break;
  }
  return result;
}

