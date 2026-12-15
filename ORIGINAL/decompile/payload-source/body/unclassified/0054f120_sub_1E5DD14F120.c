// RVA 0x54f120  size 2232 B  kind function
// class -
// symbol sub_1E5DD14F120  category unclassified
// body is Hex-Rays output, unmodified: 0054f120.c
// RVA 0x54F120  EA 0x1E5DD14F120  size 2232
// name sub_1E5DD14F120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14F120(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // r15d
  unsigned int v5; // esi
  int v6; // eax
  int v7; // r14d
  const char *v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // esi
  bool v14; // zf
  unsigned int v15; // esi
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rax
  unsigned int v19; // edi
  unsigned int v20; // eax
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // [rsp+80h] [rbp+30h] BYREF
  __int64 v24; // [rsp+88h] [rbp+38h] BYREF
  __int64 v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(int *)(a1 + 8);
  switch ( v2 )
  {
    case 0LL:
      *(_DWORD *)(a1 + 8) = 1;
      return 0;
    case 1LL:
      return sub_1E5DD157C00(a1);
    case 2LL:
      v24 = 0;
      v23 = 0;
      v4 = 0;
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2003,
        "=> %s",
        "ssl_tls13_process_server_hello");
      v5 = sub_1E5DD15A040(a1, 2, &v24, &v23);
      if ( !v5 )
      {
        v6 = sub_1E5DD152890(a1, v24, v24 + v23);
        v7 = v6;
        v5 = v6;
        if ( v6 >= 0 )
        {
          LOBYTE(v4) = v6 == 1;
          if ( v6 == 2 )
          {
            v5 = 0;
          }
          else
          {
            v5 = sub_1E5DD151420(a1, v24, v24 + v23, v4);
            if ( !v5 && (v7 != 1 || (v5 = sub_1E5DD159C00(a1)) == 0) )
            {
              v5 = sub_1E5DD136DA0(a1, 2, v24, v23);
              if ( !v5 )
              {
                if ( v7 == 1 )
                {
                  sub_1E5DD13AF00(a1, 0);
                  v5 = sub_1E5DD152B70(a1);
                  if ( !v5 )
                  {
                    v5 = 0;
                    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = **(_DWORD **)(*(_QWORD *)(a1 + 112) + 16LL);
                    *(_DWORD *)(a1 + 8) = 23;
                  }
                }
                else
                {
                  v5 = sub_1E5DD152670(a1);
                  if ( !v5 )
                    *(_DWORD *)(a1 + 8) = 19;
                }
              }
            }
          }
        }
      }
      v8 = "ServerHello";
      if ( v4 )
        v8 = "HelloRetryRequest";
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2049,
        "<= %s ( %s )",
        "ssl_tls13_process_server_hello",
        v8);
      return v5;
    case 3LL:
      result = sub_1E5DD15AD20(a1);
      if ( !(_DWORD)result )
      {
        *(_DWORD *)(a1 + 8) = 9;
        return 0;
      }
      return result;
    case 5LL:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2522,
        "=> parse certificate request");
      v12 = sub_1E5DD141FB0(a1, 0);
      v13 = v12;
      if ( v12 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2372,
          (__int64)"mbedtls_ssl_read_record",
          v12);
        if ( (v13 & 0x80000000) != 0 )
        {
LABEL_41:
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
            2552,
            "<= parse certificate request");
          return v13;
        }
        if ( v13 != 1 )
        {
          sub_1E5DD1599B0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
            2543,
            "should never happen");
          v13 = -27648;
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
            2552,
            "<= parse certificate request");
          return v13;
        }
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 248) == 22;
        *(_DWORD *)(a1 + 316) = 1;
        if ( v14 && **(_BYTE **)(a1 + 232) == 13 )
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
            2379,
            "got a certificate request");
          v13 = sub_1E5DD15A040(a1, 13, &v24, &v23);
          if ( v13 )
            goto LABEL_41;
          v13 = sub_1E5DD150610(a1, v24, v24 + v23);
          if ( v13 )
            goto LABEL_41;
          v13 = sub_1E5DD136DA0(a1, 13, v24, v23);
          if ( v13 )
            goto LABEL_41;
          goto LABEL_40;
        }
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2383,
          "got no certificate request");
      }
      v13 = 0;
LABEL_40:
      *(_DWORD *)(a1 + 8) = 3;
      goto LABEL_41;
    case 7LL:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2639,
        "Switch to handshake traffic keys for outbound traffic");
      sub_1E5DD1428A0(a1, *(_QWORD *)(*(_QWORD *)(a1 + 112) + 3296LL));
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 112) + 2034LL) )
      {
        result = sub_1E5DD15B5D0(a1);
        if ( (_DWORD)result )
          return result;
        v16 = *(_QWORD *)(a1 + 112);
        if ( v16 && (v17 = *(__int64 **)(v16 + 1704)) != nullptr
          || (v17 = *(__int64 **)(*(_QWORD *)a1 + 208LL)) != nullptr )
        {
          v18 = *v17;
        }
        else
        {
          v18 = 0;
        }
        if ( v18 )
        {
          *(_DWORD *)(a1 + 8) = 21;
          return 0;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
          2653,
          "skip write certificate");
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2661,
        "skip write certificate verify");
      *(_DWORD *)(a1 + 8) = 11;
      return 0;
    case 9LL:
      result = sub_1E5DD15AF10(a1);
      if ( !(_DWORD)result )
      {
        *(_DWORD *)(a1 + 8) = 13;
        return 0;
      }
      return result;
    case 11LL:
      result = sub_1E5DD15BA10(a1);
      if ( !(_DWORD)result )
      {
        v20 = sub_1E5DD15CC40(a1);
        v21 = v20;
        if ( v20 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
            2701,
            (__int64)"mbedtls_ssl_tls13_compute_resumption_master_secret ",
            v20);
          return v21;
        }
        else
        {
          *(_DWORD *)(a1 + 8) = 14;
          return 0;
        }
      }
      return result;
    case 13LL:
      result = sub_1E5DD15B1D0(a1);
      if ( !(_DWORD)result )
      {
        v15 = sub_1E5DD15C870(a1);
        if ( v15 )
        {
          sub_1E5DD141770(a1, 40, -28160);
          return v15;
        }
        else
        {
          *(_DWORD *)(a1 + 8) = 22;
          return 0;
        }
      }
      return result;
    case 14LL:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2715,
        "handshake: done");
      *(_DWORD *)(a1 + 8) = 15;
      return 0;
    case 15LL:
      sub_1E5DD15A370(a1);
      *(_DWORD *)(a1 + 8) = 27;
      return 0;
    case 19LL:
      v9 = *(_QWORD *)(a1 + 112);
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2196,
        "=> parse encrypted extensions");
      v10 = sub_1E5DD15A040(a1, 8, &v24, &v23);
      if ( !v10 )
      {
        v10 = sub_1E5DD150A10(a1, v24, v24 + v23);
        if ( !v10 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = **(_DWORD **)(v9 + 16);
          v10 = sub_1E5DD136DA0(a1, 8, v24, v23);
          if ( !v10 )
          {
            v11 = 5;
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 112) + 56LL) & 5) != 0 )
              v11 = 13;
            *(_DWORD *)(a1 + 8) = v11;
          }
        }
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        2282,
        "<= parse encrypted extensions");
      return v10;
    case 21LL:
      result = sub_1E5DD15B870(a1);
      v19 = result;
      if ( (_DWORD)result )
        return v19;
      *(_DWORD *)(a1 + 8) = 11;
      return result;
    case 22LL:
      result = sub_1E5DD15B940(a1);
      v19 = result;
      if ( (_DWORD)result )
        return v19;
      *(_DWORD *)(a1 + 8) = 7;
      return result;
    case 23LL:
      result = sub_1E5DD15B940(a1);
      v19 = result;
      if ( (_DWORD)result )
        return v19;
      *(_DWORD *)(a1 + 8) = 1;
      return result;
    case 28LL:
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        3022,
        "=> parse new session ticket");
      v13 = sub_1E5DD15A040(a1, 4, &v23, &v24);
      if ( !v13 )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 96) + 1LL) = 1;
        v13 = sub_1E5DD150F20(a1, v23, (int)v23 + (int)v24, (unsigned int)&v26, (__int64)&v25);
        if ( !v13 )
        {
          v22 = sub_1E5DD152390(a1, v26, v25);
          v13 = v22;
          if ( v22 >= 0 )
          {
            if ( v22 )
            {
              if ( v22 == 1 )
              {
                v13 = 0;
                sub_1E5DD1599B0(
                  a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
                  3053,
                  "Discard new session ticket");
              }
              else
              {
                v13 = -27648;
              }
            }
            else
            {
              v13 = -31488;
              *(_BYTE *)(*(_QWORD *)(a1 + 96) + 1LL) = 0;
            }
            *(_DWORD *)(a1 + 8) = 27;
          }
        }
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        3064,
        "<= parse new session ticket");
      return v13;
    default:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
        3179,
        "invalid state %d",
        v2);
      return 4294938368LL;
  }
}

