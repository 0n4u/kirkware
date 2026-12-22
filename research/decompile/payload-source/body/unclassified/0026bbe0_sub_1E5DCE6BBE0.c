// RVA 0x26bbe0  size 28 B  kind function
// class -
// symbol sub_1E5DCE6BBE0  category unclassified
// body is Hex-Rays output, unmodified: 0026bbe0.c
// RVA 0x26BBE0  EA 0x1E5DCE6BBE0  size 28
// name sub_1E5DCE6BBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6BBE0(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 216);
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(v1 + 8);
  *(_QWORD *)(a1 + 216) = v1 + 16;
  return 1;
}

