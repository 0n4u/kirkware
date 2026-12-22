// RVA 0x416d60  size 61 B  kind function
// class -
// symbol sub_1E5DD016D60  category unclassified
// body is Hex-Rays output, unmodified: 00416d60.c
// RVA 0x416D60  EA 0x1E5DD016D60  size 61
// name sub_1E5DD016D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD016D60(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 456);
  if ( v1 )
  {
    sub_1E5DCFE2000(*(LPVOID **)(v1 + 7200));
    *(_QWORD *)(v1 + 7200) = 0;
    sub_1E5DCFE8570(v1 + 7208);
  }
  return 0;
}

