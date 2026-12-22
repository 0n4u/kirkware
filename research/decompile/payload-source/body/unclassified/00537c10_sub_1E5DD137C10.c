// RVA 0x537c10  size 1039 B  kind function
// class -
// symbol sub_1E5DD137C10  category unclassified
// body is Hex-Rays output, unmodified: 00537c10.c
// RVA 0x537C10  EA 0x1E5DD137C10  size 1039
// name sub_1E5DD137C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD137C10(__int64 a1)
{
  __int64 v2; // rbx
  bool v3; // zf
  __int64 (__fastcall *v4)(int, int, int, int, __int64, __int64, __int64); // rax
  _QWORD *v5; // rdx
  const char *v6; // rsi
  __int64 (__fastcall *v7)(); // rax
  __int64 (__fastcall *v8)(); // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r15
  __int128 *v12; // r14
  __int64 (__fastcall *v13)(); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(int, int, int, int, __int64, __int64, __int64); // r10
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned int v18; // esi
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // ebx
  __int64 v24[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v25; // [rsp+60h] [rbp-78h] BYREF
  __int128 v26; // [rsp+70h] [rbp-68h]
  __int128 v27; // [rsp+80h] [rbp-58h]
  __int128 v28; // [rsp+90h] [rbp-48h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 16LL);
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    7171,
    (__int64)"=> derive keys");
  v3 = *(_BYTE *)(v2 + 17) == 10;
  v4 = sub_1E5DD13E4B0;
  v5 = *(_QWORD **)(a1 + 112);
  if ( *(_BYTE *)(v2 + 17) != 10 )
    v4 = sub_1E5DD13E460;
  v6 = "master secret";
  v5[6] = v4;
  v7 = sub_1E5DD13CB80;
  if ( !v3 )
    v7 = sub_1E5DD13CB60;
  v5[4] = v7;
  v8 = sub_1E5DD13C9E0;
  if ( !v3 )
    v8 = sub_1E5DD13C990;
  v5[5] = v8;
  v9 = 64;
  v10 = *(_QWORD *)(a1 + 112);
  v11 = *(_QWORD *)(a1 + 104) + 64LL;
  v24[0] = 64;
  v12 = (__int128 *)(v10 + 2120);
  if ( *(_BYTE *)v10 )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      7012,
      (__int64)"no premaster (session resumed)");
  }
  else
  {
    if ( *(_BYTE *)(v10 + 12) == 1 )
    {
      v13 = *(__int64 (__fastcall **)())(v10 + 32);
      v6 = "extended master secret";
      v12 = &v25;
      if ( v13 == sub_1E5DD13CB60 )
        v14 = sub_1E5DD13CA30(a1, v10 + 1984, &v25, v24);
      else
        v14 = ((__int64 (__fastcall *)(__int64, __int128 *, __int64 *))v13)(a1, &v25, v24);
      if ( v14 )
        sub_1E5DD159AC0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          7022,
          (__int64)"calc_verify",
          v14);
      sub_1E5DD159150(
        a1,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7026,
        (__int64)"session hash for extended master secret",
        (__int64)&v25,
        v24[0]);
      v9 = v24[0];
    }
    v15 = *(__int64 (__fastcall **)(int, int, int, int, __int64, __int64, __int64))(v10 + 48);
    v16 = *(_QWORD *)(v10 + 3264);
    if ( v15 == sub_1E5DD13E460 )
      v17 = sub_1E5DD13E170(9, (int)v10 + 2184, v16, (_DWORD)v6, (__int64)v12, v9, v11, 48);
    else
      v17 = v15(v10 + 2184, v16, (int)v6, (int)v12, v9, v11, 48);
    v18 = v17;
    if ( v17 )
    {
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7150,
        (__int64)"prf",
        v17);
      sub_1E5DD159AC0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        7186,
        (__int64)"ssl_compute_master",
        v18);
      return v18;
    }
    sub_1E5DD159150(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      7156,
      (__int64)"premaster secret",
      v10 + 2184,
      *(_QWORD *)(v10 + 3264));
    sub_1E5DD1016B0((void *)(v10 + 2184), 0x434u);
  }
  v20 = *(_QWORD *)(a1 + 112);
  v25 = *(_OWORD *)(v20 + 2120);
  v26 = *(_OWORD *)(v20 + 2136);
  v27 = *(_OWORD *)(v20 + 2152);
  v28 = *(_OWORD *)(v20 + 2168);
  *(_OWORD *)(v20 + 2120) = v27;
  *(_OWORD *)(v20 + 2136) = v28;
  v21 = *(_QWORD *)(a1 + 112);
  *(_OWORD *)(v21 + 2152) = v25;
  *(_OWORD *)(v21 + 2168) = v26;
  sub_1E5DD1016B0(&v25, 0x40u);
  v22 = sub_1E5DD13D620(
          *(_QWORD *)(a1 + 144),
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL),
          (unsigned int)*(_QWORD *)(a1 + 104) + 64,
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 232LL),
          *(_QWORD *)(*(_QWORD *)(a1 + 112) + 48LL),
          *(_QWORD *)(a1 + 112) + 2120LL,
          *(_DWORD *)(a1 + 20),
          *(unsigned __int8 *)(*(_QWORD *)a1 + 8LL),
          a1);
  v23 = v22;
  if ( v22 )
  {
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      7214,
      (__int64)"ssl_tls12_populate_transform",
      v22);
    return v23;
  }
  else
  {
    sub_1E5DD1016B0((void *)(*(_QWORD *)(a1 + 112) + 2120LL), 0x40u);
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      7222,
      (__int64)"<= derive keys");
    return 0;
  }
}

