// RVA 0x318de0  size 49 B  kind function
// class -
// symbol sub_1E5DCF18DE0  category unclassified
// body is Hex-Rays output, unmodified: 00318de0.c
// RVA 0x318DE0  EA 0x1E5DCF18DE0  size 49
// name sub_1E5DCF18DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF18DE0(__int64 a1, unsigned __int64 a2)
{
  if ( (__int64)(*((_QWORD *)&xmmword_1E5DD76E4D0 + 1) - xmmword_1E5DD76E4D0) >> 6 <= a2 )
    sub_1E5DCCD2C60();
  return xmmword_1E5DD76E4D0 + (a2 << 6);
}

