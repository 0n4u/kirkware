// RVA 0x5453d0  size 1030 B  kind function
// class -
// symbol sub_1E5DD1453D0  category unclassified
// body is Hex-Rays output, unmodified: 005453d0.c
// RVA 0x5453D0  EA 0x1E5DD1453D0  size 1030
// name sub_1E5DD1453D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1453D0(__int64 *a1, unsigned __int8 *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  int v10; // ecx
  size_t v11; // r8
  _DWORD *v12; // r8
  unsigned __int16 v13; // cx
  char v14; // dl
  int v15; // r15d
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // esi
  int v21; // eax
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // [rsp+28h] [rbp-30h]
  __int64 v28; // [rsp+30h] [rbp-28h]

  v4 = 11;
  if ( *(_BYTE *)(*a1 + 9) != 1 )
    v4 = 3;
  if ( a3 < v4 + 2 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3759,
      "datagram of length %u too small to hold DTLS record header of length %u",
      a3,
      4);
    return 4294938112LL;
  }
  v10 = *a2;
  *(_BYTE *)(a4 + 8) = v10;
  *(_BYTE *)(a4 + 48) = 0;
  if ( *(_BYTE *)(*a1 + 9) == 1 && (v11 = *(_QWORD *)(*a1 + 192)) != 0 && (_BYTE)v10 == 25 )
  {
    v4 += v11;
    if ( a3 < v4 + 2 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3799,
        "datagram of length %u too small to hold DTLS record header including CID, length %u",
        a3,
        v4 + 2);
      return 4294938112LL;
    }
    *(_BYTE *)(a4 + 48) = v11;
    memmove((void *)(a4 + 49), a2 + 11, v11);
  }
  else if ( (unsigned __int8)(v10 - 20) > 3u )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3812,
      "unknown record type %u",
      v10);
    return 4294938112LL;
  }
  *(_BYTE *)(a4 + 9) = a2[1];
  *(_BYTE *)(a4 + 10) = a2[2];
  v12 = (_DWORD *)*a1;
  v13 = __ROR2__(*(_WORD *)(a2 + 1), 8);
  v14 = *(_BYTE *)(*a1 + 9);
  if ( v14 == 1 )
    v13 = ~(v13 - ((v13 == 0xFEFF) + 513));
  v15 = v13;
  if ( v13 <= (int)*v12 )
  {
    v16 = a2 + 3;
    if ( v14 != 1 )
      v16 = (_QWORD *)a1[24];
    *(_QWORD *)a4 = *v16;
    *(_QWORD *)(a4 + 32) = v4 + 2;
    *(_QWORD *)(a4 + 40) = (unsigned __int16)__ROR2__(*(_WORD *)&a2[v4], 8);
    sub_1E5DD159150(
      (_DWORD)a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3855,
      (__int64)"input record header",
      (__int64)a2,
      v4 + 2);
    sub_1E5DD1599B0(
      (_DWORD)a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3859,
      "input record: msgtype = %u, version = [0x%x], msglen = %zu",
      *(unsigned __int8 *)(a4 + 8),
      v15,
      *(_QWORD *)(a4 + 40));
    v17 = *(_QWORD *)(a4 + 40);
    v18 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)(a4 + 16) = a2;
    *(_QWORD *)(a4 + 24) = v18 + v17;
    if ( !v17 )
      return 4294938112LL;
    v19 = *a1;
    if ( *(_BYTE *)(*a1 + 9) == 1 )
    {
      v20 = (unsigned __int16)__ROR2__(*(_WORD *)a4, 8);
      if ( a3 < v18 + v17 )
      {
        LODWORD(v28) = v18 + v17;
        LODWORD(v27) = a3;
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          3891,
          "Datagram of length %u too small to contain record of advertised length %u.",
          v27,
          v28);
        return 4294938112LL;
      }
      v21 = *((unsigned __int16 *)a1 + 136);
      if ( v20 != v21 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          3901,
          "record from another epoch: expected %u, received %lu",
          v21,
          v20);
        if ( v20 == *((unsigned __int16 *)a1 + 136) + 1 )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            3906,
            "Consider record for buffering");
          return 4294941568LL;
        }
        return 4294940928LL;
      }
      v22 = a1[24];
      a1[24] = a4;
      v23 = *(unsigned __int8 *)(a4 + 7)
          | ((*(unsigned __int8 *)(a4 + 6)
            | ((*(unsigned __int8 *)(a4 + 5)
              | ((*(unsigned __int8 *)(a4 + 4)
                | ((*(unsigned __int8 *)(a4 + 3) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 2) << 8)) << 8)) << 8)) << 8)) << 8);
      if ( *(_BYTE *)(v19 + 15) )
      {
        v24 = a1[36];
        if ( v23 <= v24 )
        {
          v25 = v24 - v23;
          if ( v25 >= 0x40 || (v26 = a1[37], _bittest64(&v26, v25)) )
          {
            a1[24] = v22;
            sub_1E5DD1599B0(
              (_DWORD)a1,
              1,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
              3917,
              "replayed record");
            return 4294940928LL;
          }
        }
      }
      a1[24] = v22;
    }
    return 0;
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3829,
    "TLS version mismatch: got %u, expected max %u",
    v13,
    *v12);
  return 4294938112LL;
}

