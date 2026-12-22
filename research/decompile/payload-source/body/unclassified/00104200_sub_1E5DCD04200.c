// RVA 0x104200  size 17 B  kind function
// class -
// symbol sub_1E5DCD04200  category unclassified
// body is Hex-Rays output, unmodified: 00104200.c
// RVA 0x104200  EA 0x1E5DCD04200  size 17
// name sub_1E5DCD04200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DCD04200(__int64 a1)
{
  return TlsSetValue(dword_1E5DD76E708, *(LPVOID *)(a1 + 16));
}

