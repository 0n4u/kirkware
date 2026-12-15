// RVA 0x86cd0  size 234 B  kind function
// class -
// symbol sub_1E5DCC86CD0  category crt-stl
// body is Hex-Rays output, unmodified: 00086cd0.c
// RVA 0x86CD0  EA 0x1E5DCC86CD0  size 234
// name sub_1E5DCC86CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC86CD0(char **a1, const void *a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbx
  __int64 v9; // rcx
  char *v10; // rax
  size_t v11; // rbx
  char *v12; // rdi

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error();
  if ( a3 > 7 )
  {
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v3 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v3 = 10;
      v9 = v3 + 1;
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v9, a2);
    }
    else
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v10 = (char *)operator_new(2 * v9);
    a1[2] = (char *)a3;
    v11 = 2 * a3;
    *a1 = v10;
    a1[3] = (char *)v3;
    v12 = v10;
    memmove(v10, a2, v11);
    *(_WORD *)&v12[v11] = 0;
    return 0;
  }
  else
  {
    a1[2] = (char *)a3;
    v7 = 2 * a3;
    a1[3] = (char *)7;
    memmove(a1, a2, 2 * a3);
    *(_WORD *)((char *)a1 + v7) = 0;
    return 0;
  }
}

