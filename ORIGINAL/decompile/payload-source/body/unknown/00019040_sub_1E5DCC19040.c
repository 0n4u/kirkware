// RVA 0x19040  size 29 B  kind function
// class -
// symbol sub_1E5DCC19040  category unknown
// body is Hex-Rays output, unmodified: 00019040.c
// RVA 0x19040  EA 0x1E5DCC19040  size 29
// name sub_1E5DCC19040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC19040(__int64 a1, float a2, float a3, float a4, int a5)
{
  *(_DWORD *)(a1 + 12) = a5;
  *(float *)a1 = a2;
  *(float *)(a1 + 4) = a3;
  *(float *)(a1 + 8) = a4;
  return a1;
}

