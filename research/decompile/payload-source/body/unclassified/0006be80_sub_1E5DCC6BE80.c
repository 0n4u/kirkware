// RVA 0x6be80  size 176 B  kind function
// class -
// symbol sub_1E5DCC6BE80  category unclassified
// body is Hex-Rays output, unmodified: 0006be80.c
// RVA 0x6BE80  EA 0x1E5DCC6BE80  size 176
// name sub_1E5DCC6BE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6BE80(__int64 *a1)
{
  if ( (unsigned int)(*a1 >> 47) == -13 )
    return (*a1 & 0x7FFFFFFFFFFFLL) + 48;
  if ( (unsigned int)(*a1 >> 47) == -4 )
    return *a1 & 0x7FFFFFFFFFFFLL;
  if ( (unsigned int)(*a1 >> 47) + 4 <= 0xFFFFFFF6 )
    return 0;
  return *a1 & 0x7FFFFFFFFFFFLL;
}

