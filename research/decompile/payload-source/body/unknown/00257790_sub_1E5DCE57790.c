// RVA 0x257790  size 74 B  kind function
// class -
// symbol sub_1E5DCE57790  category unknown
// body is Hex-Rays output, unmodified: 00257790.c
// RVA 0x257790  EA 0x1E5DCE57790  size 74
// name sub_1E5DCE57790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE57790(char a1)
{
  if ( (a1 & 0xFE) == 0xFC )
    return 6;
  if ( (a1 & 0xFC) == 0xF8 )
    return 5;
  if ( (a1 & 0xF8) == 0xF0 )
    return 4;
  if ( (a1 & 0xF0) == 0xE0 )
    return 3;
  return (unsigned int)((a1 & 0xE0) == 0xC0) + 1;
}

