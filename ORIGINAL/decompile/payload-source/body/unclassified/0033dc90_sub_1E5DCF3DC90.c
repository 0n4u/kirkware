// RVA 0x33dc90  size 389 B  kind function
// class -
// symbol sub_1E5DCF3DC90  category unclassified
// body is Hex-Rays output, unmodified: 0033dc90.c
// RVA 0x33DC90  EA 0x1E5DCF3DC90  size 389
// name sub_1E5DCF3DC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF3DC90(__int64 a1, char *a2, _OWORD *a3)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  char *v12; // rax
  __int64 v13; // rdi
  char *v14; // r14
  void *v15; // rcx
  char *v16; // rdx
  size_t v17; // r8
  void *v18; // rcx

  v4 = (unsigned __int64)&a2[-qword_1E5DD76BAB0];
  v5 = ((__int64)xmmword_1E5DD76BAB8 - qword_1E5DD76BAB0) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v7 = v5 + 1;
  v8 = (*((_QWORD *)&xmmword_1E5DD76BAB8 + 1) - qword_1E5DD76BAB0) >> 4;
  v9 = v8 >> 1;
  if ( v8 <= 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v7;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0xFFFFFFFFFFFFFFFLL;
  }
  v11 = 16 * v10;
  v12 = (char *)operator_new(v11);
  v13 = (__int64)v12;
  v14 = &v12[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v15 = v12;
  *(_OWORD *)v14 = *a3;
  v16 = (char *)qword_1E5DD76BAB0;
  if ( a2 == (char *)xmmword_1E5DD76BAB8 )
  {
    v17 = xmmword_1E5DD76BAB8 - qword_1E5DD76BAB0;
  }
  else
  {
    memmove(v12, (const void *)qword_1E5DD76BAB0, (size_t)&a2[-qword_1E5DD76BAB0]);
    v15 = v14 + 16;
    v17 = xmmword_1E5DD76BAB8 - (_QWORD)a2;
    v16 = a2;
  }
  memmove(v15, v16, v17);
  v18 = (void *)qword_1E5DD76BAB0;
  if ( qword_1E5DD76BAB0 )
  {
    if ( ((*((_QWORD *)&xmmword_1E5DD76BAB8 + 1) - qword_1E5DD76BAB0) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BAB0 - *(_QWORD *)(qword_1E5DD76BAB0 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v18 = *(void **)(qword_1E5DD76BAB0 - 8);
    }
    operator_delete(v18);
  }
  *(_QWORD *)&xmmword_1E5DD76BAB8 = v13 + 16 * v7;
  qword_1E5DD76BAB0 = v13;
  *((_QWORD *)&xmmword_1E5DD76BAB8 + 1) = v11 + v13;
  return v14;
}

