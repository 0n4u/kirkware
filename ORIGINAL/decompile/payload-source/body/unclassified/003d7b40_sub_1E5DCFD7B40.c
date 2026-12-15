// RVA 0x3d7b40  size 15 B  kind function
// class -
// symbol sub_1E5DCFD7B40  category unclassified
// body is Hex-Rays output, unmodified: 003d7b40.c
// RVA 0x3D7B40  EA 0x1E5DCFD7B40  size 15
// name sub_1E5DCFD7B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7B40(__int64 a1)
{
  __int64 result; // rax

  result = *(int *)(a1 + 168);
  *(_QWORD *)(a1 + 184) -= result;
  return result;
}

