// RVA 0xccdd0  size 232 B  kind function
// class -
// symbol sub_1E5DCCCCDD0  category unclassified
// body is Hex-Rays output, unmodified: 000ccdd0.c
// RVA 0xCCDD0  EA 0x1E5DCCCCDD0  size 232
// name sub_1E5DCCCCDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCCDD0(__int64 *a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 i; // rdi
  __int64 j; // rsi

  for ( i = a2; i != a3; i += 136 )
  {
    if ( sub_1E5DCC9F710(a4, (_QWORD *)i) )
      break;
  }
  if ( i == a3 )
  {
    *a1 = i;
    return a1;
  }
  else
  {
    for ( j = i + 136; j != a3; j += 136 )
    {
      if ( !sub_1E5DCC9F710(a4, (_QWORD *)j) )
      {
        sub_1E5DCC1EB30(i, j);
        sub_1E5DCC1EB30(i + 32, j + 32);
        sub_1E5DCC1EB30(i + 64, j + 64);
        *(_DWORD *)(i + 96) = *(_DWORD *)(j + 96);
        sub_1E5DCC1EB30(i + 104, j + 104);
        i += 136;
      }
    }
    *a1 = i;
    return a1;
  }
}

