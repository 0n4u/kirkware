// RVA 0x37dd10  size 32 B  kind function
// class -
// symbol sub_1E5DCF7DD10  category unclassified
// body is Hex-Rays output, unmodified: 0037dd10.c
// RVA 0x37DD10  EA 0x1E5DCF7DD10  size 32
// name sub_1E5DCF7DD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF7DD10(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(_QWORD *)(a1 + 256) = a2;
  *(_QWORD *)(a1 + 264) = a3;
  *(_DWORD *)(a1 + 272) = a4;
  *(_DWORD *)(a1 + 276) = 0;
}

