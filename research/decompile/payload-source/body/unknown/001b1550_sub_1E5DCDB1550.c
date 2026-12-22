// RVA 0x1b1550  size 79 B  kind function
// class -
// symbol sub_1E5DCDB1550  category unknown
// body is Hex-Rays output, unmodified: 001b1550.c
// RVA 0x1B1550  EA 0x1E5DCDB1550  size 79
// name sub_1E5DCDB1550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB1550(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // ecx

  v2 = 1;
  if ( a2 < 0xA )
    return v2;
  while ( a2 >= 0x64 )
  {
    if ( a2 < 0x3E8 )
      return v2 + 2;
    if ( a2 < 0x2710 )
      return v2 + 3;
    v2 += 4;
    a2 /= 0x2710u;
    if ( a2 < 0xA )
      return v2;
  }
  return v2 + 1;
}

