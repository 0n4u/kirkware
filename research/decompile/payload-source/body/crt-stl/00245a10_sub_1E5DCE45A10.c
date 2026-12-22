// RVA 0x245a10  size 479 B  kind function
// class -
// symbol sub_1E5DCE45A10  category crt-stl
// body is Hex-Rays output, unmodified: 00245a10.c
// RVA 0x245A10  EA 0x1E5DCE45A10  size 479
// name sub_1E5DCE45A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE45A10(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // r12
  __int64 v5; // rdi
  size_t v6; // rsi
  unsigned __int64 v7; // r14
  _QWORD *v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  char *v11; // rbp
  _QWORD *v12; // rdi
  _QWORD *v13; // rdx
  size_t v14; // r8
  __int64 v16; // [rsp+88h] [rbp+10h]

  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  v4 = 0;
  if ( (__int64)(a2[1] - *a2) >> 5 )
  {
    v5 = 0;
    v16 = 0;
    do
    {
      if ( v4 )
      {
        v6 = a1[2];
        v7 = a1[3];
        if ( v6 >= v7 )
        {
          if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          v9 = (v6 + 1) | 0xF;
          if ( v9 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v10 = v7 >> 1;
            if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
            {
              if ( v9 < v7 + v10 )
                v9 = v7 + v10;
            }
            else
            {
              v9 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v9 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v11 = (char *)operator_new(v9 + 1);
          a1[2] = v6 + 1;
          a1[3] = v9;
          if ( v7 <= 0xF )
          {
            memmove(v11, a1, v6);
            *(_WORD *)&v11[v6] = 10;
          }
          else
          {
            v12 = (_QWORD *)*a1;
            memmove(v11, (const void *)*a1, v6);
            *(_WORD *)&v11[v6] = 10;
            if ( v7 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
                invalid_parameter_noinfo_noreturn();
              v12 = (_QWORD *)*(v12 - 1);
            }
            operator_delete(v12);
          }
          v5 = v16;
          *a1 = v11;
        }
        else
        {
          a1[2] = v6 + 1;
          v8 = a1;
          if ( v7 > 0xF )
            v8 = (_QWORD *)*a1;
          *(_WORD *)((char *)v8 + v6) = 10;
        }
      }
      v13 = (_QWORD *)(v5 + *a2);
      v14 = v13[2];
      if ( v13[3] > 0xFu )
        v13 = (_QWORD *)*v13;
      sub_1E5DCC2A7F0((void **)a1, v13, v14);
      ++v4;
      v5 += 32;
      v16 = v5;
    }
    while ( v4 < (__int64)(a2[1] - *a2) >> 5 );
  }
  return a1;
}

