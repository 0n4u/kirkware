// RVA 0x438a0  size 298 B  kind function
// class -
// symbol sub_1E5DCC438A0  category unclassified
// body is Hex-Rays output, unmodified: 000438a0.c
// RVA 0x438A0  EA 0x1E5DCC438A0  size 298
// name sub_1E5DCC438A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC438A0(__int64 a1, unsigned __int64 a2)
{
  char *v2; // rbp
  char *result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  char *v10; // rbx
  size_t v11; // rbx

  v2 = *(char **)(a1 + 8);
  result = *(char **)a1;
  v6 = (__int64)&v2[-*(_QWORD *)a1] >> 2;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      v7 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)result) >> 2;
      if ( a2 <= v7 )
      {
        v11 = 4 * (a2 - v6);
        memset(v2, 0, v11);
        result = &v2[v11];
        *(_QWORD *)(a1 + 8) = &v2[v11];
      }
      else
      {
        if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v8 = v7 >> 1;
        if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v9 = v7 + v8;
          if ( v7 + v8 >= a2 )
          {
            if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v7, v8);
          }
          else
          {
            v9 = a2;
          }
        }
        else
        {
          v9 = 0x3FFFFFFFFFFFFFFFLL;
        }
        v10 = (char *)operator_new(4 * v9);
        memset(&v10[4 * v6], 0, 4 * (a2 - v6));
        memmove(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
        return (char *)sub_1E5DCC2E860(a1, (__int64)v10, a2, v9);
      }
    }
  }
  else
  {
    result += 4 * a2;
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}

