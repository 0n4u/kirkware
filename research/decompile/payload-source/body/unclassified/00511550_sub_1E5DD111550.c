// RVA 0x511550  size 102 B  kind function
// class -
// symbol sub_1E5DD111550  category unclassified
// body is Hex-Rays output, unmodified: 00511550.c
// RVA 0x511550  EA 0x1E5DD111550  size 102
// name sub_1E5DD111550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111550(__int64 a1, unsigned __int64 *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // r8

  v5 = (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3;
  if ( v5 <= a4 )
  {
    *a2 = v5;
    if ( *(_WORD *)(a1 + 202) )
    {
      if ( *(_QWORD *)(a1 + 56) )
      {
        if ( *(_QWORD *)(a1 + 72) )
          return sub_1E5DD10B530(a1 + 192, a3, v5);
        else
          return sub_1E5DD10B550(a1 + 192, a3, v5);
      }
      else
      {
        return 4294967186LL;
      }
    }
    else
    {
      return 4294946944LL;
    }
  }
  else
  {
    *a2 = 0;
    return 4294947072LL;
  }
}

