// RVA 0xf40b0  size 148 B  kind function
// class -
// symbol sub_1E5DCCF40B0  category unclassified
// body is Hex-Rays output, unmodified: 000f40b0.c
// RVA 0xF40B0  EA 0x1E5DCCF40B0  size 148
// name sub_1E5DCCF40B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF40B0(__int64 a1, __int64 a2)
{
  *(_BYTE *)a1 = *(_BYTE *)a2;
  sub_1E5DCCDF990(a1 + 8, a2 + 8);
  sub_1E5DCC852B0((_QWORD *)(a1 + 48), (__int64 *)(a2 + 48));
  sub_1E5DCC0F3D0(a1 + 72, a2 + 72);
  return a1;
}

