// RVA 0x226820  size 396 B  kind function
// class -
// symbol sub_1E5DCE26820  category crt-stl
// body is Hex-Rays output, unmodified: 00226820.c
// RVA 0x226820  EA 0x1E5DCE26820  size 396
// name sub_1E5DCE26820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE26820(char **a1, unsigned __int64 a2)
{
  char *v2; // rbp
  char *result; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // r15
  char *v11; // r14
  char *v12; // rcx
  size_t v13; // rbx

  v2 = a1[1];
  result = *a1;
  v6 = (v2 - *a1) >> 1;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      v7 = (a1[2] - result) >> 1;
      if ( a2 <= v7 )
      {
        v13 = 2 * (a2 - v6);
        memset(v2, 0, v13);
        a1[1] = &v2[v13];
        return &v2[v13];
      }
      else
      {
        if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v8 = v7 >> 1;
        if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
        {
          v9 = v7 + v8;
          if ( v7 + v8 >= a2 )
          {
            if ( v9 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v7, v8);
          }
          else
          {
            v9 = a2;
          }
        }
        else
        {
          v9 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v10 = 2 * v9;
        v11 = (char *)operator_new(2 * v9);
        memset(&v11[2 * v6], 0, 2 * (a2 - v6));
        memmove(v11, *a1, a1[1] - *a1);
        v12 = *a1;
        if ( *a1 )
        {
          if ( (unsigned __int64)(2 * ((a1[2] - v12) >> 1)) >= 0x1000 )
          {
            if ( (unsigned __int64)&v12[-*((_QWORD *)v12 - 1) - 8] > 0x1F )
              invalid_parameter_noinfo_noreturn();
            v12 = *((char **)v12 - 1);
          }
          operator_delete(v12);
        }
        *a1 = v11;
        a1[1] = &v11[2 * a2];
        result = &v11[v10];
        a1[2] = &v11[v10];
      }
    }
  }
  else
  {
    result += 2 * a2;
    a1[1] = result;
  }
  return result;
}

