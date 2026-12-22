// RVA 0x27abe0  size 105 B  kind function
// class -
// symbol sub_1E5DCE7ABE0  category unclassified
// body is Hex-Rays output, unmodified: 0027abe0.c
// RVA 0x27ABE0  EA 0x1E5DCE7ABE0  size 105
// name sub_1E5DCE7ABE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7ABE0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 **v3; // r9
  __int64 *i; // rax
  __int64 *j; // r9

  v2 = 0;
  while ( a1 != a2 )
  {
    v3 = (__int64 **)a1[2];
    ++v2;
    if ( *((_BYTE *)v3 + 25) )
    {
      for ( i = (__int64 *)a1[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( a1 != (__int64 *)i[2] )
          break;
        a1 = i;
      }
      a1 = i;
    }
    else
    {
      a1 = (__int64 *)a1[2];
      for ( j = *v3; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        a1 = j;
    }
  }
  return v2;
}

