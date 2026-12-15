// RVA 0x134240  size 63 B  kind function
// class -
// symbol sub_1E5DCD34240  category unclassified
// body is Hex-Rays output, unmodified: 00134240.c
// RVA 0x134240  EA 0x1E5DCD34240  size 63
// name sub_1E5DCD34240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD34240(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // r10
  __int64 v6; // rax

  if ( (int)a4 > 0 )
  {
    v5 = a1;
    a4 = (unsigned int)a4;
    do
    {
      if ( a5 > 0LL )
      {
        v6 = 0;
        do
          *(_BYTE *)(v5 + v6++) = *a2;
        while ( v6 < a5 );
      }
      v5 += a5;
      ++a2;
      --a4;
    }
    while ( a4 );
  }
  return a1;
}

