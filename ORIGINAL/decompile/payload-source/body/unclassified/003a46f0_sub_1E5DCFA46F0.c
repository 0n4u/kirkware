// RVA 0x3a46f0  size 21 B  kind function
// class -
// symbol sub_1E5DCFA46F0  category unclassified
// body is Hex-Rays output, unmodified: 003a46f0.c
// RVA 0x3A46F0  EA 0x1E5DCFA46F0  size 21
// name sub_1E5DCFA46F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFA46F0(__int64 a1)
{
  _BYTE *result; // rax

  result = *(_BYTE **)(a1 + 232);
  if ( result )
  {
    if ( *result == 47 )
      ++result;
  }
  return result;
}

