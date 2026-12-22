// RVA 0x117fd0  size 410 B  kind function
// class -
// symbol sub_1E5DCD17FD0  category unclassified
// body is Hex-Rays output, unmodified: 00117fd0.c
// RVA 0x117FD0  EA 0x1E5DCD17FD0  size 410
// name sub_1E5DCD17FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD17FD0(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r12
  unsigned __int64 v7; // r15
  _QWORD *v8; // rbp
  __int64 v9; // rsi
  _QWORD *i; // rdi
  __int64 v11; // rdi
  __int64 j; // rsi
  _QWORD *v13; // rcx
  __int64 k; // rdi
  __int64 v16; // [rsp+20h] [rbp-E8h]
  __int64 v17; // [rsp+28h] [rbp-E0h]
  _BYTE v18[216]; // [rsp+30h] [rbp-D8h] BYREF

  *a1 = a3;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = 0;
  v5 = *(_QWORD *)(a2 + 200);
  if ( v5 )
  {
    if ( v5 > 0x199999999999999LL )
      sub_1E5DCC21F50();
    v6 = 160 * v5;
    v7 = operator_new(160 * v5);
    v8 = (_QWORD *)a1[2];
    v9 = v7;
    for ( i = (_QWORD *)a1[1]; i != v8; i += 20 )
    {
      sub_1E5DCD0E210(v9, i);
      v9 += 160;
    }
    v11 = a1[1];
    if ( v11 )
    {
      for ( j = a1[2]; v11 != j; v11 += 160 )
        sub_1E5DCD10700(v11);
      v13 = (_QWORD *)a1[1];
      if ( (unsigned __int64)(32 * ((__int64)(a1[3] - (_QWORD)v13) >> 5)) >= 0x1000 )
      {
        if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v13 = (_QWORD *)*(v13 - 1);
      }
      operator_delete(v13);
    }
    a1[1] = v7;
    a1[2] = v7;
    a1[3] = v6 + v7;
  }
  for ( k = *(_QWORD *)(a2 + 200); k; --k )
  {
    sub_1E5DCD18CA0(v18, a2, a3, *a1, v16, v17);
    sub_1E5DCD1E300(a1 + 1, v18);
    sub_1E5DCD10700((__int64)v18);
  }
  return a1;
}

