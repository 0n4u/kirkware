// RVA 0x44aa0  size 83 B  kind function
// class -
// symbol sub_1E5DCC44AA0  category unknown
// body is Hex-Rays output, unmodified: 00044aa0.c
// RVA 0x44AA0  EA 0x1E5DCC44AA0  size 83
// name sub_1E5DCC44AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC44AA0(__int64 **a1)
{
  __int64 *v1; // rdx
  __int64 *result; // rax
  __int64 *v3; // rdx

  v1 = *a1;
  result = (__int64 *)(*a1)[2];
  if ( *((_BYTE *)result + 25) )
  {
    for ( result = (__int64 *)v1[1]; !*((_BYTE *)result + 25); result = (__int64 *)result[1] )
    {
      if ( v1 != (__int64 *)result[2] )
        break;
      v1 = result;
    }
    *a1 = result;
  }
  else
  {
    v3 = (__int64 *)*result;
    if ( !*(_BYTE *)(*result + 25) )
    {
      do
      {
        result = v3;
        v3 = (__int64 *)*v3;
      }
      while ( !*((_BYTE *)v3 + 25) );
    }
    *a1 = result;
  }
  return result;
}

