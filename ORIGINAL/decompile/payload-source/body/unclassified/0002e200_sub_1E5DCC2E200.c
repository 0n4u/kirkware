// RVA 0x2e200  size 14 B  kind function
// class -
// symbol sub_1E5DCC2E200  category unclassified
// body is Hex-Rays output, unmodified: 0002e200.c
// RVA 0x2E200  EA 0x1E5DCC2E200  size 14
// name sub_1E5DCC2E200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2E200(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 != a1[1] )
    a1[1] = result;
  return result;
}

