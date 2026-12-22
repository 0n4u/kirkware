// RVA 0x4189e0  size 74 B  kind function
// class -
// symbol sub_1E5DD0189E0  category unclassified
// body is Hex-Rays output, unmodified: 004189e0.c
// RVA 0x4189E0  EA 0x1E5DD0189E0  size 74
// name sub_1E5DD0189E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0189E0(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v1 = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 1688LL);
  if ( (unsigned int)sub_1E5DD006E60(a1) )
    return 42;
  if ( v2 )
    return (unsigned int)sub_1E5DD019C50(*(unsigned int *)(v2 + 8));
  return v1;
}

