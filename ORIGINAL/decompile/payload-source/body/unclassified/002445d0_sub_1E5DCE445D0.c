// RVA 0x2445d0  size 64 B  kind function
// class -
// symbol sub_1E5DCE445D0  category unclassified
// body is Hex-Rays output, unmodified: 002445d0.c
// RVA 0x2445D0  EA 0x1E5DCE445D0  size 64
// name sub_1E5DCE445D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE445D0(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // r8
  __int64 v3; // rdx

  result = *(_QWORD **)(qword_1E5DD76B7C0 + 624);
  v2 = *(_QWORD **)(qword_1E5DD76B7C0 + 632);
  if ( result != v2 )
  {
    while ( 1 )
    {
      v3 = result[1];
      if ( *result == a1 )
        break;
      result += 2;
      if ( result == v2 )
        return result;
    }
    if ( v3 )
      *(_BYTE *)(v3 + 130) = 1;
  }
  return result;
}

