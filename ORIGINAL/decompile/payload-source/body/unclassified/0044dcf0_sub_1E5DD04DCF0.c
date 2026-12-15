// RVA 0x44dcf0  size 36 B  kind function
// class -
// symbol sub_1E5DD04DCF0  category unclassified
// body is Hex-Rays output, unmodified: 0044dcf0.c
// RVA 0x44DCF0  EA 0x1E5DD04DCF0  size 36
// name sub_1E5DD04DCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04DCF0(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( a1 && a2 && (a3 != 16 || *(_WORD *)(a1 + 640)) )
    return a3 & *(_DWORD *)(a2 + 8);
  else
    return 0;
}

