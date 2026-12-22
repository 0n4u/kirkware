// RVA 0x54a710  size 1208 B  kind function
// class -
// symbol sub_1E5DD14A710  category unclassified
// body is Hex-Rays output, unmodified: 0054a710.c
// RVA 0x54A710  EA 0x1E5DD14A710  size 1208
// name sub_1E5DD14A710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14A710(__int64 a1)
{
  __int64 v2; // rbx
  __int64 result; // rax
  unsigned int v4; // eax
  unsigned int v5; // ebx
  _BYTE *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r12
  unsigned int v10; // ebp
  char *v11; // r15
  unsigned int v12; // eax
  unsigned __int64 v13; // rdx
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // eax
  _BYTE v19[8]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v20[16]; // [rsp+38h] [rbp-60h] BYREF
  char v21; // [rsp+48h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
    4117,
    "=> parse certificate verify");
  switch ( *(_BYTE *)(v2 + 18) )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 9:
    case 0xA:
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL) )
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          4127,
          "<= skip parse certificate verify");
        ++*(_DWORD *)(a1 + 8);
        return 0;
      }
      v4 = sub_1E5DD141FB0(a1, 0);
      v5 = v4;
      if ( v4 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          4142,
          (__int64)"mbedtls_ssl_read_record",
          v4);
        return v5;
      }
      ++*(_DWORD *)(a1 + 8);
      if ( *(_DWORD *)(a1 + 248) == 22 && (v6 = *(_BYTE **)(a1 + 232), *v6 == 15) )
      {
        v7 = 12;
        if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
          v7 = 4;
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 112LL);
        if ( !v8 )
          return 4294939648LL;
        v9 = v8 + 360;
        if ( (unsigned __int64)(v7 + 2) > *(_QWORD *)(a1 + 304) )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4174,
            "bad certificate verify message");
          return 4294937856LL;
        }
        v10 = sub_1E5DD139450(v6[v7]);
        if ( !v10 || (unsigned int)sub_1E5DD13B150(a1, *(unsigned __int8 *)(*(_QWORD *)(a1 + 232) + v7)) )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            4185,
            "peer not adhering to requested sig_alg for verify message");
          result = 4294941184LL;
        }
        else
        {
          v11 = v20;
          if ( v10 == 5 )
            v11 = &v21;
          v12 = sub_1E5DD13A2E0(*(_BYTE *)(*(_QWORD *)(a1 + 232) + v7 + 1));
          if ( !v12 )
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              4206,
              "peer not adhering to requested sig_alg for verify message");
            return 4294941184LL;
          }
          if ( !(unsigned int)sub_1E5DD0FEAA0(v9, v12) )
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              4214,
              "sig_alg doesn't match cert key");
            return 4294941184LL;
          }
          v13 = *(_QWORD *)(a1 + 304);
          if ( v7 + 4 > v13 )
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              4221,
              "bad certificate verify message");
            return 4294937856LL;
          }
          v14 = (unsigned __int16)__ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 232) + v7 + 2), 8);
          if ( v14 + v7 + 4 != v13 )
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              4229,
              "bad certificate verify message");
            return 4294937856LL;
          }
          v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)(a1 + 112) + 32LL))(a1, v20, v19);
          v16 = v15;
          if ( v15 )
          {
            sub_1E5DD159AC0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              4238,
              (__int64)"calc_verify",
              v15);
          }
          else
          {
            v17 = sub_1E5DD0FEED0(v9, v10, (__int64)v11, 0);
            v16 = v17;
            if ( v17 )
            {
              sub_1E5DD159AC0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                4246,
                (__int64)"mbedtls_pk_verify",
                v17);
            }
            else
            {
              v18 = sub_1E5DD1429A0(a1);
              v16 = v18;
              if ( !v18 )
              {
                sub_1E5DD1599B0(
                  a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                  4256,
                  "<= parse certificate verify",
                  v14);
                return 0;
              }
              sub_1E5DD159AC0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                4252,
                (__int64)"mbedtls_ssl_update_handshake_status",
                v18);
            }
          }
          result = v16;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
          4151,
          "bad certificate verify message");
        result = 4294936832LL;
      }
      break;
    default:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        4120,
        "<= skip parse certificate verify");
      ++*(_DWORD *)(a1 + 8);
      result = 0;
      break;
  }
  return result;
}

