// RVA 0xe2b50  size 62 B  kind function
// class -
// symbol sub_1E5DCCE2B50  category unclassified
// body is Hex-Rays output, unmodified: 000e2b50.c
// RVA 0xE2B50  EA 0x1E5DCCE2B50  size 62
// name sub_1E5DCCE2B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2B50(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // r9

  v3 = *(_QWORD *)(a1 + 48);
  if ( a3 + *(_QWORD *)(v3 + 136) > *(_QWORD *)(v3 + 320) )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0((void **)(v3 + 120), a2, a3);
  return 0;
}

