// RVA 0x554180  size 704 B  kind function
// class -
// symbol sub_1E5DD154180  category unclassified
// body is Hex-Rays output, unmodified: 00554180.c
// RVA 0x554180  EA 0x1E5DD154180  size 704
// name sub_1E5DD154180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD154180(__int64 a1, const void *a2, size_t a3, int a4, __int64 a5)
{
  unsigned int v9; // edi
  void *v10; // rax
  void *v11; // rsi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    201,
    "=> check_identity_match_ticket");
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 176LL) || !a3 )
    return 2;
  v9 = 1;
  v10 = (void *)sub_1E5DD0C5850(1);
  v11 = v10;
  if ( v10 )
  {
    memmove(v10, a2, a3);
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, size_t))(*(_QWORD *)a1 + 176LL))(
            *(_QWORD *)(*(_QWORD *)a1 + 184LL),
            a5,
            v11,
            a3);
    switch ( v13 )
    {
      case -29056:
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          233,
          "ticket is not authentic");
        break;
      case -28032:
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          228,
          "ticket is expired");
LABEL_22:
        sub_1E5DD0C58E0(v11);
        goto LABEL_23;
      case 0:
        sub_1E5DD0C58E0(v11);
        if ( *(_DWORD *)(a5 + 4) == 772 )
        {
          v14 = sub_1E5DD101640();
          v15 = *(_QWORD *)(a5 + 152);
          if ( v14 >= v15 )
          {
            v16 = v14 - v15;
            if ( v16 <= 604800000 )
            {
              v17 = v16 - (unsigned int)(a4 - *(_DWORD *)(a5 + 160));
              if ( (unsigned __int64)(v17 + 6000) <= 0x2EE0 )
              {
                v9 = 0;
LABEL_24:
                sub_1E5DD1599B0(
                  a1,
                  2,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                  324,
                  "<= check_identity_match_ticket");
                return v9;
              }
              sub_1E5DD1599B0(
                a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                309,
                "Ticket age outside tolerance window ( diff = %lld)",
                v17);
            }
            else
            {
              sub_1E5DD1599B0(
                a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
                286,
                "Ticket age exceeds limitation ticket_age = %lld",
                v16);
            }
          }
          else
          {
            sub_1E5DD1599B0(
              a1,
              3,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
              267,
              "Invalid ticket creation time ( now = %lld, creation_time = %lld )",
              v14,
              *(_QWORD *)(a5 + 152));
          }
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            256,
            "Ticket TLS version is not 1.3.");
        }
LABEL_23:
        sub_1E5DD13AC80((LPVOID *)a5);
        goto LABEL_24;
      default:
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          238,
          (__int64)"ticket_parse",
          v13);
        break;
    }
    v9 = 2;
    goto LABEL_22;
  }
  return 4294934784LL;
}

