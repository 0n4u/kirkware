// RVA 0x542360  size 37 B  kind function
// class -
// symbol sub_1E5DD142360  category unclassified
// body is Hex-Rays output, unmodified: 00542360.c
// RVA 0x542360  EA 0x1E5DD142360  size 37
// name sub_1E5DD142360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DD142360(_WORD *a1, int a2)
{
  __int16 result; // ax

  result = __ROR2__(*a1, 8);
  if ( a2 == 1 )
    return ~(result - ((result == -257) + 513));
  return result;
}

