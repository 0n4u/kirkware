// RVA 0x135320  size 220 B  kind function
// class -
// symbol sub_1E5DCD35320  category unclassified
// body is Hex-Rays output, unmodified: 00135320.c
// RVA 0x135320  EA 0x1E5DCD35320  size 220
// name sub_1E5DCD35320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35320(__int64 a1, __int64 a2)
{
  int v2; // r10d
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int *v7; // rcx
  int v8; // r8d
  int v9; // eax
  int v10; // edx

  v2 = *(_DWORD *)(a1 + 24);
  v5 = (2 * (v2 & 0x5555)) | (v2 >> 1) & 0x5555;
  v6 = (16 * ((4 * (v5 & 0x3333)) & 0xF0F | (v5 >> 2) & 0x303))
     | (((4 * (v5 & 0x3333)) | (v5 >> 2) & 0x3333) >> 4) & 0xF0F;
  v7 = (int *)(a2 + 1096);
  v8 = (v6 >> 8) | ((unsigned __int8)v6 << 8);
  v9 = 10;
  if ( v8 >= *(_DWORD *)(a2 + 1096) )
  {
    do
    {
      ++v9;
      ++v7;
    }
    while ( v8 >= *v7 );
    if ( v9 >= 16 )
      return 0xFFFFFFFFLL;
  }
  v10 = (v8 >> (16 - v9)) - *(unsigned __int16 *)(a2 + 2LL * v9 + 1024) + *(unsigned __int16 *)(a2 + 2LL * v9 + 1124);
  if ( v10 >= 288 || *(unsigned __int8 *)(v10 + a2 + 1156) != v9 )
    return 0xFFFFFFFFLL;
  *(_DWORD *)(a1 + 16) -= v9;
  *(_DWORD *)(a1 + 24) = (unsigned int)v2 >> v9;
  return *(unsigned __int16 *)(a2 + 2LL * v10 + 1444);
}

