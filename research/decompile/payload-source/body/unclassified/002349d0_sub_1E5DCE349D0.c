// RVA 0x2349d0  size 72 B  kind function
// class -
// symbol sub_1E5DCE349D0  category unclassified
// body is Hex-Rays output, unmodified: 002349d0.c
// RVA 0x2349D0  EA 0x1E5DCE349D0  size 72
// name sub_1E5DCE349D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE349D0(__int64 a1)
{
  __int64 *v1; // r8
  __int64 *i; // rax
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(__int64 **)(a1 + 704);
  for ( i = *(__int64 **)(a1 + 696); i != v1; *(_BYTE *)(v3 + 17) = 0 )
    v3 = *i++;
  result = *(_QWORD *)(a1 + 696);
  if ( result != *(_QWORD *)(a1 + 704) )
    *(_QWORD *)(a1 + 704) = result;
  return result;
}

