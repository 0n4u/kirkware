// RVA 0x589920  size 45 B  kind function
// class -
// symbol sub_1E5DD189920  category unclassified
// body is Hex-Rays output, unmodified: 00589920.c
// RVA 0x589920  EA 0x1E5DD189920  size 45
// name sub_1E5DD189920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD189920(int **a1, __int64 a2)
{
  int v2; // ecx

  *(_QWORD *)(a2 + 16) = a1;
  v2 = **a1;
  *(_DWORD *)(a2 + 8) = v2;
  return v2 == -1073741819 || v2 == -1073741795;
}

