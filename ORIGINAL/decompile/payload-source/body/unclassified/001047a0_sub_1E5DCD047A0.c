// RVA 0x1047a0  size 17 B  kind function
// class -
// symbol sub_1E5DCD047A0  category unclassified
// body is Hex-Rays output, unmodified: 001047a0.c
// RVA 0x1047A0  EA 0x1E5DCD047A0  size 17
// name sub_1E5DCD047A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DCD047A0(__int64 a1)
{
  return TlsSetValue(dwTlsIndex, *(LPVOID *)(a1 + 16));
}

