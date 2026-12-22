// RVA 0x553f40  size 563 B  kind function
// class -
// symbol sub_1E5DD153F40  category unclassified
// body is Hex-Rays output, unmodified: 00553f40.c
// RVA 0x553F40  EA 0x1E5DD153F40  size 563
// name sub_1E5DD153F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD153F40(__int64 a1, unsigned __int8 *a2, __int64 a3, int a4, _DWORD *a5, __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // eax
  unsigned int v12; // edi
  unsigned int (__fastcall *v13)(_QWORD, __int64, unsigned __int8 *, __int64); // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edi

  *a5 = 0;
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    344,
    (__int64)"identity",
    (__int64)a2,
    a3);
  result = sub_1E5DD154180(a1, (_DWORD)a2, a3, a4, a6);
  if ( !(_DWORD)result )
  {
    *a5 = 1;
    v11 = sub_1E5DD13B270(a1, (const void *)(a6 + 166), *(unsigned __int8 *)(a6 + 165));
    v12 = v11;
    if ( v11 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        355,
        (__int64)"mbedtls_ssl_set_hs_psk",
        v11);
      return v12;
    }
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      361,
      (__int64)"Ticket-resumed PSK:",
      a6 + 166,
      *(unsigned __int8 *)(a6 + 165));
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      363,
      "ticket: obfuscated_ticket_age: %u",
      a4);
    return 0;
  }
  if ( (_DWORD)result != 1 )
  {
    v13 = *(unsigned int (__fastcall **)(_QWORD, __int64, unsigned __int8 *, __int64))(*(_QWORD *)a1 + 128LL);
    if ( v13 )
    {
      if ( v13(*(_QWORD *)(*(_QWORD *)a1 + 136LL), a1, a2, a3) )
        return 2;
    }
    else
    {
      sub_1E5DD159150(
        a1,
        5,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
        379,
        (__int64)"identity",
        (__int64)a2,
        a3);
      v14 = *(_QWORD *)(*(_QWORD *)a1 + 312LL);
      if ( !v14 || a3 != *(_QWORD *)(*(_QWORD *)a1 + 320LL) || (unsigned int)sub_1E5DD115540(v14, a2, a3) )
        return 2;
      v15 = sub_1E5DD13B270(a1, *(const void **)(*(_QWORD *)a1 + 296LL), *(_QWORD *)(*(_QWORD *)a1 + 304LL));
      v16 = v15;
      if ( v15 )
      {
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
          387,
          (__int64)"mbedtls_ssl_set_hs_psk",
          v15);
        return v16;
      }
    }
    return 0;
  }
  return result;
}

