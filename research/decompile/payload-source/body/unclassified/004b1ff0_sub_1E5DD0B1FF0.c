// RVA 0x4b1ff0  size 31 B  kind function
// class -
// symbol sub_1E5DD0B1FF0  category unclassified
// body is Hex-Rays output, unmodified: 004b1ff0.c
// RVA 0x4B1FF0  EA 0x1E5DD0B1FF0  size 31
// name sub_1E5DD0B1FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1FF0(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a1 + 8) == -1 )
    return 3;
  else
    return sub_1E5DD0B2080(0, a2, *(unsigned int *)(a1 + 8), a1 + 96);
}

