// RVA 0x539a60  size 651 B  kind function
// class -
// symbol sub_1E5DD139A60  category unclassified
// body is Hex-Rays output, unmodified: 00539a60.c
// RVA 0x539A60  EA 0x1E5DD139A60  size 651
// name sub_1E5DD139A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD139A60(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // eax
  __int64 v4; // r8
  unsigned int v5; // edi
  _BYTE *v6; // rdx
  char v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // xmm0_8
  __int64 v16; // rax
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+38h] [rbp-20h]

  sub_1E5DD1599B0(
    (_DWORD)a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8422,
    "=> parse finished");
  v2 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(a1[14] + 40))(
         a1,
         &v18,
         *(unsigned __int8 *)(*a1 + 8) ^ 1u);
  if ( v2 )
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8426,
      (__int64)"calc_finished",
      v2);
  v3 = sub_1E5DD141FB0(a1, 1);
  v5 = v3;
  if ( v3 )
  {
    sub_1E5DD159AC0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8430,
      (__int64)"mbedtls_ssl_read_record",
      v3);
    goto LABEL_26;
  }
  if ( *((_DWORD *)a1 + 62) != 22 )
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8435,
      "bad finished message");
LABEL_7:
    LOBYTE(v4) = 10;
    LOBYTE(v6) = 2;
    sub_1E5DD142640(a1, v6, v4);
    v5 = -30464;
    goto LABEL_26;
  }
  v6 = (_BYTE *)a1[29];
  if ( *v6 != 20 )
    goto LABEL_7;
  v7 = *(_BYTE *)(*a1 + 9);
  v8 = 24;
  if ( v7 != 1 )
    v8 = 16;
  if ( a1[38] == v8 )
  {
    v11 = 12;
    if ( v7 != 1 )
      v11 = 4;
    if ( (unsigned int)sub_1E5DD115540((__int64)&v6[v11], (unsigned __int8 *)&v18, 12) )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        8459,
        "bad finished message");
      LOBYTE(v12) = 51;
      LOBYTE(v13) = 2;
      sub_1E5DD142640(a1, v13, v12);
      v5 = -28160;
    }
    else
    {
      v14 = v19;
      v15 = v18;
      a1[59] = 12;
      *(__int64 *)((char *)a1 + 492) = v15;
      *((_DWORD *)a1 + 125) = v14;
      if ( *(_BYTE *)a1[14] )
      {
        v16 = *a1;
        if ( !*(_BYTE *)(*a1 + 8) )
          *((_DWORD *)a1 + 2) = 10;
        if ( *(_BYTE *)(v16 + 8) == 1 )
          *((_DWORD *)a1 + 2) = 15;
      }
      else
      {
        ++*((_DWORD *)a1 + 2);
      }
      if ( *(_BYTE *)(*a1 + 9) == 1 )
        sub_1E5DD142390(a1);
      sub_1E5DD1599B0(
        (_DWORD)a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        8492,
        "<= parse finished");
    }
  }
  else
  {
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8450,
      "bad finished message");
    LOBYTE(v9) = 50;
    LOBYTE(v10) = 2;
    sub_1E5DD142640(a1, v10, v9);
    v5 = -29440;
  }
LABEL_26:
  sub_1E5DD1016B0(&v18, 0xCu);
  return v5;
}

