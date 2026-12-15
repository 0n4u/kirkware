// RVA 0x3e7420  size 33 B  kind function
// class -
// symbol sub_1E5DCFE7420  category unclassified
// body is Hex-Rays output, unmodified: 003e7420.c
// RVA 0x3E7420  EA 0x1E5DCFE7420  size 33
// name sub_1E5DCFE7420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCFE7420(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 352);
  if ( !result )
    return nullptr;
  while ( *result != a2 )
  {
    result = (_QWORD *)result[1];
    if ( !result )
      return nullptr;
  }
  return result;
}

