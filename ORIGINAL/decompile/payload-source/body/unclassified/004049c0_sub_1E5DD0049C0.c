// RVA 0x4049c0  size 157 B  kind function
// class -
// symbol sub_1E5DD0049C0  category unclassified
// body is Hex-Rays output, unmodified: 004049c0.c
// RVA 0x4049C0  EA 0x1E5DD0049C0  size 157
// name sub_1E5DD0049C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0049C0(_BYTE *a1, __int64 a2)
{
  if ( a2 == 2 )
  {
    if ( sub_1E5DCFE8420(a1, "h1", 2) )
      return 8;
    if ( sub_1E5DCFE8420(a1, "h2", 2) )
      return 16;
    if ( sub_1E5DCFE8420(a1, "h3", 2) )
      return 32;
  }
  else if ( a2 == 8 )
  {
    return sub_1E5DCFE8420(a1, "http/1.1", 8) ? 8 : 0;
  }
  return 0;
}

