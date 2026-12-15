// RVA 0x10d60  size 207 B  kind function
// class -
// symbol sub_1E5DCC10D60  category crt-stl
// body is Hex-Rays output, unmodified: 00010d60.c
// RVA 0x10D60  EA 0x1E5DCC10D60  size 207
// name sub_1E5DCC10D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC10D60(
        char *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        size_t a5,
        const void *a6,
        size_t a7)
{
  __int64 v7; // rbx
  size_t v9; // rbp
  char *v11; // rsi

  *(_OWORD *)a1 = 0;
  v7 = 15;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  v9 = a5 + a7;
  v11 = a1;
  if ( a5 + a7 > 0xF )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (v9 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = v9 | 0xF;
      if ( (v9 | 0xF) < 0x16 )
        v7 = 22;
    }
    v11 = (char *)operator_new(v7 + 1);
    *(_QWORD *)a1 = v11;
  }
  *((_QWORD *)a1 + 2) = v9;
  *((_QWORD *)a1 + 3) = v7;
  memmove(v11, a4, a5);
  memmove(&v11[a5], a6, a7);
  v11[v9] = 0;
  return a1;
}

