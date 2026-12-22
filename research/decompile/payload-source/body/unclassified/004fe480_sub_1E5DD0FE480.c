// RVA 0x4fe480  size 52 B  kind function
// class -
// symbol sub_1E5DD0FE480  category unclassified
// body is Hex-Rays output, unmodified: 004fe480.c
// RVA 0x4FE480  EA 0x1E5DD0FE480  size 52
// name sub_1E5DD0FE480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FE480(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
    sub_1E5DD1016D0(v2);
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  return 0;
}

