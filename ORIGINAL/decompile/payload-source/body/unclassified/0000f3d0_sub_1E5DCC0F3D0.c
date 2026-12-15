// RVA 0xf3d0  size 48 B  kind function
// class -
// symbol sub_1E5DCC0F3D0  category unclassified
// body is Hex-Rays output, unmodified: 0000f3d0.c
// RVA 0xF3D0  EA 0x1E5DCC0F3D0  size 48
// name sub_1E5DCC0F3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F3D0(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  return a1;
}

