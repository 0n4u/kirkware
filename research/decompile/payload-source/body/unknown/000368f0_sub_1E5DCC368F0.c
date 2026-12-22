// RVA 0x368f0  size 31 B  kind function
// class -
// symbol sub_1E5DCC368F0  category unknown
// body is Hex-Rays output, unmodified: 000368f0.c
// RVA 0x368F0  EA 0x1E5DCC368F0  size 31
// name sub_1E5DCC368F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC368F0(__int64 a1, unsigned __int64 a2)
{
  if ( a2 >= 0x100 )
    sub_1E5DCC15010();
  return a1 + (a2 << 8);
}

