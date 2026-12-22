// RVA 0x556750  size 882 B  kind function
// class -
// symbol sub_1E5DD156750  category unclassified
// body is Hex-Rays output, unmodified: 00556750.c
// RVA 0x556750  EA 0x1E5DD156750  size 882
// name sub_1E5DD156750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD156750(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  char v7; // dl
  unsigned __int8 v8; // al
  int v9; // eax
  int v10; // esi
  BOOL v11; // edi
  unsigned int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rdi
  unsigned int v19; // eax
  unsigned int v20; // esi

  v3 = a1[12];
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3162,
    "=> prepare NewSessionTicket msg");
  v7 = *(_BYTE *)(v3 + 164);
  *(_BYTE *)(v3 + 164) = v7 & 0xF2;
  v8 = v7 ^ (*(_BYTE *)(a1[14] + 59LL) ^ v7) & 0xD;
  *(_BYTE *)(v3 + 164) = v8;
  sub_1E5DD13A590(
    (int)a1,
    4,
    (int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3181,
    v8);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*a1 + 56LL))(*(_QWORD *)(*a1 + 64LL), v3 + 160, 4);
  v10 = 0;
  v11 = v9 != 0;
  if ( v9 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      3196,
      (__int64)"generate_ticket_age_add",
      v11);
    return v11;
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      3200,
      "ticket_age_add: %u",
      *(_DWORD *)(v3 + 160));
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*a1 + 56LL))(*(_QWORD *)(*a1 + 64LL), a2, a3);
    v14 = v13;
    if ( v13 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        3205,
        (__int64)"generate_ticket_nonce",
        v13);
      return v14;
    }
    else
    {
      sub_1E5DD159150(
        (_DWORD)a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        3209,
        (__int64)"ticket_nonce:",
        a2,
        a3);
      v15 = *(_QWORD *)(a1[14] + 16LL);
      v16 = *(unsigned __int8 *)(v15 + 17) | 0x2000000;
      if ( v16 == 33554435 )
      {
        v17 = 16;
      }
      else if ( v16 == 33554436 )
      {
        v17 = 20;
      }
      else if ( v16 == 33554437 )
      {
        v17 = 20;
      }
      else if ( v16 == 33554440 )
      {
        v17 = 28;
      }
      else if ( v16 == 33554441 )
      {
        v17 = 32;
      }
      else if ( v16 == 33554442 )
      {
        v17 = 48;
      }
      else if ( v16 == 33554443 )
      {
        v17 = 64;
      }
      else if ( v16 == 33554444 )
      {
        v17 = 28;
      }
      else if ( v16 == 33554445 )
      {
        v17 = 32;
      }
      else if ( v16 == 33554448 )
      {
        v17 = 28;
      }
      else if ( v16 == 33554449 )
      {
        v17 = 32;
      }
      else if ( v16 == 33554450 )
      {
        v17 = 48;
      }
      else
      {
        if ( v16 == 33554451 )
          v10 = 64;
        v17 = v10;
      }
      v18 = v17;
      if ( v17 > 0x30uLL )
      {
        return 4294939648LL;
      }
      else
      {
        *(_BYTE *)(v3 + 165) = v17;
        *(_DWORD *)(v3 + 16) = *(_DWORD *)v15;
        v19 = sub_1E5DD15DC90(
                v16,
                (int)v3 + 428,
                v17,
                (unsigned int)"resumptiontraffic updexporterkeyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
                10,
                a2,
                a3,
                v3 + 166,
                v17);
        v20 = v19;
        if ( v19 )
        {
          sub_1E5DD159AC0(
            (_DWORD)a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            3242,
            (__int64)"Creating the ticket-resumed PSK failed",
            v19);
          return v20;
        }
        else
        {
          sub_1E5DD159150(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            3247,
            (__int64)"Ticket-resumed PSK",
            v3 + 166,
            *(unsigned __int8 *)(v3 + 165));
          sub_1E5DD159150(
            (_DWORD)a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
            3251,
            (__int64)"resumption_master_secret",
            v3 + 428,
            v18);
          return 0;
        }
      }
    }
  }
}

