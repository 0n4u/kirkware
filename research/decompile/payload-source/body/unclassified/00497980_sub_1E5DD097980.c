// RVA 0x497980  size 64 B  kind function
// class -
// symbol sub_1E5DD097980  category unclassified
// body is Hex-Rays output, unmodified: 00497980.c
// RVA 0x497980  EA 0x1E5DD097980  size 64
// name sub_1E5DD097980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD097980(__int64 a1, _BYTE *a2)
{
  if ( sub_1E5DD0944D0((_DWORD *)a1) == -1 )
    return 11;
  *a2 = *(_BYTE *)(a1 + 4) - 1;
  return 0;
}

