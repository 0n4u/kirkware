// RVA 0x2446e0  size 72 B  kind function
// class -
// symbol sub_1E5DCE446E0  category unclassified
// body is Hex-Rays output, unmodified: 002446e0.c
// RVA 0x2446E0  EA 0x1E5DCE446E0  size 72
// name sub_1E5DCE446E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE446E0()
{
  __int64 v0; // r8
  __int64 *v1; // rdx
  __int64 *i; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  v0 = qword_1E5DD76B7C0;
  v1 = *(__int64 **)(qword_1E5DD76B7C0 + 704);
  for ( i = *(__int64 **)(qword_1E5DD76B7C0 + 696); i != v1; *(_BYTE *)(v3 + 17) = 0 )
    v3 = *i++;
  result = *(_QWORD *)(v0 + 696);
  if ( result != *(_QWORD *)(v0 + 704) )
    *(_QWORD *)(v0 + 704) = result;
  return result;
}

