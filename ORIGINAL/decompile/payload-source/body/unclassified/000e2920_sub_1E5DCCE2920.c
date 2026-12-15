// RVA 0xe2920  size 88 B  kind function
// class -
// symbol sub_1E5DCCE2920  category unclassified
// body is Hex-Rays output, unmodified: 000e2920.c
// RVA 0xE2920  EA 0x1E5DCCE2920  size 88
// name sub_1E5DCCE2920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2920(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // r9

  v3 = *(_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(v3 + 280) == *(_QWORD *)(v3 + 312) )
    return 0xFFFFFFFFLL;
  if ( a3 + *(_QWORD *)(v3 + 168) > *(_QWORD *)(v3 + 296) )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0((void **)(v3 + 152), a2, a3);
  return 0;
}

