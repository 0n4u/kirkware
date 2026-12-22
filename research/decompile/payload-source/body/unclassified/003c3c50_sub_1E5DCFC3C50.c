// RVA 0x3c3c50  size 29 B  kind function
// class -
// symbol sub_1E5DCFC3C50  category unclassified
// body is Hex-Rays output, unmodified: 003c3c50.c
// RVA 0x3C3C50  EA 0x1E5DCFC3C50  size 29
// name sub_1E5DCFC3C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC3C50(__int64 a1, int *a2)
{
  __int64 v2; // rax
  int v3; // ecx

  v2 = *(_QWORD *)(a1 + 24);
  a2[1] = 6;
  v3 = *(unsigned __int8 *)(v2 + 5) | (*(unsigned __int8 *)(v2 + 4) << 8);
  *a2 = v3;
  return 0;
}

