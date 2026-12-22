// RVA 0x7ff40  size 509 B  kind function
// class -
// symbol sub_1E5DCC7FF40  category crt-stl
// body is Hex-Rays output, unmodified: 0007ff40.c
// RVA 0x7FF40  EA 0x1E5DCC7FF40  size 509
// name sub_1E5DCC7FF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC7FF40(char *a1, __int64 *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r13
  _QWORD *v7; // rdx
  size_t v8; // rsi
  unsigned __int64 v9; // r14
  char *v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  char *v13; // r15
  _QWORD *v14; // rdi
  unsigned __int64 v16; // [rsp+88h] [rbp+10h]

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 15;
  *a1 = 0;
  v4 = 0;
  v5 = *a2;
  if ( (a2[1] - *a2) >> 5 )
  {
    v6 = 0;
    do
    {
      v7 = (_QWORD *)(v5 + v6);
      if ( *(_QWORD *)(v5 + v6 + 24) > 0xFu )
        v7 = (_QWORD *)*v7;
      sub_1E5DCC2A7F0((void **)a1, v7, *(_QWORD *)(v5 + v6 + 16));
      v16 = ++v4;
      if ( v4 < (a2[1] - *a2) >> 5 )
      {
        v8 = *((_QWORD *)a1 + 2);
        v9 = *((_QWORD *)a1 + 3);
        if ( v8 >= v9 )
        {
          if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          v11 = (v8 + 1) | 0xF;
          if ( v11 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v12 = v9 >> 1;
            if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
            {
              if ( v11 < v9 + v12 )
                v11 = v9 + v12;
            }
            else
            {
              v11 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v11 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v13 = (char *)operator_new(v11 + 1);
          *((_QWORD *)a1 + 2) = v8 + 1;
          *((_QWORD *)a1 + 3) = v11;
          if ( v9 <= 0xF )
          {
            memmove(v13, a1, v8);
            *(_WORD *)&v13[v8] = 47;
          }
          else
          {
            v14 = *(_QWORD **)a1;
            memmove(v13, *(const void **)a1, v8);
            *(_WORD *)&v13[v8] = 47;
            if ( v9 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v14 - *(v14 - 1) - 8 > 0x1F )
                invalid_parameter_noinfo_noreturn();
              v14 = (_QWORD *)*(v14 - 1);
            }
            operator_delete(v14);
          }
          *(_QWORD *)a1 = v13;
          v4 = v16;
        }
        else
        {
          *((_QWORD *)a1 + 2) = v8 + 1;
          v10 = a1;
          if ( v9 > 0xF )
            v10 = *(char **)a1;
          *(_WORD *)&v10[v8] = 47;
        }
      }
      v6 += 32;
      v5 = *a2;
    }
    while ( v4 < (a2[1] - *a2) >> 5 );
  }
  return a1;
}

