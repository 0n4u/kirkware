// RVA 0x410c40  size 80 B  kind function
// class -
// symbol sub_1E5DD010C40  category unclassified
// body is Hex-Rays output, unmodified: 00410c40.c
// RVA 0x410C40  EA 0x1E5DD010C40  size 80
// name sub_1E5DD010C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD010C40(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)a1 - *(_QWORD *)a2;
  if ( v2 >= 0x8637BD05AF6LL )
    return 0x7FFFFFFFFFFFFFFFLL;
  if ( v2 > (__int64)0xFFFFF79C842FA50AuLL )
    return 1000000 * v2 + *(int *)(a1 + 8) - (__int64)*(int *)(a2 + 8);
  return 0x8000000000000000uLL;
}

