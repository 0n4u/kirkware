// RVA 0xe980  size 15 B  kind function
// class -
// symbol sub_1E5DCC0E980  category unclassified
// body is Hex-Rays output, unmodified: 0000e980.c
// RVA 0xE980  EA 0x1E5DCC0E980  size 15
// name sub_1E5DCC0E980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC0E980(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    ReleaseSRWLockShared(*(PSRWLOCK *)a1);
}

