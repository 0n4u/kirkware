// RVA 0x52ffb0  size 120 B  kind function
// class -
// symbol sub_1E5DD12FFB0  category unclassified
// body is Hex-Rays output, unmodified: 0052ffb0.c
// RVA 0x52FFB0  EA 0x1E5DD12FFB0  size 120
// name sub_1E5DD12FFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12FFB0(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v4; // r9d
  unsigned __int64 v5; // rax

  if ( a3 > 0xFFFFFFFF )
    return 4294967196LL;
  v4 = 1;
  if ( a3 >= 0x80 )
  {
    v5 = a3;
    do
    {
      ++v4;
      v5 >>= 8;
    }
    while ( v5 );
  }
  if ( v4 > *a1 - a2 )
    return 4294967188LL;
  do
  {
    *(_BYTE *)--*a1 = a3;
    a3 >>= 8;
  }
  while ( a3 );
  if ( v4 > 1 )
    *(_BYTE *)--*a1 = v4 + 127;
  return (unsigned int)v4;
}

