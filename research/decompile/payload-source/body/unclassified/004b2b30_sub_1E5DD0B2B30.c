// RVA 0x4b2b30  size 47 B  kind function
// class -
// symbol sub_1E5DD0B2B30  category unclassified
// body is Hex-Rays output, unmodified: 004b2b30.c
// RVA 0x4B2B30  EA 0x1E5DD0B2B30  size 47
// name sub_1E5DD0B2B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2B30(__int64 a1)
{
  LPVOID *v1; // rbx

  v1 = (LPVOID *)(a1 + 8);
  sub_1E5DCD0B010(a1 + 8, a1 + 8, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
  return operator_delete(*v1);
}

