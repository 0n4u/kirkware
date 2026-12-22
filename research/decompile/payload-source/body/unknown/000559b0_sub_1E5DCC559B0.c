// RVA 0x559b0  size 102 B  kind function
// class -
// symbol sub_1E5DCC559B0  category unknown
// body is Hex-Rays output, unmodified: 000559b0.c
// RVA 0x559B0  EA 0x1E5DCC559B0  size 102
// name sub_1E5DCC559B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC559B0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // [rsp+20h] [rbp-28h]

  qword_1E5DD3EA3C8(a1, a3);
  if ( a2 <= 0 )
    v4 = a2 - 1;
  else
    v4 = a2;
  return qword_1E5DD3EA110(a1, v4);
}

