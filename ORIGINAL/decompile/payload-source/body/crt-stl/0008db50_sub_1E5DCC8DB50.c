// RVA 0x8db50  size 384 B  kind function
// class -
// symbol sub_1E5DCC8DB50  category crt-stl
// body is Hex-Rays output, unmodified: 0008db50.c
// RVA 0x8DB50  EA 0x1E5DCC8DB50  size 384
// name sub_1E5DCC8DB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8DB50(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // r15
  char *v10; // rsi
  char *v11; // rdx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rcx

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v6 = v5 >> 1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (v4 >> 3);
  if ( v5 <= 0xAAAAAAAAAAAAAAALL - (v5 >> 1) )
  {
    v8 = v6 + v5;
    if ( v6 + v5 >= a2 )
    {
      if ( v8 > 0xAAAAAAAAAAAAAAALL )
        sub_1E5DCC05B10(v5, v6);
    }
    else
    {
      v8 = a2;
    }
  }
  else
  {
    v8 = 0xAAAAAAAAAAAAAAALL;
  }
  v9 = 24 * v8;
  v10 = (char *)operator_new(24 * v8);
  v11 = &v10[24 * v7];
  v12 = a2 - v7;
  if ( a2 != v7 )
  {
    do
    {
      v11 += 24;
      *(_OWORD *)(v11 - 24) = 0;
      *((_QWORD *)v11 - 1) = 0;
      --v12;
    }
    while ( v12 );
  }
  memmove(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v13 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v13) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v13 = (_QWORD *)*(v13 - 1);
    }
    operator_delete(v13);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[24 * a2];
  *(_QWORD *)(a1 + 16) = &v10[v9];
  return &v10[v9];
}

