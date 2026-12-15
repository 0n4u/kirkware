// RVA 0x543940  size 39 B  kind function
// class -
// symbol sub_1E5DD143940  category unclassified
// body is Hex-Rays output, unmodified: 00543940.c
// RVA 0x543940  EA 0x1E5DD143940  size 39
// name sub_1E5DD143940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DD143940(_WORD *a1, int a2, int a3)
{
  __int16 result; // ax

  if ( a2 == 1 )
  {
    result = (a3 == 770) + 513;
    LOWORD(a3) = ~(a3 - result);
  }
  *a1 = __ROR2__(a3, 8);
  return result;
}

