// RVA 0x516ea0  size 38 B  kind function
// class -
// symbol sub_1E5DD116EA0  category unclassified
// body is Hex-Rays output, unmodified: 00516ea0.c
// RVA 0x516EA0  EA 0x1E5DD116EA0  size 38
// name sub_1E5DD116EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD116EA0(int a1, int a2)
{
  bool result; // al

  if ( (unsigned int)(a1 - 1) <= 0x3FFFFFFE )
    return 1;
  result = 0;
  if ( a2 )
    return (unsigned int)(a1 - 0x40000000) <= 0x3FFFFFFF;
  return result;
}

