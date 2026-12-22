// RVA 0xCF3A0  EA 0x1E5DCCCF3A0  size 253
// name sub_1E5DCCCF3A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCCCF3A0(__int64 a1, unsigned __int64 a2)
{
  char *v2; // rbx
  char *result; // rax
  char *v5; // r15
  unsigned __int64 v7; // rcx
  size_t v8; // rsi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rbx
  unsigned __int64 v11; // rdi

  v2 = *(char **)(a1 + 8);
  result = *(char **)a1;
  v5 = &v2[-*(_QWORD *)a1];
  if ( a2 >= (unsigned __int64)v5 )
  {
    if ( a2 > (unsigned __int64)v5 )
    {
      v7 = *(_QWORD *)(a1 + 16) - (_QWORD)result;
      if ( a2 <= v7 )
      {
        v11 = a2 - (_QWORD)v5;
        memset(v2, 0, a2 - (_QWORD)v5);
        *(_QWORD *)(a1 + 8) = &v2[v11];
        return &v2[v11];
      }
      else
      {
        v8 = 0x7FFFFFFFFFFFFFFFLL;
        if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
          unknown_libname_69();
        v9 = v7 >> 1;
        if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v8 = v7 + v9;
          if ( v7 + v9 < a2 )
            v8 = a2;
        }
        v10 = sub_1E5DCC108E0(v8);
        memset((char *)v10 + (_QWORD)v5, 0, a2 - (_QWORD)v5);
        memcpy(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
        return (char *)sub_1E5DCC50E30(a1, (__int64)v10, a2, v8);
      }
    }
  }
  else
  {
    result += a2;
    *(_QWORD *)(a1 + 8) = result;
  }
  return result;
}

