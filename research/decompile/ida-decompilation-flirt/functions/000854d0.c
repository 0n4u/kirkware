// RVA 0x854D0  EA 0x1E5DCC854D0  size 283
// name sub_1E5DCC854D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC854D0(char *a1, void *Src, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  char *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rbp

  v3 = *((_QWORD *)a1 + 3);
  if ( a3 > v3 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      sub_1E5DCC05CE0();
    if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL || (v10 = v3 >> 1, v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1)) )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v9 = a3 | 7;
      if ( (a3 | 7) < v3 + v10 )
        v9 = v3 + v10;
      v11 = v9 + 1;
      if ( (unsigned __int64)(v9 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_alloc();
    }
    v12 = sub_1E5DCC108E0(2 * v11);
    *((_QWORD *)a1 + 3) = v9;
    *((_QWORD *)a1 + 2) = a3;
    v13 = v12;
    memcpy(v12, Src, 2 * a3);
    *((_WORD *)v13 + a3) = 0;
    if ( v3 > 7 )
      unknown_libname_86(a1, *(_QWORD *)a1, v3);
    *(_QWORD *)a1 = v13;
  }
  else
  {
    v7 = a1;
    if ( v3 > 7 )
      v7 = *(char **)a1;
    v8 = 2 * a3;
    *((_QWORD *)a1 + 2) = a3;
    memcpy(v7, Src, 2 * a3);
    *(_WORD *)&v7[v8] = 0;
  }
  return a1;
}

