// RVA 0x5457e0  size 975 B  kind function
// class -
// symbol sub_1E5DD1457E0  category unclassified
// body is Hex-Rays output, unmodified: 005457e0.c
// RVA 0x5457E0  EA 0x1E5DD1457E0  size 975
// name sub_1E5DD1457E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1457E0(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  char v10; // cl
  unsigned int v11; // edx
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int8 *v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rcx

  sub_1E5DD159150(
    (_DWORD)a1,
    4,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    3965,
    (__int64)"input record from network",
    *(_QWORD *)(a2 + 16),
    *(_QWORD *)(a2 + 24));
  v4 = a1[15];
  if ( v4 && (*(_DWORD *)(v4 + 124) != 772 || *(_BYTE *)(a2 + 8) != 20) )
  {
    v5 = *(unsigned __int8 *)(a2 + 8);
    v6 = sub_1E5DD13EC60((unsigned __int64)a1, v4, a2);
    v7 = v6;
    if ( v6 )
    {
      sub_1E5DD159AC0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        3986,
        (__int64)"ssl_decrypt_buf",
        v6);
      if ( v7 == -24576 && !*(_BYTE *)(*a1 + 22LL) )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          3,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4021,
          "ignoring unexpected CID");
        return (unsigned int)-25984;
      }
      return v7;
    }
    v9 = *(unsigned __int8 *)(a2 + 8);
    if ( (_BYTE)v5 != (_BYTE)v9 )
      sub_1E5DD1599B0(
        (_DWORD)a1,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4049,
        "record type after decrypt (before %d): %d",
        v5,
        v9);
    sub_1E5DD159150(
      (_DWORD)a1,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4053,
      (__int64)"input payload after decrypt",
      *(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 32),
      *(_QWORD *)(a2 + 40));
    v10 = *(_BYTE *)(a2 + 8);
    if ( (unsigned __int8)(v10 - 20) > 3u )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4064,
        "unknown record type");
      return 4294938112LL;
    }
    if ( *(_QWORD *)(a2 + 40) )
    {
      *((_DWORD *)a1 + 78) = 0;
    }
    else
    {
      if ( *((_DWORD *)a1 + 5) == 771 && v10 != 23 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4074,
          "invalid zero-length message type: %d",
          *((_DWORD *)a1 + 62));
        return 4294938112LL;
      }
      if ( (int)++*((_DWORD *)a1 + 78) > 3 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4087,
          "received four consecutive empty messages, possible DoS attack");
        return 4294938240LL;
      }
    }
    if ( *(_BYTE *)(*a1 + 9LL) != 1 )
    {
      v11 = 8;
      v12 = 2;
      while ( 1 )
      {
        v13 = 2;
        if ( *(_BYTE *)(*a1 + 9LL) != 1 )
          v13 = 0;
        if ( v11 <= v13 )
          break;
        v14 = a1[24];
        v15 = v11 - 1;
        if ( (*(_BYTE *)(v15 + v14))++ != 0xFF )
          break;
        --v11;
      }
      if ( *(_BYTE *)(*a1 + 9LL) != 1 )
        v12 = 0;
      if ( v11 == v12 )
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4113,
          "incoming message counter would wrap");
        return 4294939776LL;
      }
    }
  }
  if ( *(_BYTE *)(*a1 + 9LL) == 1 )
  {
    v17 = (unsigned __int8 *)a1[24];
    v18 = v17[7]
        | ((v17[6] | ((v17[5] | ((v17[4] | ((v17[3] | ((unsigned __int64)v17[2] << 8)) << 8)) << 8)) << 8)) << 8);
    if ( *(_BYTE *)(*a1 + 15LL) )
    {
      v19 = a1[36];
      if ( v18 <= v19 )
      {
        v21 = v19 - v18;
        if ( v21 < 0x40 )
          a1[37] |= 1LL << v21;
      }
      else
      {
        if ( v18 - v19 < 0x40 )
        {
          v20 = a1[37] << ((unsigned __int8)v18 - (unsigned __int8)v19);
          a1[37] = v20;
          a1[37] = v20 | 1;
        }
        else
        {
          a1[37] = 1;
        }
        a1[36] = v18;
      }
    }
  }
  if ( *(_QWORD *)(a2 + 40) <= 0x4000u )
    return 0;
  sub_1E5DD1599B0(
    (_DWORD)a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4161,
    "bad message length");
  return 4294938112LL;
}

