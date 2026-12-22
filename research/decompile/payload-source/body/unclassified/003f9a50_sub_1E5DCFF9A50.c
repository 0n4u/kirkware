// RVA 0x3f9a50  size 82 B  kind function
// class -
// symbol sub_1E5DCFF9A50  category unclassified
// body is Hex-Rays output, unmodified: 003f9a50.c
// RVA 0x3F9A50  EA 0x1E5DCFF9A50  size 82
// name sub_1E5DCFF9A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9A50(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = a2;
  sub_1E5DCFFDB20(a2 + 1136, a1, a1 + 64);
  result = *(_QWORD *)(a2 + 992);
  if ( result )
  {
    result = *(_QWORD *)(result + 128);
    if ( result )
      return ((__int64 (__fastcall *)(__int64, __int64))result)(a1, a2);
  }
  return result;
}

