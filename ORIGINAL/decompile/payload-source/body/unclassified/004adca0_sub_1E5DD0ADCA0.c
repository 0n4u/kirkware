// RVA 0x4adca0  size 319 B  kind function
// class -
// symbol sub_1E5DD0ADCA0  category unclassified
// body is Hex-Rays output, unmodified: 004adca0.c
// RVA 0x4ADCA0  EA 0x1E5DD0ADCA0  size 319
// name sub_1E5DD0ADCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ADCA0(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int a5)
{
  unsigned __int8 *v6; // rcx
  const void *v9; // rdx
  const void *v10; // rdx
  const void *v11; // rdx
  const void *v12; // rdx
  const void *v13; // rdx

  v6 = (unsigned __int8 *)(a1 + 608);
  *(_DWORD *)v6 = *(_DWORD *)a2;
  v6[4] = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a1 + 613) = sub_1E5DD0ABF00(v6);
  if ( a1 + 680 != a3 )
  {
    v9 = (const void *)a3;
    if ( *(_QWORD *)(a3 + 24) > 0xFu )
      v9 = *(const void **)a3;
    sub_1E5DCC2A700(a1 + 680, v9, *(_QWORD *)(a3 + 16));
  }
  if ( a1 + 712 != a3 + 32 )
  {
    v10 = (const void *)(a3 + 32);
    if ( *(_QWORD *)(a3 + 56) > 0xFu )
      v10 = *(const void **)(a3 + 32);
    sub_1E5DCC2A700(a1 + 712, v10, *(_QWORD *)(a3 + 48));
  }
  if ( a1 + 744 != a3 + 64 )
  {
    v11 = (const void *)(a3 + 64);
    if ( *(_QWORD *)(a3 + 88) > 0xFu )
      v11 = *(const void **)(a3 + 64);
    sub_1E5DCC2A700(a1 + 744, v11, *(_QWORD *)(a3 + 80));
  }
  if ( a1 + 776 != a3 + 96 )
  {
    v12 = (const void *)(a3 + 96);
    if ( *(_QWORD *)(a3 + 120) > 0xFu )
      v12 = *(const void **)(a3 + 96);
    sub_1E5DCC2A700(a1 + 776, v12, *(_QWORD *)(a3 + 112));
  }
  *(_BYTE *)(a1 + 808) = *(_BYTE *)(a3 + 128);
  *(_BYTE *)(a1 + 809) = *(_BYTE *)(a3 + 129);
  if ( a1 + 816 != a3 + 136 )
  {
    v13 = (const void *)(a3 + 136);
    if ( *(_QWORD *)(a3 + 160) > 0xFu )
      v13 = *(const void **)(a3 + 136);
    sub_1E5DCC2A700(a1 + 816, v13, *(_QWORD *)(a3 + 152));
  }
  *(_BYTE *)(a1 + 848) = *(_BYTE *)(a3 + 168);
  *(_BYTE *)(a1 + 952) = a4;
  *(_DWORD *)(a1 + 956) = a5;
  return a5;
}

