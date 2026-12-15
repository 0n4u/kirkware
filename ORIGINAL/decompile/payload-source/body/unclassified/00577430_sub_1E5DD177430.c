// RVA 0x577430  size 47 B  kind function
// class -
// symbol sub_1E5DD177430  category unclassified
// body is Hex-Rays output, unmodified: 00577430.c
// RVA 0x577430  EA 0x1E5DD177430  size 47
// name sub_1E5DD177430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD177430(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 456) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 456) &= ~1u;
    sub_1E5DCD2BFC0(*(__int64 **)(a2 + 448));
  }
}

