// RVA 0x62cc0  size 419 B  kind function
// class -
// symbol sub_1E5DCC62CC0  category crt-stl
// body is Hex-Rays output, unmodified: 00062cc0.c
// RVA 0x62CC0  EA 0x1E5DCC62CC0  size 419
// name sub_1E5DCC62CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC62CC0(char *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  _QWORD *v6; // rsi
  size_t v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  size_t v11; // r13
  char *v12; // rax
  void *v13; // rsi
  __int64 v14; // rbp
  char *v15; // rax
  char *v16; // r12

  v4 = a3;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v6 = a4;
  *((_QWORD *)a1 + 3) = 0;
  v7 = a3[2];
  v8 = a4[2];
  v9 = a3[3];
  v10 = a4[3];
  v11 = v7 + v8;
  if ( v8 > v9 - v7 || v10 > v9 )
  {
    if ( v7 > v10 - v8 )
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( 0x7FFFFFFFFFFFFFFFLL - v7 < v8 )
        std::_Xlength_error();
      if ( (v11 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v14 = v11 | 0xF;
        if ( (v11 | 0xF) < 0x16 )
          v14 = 22;
      }
      v15 = (char *)operator_new(v14 + 1);
      *(_QWORD *)a1 = v15;
      v16 = v15;
      *((_QWORD *)a1 + 2) = v11;
      *((_QWORD *)a1 + 3) = v14;
      if ( v4[3] > 0xFu )
        v4 = (_QWORD *)*v4;
      memmove(v15, v4, v7);
      if ( v6[3] > 0xFu )
        v6 = (_QWORD *)*v6;
      memmove(&v16[v7], v6, v8 + 1);
    }
    else
    {
      *(_OWORD *)a1 = *(_OWORD *)a4;
      *((_OWORD *)a1 + 1) = *((_OWORD *)a4 + 1);
      *(_BYTE *)a4 = 0;
      a4[2] = 0;
      a4[3] = 15;
      v13 = *(void **)a1;
      memmove((void *)(*(_QWORD *)a1 + v7), *(const void **)a1, v8 + 1);
      if ( v4[3] > 0xFu )
        v4 = (_QWORD *)*v4;
      memmove(v13, v4, v7);
      *((_QWORD *)a1 + 2) = v11;
    }
  }
  else
  {
    v12 = a1;
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a3 + 1);
    *(_BYTE *)a3 = 0;
    a3[2] = 0;
    a3[3] = 15;
    if ( *((_QWORD *)a1 + 3) > 0xFu )
      v12 = *(char **)a1;
    if ( a4[3] > 0xFu )
      v6 = (_QWORD *)*a4;
    memmove(&v12[v7], v6, v8 + 1);
    *((_QWORD *)a1 + 2) = v11;
  }
  return a1;
}

