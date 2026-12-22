// RVA 0x540f70  size 629 B  kind function
// class -
// symbol sub_1E5DD140F70  category unclassified
// body is Hex-Rays output, unmodified: 00540f70.c
// RVA 0x540F70  EA 0x1E5DD140F70  size 629
// name sub_1E5DD140F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD140F70(__int64 *a1)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx

  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    2353,
    "=> flush output");
  if ( a1[6] )
  {
    v3 = a1[51];
    if ( v3 )
    {
      do
      {
        sub_1E5DD1599B0(
          (_DWORD)a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2369,
          "message length: %zu, out_left: %zu",
          a1[47] + a1[50] - a1[44],
          v3);
        v4 = ((__int64 (__fastcall *)(__int64, __int64))a1[6])(a1[9], a1[44] - a1[51]);
        v5 = v4;
        sub_1E5DD159AC0(
          (_DWORD)a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          2374,
          (__int64)"ssl->f_send",
          v4);
        if ( (int)v5 <= 0 )
          return (unsigned int)v5;
        v6 = a1[51];
        if ( v5 > v6 )
        {
          sub_1E5DD1599B0(
            (_DWORD)a1,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            2384,
            "f_send returned %d bytes but only %zu bytes were sent",
            v5,
            a1[51]);
          return 4294939648LL;
        }
        v3 = v6 - v5;
        a1[51] = v3;
      }
      while ( v3 );
      v7 = *a1;
      v8 = a1[42];
      if ( *(_BYTE *)(*a1 + 9) != 1 )
        v8 += 8;
      a1[44] = v8;
      v9 = a1[16];
      v10 = v8 + 3;
      if ( *(_BYTE *)(v7 + 9) == 1 )
      {
        a1[43] = v10;
        v11 = v8 + 11;
        a1[45] = v8 + 11;
        a1[46] = v8 + 11;
        if ( v9 )
        {
          v11 += *(unsigned __int8 *)(v9 + 321);
          a1[46] = v11;
        }
        v12 = v11 + 2;
      }
      else
      {
        a1[46] = v10;
        v12 = v8 + 5;
        a1[45] = v10;
      }
      a1[47] = v12;
      a1[48] = v12;
      if ( v9 )
        a1[48] = v12 + *(_QWORD *)(v9 + 8) - *(_QWORD *)(v9 + 16);
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2401,
        "<= flush output");
      return 0;
    }
    else
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2362,
        "<= flush output");
      return 0;
    }
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      2356,
      "Bad usage of mbedtls_ssl_set_bio() ");
    return 4294938368LL;
  }
}

