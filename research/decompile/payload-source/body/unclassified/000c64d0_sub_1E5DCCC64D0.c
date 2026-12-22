// RVA 0xc64d0  size 206 B  kind function
// class -
// symbol sub_1E5DCCC64D0  category unclassified
// body is Hex-Rays output, unmodified: 000c64d0.c
// RVA 0xC64D0  EA 0x1E5DCCC64D0  size 206
// name sub_1E5DCCC64D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC64D0(unsigned __int8 *a1)
{
  if ( *a1 <= 0x7Fu )
  {
    if ( a1[1] <= 0x7Fu )
    {
      if ( a1[2] <= 0x7Fu )
        return 7;
      else
        return 9;
    }
    else if ( a1[2] <= 0x7Fu )
    {
      return 10;
    }
    else
    {
      return 11;
    }
  }
  else if ( a1[1] <= 0x7Fu )
  {
    if ( a1[2] <= 0x7Fu )
      return 12;
    else
      return 13;
  }
  else if ( a1[2] <= 0x7Fu )
  {
    return 14;
  }
  else
  {
    return 15;
  }
}

