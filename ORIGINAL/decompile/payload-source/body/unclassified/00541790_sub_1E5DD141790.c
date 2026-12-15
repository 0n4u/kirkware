// RVA 0x541790  size 834 B  kind function
// class -
// symbol sub_1E5DD141790  category unclassified
// body is Hex-Rays output, unmodified: 00541790.c
// RVA 0x541790  EA 0x1E5DD141790  size 834
// name sub_1E5DD141790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD141790(__int64 a1)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned __int8 *v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // r10d
  unsigned int v11; // r9d
  __int64 v12; // rax
  unsigned int v13; // ecx
  int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // edi

  v2 = 12;
  v3 = *(_QWORD *)(a1 + 256);
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
    v2 = 4;
  if ( v3 < v2 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3225,
      "handshake message too short: %zu",
      *(_QWORD *)(a1 + 256));
    return 4294938112LL;
  }
  v5 = *(unsigned __int8 **)(a1 + 232);
  v6 = v2 + (v5[3] | ((v5[2] | ((unsigned __int64)v5[1] << 8)) << 8));
  *(_QWORD *)(a1 + 304) = v6;
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3234,
    "handshake message: msglen = %zu, type = %u, hslen = %zu",
    v3,
    *v5,
    v6);
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) != 1 )
  {
    if ( *(_QWORD *)(a1 + 256) < *(_QWORD *)(a1 + 304) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3297,
        "TLS handshake fragmentation not supported");
      return 4294938496LL;
    }
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 232);
  v8 = (unsigned __int16)__ROR2__(*(_WORD *)(v7 + 4), 8);
  v9 = *(unsigned __int8 *)(v7 + 3) | ((*(unsigned __int8 *)(v7 + 2) | (*(unsigned __int8 *)(v7 + 1) << 8)) << 8);
  v10 = *(unsigned __int8 *)(v7 + 8) | ((*(unsigned __int8 *)(v7 + 7) | (*(unsigned __int8 *)(v7 + 6) << 8)) << 8);
  v11 = *(unsigned __int8 *)(v7 + 11) | ((*(unsigned __int8 *)(v7 + 10) | (*(unsigned __int8 *)(v7 + 9) << 8)) << 8);
  if ( v10 > v9 || v11 > v9 - v10 || (unsigned __int64)(v11 + 12) > *(_QWORD *)(a1 + 256) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3242,
      "invalid handshake header");
    return 4294938112LL;
  }
  v12 = *(_QWORD *)(a1 + 112);
  if ( !v12 )
    goto LABEL_12;
  if ( *(int *)(a1 + 8) >= 27 )
  {
    if ( *(_BYTE *)v7 != 1 )
      goto LABEL_15;
LABEL_12:
    if ( (unsigned int)sub_1E5DD145040(a1, v8) == 1 )
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3290,
        "found fragmented DTLS handshake message");
      return 4294941568LL;
    }
    return 0;
  }
  if ( (_DWORD)v8 == *(_DWORD *)(v12 + 1888) )
    goto LABEL_12;
LABEL_15:
  v13 = *(_DWORD *)(v12 + 1888);
  if ( (unsigned int)v8 > v13 )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3256,
      "received future handshake message of sequence number %u (next %u)",
      v8,
      v13);
    return 4294941568LL;
  }
  v14 = *(_DWORD *)(v12 + 1920);
  if ( (_DWORD)v8 != v14 - 1 || *(_BYTE *)v7 == 3 )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3278,
      "dropping out-of-sequence message: message_seq = %u, expected = %u",
      v8,
      v13);
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3268,
      "received message from last flight, message_seq = %u, start_of_flight = %u",
      v8,
      v14);
    v15 = sub_1E5DD142510(a1);
    v16 = v15;
    if ( v15 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3271,
        (__int64)"mbedtls_ssl_resend",
        v15);
      return v16;
    }
  }
  return 4294941312LL;
}

