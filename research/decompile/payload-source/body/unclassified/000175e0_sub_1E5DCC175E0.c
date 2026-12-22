// RVA 0x175e0  size 104 B  kind function
// class -
// symbol sub_1E5DCC175E0  category unclassified
// body is Hex-Rays output, unmodified: 000175e0.c
// RVA 0x175E0  EA 0x1E5DCC175E0  size 104
// name sub_1E5DCC175E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC175E0(unsigned int a1)
{
  if ( a1 >= 0x5F5E100 )
    return 9;
  if ( a1 >= 0x989680 )
    return 8;
  if ( a1 >= 0xF4240 )
    return 7;
  if ( a1 >= 0x186A0 )
    return 6;
  if ( a1 >= 0x2710 )
    return 5;
  if ( a1 >= 0x3E8 )
    return 4;
  if ( a1 < 0x64 )
    return 2 - (unsigned int)(a1 < 0xA);
  return 3;
}

