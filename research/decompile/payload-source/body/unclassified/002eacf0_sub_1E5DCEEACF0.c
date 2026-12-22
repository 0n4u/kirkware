// RVA 0x2eacf0  size 119 B  kind function
// class -
// symbol sub_1E5DCEEACF0  category unclassified
// body is Hex-Rays output, unmodified: 002eacf0.c
// RVA 0x2EACF0  EA 0x1E5DCEEACF0  size 119
// name sub_1E5DCEEACF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCEEACF0(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 *i; // rbx

  for ( i = a1; i != a2; i += 3 )
  {
    if ( a3 != i )
    {
      sub_1E5DCC2A450(a3);
      *a3 = *i;
      a3[1] = i[1];
      a3[2] = i[2];
      *i = 0;
      i[1] = 0;
      i[2] = 0;
    }
    a3 += 3;
  }
  return a3;
}

