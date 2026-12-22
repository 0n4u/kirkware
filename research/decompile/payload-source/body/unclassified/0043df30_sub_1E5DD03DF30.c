// RVA 0x43df30  size 14 B  kind function
// class -
// symbol sub_1E5DD03DF30  category unclassified
// body is Hex-Rays output, unmodified: 0043df30.c
// RVA 0x43DF30  EA 0x1E5DD03DF30  size 14
// name sub_1E5DD03DF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall sub_1E5DD03DF30(__int64 a1, const BYTE *a2, DWORD a3)
{
  return CryptHashData(*(_QWORD *)(a1 + 8), a2, a3, 0);
}

