// RVA 0x60130  size 72 B  kind function
// class -
// symbol sub_1E5DCC60130  category unknown
// body is Hex-Rays output, unmodified: 00060130.c
// RVA 0x60130  EA 0x1E5DCC60130  size 72
// name sub_1E5DCC60130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DCC60130(__int64 **a1, __int64 **a2, _QWORD *a3)
{
  __int64 *v3; // r10
  __int64 *v4; // rcx
  __int64 *i; // rax

  v3 = *a1;
  v4 = v3;
  for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( (unsigned __int64)i[4] >= *a3 )
      v4 = i;
    else
      i += 2;
  }
  if ( *((_BYTE *)v4 + 25) || *a3 < (unsigned __int64)v4[4] )
  {
    *a2 = v3;
    return a2;
  }
  else
  {
    *a2 = v4;
    return a2;
  }
}

