// RVA 0x27f4f0  size 53 B  kind function
// class -
// symbol sub_1E5DCE7F4F0  category unclassified
// body is Hex-Rays output, unmodified: 0027f4f0.c
// RVA 0x27F4F0  EA 0x1E5DCE7F4F0  size 53
// name sub_1E5DCE7F4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7F4F0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v2 = a1[1];
  for ( i = *a1; i != v2; i += 136 )
    result = sub_1E5DCCCA020(i, a2);
  return result;
}

