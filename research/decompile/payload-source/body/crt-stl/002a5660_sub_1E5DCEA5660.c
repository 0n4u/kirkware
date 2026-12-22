// RVA 0x2a5660  size 583 B  kind function
// class -
// symbol sub_1E5DCEA5660  category crt-stl
// body is Hex-Rays output, unmodified: 002a5660.c
// RVA 0x2A5660  EA 0x1E5DCEA5660  size 583
// name sub_1E5DCEA5660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCEA5660(_QWORD *a1)
{
  char *v2; // rbx
  int i; // r15d
  int v4; // eax
  __int64 v5; // rdx
  char v6; // r12
  size_t v7; // rsi
  unsigned __int64 v8; // r14
  _QWORD *v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  void *v12; // rbp
  _QWORD *v13; // rbx
  char *v15; // [rsp+38h] [rbp-50h]

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v2 = (char *)operator_new(0x40u);
  v15 = v2;
  strcpy(v2, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789");
  for ( i = 0; i < 12; ++i )
  {
    v4 = sub_1E5DD0C241C();
    v5 = ((unsigned __int64)v4 * (unsigned __int128)0xC9714FBCDA3AC11uLL) >> 64;
    v6 = v2[v4 - 61 * ((v5 + ((unsigned __int64)(v4 - v5) >> 1)) >> 5)];
    v7 = a1[2];
    v8 = a1[3];
    if ( v7 >= v8 )
    {
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v10 = (v7 + 1) | 0xF;
      if ( v10 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = v8 >> 1;
        if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
        {
          if ( v10 < v8 + v11 )
            v10 = v8 + v11;
        }
        else
        {
          v10 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v10 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v12 = (void *)operator_new(v10 + 1);
      a1[2] = v7 + 1;
      a1[3] = v10;
      if ( v8 <= 0xF )
      {
        memmove(v12, a1, v7);
        *((_BYTE *)v12 + v7) = v6;
        *((_BYTE *)v12 + v7 + 1) = 0;
      }
      else
      {
        v13 = (_QWORD *)*a1;
        memmove(v12, (const void *)*a1, v7);
        *((_BYTE *)v12 + v7) = v6;
        *((_BYTE *)v12 + v7 + 1) = 0;
        if ( v8 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
            invalid_parameter_noinfo_noreturn();
          v13 = (_QWORD *)*(v13 - 1);
        }
        operator_delete(v13);
      }
      *a1 = v12;
      v2 = v15;
    }
    else
    {
      a1[2] = v7 + 1;
      v9 = a1;
      if ( v8 > 0xF )
        v9 = (_QWORD *)*a1;
      *((_BYTE *)v9 + v7) = v6;
      *((_BYTE *)v9 + v7 + 1) = 0;
    }
  }
  operator_delete(v2);
  return a1;
}

