// RVA 0x3b55e0  size 39 B  kind function
// class -
// symbol sub_1E5DCFB55E0  category unclassified
// body is Hex-Rays output, unmodified: 003b55e0.c
// RVA 0x3B55E0  EA 0x1E5DCFB55E0  size 39
// name sub_1E5DCFB55E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB55E0(__int64 *a1)
{
  __int64 v1; // r8
  int v2; // edx

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 492);
  *((_DWORD *)a1 + 6) = v2;
  *((_DWORD *)a1 + 7) = *(_DWORD *)(v1 + 496) - v2;
  a1[4] = *(_QWORD *)(v1 + 504);
  return 0;
}

