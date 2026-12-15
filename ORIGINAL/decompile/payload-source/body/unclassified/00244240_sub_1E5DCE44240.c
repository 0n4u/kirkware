// RVA 0x244240  size 106 B  kind function
// class -
// symbol sub_1E5DCE44240  category unclassified
// body is Hex-Rays output, unmodified: 00244240.c
// RVA 0x244240  EA 0x1E5DCE44240  size 106
// name sub_1E5DCE44240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE44240()
{
  __int64 v0; // rax
  int v1; // ecx

  v0 = qword_1E5DD76B7C0;
  if ( !*(_BYTE *)(qword_1E5DD76B7C0 + 1776) )
    return 0;
  v1 = *(_DWORD *)(qword_1E5DD76B7C0 + 1784);
  if ( !v1 || !*(_DWORD *)(qword_1E5DD76B7C0 + 1788) )
    return 0;
  *(_DWORD *)(qword_1E5DD76B7C0 + 1792) = 2;
  if ( v1 != 2 )
    return 0;
  *(_DWORD *)(v0 + 1780) = 0;
  *(_DWORD *)(v0 + 1788) = 0;
  *(_QWORD *)(v0 + 1808) = 0;
  *(_QWORD *)(v0 + 1816) = 0;
  return 1;
}

