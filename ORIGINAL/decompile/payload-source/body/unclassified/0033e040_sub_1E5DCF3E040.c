// RVA 0x33e040  size 574 B  kind function
// class -
// symbol sub_1E5DCF3E040  category unclassified
// body is Hex-Rays output, unmodified: 0033e040.c
// RVA 0x33E040  EA 0x1E5DCF3E040  size 574
// name sub_1E5DCF3E040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF3E040(__int64 a1, char *a2, __int64 a3)
{
  char *v4; // rbx
  signed __int64 v5; // rdi
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  char *v11; // r14
  char *v12; // r13
  char *v13; // rdi
  __int64 v14; // rcx
  char *v15; // rdx
  char *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  char *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  char *v22; // r8
  char *v23; // rbx
  char *v24; // rdi
  void *v25; // rcx

  v4 = a2;
  v5 = a2 - (_BYTE *)qword_1E5DD76BAE0;
  v6 = (__int64)(xmmword_1E5DD76BAE8 - (_QWORD)qword_1E5DD76BAE0) >> 8;
  if ( v6 == 0xFFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v7 = v6 + 1;
  v8 = (__int64)(*((_QWORD *)&xmmword_1E5DD76BAE8 + 1) - (_QWORD)qword_1E5DD76BAE0) >> 8;
  v9 = v8 >> 1;
  if ( v8 <= 0xFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v10 = v7;
    if ( v9 + v8 >= v7 )
      v10 = v9 + v8;
    if ( v10 > 0xFFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v8, v9);
  }
  else
  {
    v10 = 0xFFFFFFFFFFFFFFLL;
  }
  v11 = (char *)operator_new(v10 << 8);
  v12 = &v11[v5 & 0xFFFFFFFFFFFFFF00uLL];
  v13 = v12 + 256;
  sub_1E5DCF3EB20(v14, v12, a3);
  v15 = (char *)qword_1E5DD76BAE0;
  v16 = v11;
  if ( v4 == (char *)xmmword_1E5DD76BAE8 )
  {
    if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
    {
      do
      {
        sub_1E5DCF3F470(v16, v15);
        v16 = (char *)(v17 + 256);
        v15 = (char *)(v18 + 256);
      }
      while ( v15 != v19 );
    }
  }
  else
  {
    if ( qword_1E5DD76BAE0 != v4 )
    {
      do
      {
        sub_1E5DCF3F470(v16, v15);
        v16 = (char *)(v20 + 256);
        v15 = (char *)(v21 + 256);
      }
      while ( v15 != v4 );
    }
    if ( v4 != (char *)xmmword_1E5DD76BAE8 )
    {
      do
      {
        sub_1E5DCF3F470(v13, v4);
        v13 += 256;
        v4 += 256;
      }
      while ( v4 != v22 );
    }
  }
  v23 = (char *)qword_1E5DD76BAE0;
  if ( qword_1E5DD76BAE0 )
  {
    v24 = (char *)xmmword_1E5DD76BAE8;
    if ( qword_1E5DD76BAE0 != (LPVOID)xmmword_1E5DD76BAE8 )
    {
      do
      {
        sub_1E5DCD84740((__int64)v23);
        v23 += 256;
      }
      while ( v23 != v24 );
    }
    v25 = qword_1E5DD76BAE0;
    if ( ((*((_QWORD *)&xmmword_1E5DD76BAE8 + 1) - (_QWORD)qword_1E5DD76BAE0) & 0xFFFFFFFFFFFFFF00uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)qword_1E5DD76BAE0 - *((_QWORD *)qword_1E5DD76BAE0 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v25 = *((void **)qword_1E5DD76BAE0 - 1);
    }
    operator_delete(v25);
  }
  qword_1E5DD76BAE0 = v11;
  *(_QWORD *)&xmmword_1E5DD76BAE8 = &v11[256 * v7];
  *((_QWORD *)&xmmword_1E5DD76BAE8 + 1) = &v11[256 * v10];
  return v12;
}

