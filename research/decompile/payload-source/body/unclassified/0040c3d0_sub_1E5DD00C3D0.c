// RVA 0x40c3d0  size 81 B  kind function
// class -
// symbol sub_1E5DD00C3D0  category unclassified
// body is Hex-Rays output, unmodified: 0040c3d0.c
// RVA 0x40C3D0  EA 0x1E5DD00C3D0  size 81
// name sub_1E5DD00C3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C3D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v5;
  *(_DWORD *)(a1 + 16) = sub_1E5DD002160(v5);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = v2;
  return *(unsigned int *)(a1 + 16);
}

