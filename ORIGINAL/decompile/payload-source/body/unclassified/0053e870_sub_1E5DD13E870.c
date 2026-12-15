// RVA 0x53e870  size 903 B  kind function
// class -
// symbol sub_1E5DD13E870  category unclassified
// body is Hex-Rays output, unmodified: 0053e870.c
// RVA 0x53E870  EA 0x1E5DD13E870  size 903
// name sub_1E5DD13E870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13E870(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        _OWORD *a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 v14; // rbp
  unsigned __int16 v15; // r14
  __int64 v16; // r14
  __int64 v17; // rbp
  unsigned __int64 v18; // rcx
  _OWORD *v19; // rbx
  _QWORD *v20; // rcx
  char v21; // al
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax

  v8 = a5;
  sub_1E5DD1599B0(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3508,
    "check cookie: in_len=%u",
    a5);
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3509,
    (__int64)"cli_id",
    a2,
    a3);
  if ( v8 < 0x3D )
  {
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3511,
      "check cookie: record too short");
    return 4294937856LL;
  }
  v14 = a4[21] | ((a4[20] | ((unsigned __int64)a4[19] << 8)) << 8);
  v15 = __ROR2__(*(_WORD *)(a4 + 3), 8);
  if ( *a4 != 22 || v15 || v14 )
  {
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3520,
      "check cookie: not a good ClientHello");
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3523,
      "    type=%u epoch=%u fragment_offset=%u",
      *a4,
      v15,
      v14);
    return 4294937856LL;
  }
  v16 = a4[59];
  if ( v16 + 61 > v8 )
  {
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3531,
      "check cookie: sid_len=%u > %u",
      v16,
      v8 - 61);
    return 4294937856LL;
  }
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3535,
    (__int64)"sid received from network",
    (__int64)(a4 + 60),
    a4[59]);
  v17 = a4[v16 + 60];
  if ( v17 + v16 + 61 > v8 )
  {
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3541,
      "check cookie: cookie_len=%u > %u",
      v17,
      v8 - v16 - 61);
    return 4294937856LL;
  }
  sub_1E5DD159150(
    a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3546,
    (__int64)"cookie received from network",
    (__int64)&a4[v16 + 61],
    a4[v16 + 60]);
  if ( (*(unsigned int (__fastcall **)(_QWORD, unsigned __int8 *, __int64, __int64, __int64))(*(_QWORD *)a1 + 152LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 160LL),
         &a4[v16 + 61],
         v17,
         a2,
         a3) )
  {
    v18 = a7;
    if ( a7 >= 0x1C )
    {
      v19 = a6;
      *a6 = *(_OWORD *)a4;
      *((_QWORD *)v19 + 2) = *((_QWORD *)a4 + 2);
      *((_BYTE *)v19 + 24) = a4[24];
      a5 = (unsigned __int64)v19 + 28;
      *((_BYTE *)v19 + 13) = 3;
      *(_WORD *)((char *)v19 + 25) = -2;
      if ( (*(unsigned int (__fastcall **)(_QWORD, unsigned __int64 *, char *, __int64, __int64))(*(_QWORD *)a1 + 144LL))(
             *(_QWORD *)(*(_QWORD *)a1 + 160LL),
             &a5,
             (char *)v19 + v18,
             a2,
             a3) )
      {
        return 4294939648LL;
      }
      else
      {
        v20 = a8;
        v21 = a5 - (_BYTE)v19;
        *a8 = a5 - (_QWORD)v19;
        *((_BYTE *)v19 + 27) = v21 - 28;
        v22 = (unsigned __int64)(*v20 - 25LL) >> 16;
        *((_BYTE *)v19 + 22) = (unsigned int)(*(_DWORD *)v20 - 25) >> 16;
        *((_BYTE *)v19 + 14) = v22;
        v23 = (unsigned __int64)(*v20 - 25LL) >> 8;
        *((_BYTE *)v19 + 23) = v23;
        *((_BYTE *)v19 + 15) = v23;
        LOBYTE(v23) = *(_BYTE *)v20 - 25;
        *((_BYTE *)v19 + 24) = v23;
        *((_BYTE *)v19 + 16) = v23;
        *(_WORD *)((char *)v19 + 11) = __ROR2__(*(_WORD *)v20 - 13, 8);
        return 4294940032LL;
      }
    }
    else
    {
      return 4294940160LL;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      3550,
      "check cookie: valid");
    return 0;
  }
}

