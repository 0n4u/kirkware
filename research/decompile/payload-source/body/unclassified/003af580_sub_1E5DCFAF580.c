// RVA 0x3af580  size 206 B  kind function
// class -
// symbol sub_1E5DCFAF580  category unclassified
// body is Hex-Rays output, unmodified: 003af580.c
// RVA 0x3AF580  EA 0x1E5DCFAF580  size 206
// name sub_1E5DCFAF580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall sub_1E5DCFAF580(_BYTE *a1)
{
  _BYTE *v1; // r9
  unsigned __int8 v2; // r8
  __int16 result; // ax
  int v4; // r10d
  __int64 v5; // rcx

  v1 = a1;
  if ( !a1 )
    return 0;
  v2 = *a1;
  if ( !*a1 )
    return 0;
  result = 0;
  v4 = 0;
  if ( v2 == 45 )
  {
    v2 = a1[1];
    v1 = a1 + 1;
    v4 = 1;
  }
  if ( ((unsigned __int8)(1 << (v2 & 7)) & byte_1E5DD19C420[((unsigned __int64)v2 >> 3) + 128]) != 0 )
  {
    while ( result < 3275 )
    {
      v5 = (char)*v1++;
      result = byte_1E5DD19C420[v5] + 10 * result;
      if ( ((unsigned __int8)(1 << (*v1 & 7)) & byte_1E5DD19C420[((unsigned __int64)(unsigned __int8)*v1 >> 3) + 128]) == 0 )
        goto LABEL_10;
    }
    result = 0x7FFF;
  }
LABEL_10:
  if ( v4 )
    return -result;
  return result;
}

