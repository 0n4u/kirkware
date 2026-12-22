// RVA 0x37a300  size 25 B  kind function
// class -
// symbol sub_1E5DCF7A300  category unclassified
// body is Hex-Rays output, unmodified: 0037a300.c
// RVA 0x37A300  EA 0x1E5DCF7A300  size 25
// name sub_1E5DCF7A300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7A300(__int64 a1, __int64 a2, int a3)
{
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 8) = a3;
  return 0;
}

