// RVA 0x1b02f0  size 103 B  kind function
// class -
// symbol sub_1E5DCDB02F0  category unknown
// body is Hex-Rays output, unmodified: 001b02f0.c
// RVA 0x1B02F0  EA 0x1E5DCDB02F0  size 103
// name sub_1E5DCDB02F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB02F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    sub_1E5DCCD59F0(a3, a1);
    a3 += 416;
    a1 += 416;
  }
  return a3;
}

