// RVA 0x5390f0  size 574 B  kind function
// class -
// symbol sub_1E5DD1390F0  category unclassified
// body is Hex-Rays output, unmodified: 005390f0.c
// RVA 0x5390F0  EA 0x1E5DD1390F0  size 574
// name sub_1E5DD1390F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1390F0(__int64 a1)
{
  LPVOID *v1; // rdi
  char v3; // bp
  __int64 v4; // rax
  _QWORD *v5; // r14
  LPVOID *v6; // rdi
  void *v7; // rcx
  __int64 v8; // r9
  LPVOID *v9; // rsi
  __int64 v10; // rcx
  unsigned int (__fastcall *v11)(_QWORD, __int64); // rax
  __int64 v12; // rcx

  v1 = (LPVOID *)(a1 + 112);
  v3 = **(_BYTE **)(a1 + 112);
  sub_1E5DD1599B0(
    a1,
    3,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8245,
    "=> handshake wrapup");
  if ( *(_DWORD *)(a1 + 12) == 1 )
    *(_QWORD *)(a1 + 12) = 2;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = (_QWORD *)(a1 + 96);
  if ( v4 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 232LL) = *(_DWORD *)(v4 + 232);
    v6 = *(LPVOID **)(a1 + 96);
    if ( v6 )
    {
      v7 = v6[14];
      v5 = (_QWORD *)(a1 + 96);
      if ( v7 )
      {
        sub_1E5DD15F540(v7);
        sub_1E5DD0C58E0(v6[14]);
        v6[14] = nullptr;
        v5 = (_QWORD *)(a1 + 96);
      }
      sub_1E5DD0C58E0(v6[27]);
      sub_1E5DD0C58E0(v6[16]);
      sub_1E5DD1016B0(v6, 0x1F0u);
    }
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 96));
    v1 = (LPVOID *)(a1 + 112);
  }
  v8 = *(_QWORD *)(a1 + 104);
  v9 = v1;
  v10 = *(_QWORD *)a1;
  *v5 = v8;
  *(_QWORD *)(a1 + 104) = 0;
  v11 = *(unsigned int (__fastcall **)(_QWORD, __int64))(v10 + 80);
  if ( v11 && *(_QWORD *)(v8 + 24) && !v3 && v11(*(_QWORD *)(v10 + 88), v8 + 32) )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8280,
      "cache did not store session");
    v9 = (LPVOID *)(a1 + 112);
  }
  if ( *(_BYTE *)(*(_QWORD *)a1 + 9LL) == 1 && (v1 = v9, *(_QWORD *)(*(_QWORD *)(a1 + 112) + 1896LL)) )
  {
    sub_1E5DD1428C0(a1, 0);
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8292,
      "skip freeing handshake and transform");
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8219,
      "=> handshake wrapup: final free");
    sub_1E5DD138F80(a1);
    sub_1E5DD0C58E0(*v1);
    v12 = *(_QWORD *)(a1 + 136);
    *v1 = nullptr;
    if ( v12 )
    {
      sub_1E5DD142950(v12);
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 136));
    }
    *(_QWORD *)(a1 + 136) = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0;
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8238,
      "<= handshake wrapup: final free");
  }
  *(_DWORD *)(a1 + 8) = 27;
  return sub_1E5DD1599B0(
           a1,
           3,
           (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
           8299,
           "<= handshake wrapup");
}

