// RVA 0x376700  size 34 B  kind function
// class -
// symbol sub_1E5DCF76700  category unclassified
// body is Hex-Rays output, unmodified: 00376700.c
// RVA 0x376700  EA 0x1E5DCF76700  size 34
// name sub_1E5DCF76700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76700(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( !a1 )
    return 0;
  result = *a1;
  if ( !*a1 )
    return 0;
  while ( *(_QWORD *)(result + 16) != a2 )
  {
    result = *(_QWORD *)(result + 8);
    if ( !result )
      return 0;
  }
  return result;
}

