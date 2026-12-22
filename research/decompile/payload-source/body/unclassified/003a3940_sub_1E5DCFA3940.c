// RVA 0x3a3940  size 151 B  kind function
// class -
// symbol sub_1E5DCFA3940  category unclassified
// body is Hex-Rays output, unmodified: 003a3940.c
// RVA 0x3A3940  EA 0x1E5DCFA3940  size 151
// name sub_1E5DCFA3940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFA3940(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int8 *v4; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // r9

  v4 = &a1[sub_1E5DD16BF60(a1)];
  result = sub_1E5DD16BF60(a2);
  if ( result + a2 <= a2 )
  {
    do
    {
LABEL_6:
      result = (unsigned __int64)v4;
      *v4-- = 0;
      if ( result <= (unsigned __int64)a1 )
        break;
      result = *v4;
    }
    while ( (_BYTE)result == 45 || (_BYTE)result == 32 || (_BYTE)result == 95 || (_BYTE)result == 43 );
  }
  else
  {
    v6 = a2 + result;
    while ( v4 != a1 )
    {
      result = *--v4;
      if ( *(_BYTE *)--v6 != (_BYTE)result )
        break;
      if ( v6 <= a2 )
        goto LABEL_6;
    }
  }
  return result;
}

