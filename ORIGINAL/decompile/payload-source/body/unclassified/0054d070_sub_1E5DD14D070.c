// RVA 0x54d070  size 650 B  kind function
// class -
// symbol sub_1E5DD14D070  category unclassified
// body is Hex-Rays output, unmodified: 0054d070.c
// RVA 0x54D070  EA 0x1E5DD14D070  size 650
// name sub_1E5DD14D070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14D070(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  _OWORD *v8; // rcx
  LPVOID *v9; // rax
  __int64 v10; // rdx
  __int128 v11; // xmm0
  LPVOID v13[3]; // [rsp+30h] [rbp-218h] BYREF
  size_t v14; // [rsp+48h] [rbp-200h]
  _BYTE v15[464]; // [rsp+50h] [rbp-1F8h] BYREF

  sub_1E5DD13ACE0(v13);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 176LL) )
  {
    if ( *(_QWORD *)(*(_QWORD *)a1 + 168LL) )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) = 1;
      sub_1E5DD1599B0(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        487,
        "ticket length: %zu",
        a3);
      if ( a3 )
      {
        if ( *(_DWORD *)(a1 + 12) )
        {
          sub_1E5DD1599B0(
            a1,
            3,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
            495,
            "ticket rejected: renegotiating");
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64, __int64))(*(_QWORD *)a1 + 176LL))(
                 *(_QWORD *)(*(_QWORD *)a1 + 184LL),
                 v13,
                 a2,
                 a3);
          if ( v6 )
          {
            sub_1E5DD13AC80(v13);
            if ( v6 == -29056 )
            {
              sub_1E5DD1599B0(
                a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                508,
                "ticket is not authentic");
            }
            else if ( v6 == -28032 )
            {
              sub_1E5DD1599B0(
                a1,
                3,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                510,
                "ticket is expired");
            }
            else
            {
              sub_1E5DD159AC0(
                a1,
                1,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
                512,
                (__int64)"mbedtls_ssl_ticket_parse",
                v6);
            }
          }
          else
          {
            v7 = *(_QWORD *)(a1 + 104);
            v14 = *(_QWORD *)(v7 + 24);
            memmove(v15, (const void *)(v7 + 32), v14);
            sub_1E5DD13AC80((LPVOID *)v7);
            v8 = *(_OWORD **)(a1 + 104);
            v9 = v13;
            v10 = 3;
            do
            {
              v8 += 8;
              v11 = *(_OWORD *)v9;
              v9 += 16;
              *(v8 - 8) = v11;
              *(v8 - 7) = *((_OWORD *)v9 - 7);
              *(v8 - 6) = *((_OWORD *)v9 - 6);
              *(v8 - 5) = *((_OWORD *)v9 - 5);
              *(v8 - 4) = *((_OWORD *)v9 - 4);
              *(v8 - 3) = *((_OWORD *)v9 - 3);
              *(v8 - 2) = *((_OWORD *)v9 - 2);
              *(v8 - 1) = *((_OWORD *)v9 - 1);
              --v10;
            }
            while ( v10 );
            *v8 = *(_OWORD *)v9;
            v8[1] = *((_OWORD *)v9 + 1);
            v8[2] = *((_OWORD *)v9 + 2);
            v8[3] = *((_OWORD *)v9 + 3);
            v8[4] = *((_OWORD *)v9 + 4);
            v8[5] = *((_OWORD *)v9 + 5);
            v8[6] = *((_OWORD *)v9 + 6);
            sub_1E5DD1016B0(v13, 0x1F0u);
            sub_1E5DD1599B0(
              a1,
              3,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
              531,
              "session successfully restored from ticket");
            **(_BYTE **)(a1 + 112) = 1;
            *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) = 0;
          }
        }
      }
    }
  }
  return 0;
}

