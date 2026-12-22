// RVA 0x5471e0  size 860 B  kind function
// class -
// symbol sub_1E5DD1471E0  category unclassified
// body is Hex-Rays output, unmodified: 005471e0.c
// RVA 0x5471E0  EA 0x1E5DD1471E0  size 860
// name sub_1E5DD1471E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1471E0(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edi
  _BYTE *v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  char v8; // r8
  __int64 v9; // rdi
  _BYTE *v10; // rdi
  size_t v11; // rsi
  unsigned __int32 v12; // ebp
  __int64 v13; // rdx
  void *v14; // rcx
  void *v15; // rax
  void *v16; // r14

  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
    3385,
    "=> parse new session ticket");
  v2 = sub_1E5DD141FB0(a1, 1);
  v3 = v2;
  if ( v2 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      3388,
      (__int64)"mbedtls_ssl_read_record",
      v2);
    return v3;
  }
  else if ( *(_DWORD *)(a1 + 248) == 22 )
  {
    v5 = *(_BYTE **)(a1 + 232);
    if ( *v5 != 4 )
      goto LABEL_22;
    v6 = 18;
    v7 = *(_QWORD *)(a1 + 304);
    v8 = *(_BYTE *)(*(_QWORD *)a1 + 9LL);
    if ( v8 != 1 )
      v6 = 10;
    if ( v7 >= v6 )
    {
      v9 = 12;
      if ( v8 != 1 )
        v9 = 4;
      v10 = &v5[v9];
      v11 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 2), 8);
      v12 = _byteswap_ulong(*(_DWORD *)v10);
      if ( v6 + v11 == v7 )
      {
        sub_1E5DD1599B0(
          a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          3432,
          "ticket length: %zu",
          v11);
        *(_BYTE *)(*(_QWORD *)(a1 + 112) + 4LL) = 0;
        *(_DWORD *)(a1 + 8) = 12;
        if ( v11 )
        {
          v13 = *(_QWORD *)(a1 + 96);
          if ( v13 )
          {
            v14 = *(void **)(v13 + 128);
            if ( v14 )
            {
              sub_1E5DD1016D0(v14, *(_QWORD *)(v13 + 136));
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 128LL) = 0;
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 136LL) = 0;
            }
          }
          sub_1E5DD1016D0(*(LPVOID *)(*(_QWORD *)(a1 + 104) + 128LL), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 136LL));
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 128LL) = 0;
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 136LL) = 0;
          v15 = (void *)sub_1E5DD0C5850(1);
          v16 = v15;
          if ( v15 )
          {
            memmove(v15, v10 + 6, v11);
            *(_QWORD *)(*(_QWORD *)(a1 + 104) + 128LL) = v16;
            *(_QWORD *)(*(_QWORD *)(a1 + 104) + 136LL) = v11;
            *(_DWORD *)(*(_QWORD *)(a1 + 104) + 144LL) = v12;
            sub_1E5DD1599B0(
              a1,
              3,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3476,
              "ticket in use, discarding session id");
            *(_QWORD *)(*(_QWORD *)(a1 + 104) + 24LL) = 0;
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3479,
              "<= parse new session ticket");
            return 0;
          }
          else
          {
            sub_1E5DD1599B0(
              a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
              3459,
              "ticket alloc failed");
            sub_1E5DD142640(a1, 2u, 0x50u);
            return 4294934784LL;
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
          3426,
          "bad new session ticket message");
        sub_1E5DD142640(a1, 2u, 0x32u);
        return 4294937856LL;
      }
    }
    else
    {
LABEL_22:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
        3413,
        "bad new session ticket message");
      sub_1E5DD142640(a1, 2u, 0x32u);
      return 4294937856LL;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c",
      3393,
      "bad new session ticket message");
    sub_1E5DD142640(a1, 2u, 0xAu);
    return 4294936832LL;
  }
}

