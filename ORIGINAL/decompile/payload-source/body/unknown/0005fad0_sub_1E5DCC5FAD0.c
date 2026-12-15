// RVA 0x5fad0  size 42 B  kind function
// class -
// symbol sub_1E5DCC5FAD0  category unknown
// body is Hex-Rays output, unmodified: 0005fad0.c
// RVA 0x5FAD0  EA 0x1E5DCC5FAD0  size 42
// name sub_1E5DCC5FAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5FAD0(__int64 a1, __int64 a2, _QWORD *a3)
{
  sub_1E5DCC0F400(a1, a2);
  *(_QWORD *)(a1 + 32) = *a3;
  return a1;
}

