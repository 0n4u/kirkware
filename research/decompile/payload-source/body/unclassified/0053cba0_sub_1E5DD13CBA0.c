// RVA 0x53cba0  size 130 B  kind function
// class -
// symbol sub_1E5DD13CBA0  category unclassified
// body is Hex-Rays output, unmodified: 0053cba0.c
// RVA 0x53CBA0  EA 0x1E5DD13CBA0  size 130
// name sub_1E5DD13CBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13CBA0(unsigned __int16 *a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // ecx
  unsigned __int16 *v4; // rsi
  unsigned __int64 i; // rbx

  v2 = 0;
  v3 = 0;
  if ( *a1 )
  {
    v4 = a1;
    do
    {
      for ( i = 0; i < v2; ++i )
      {
        if ( *v4 == a1[i] )
        {
          sub_1E5DCDC4410((int)" entry(%04x,%zu) is duplicated at %zu\n", *v4, i, v2);
          v3 = -1;
        }
      }
      v4 = &a1[++v2];
    }
    while ( *v4 );
  }
  return v3;
}

