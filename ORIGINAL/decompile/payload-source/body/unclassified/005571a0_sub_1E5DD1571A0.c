// RVA 0x5571a0  size 734 B  kind function
// class -
// symbol sub_1E5DD1571A0  category unclassified
// body is Hex-Rays output, unmodified: 005571a0.c
// RVA 0x5571A0  EA 0x1E5DD1571A0  size 734
// name sub_1E5DD1571A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1571A0(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4,
        const void *a5,
        size_t a6)
{
  __int64 v6; // r15
  size_t v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // ebp
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  __int16 v17; // r8
  _WORD *v18; // r9
  unsigned int v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  v6 = a1[12];
  *a4 = 0;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3297,
    "=> write NewSessionTicket msg");
  if ( a2 > a3 )
    return 4294940160LL;
  v11 = a6;
  if ( a6 + 11 > a3 - a2 )
    return 4294940160LL;
  *(_QWORD *)(v6 + 152) = sub_1E5DD101640();
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned __int64, __int64 *, unsigned int *))(*a1 + 168LL))(
          *(_QWORD *)(*a1 + 184LL),
          v6,
          a2 + v11 + 11,
          a3,
          &v22,
          &v21);
  v13 = v12;
  if ( v12 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      3318,
      (__int64)"write_ticket",
      v12);
    return v13;
  }
  v19 = v21;
  if ( v21 > 0x93A80 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
      3332,
      "Ticket lifetime (%u) is greater than 7 days.",
      v21);
    return 4294938368LL;
  }
  *(_DWORD *)a2 = _byteswap_ulong(v21);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3338,
    "ticket_lifetime: %u",
    v19);
  *(_DWORD *)(a2 + 4) = _byteswap_ulong(*(_DWORD *)(v6 + 160));
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3343,
    "ticket_age_add: %u",
    *(_DWORD *)(v6 + 160));
  *(_BYTE *)(a2 + 8) = v11;
  if ( v11 )
    memmove((void *)(a2 + 9), a5, v11);
  v20 = v22;
  *(_WORD *)(a2 + v11 + 9) = __ROR2__(v22, 8);
  v15 = a2 + v11 + 11;
  sub_1E5DD159150(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3355,
    (__int64)"ticket",
    v15,
    v20);
  v16 = v15 + v22;
  *(_DWORD *)(a1[14] + 3272LL) = 0;
  if ( sub_1E5DD136FC0(v16, a3, 2u) )
    return 4294940160LL;
  *v18 = __ROR2__(2 - v17, 8);
  *a4 = (char *)v18 - a2 + 2;
  sub_1E5DD159150(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3390,
    (__int64)"ticket",
    a2,
    (__int64)v18 - a2 + 2);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3391,
    "<= write new session ticket");
  sub_1E5DD13A460(
    (int)a1,
    3,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c",
    3394,
    4u,
    *(_DWORD *)(a1[14] + 3272LL),
    nullptr);
  return 0;
}

