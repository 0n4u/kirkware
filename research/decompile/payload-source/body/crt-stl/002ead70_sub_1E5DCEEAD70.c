// RVA 0x2ead70  size 347 B  kind function
// class -
// symbol sub_1E5DCEEAD70  category crt-stl
// body is Hex-Rays output, unmodified: 002ead70.c
// RVA 0x2EAD70  EA 0x1E5DCEEAD70  size 347
// name sub_1E5DCEEAD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCEEAD70(__int64 a1, unsigned __int64 a2, _OWORD *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  char *v12; // rax
  char *v13; // rbp
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rcx

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v7 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v8 = v6 >> 4;
  v9 = v7 >> 1;
  if ( v7 <= 0xFFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v10 = v9 + v7;
    if ( v9 + v7 >= a2 )
    {
      if ( v10 > 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC05B10(v7, v9);
    }
    else
    {
      v10 = a2;
    }
  }
  else
  {
    v10 = 0xFFFFFFFFFFFFFFFLL;
  }
  v11 = 16 * v10;
  v12 = (char *)operator_new(v11);
  v13 = v12;
  v14 = &v12[16 * v8];
  v15 = a2 - v8;
  if ( a2 != v8 )
  {
    do
    {
      v14 += 16;
      *((_OWORD *)v14 - 1) = *a3;
      --v15;
    }
    while ( v15 );
  }
  memmove(v12, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  v16 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v16 = (_QWORD *)*(v16 - 1);
    }
    operator_delete(v16);
  }
  *(_QWORD *)a1 = v13;
  *(_QWORD *)(a1 + 8) = &v13[16 * a2];
  *(_QWORD *)(a1 + 16) = &v13[v11];
  return &v13[v11];
}

