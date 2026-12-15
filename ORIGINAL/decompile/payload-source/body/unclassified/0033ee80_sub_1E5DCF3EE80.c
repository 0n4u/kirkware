// RVA 0x33ee80  size 475 B  kind function
// class -
// symbol sub_1E5DCF3EE80  category unclassified
// body is Hex-Rays output, unmodified: 0033ee80.c
// RVA 0x33EE80  EA 0x1E5DCF3EE80  size 475
// name sub_1E5DCF3EE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF3EE80(__int64 a1, char *a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned __int64 v6; // rdi
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // r14
  char *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // xmm1_8
  char *v15; // rbp
  void *v16; // rcx
  char *v17; // rdx
  size_t v18; // r8
  void *v19; // rcx

  v4 = (unsigned __int128)((__int64)&a2[-qword_1E5DD76BA98] * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v6 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD76BAA0 - qword_1E5DD76BA98) >> 3);
  v7 = ((unsigned __int64)v4 >> 63) + (v4 >> 2);
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v8 = v6 + 1;
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)&xmmword_1E5DD76BAA0 + 1) - qword_1E5DD76BA98) >> 3)) >> 1;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)&xmmword_1E5DD76BAA0 + 1) - qword_1E5DD76BA98) >> 3) <= 0xAAAAAAAAAAAAAAALL - v9 )
  {
    v10 = v8;
    if ( v9 - 0x5555555555555555LL * ((*((_QWORD *)&xmmword_1E5DD76BAA0 + 1) - qword_1E5DD76BA98) >> 3) >= v8 )
      v10 = v9 - 0x5555555555555555LL * ((*((_QWORD *)&xmmword_1E5DD76BAA0 + 1) - qword_1E5DD76BA98) >> 3);
    if ( v10 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v10, v9);
  }
  else
  {
    v10 = 0xAAAAAAAAAAAAAAALL;
  }
  v11 = 24 * v10;
  v12 = (char *)operator_new(24 * v10);
  v13 = (__int64)v12;
  v14 = *(_QWORD *)(a3 + 16);
  v15 = &v12[24 * v7];
  v16 = v12;
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_QWORD *)v15 + 2) = v14;
  v17 = (char *)qword_1E5DD76BA98;
  if ( a2 == (char *)xmmword_1E5DD76BAA0 )
  {
    v18 = xmmword_1E5DD76BAA0 - qword_1E5DD76BA98;
  }
  else
  {
    memmove(v12, (const void *)qword_1E5DD76BA98, (size_t)&a2[-qword_1E5DD76BA98]);
    v16 = v15 + 24;
    v18 = xmmword_1E5DD76BAA0 - (_QWORD)a2;
    v17 = a2;
  }
  memmove(v16, v17, v18);
  v19 = (void *)qword_1E5DD76BA98;
  if ( qword_1E5DD76BA98 )
  {
    if ( (unsigned __int64)(8 * ((*((_QWORD *)&xmmword_1E5DD76BAA0 + 1) - qword_1E5DD76BA98) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BA98 - *(_QWORD *)(qword_1E5DD76BA98 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v19 = *(void **)(qword_1E5DD76BA98 - 8);
    }
    operator_delete(v19);
  }
  qword_1E5DD76BA98 = v13;
  xmmword_1E5DD76BAA0 = __PAIR128__(v11 + v13, v13 + 24 * v8);
  return v15;
}

