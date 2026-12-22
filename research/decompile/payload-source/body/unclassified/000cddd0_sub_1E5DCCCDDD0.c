// RVA 0xcddd0  size 337 B  kind function
// class -
// symbol sub_1E5DCCCDDD0  category unclassified
// body is Hex-Rays output, unmodified: 000cddd0.c
// RVA 0xCDDD0  EA 0x1E5DCCCDDD0  size 337
// name sub_1E5DCCCDDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCCCDDD0(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  char *result; // rax
  char *v5; // rdx
  unsigned __int64 v7; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rax
  __int64 v13; // r15
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 i; // rbx

  result = *(char **)(a1 + 8);
  v5 = *(char **)a1;
  v7 = (__int64)&result[-*(_QWORD *)a1] >> 3;
  if ( a2 >= v7 )
  {
    if ( a2 > v7 )
    {
      v9 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v5) >> 3;
      if ( a2 <= v9 )
      {
        for ( i = a2 - v7; i; --i )
        {
          *(_QWORD *)result = *a3;
          result += 8;
        }
        *(_QWORD *)(a1 + 8) = result;
      }
      else
      {
        if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v10 = v9 >> 1;
        if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
        {
          v11 = v9 + v10;
          if ( v9 + v10 >= a2 )
          {
            if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v9, v10);
          }
          else
          {
            v11 = a2;
          }
        }
        else
        {
          v11 = 0x1FFFFFFFFFFFFFFFLL;
        }
        v12 = (char *)operator_new(8 * v11);
        v13 = (__int64)v12;
        v14 = &v12[8 * v7];
        v15 = a2 - v7;
        if ( a2 != v7 )
        {
          do
          {
            *(_QWORD *)v14 = *a3;
            v14 += 8;
            --v15;
          }
          while ( v15 );
        }
        memmove(v12, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
        return (char *)sub_1E5DCC50890(a1, v13, a2, v11);
      }
    }
  }
  else
  {
    result = &v5[8 * a2];
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}

