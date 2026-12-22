// RVA 0x481120  size 52 B  kind function
// class -
// symbol sub_1E5DD081120  category unclassified
// body is Hex-Rays output, unmodified: 00481120.c
// RVA 0x481120  EA 0x1E5DD081120  size 52
// name sub_1E5DD081120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD081120(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 82) & 0x14) == 0x14 )
  {
    if ( *(_BYTE *)(a1 + 72) == 1 || *(_WORD *)(a1 + 84) == 101 )
    {
      *(_BYTE *)(a1 + 80) = 1;
      return 0;
    }
    else
    {
      *(_BYTE *)(a1 + 80) = 0;
      return 0;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 80) = *(_BYTE *)(a1 + 73) == 5;
    return 0;
  }
}

