// RVA 0x542ee0  size 1340 B  kind function
// class -
// symbol sub_1E5DD142EE0  category unclassified
// body is Hex-Rays output, unmodified: 00542ee0.c
// RVA 0x542EE0  EA 0x1E5DD142EE0  size 1340
// name sub_1E5DD142EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142EE0(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 *v5; // rdi
  char v8; // r14
  size_t v9; // rbp
  int v10; // r9d
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebp
  _QWORD *v18; // rsi
  void *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 i; // rax
  unsigned int v23; // eax
  unsigned int v24; // edi

  v3 = a1 + 384;
  v5 = (__int64 *)(a1 + 400);
  v8 = **(_BYTE **)(a1 + 384);
  v9 = *(_QWORD *)(a1 + 400) - 4LL;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2783,
    "=> write handshake message");
  v10 = *(_DWORD *)(a1 + 392);
  if ( v10 != 22 )
  {
    if ( v10 != 20 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2790,
        "should never happen");
      return 4294939648LL;
    }
    v12 = (__int64 *)(a1 + 400);
    v3 = a1 + 384;
LABEL_6:
    if ( !*(_QWORD *)(a1 + 112) )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2799,
        "should never happen");
      return 4294939648LL;
    }
    goto LABEL_8;
  }
  v12 = v5;
  if ( v8 )
    goto LABEL_6;
LABEL_8:
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
  {
    v13 = *(_QWORD *)(a1 + 112);
    if ( v13 )
    {
      v5 = v12;
      if ( *(_BYTE *)(v13 + 13) == 1 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2807,
          "should never happen");
        return 4294939648LL;
      }
    }
  }
  if ( (unsigned __int64)*v5 > 0x4000 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2825,
      "Record too large: size %zu, maximum %zu",
      *v5,
      0x4000u);
    return 4294939648LL;
  }
  if ( v10 == 22 )
  {
    *(_BYTE *)(*(_QWORD *)v3 + 1LL) = BYTE2(v9);
    *(_BYTE *)(*(_QWORD *)v3 + 2LL) = BYTE1(v9);
    *(_BYTE *)(*(_QWORD *)v3 + 3LL) = v9;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 )
    {
      if ( (unsigned __int64)(0x4000 - *v5) < 8 )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2852,
          "DTLS handshake message too large: size %zu, maximum %zu",
          v9,
          0x3FF4u);
        return 4294938368LL;
      }
      memmove((void *)(*(_QWORD *)(a1 + 384) + 12LL), (const void *)(*(_QWORD *)(a1 + 384) + 4LL), v9);
      *v5 += 8;
      if ( v8 )
      {
        *(_WORD *)(*(_QWORD *)(a1 + 384) + 4LL) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 112) + 1884LL), 8);
        ++*(_DWORD *)(*(_QWORD *)(a1 + 112) + 1884LL);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 384) + 4LL) = 0;
        *(_BYTE *)(*(_QWORD *)(a1 + 384) + 5LL) = 0;
      }
      v14 = *(_QWORD *)(a1 + 384);
      v5 = (__int64 *)(a1 + 400);
      *(_WORD *)(v14 + 6) = 0;
      *(_BYTE *)(v14 + 8) = 0;
      v15 = *(_QWORD *)(a1 + 384);
      *(_WORD *)(v15 + 9) = *(_WORD *)(v15 + 1);
      *(_BYTE *)(v15 + 11) = *(_BYTE *)(v15 + 3);
    }
    if ( v8 )
    {
      if ( a2 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 + 112) + 24LL))(
                a1,
                *(_QWORD *)(a1 + 384),
                *v5);
        v17 = v16;
        if ( v16 )
        {
          sub_1E5DD159AC0(
            a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            2880,
            (__int64)"update_checksum",
            v16);
          return v17;
        }
      }
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && (*(_DWORD *)(a1 + 392) != 22 || v8) )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2417,
      "=> ssl_flight_append");
    sub_1E5DD159150(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2419,
      (__int64)"message appended to flight",
      *(_QWORD *)(a1 + 384),
      *v5);
    v18 = (_QWORD *)sub_1E5DD0C5850(1);
    if ( !v18 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2424,
        "alloc %zu bytes failed",
        0x20u);
LABEL_33:
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2892,
        (__int64)"ssl_flight_append",
        -32512);
      return 4294934784LL;
    }
    v19 = (void *)sub_1E5DD0C5850(1);
    *v18 = v19;
    if ( !v19 )
    {
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2430,
        "alloc %zu bytes failed",
        *v5);
      sub_1E5DD0C58E0(v18);
      goto LABEL_33;
    }
    memmove(v19, *(const void **)(a1 + 384), *v5);
    v18[1] = *v5;
    *((_BYTE *)v18 + 16) = *(_BYTE *)(a1 + 392);
    v18[3] = 0;
    v20 = *(_QWORD *)(a1 + 112);
    v21 = *(_QWORD *)(v20 + 1896);
    if ( v21 )
    {
      for ( i = *(_QWORD *)(v21 + 24); i; i = *(_QWORD *)(i + 24) )
        v21 = i;
      *(_QWORD *)(v21 + 24) = v18;
    }
    else
    {
      *(_QWORD *)(v20 + 1896) = v18;
    }
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2452,
      "<= ssl_flight_append");
    goto LABEL_40;
  }
  v23 = sub_1E5DD143420(a1, a3);
  v24 = v23;
  if ( !v23 )
  {
LABEL_40:
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2904,
      "<= write handshake message");
    return 0;
  }
  sub_1E5DD159AC0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2899,
    (__int64)"ssl_write_record",
    v23);
  return v24;
}

