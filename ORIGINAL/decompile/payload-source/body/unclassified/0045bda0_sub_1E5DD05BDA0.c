// RVA 0x45bda0  size 57 B  kind function
// class -
// symbol sub_1E5DD05BDA0  category unclassified
// body is Hex-Rays output, unmodified: 0045bda0.c
// RVA 0x45BDA0  EA 0x1E5DD05BDA0  size 57
// name sub_1E5DD05BDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05BDA0(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unsigned __int64)(a2 - 1) > 0x3F || a6 > 0x40 )
    return 0xFFFFFFFFLL;
  else
    return sub_1E5DD060280(a1, a3, a5, (unsigned __int8)a2, a4, a6, a7, a8);
}

