// RVA 0x448bf0  size 67 B  kind function
// class -
// symbol sub_1E5DD048BF0  category unclassified
// body is Hex-Rays output, unmodified: 00448bf0.c
// RVA 0x448BF0  EA 0x1E5DD048BF0  size 67
// name sub_1E5DD048BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD048BF0(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( !a1 )
    return 0;
  if ( a2 >= 0xFFFFFFFFFFFFFFFFuLL / a3 )
  {
    sub_1E5DD045270(a1, "Potential overflow in png_zalloc()");
    return 0;
  }
  return sub_1E5DD04DF60(a1, a2 * (unsigned __int64)a3);
}

