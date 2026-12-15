// RVA 0x54fbb0  size 1006 B  kind function
// class -
// symbol sub_1E5DD14FBB0  category unclassified
// body is Hex-Rays output, unmodified: 0054fbb0.c
// RVA 0x54FBB0  EA 0x1E5DD14FBB0  size 1006
// name sub_1E5DD14FBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14FBB0(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  __int16 v4; // si
  __int64 result; // rax
  unsigned __int8 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // rbx
  _WORD *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // r15
  __int64 v17; // rbx
  unsigned __int64 v18; // r14
  _BYTE *v19; // r15
  __int64 v20; // rbx
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  *a4 = 0;
  result = sub_1E5DD159FD0();
  if ( (_DWORD)result )
    return result;
  v10 = 2;
  if ( *(int *)(a1[14] + 8LL) <= 771 )
    v10 = 4;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    57,
    "client hello, adding supported versions extension");
  if ( a2 > a3 || (unsigned __int64)v10 + 5 > a3 - a2 )
    return 4294940160LL;
  *(_WORD *)a2 = 11008;
  *(_WORD *)(a2 + 2) = __ROR2__(v10 + 1, 8);
  *(_BYTE *)(a2 + 4) = v10;
  sub_1E5DD143940((_WORD *)(a2 + 5), 0, 772);
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    80,
    "supported version: [3:4]");
  if ( *(int *)(a1[14] + 8LL) <= 771 )
  {
    sub_1E5DD143940((_WORD *)(a2 + 7), 0, 771);
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      86,
      "supported version: [3:3]");
  }
  v11 = a1[14];
  *(_DWORD *)(v11 + 3272) |= sub_1E5DD138470(43);
  v12 = a1[14];
  v21 = 0;
  v13 = (_WORD *)(a2 + v10 + 5LL);
  v14 = *(_QWORD *)(v12 + 1872);
  if ( !v14 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      572,
      "no cookie to send; skip extension");
    v15 = 0;
    goto LABEL_13;
  }
  sub_1E5DD159150(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    578,
    (__int64)"client hello, cookie",
    v14,
    *(unsigned __int16 *)(v12 + 1880));
  if ( (unsigned __int64)v13 > a3
    || (unsigned __int64)*(unsigned __int16 *)(v12 + 1880) + 6 > a3 - (unsigned __int64)v13 )
  {
    return 4294940160LL;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    582,
    "client hello, adding cookie extension");
  *v13 = 11264;
  v13[1] = __ROR2__(*(_WORD *)(v12 + 1880) + 2, 8);
  v13[2] = __ROR2__(*(_WORD *)(v12 + 1880), 8);
  memmove(v13 + 3, *(const void **)(v12 + 1872), *(unsigned __int16 *)(v12 + 1880));
  v16 = *(unsigned __int16 *)(v12 + 1880);
  v17 = a1[14];
  v15 = v16 + 6;
  v21 = v15;
  *(_DWORD *)(v17 + 3272) |= sub_1E5DD138470(44);
LABEL_13:
  v18 = (unsigned __int64)v13 + v15;
  if ( (*(_BYTE *)(*a1 + 32LL) & 6) != 0 )
  {
    result = sub_1E5DD152EF0(a1, v18, a3, &v21);
    if ( (_DWORD)result )
      return result;
    v18 += v21;
  }
  if ( (*(_BYTE *)(*a1 + 32LL) & 5) == 0 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      625,
      "skip psk_key_exchange_modes extension");
    *a4 = v18 - a2;
    return 0;
  }
  if ( sub_1E5DD136FC0(v18, a3, 7u) )
    return 4294940160LL;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
    634,
    "client hello, adding psk_key_exchange_modes extension");
  *(_WORD *)v18 = 11520;
  v19 = (_BYTE *)(v18 + 5);
  if ( (*(_BYTE *)(*a1 + 32LL) & 4) != 0 )
  {
    *v19 = 1;
    v4 = 1;
    v19 = (_BYTE *)(v18 + 6);
    sub_1E5DD1599B0(
      (_DWORD)a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      647,
      "Adding PSK-ECDHE key exchange mode");
  }
  if ( (*(_BYTE *)(*a1 + 32LL) & 1) != 0 )
  {
    *v19++ = 0;
    ++v4;
    sub_1E5DD1599B0(
      (_DWORD)a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c",
      654,
      "Adding pure PSK key exchange mode");
  }
  *(_WORD *)(v18 + 2) = __ROR2__(v4 + 1, 8);
  *(_BYTE *)(v18 + 4) = v4;
  v20 = a1[14];
  *(_DWORD *)(v20 + 3272) |= sub_1E5DD138470(45);
  *a4 = &v19[-a2];
  return 0;
}

