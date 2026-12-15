// RVA 0x54a2f0  size 42 B  kind function
// class -
// symbol sub_1E5DD14A2F0  category unclassified
// body is Hex-Rays output, unmodified: 0054a2f0.c
// RVA 0x54A2F0  EA 0x1E5DD14A2F0  size 42
// name sub_1E5DD14A2F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14A2F0(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  v1 = a1[14];
  if ( v1 )
  {
    result = *(_QWORD *)(v1 + 1704);
    if ( result )
      return *(_QWORD *)(result + 8);
  }
  result = *(_QWORD *)(*a1 + 208LL);
  if ( result )
    return *(_QWORD *)(result + 8);
  return result;
}

