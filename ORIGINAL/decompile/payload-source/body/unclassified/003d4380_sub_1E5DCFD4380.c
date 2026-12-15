// RVA 0x3d4380  size 73 B  kind function
// class -
// symbol sub_1E5DCFD4380  category unclassified
// body is Hex-Rays output, unmodified: 003d4380.c
// RVA 0x3D4380  EA 0x1E5DCFD4380  size 73
// name sub_1E5DCFD4380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD4380(int *a1, __int64 a2)
{
  int v3; // edi
  int v4; // ebx

  v3 = 4 * *a1;
  v4 = 4 * a1[1];
  sub_1E5DCFD5940(a2, (unsigned int)(char)(*a1 >> 6), (unsigned int)(char)(a1[1] >> 6));
  *(_DWORD *)(a2 + 76) = v4;
  *(_DWORD *)(a2 + 72) = v3;
  return 0;
}

