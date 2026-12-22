// RVA 0x62c50  size 102 B  kind function
// class -
// symbol sub_1E5DCC62C50  category unclassified
// body is Hex-Rays output, unmodified: 00062c50.c
// RVA 0x62C50  EA 0x1E5DCC62C50  size 102
// name sub_1E5DCC62C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC62C50(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 **v3; // r9
  __int64 i; // rax
  __int64 *j; // rcx

  v1 = *a1;
  v3 = *(__int64 ***)(*a1 + 16);
  if ( *((_BYTE *)v3 + 25) )
  {
    for ( i = *(_QWORD *)(v1 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
    {
      if ( v1 != *(_QWORD *)(i + 16) )
        break;
      *a1 = i;
      v1 = i;
    }
    *a1 = i;
    return a1;
  }
  else
  {
    for ( j = *v3; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      v3 = (__int64 **)j;
    *a1 = (__int64)v3;
    return a1;
  }
}

