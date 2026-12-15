// RVA 0x33c130  size 93 B  kind function
// class -
// symbol sub_1E5DCF3C130  category unclassified
// body is Hex-Rays output, unmodified: 0033c130.c
// RVA 0x33C130  EA 0x1E5DCF3C130  size 93
// name sub_1E5DCF3C130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF3C130(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi

  v6 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
  }
  else
  {
    do
    {
      if ( sub_1E5DCF2DDC0(a4, v6) )
        break;
      v6 += 40;
    }
    while ( v6 != a3 );
    *a1 = v6;
  }
  return a1;
}

