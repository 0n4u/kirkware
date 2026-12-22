// RVA 0x4fe950  size 169 B  kind function
// class -
// symbol sub_1E5DD0FE950  category unclassified
// body is Hex-Rays output, unmodified: 004fe950.c
// RVA 0x4FE950  EA 0x1E5DD0FE950  size 169
// name sub_1E5DD0FE950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE950(unsigned __int16 a1, __int64 a2)
{
  if ( a1 > 0x2004u )
  {
    if ( a1 != 8961 )
    {
      if ( a1 != 9216 && a1 != 9219 && a1 != 9222 )
        return 4294967162LL;
      if ( ((a2 - 128) & 0xFFFFFFFFFFFFFF3FuLL) == 0 && a2 != 320 )
        return (a2 & 7) != 0 ? 0xFFFFFF79 : 0;
      return 4294967161LL;
    }
    if ( ((a2 - 64) & 0xFFFFFFFFFFFFFF3FuLL) != 0 || a2 == 256 )
      return 4294967161LL;
  }
  else
  {
    if ( a1 != 8196 )
    {
      if ( a1 != 4097 && a1 != 4352 && a1 != 4608 && a1 != 4611 && a1 != 4613 )
        return 4294967162LL;
      return (a2 & 7) != 0 ? 0xFFFFFF79 : 0;
    }
    if ( a2 != 256 )
      return 4294967161LL;
  }
  return 0;
}

