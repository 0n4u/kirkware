// RVA 0x4eaadc  size 37 B  kind function
// class -
// symbol sub_1E5DD0EAADC  category crt-stl
// body is Hex-Rays output, unmodified: 004eaadc.c
// RVA 0x4EAADC  EA 0x1E5DD0EAADC  size 37
// name sub_1E5DD0EAADC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EAADC(__int64 a1)
{
  if ( !a1 || (_UNKNOWN **)a1 == &off_1E5DD1F74F0 )
    return 0x7FFFFFFF;
  else
    return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(a1 + 348));
}

