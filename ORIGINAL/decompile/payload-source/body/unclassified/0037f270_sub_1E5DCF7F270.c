// RVA 0x37f270  size 70 B  kind function
// class -
// symbol sub_1E5DCF7F270  category unclassified
// body is Hex-Rays output, unmodified: 0037f270.c
// RVA 0x37F270  EA 0x1E5DCF7F270  size 70
// name sub_1E5DCF7F270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F270(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 28);
  sub_1E5DCF862F0(a1, a2, 0);
  return sub_1E5DCF862F0(a1, a2, 1);
}

