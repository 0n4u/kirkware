// RVA 0x3b24a0  size 86 B  kind function
// class -
// symbol sub_1E5DCFB24A0  category unclassified
// body is Hex-Rays output, unmodified: 003b24a0.c
// RVA 0x3B24A0  EA 0x1E5DCFB24A0  size 86
// name sub_1E5DCFB24A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCFB24A0(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _BYTE *result; // rax
  int v3; // r10d
  unsigned int v4; // r8d

  v1 = *(_QWORD *)(a1 + 16);
  result = *(_BYTE **)a1;
  if ( *(_QWORD *)a1 >= v1 )
  {
    *(_QWORD *)a1 = result;
  }
  else
  {
    v3 = 13825;
    do
    {
      v4 = (unsigned __int8)*result;
      if ( (_BYTE)v4 != 32 && ((unsigned __int8)v4 > 0xDu || !_bittest(&v3, v4)) )
      {
        if ( (_BYTE)v4 != 37 )
          break;
        do
        {
          if ( *result == 13 )
            break;
          if ( *result == 10 )
            break;
          ++result;
        }
        while ( (unsigned __int64)result < v1 );
      }
      ++result;
    }
    while ( (unsigned __int64)result < v1 );
    *(_QWORD *)a1 = result;
  }
  return result;
}

