// RVA 0x5178a0  size 47 B  kind function
// class -
// symbol sub_1E5DD1178A0  category unclassified
// body is Hex-Rays output, unmodified: 005178a0.c
// RVA 0x5178A0  EA 0x1E5DD1178A0  size 47
// name sub_1E5DD1178A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1178A0(int a1, __int64 a2, unsigned __int64 a3, __int64 (*a4)(void))
{
  __int64 v4; // rax

  v4 = 0;
  if ( !a3 )
    return a4();
  while ( a1 != *(__int16 *)(a2 + 4 * v4) )
  {
    if ( ++v4 >= a3 )
      return a4();
  }
  return (unsigned int)*(__int16 *)(a2 + 4 * v4 + 2);
}

