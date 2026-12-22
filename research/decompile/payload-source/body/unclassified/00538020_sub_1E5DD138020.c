// RVA 0x538020  size 499 B  kind function
// class -
// symbol sub_1E5DD138020  category unclassified
// body is Hex-Rays output, unmodified: 00538020.c
// RVA 0x538020  EA 0x1E5DD138020  size 499
// name sub_1E5DD138020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138020(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  LPVOID *v4; // rdi
  void *v5; // rcx
  LPVOID *v6; // rdi
  void *v7; // rcx
  _BYTE *v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      5521,
      (__int64)"=> free");
    v2 = *(void **)(a1 + 336);
    if ( v2 )
    {
      sub_1E5DD1016D0(v2, 0x417Du);
      *(_QWORD *)(a1 + 336) = 0;
    }
    v3 = *(void **)(a1 + 184);
    if ( v3 )
    {
      sub_1E5DD1016D0(v3, 0x417Du);
      *(_QWORD *)(a1 + 184) = 0;
    }
    if ( *(_QWORD *)(a1 + 136) )
    {
      ((void (*)(void))sub_1E5DD142950)();
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 136));
    }
    if ( *(_QWORD *)(a1 + 112) )
    {
      sub_1E5DD138F80(a1);
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 112));
      sub_1E5DD142950(*(_QWORD *)(a1 + 144));
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 144));
      v4 = *(LPVOID **)(a1 + 104);
      if ( v4 )
      {
        v5 = v4[14];
        if ( v5 )
        {
          sub_1E5DD15F540(v5);
          sub_1E5DD0C58E0(v4[14]);
          v4[14] = nullptr;
        }
        sub_1E5DD0C58E0(v4[27]);
        sub_1E5DD0C58E0(v4[16]);
        sub_1E5DD1016B0(v4, 0x1F0u);
      }
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 104));
    }
    sub_1E5DD142950(*(_QWORD *)(a1 + 152));
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 152));
    v6 = *(LPVOID **)(a1 + 96);
    if ( v6 )
    {
      v7 = v6[14];
      if ( v7 )
      {
        sub_1E5DD15F540(v7);
        sub_1E5DD0C58E0(v6[14]);
        v6[14] = nullptr;
      }
      sub_1E5DD0C58E0(v6[27]);
      sub_1E5DD0C58E0(v6[16]);
      sub_1E5DD1016B0(v6, 0x1F0u);
      sub_1E5DD0C58E0(*(LPVOID *)(a1 + 96));
    }
    v8 = *(_BYTE **)(a1 + 432);
    if ( v8 )
    {
      v9 = -1;
      do
        ++v9;
      while ( v8[v9] );
      sub_1E5DD1016D0(v8, v9);
    }
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 448));
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      5583,
      (__int64)"<= free");
    return sub_1E5DD1016B0((void *)a1, 0x238u);
  }
  return result;
}

