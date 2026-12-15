// RVA 0x368c0  size 35 B  kind function
// class -
// symbol sub_1E5DCC368C0  category unclassified
// body is Hex-Rays output, unmodified: 000368c0.c
// RVA 0x368C0  EA 0x1E5DCC368C0  size 35
// name sub_1E5DCC368C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC368C0(__int64 a1, unsigned __int64 a2)
{
  if ( a2 >= 0x4000 )
    sub_1E5DCC15010();
  return a1 + 192 * a2;
}

