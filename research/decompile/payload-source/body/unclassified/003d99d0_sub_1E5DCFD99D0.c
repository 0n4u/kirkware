// RVA 0x3d99d0  size 423 B  kind function
// class -
// symbol sub_1E5DCFD99D0  category unclassified
// body is Hex-Rays output, unmodified: 003d99d0.c
// RVA 0x3D99D0  EA 0x1E5DCFD99D0  size 423
// name sub_1E5DCFD99D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD99D0(__int64 a1, int a2, int a3, int a4, int a5)
{
  char v5; // al
  unsigned __int8 v6; // r10
  int v7; // r11d
  int v9; // edi
  int v10; // ebx
  int v11; // r8d

  v5 = *(_BYTE *)(a1 + 12);
  v6 = 0;
  v7 = 0;
  if ( v5 )
  {
    if ( (unsigned __int8)(v5 - 1) <= 0xFDu )
      return 1;
    if ( a2 >= 0 && a2 < a4 )
    {
      if ( a3 - 1 >= 0 && a3 - 1 < a5 )
      {
        v7 = 1;
        if ( !*(_BYTE *)(a1 - 16LL * a4 + 12) )
          return 1;
      }
      if ( a3 + 1 >= 0 && a3 + 1 < a5 )
      {
        ++v7;
        if ( !*(_BYTE *)(a1 + 16LL * a4 + 12) )
          return 1;
      }
    }
    v9 = a2 - 1;
    if ( a2 - 1 >= 0 && v9 < a4 && a3 >= 0 && a3 < a5 )
    {
      ++v7;
      if ( !*(_BYTE *)(a1 - 4) )
        return 1;
    }
    if ( ((v10 = a2 + 1, a2 + 1 < 0) || v10 >= a4 || a3 < 0 || a3 >= a5 || (++v7, *(_BYTE *)(a1 + 28)))
      && (v9 < 0 || v9 >= a4 || a3 - 1 < 0 || a3 - 1 >= a5 || (++v7, *(_BYTE *)(a1 - 16LL * a4 - 4)))
      && (v10 < 0 || v10 >= a4 || a3 - 1 < 0 || a3 - 1 >= a5 || (++v7, *(_BYTE *)(a1 - 16LL * a4 + 28)))
      && (v9 < 0 || v9 >= a4 || a3 + 1 < 0 || a3 + 1 >= a5 || (++v7, *(_BYTE *)(a1 + 16LL * a4 - 4)))
      && (v10 < 0 || v10 >= a4 || (v11 = a3 + 1, v11 < 0) || v11 >= a5 || (++v7, *(_BYTE *)(a1 + 16LL * a4 + 28))) )
    {
      return v7 != 8;
    }
    else
    {
      return 1;
    }
  }
  return v6;
}

