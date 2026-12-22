// RVA 0x53c1a0  size 678 B  kind function
// class -
// symbol sub_1E5DD13C1A0  category unclassified
// body is Hex-Rays output, unmodified: 0053c1a0.c
// RVA 0x53C1A0  EA 0x1E5DD13C1A0  size 678
// name sub_1E5DD13C1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13C1A0(__int64 *a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int8 v5; // cl
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // edi

  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8307,
    "=> write finished");
  sub_1E5DD142B20(a1, a1[18]);
  v2 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(a1[14] + 40))(
         a1,
         a1[48] + 4,
         *(unsigned __int8 *)(*a1 + 8));
  if ( v2 )
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8313,
      (__int64)"calc_finished",
      v2);
  v3 = a1[48];
  a1[59] = 12;
  a1[60] = *(_QWORD *)(v3 + 4);
  *((_DWORD *)a1 + 122) = *(_DWORD *)(v3 + 12);
  a1[50] = 16;
  *((_DWORD *)a1 + 98) = 22;
  *(_BYTE *)v3 = 20;
  if ( *(_BYTE *)a1[14] )
  {
    v4 = *a1;
    if ( !*(_BYTE *)(*a1 + 8) )
      *((_DWORD *)a1 + 2) = 15;
    if ( *(_BYTE *)(v4 + 8) == 1 )
      *((_DWORD *)a1 + 2) = 10;
  }
  else
  {
    ++*((_DWORD *)a1 + 2);
  }
  sub_1E5DD1599B0(
    (_DWORD)a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8356,
    "switching to new transform spec for outbound data");
  if ( *(_BYTE *)(*a1 + 9) == 1 )
  {
    *(_QWORD *)(a1[14] + 1928) = a1[16];
    *(_QWORD *)(a1[14] + 1936) = a1[52];
    *(_DWORD *)((char *)a1 + 418) = 0;
    v5 = 2;
    *((_WORD *)a1 + 211) = 0;
    while ( (*((_BYTE *)a1 + v5 + 415))++ == 0xFF )
    {
      if ( !--v5 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8380,
          "DTLS epoch would wrap");
        return 4294939776LL;
      }
    }
  }
  else
  {
    a1[52] = 0;
  }
  a1[16] = a1[18];
  a1[11] = a1[13];
  if ( *(_BYTE *)(*a1 + 9) == 1 )
    sub_1E5DD1427A0(a1);
  v8 = sub_1E5DD142EE0(a1, 1, 1);
  v9 = v8;
  if ( v8 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8397,
      (__int64)"mbedtls_ssl_write_handshake_msg",
      v8);
    return v9;
  }
  else if ( *(_BYTE *)(*a1 + 9) == 1 && (v10 = sub_1E5DD140B10(a1), (v11 = v10) != 0) )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8404,
      (__int64)"mbedtls_ssl_flight_transmit",
      v10);
    return v11;
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8409,
      "<= write finished");
    return 0;
  }
}

