// RVA 0x3d7a80  size 28 B  kind function
// class -
// symbol sub_1E5DCFD7A80  category unclassified
// body is Hex-Rays output, unmodified: 003d7a80.c
// RVA 0x3D7A80  EA 0x1E5DCFD7A80  size 28
// name sub_1E5DCFD7A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7A80(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 168) * a2;
  *(_QWORD *)(a1 + 184) = *(_QWORD *)(a1 + 176) - result;
  return result;
}

