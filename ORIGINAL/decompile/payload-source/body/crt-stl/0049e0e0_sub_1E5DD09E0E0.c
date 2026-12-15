// RVA 0x49e0e0  size 142 B  kind function
// class -
// symbol sub_1E5DD09E0E0  category crt-stl
// body is Hex-Rays output, unmodified: 0049e0e0.c
// RVA 0x49E0E0  EA 0x1E5DD09E0E0  size 142
// name sub_1E5DD09E0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD09E0E0(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  char result; // al

  if ( a3 && a1 > 0x30 )
  {
    if ( a2 > 0x10 )
    {
      if ( a2 > 0x30 )
        return 2;
      else
        return 2 * (a1 > 0x50);
    }
    else
    {
      return 2 * (a1 > 0x3E8);
    }
  }
  else
  {
    result = 0;
    if ( a2 > 0x20 )
    {
      if ( a2 > 0x30 )
      {
        if ( a2 > 0x40 )
        {
          if ( a2 > 0x50 )
          {
            if ( a2 > 0x21C )
              return a1 > 0x20;
            else
              return a1 > 0x30;
          }
          else
          {
            return a1 > 0x80;
          }
        }
        else
        {
          return a1 > 0xE0;
        }
      }
      else
      {
        return a1 > 0x1A0;
      }
    }
  }
  return result;
}

