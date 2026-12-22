// RVA 0x3beaf0  size 142 B  kind function
// class -
// symbol sub_1E5DCFBEAF0  category unclassified
// body is Hex-Rays output, unmodified: 003beaf0.c
// RVA 0x3BEAF0  EA 0x1E5DCFBEAF0  size 142
// name sub_1E5DCFBEAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFBEAF0(unsigned __int8 **a1, unsigned __int64 a2)
{
  unsigned __int8 *v3; // rax
  int v4; // r10d
  unsigned int v5; // edx
  unsigned __int8 v6; // dl

  v3 = *a1 + 1;
  if ( (unsigned __int64)v3 >= a2 )
    goto LABEL_17;
  v4 = 13825;
  while ( 1 )
  {
    do
    {
      v5 = *v3;
      if ( (_BYTE)v5 != 32 && ((unsigned __int8)v5 > 0xDu || !_bittest(&v4, v5)) )
      {
        if ( (_BYTE)v5 != 37 )
          break;
        do
        {
          if ( *v3 == 13 )
            break;
          if ( *v3 == 10 )
            break;
          ++v3;
        }
        while ( (unsigned __int64)v3 < a2 );
      }
      ++v3;
    }
    while ( (unsigned __int64)v3 < a2 );
    if ( (unsigned __int64)v3 >= a2 )
      goto LABEL_17;
    v6 = *v3;
    if ( (*v3 < 0x30u || v6 > 0x39u) && (unsigned __int8)(v6 - 65) > 5u && (unsigned __int8)(v6 - 97) > 5u )
      break;
    if ( (unsigned __int64)++v3 >= a2 )
      goto LABEL_17;
  }
  if ( v6 == 62 )
  {
LABEL_17:
    *a1 = v3 + 1;
    return 0;
  }
  *a1 = v3;
  return 3;
}

