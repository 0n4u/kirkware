// RVA 0x2ab60  size 335 B  kind function
// class -
// symbol sub_1E5DCC2AB60  category unclassified
// body is Hex-Rays output, unmodified: 0002ab60.c
// RVA 0x2AB60  EA 0x1E5DCC2AB60  size 335
// name sub_1E5DCC2AB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2AB60(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  unsigned __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-50h]
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  unsigned __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]

  v6 = a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x7FFFFFFFFFFFFFFLL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x7FFFFFFFFFFFFFFLL;
  }
  v12 = operator_new(32 * v11);
  v13 = v12 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  v14 = v13 + 32;
  v18 = a1;
  v19 = v12;
  v20 = v11;
  v22 = v13 + 32;
  sub_1E5DCC0F400(v13, a3);
  v21 = v13;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    v14 = v12;
  }
  else
  {
    sub_1E5DCC2AE10(v16, a2, v12, a1, v18, v19, v20, v21, v22);
    v21 = v12;
    v16 = a2;
    v15 = a1[1];
  }
  sub_1E5DCC2AE10(v16, v15, v14, a1, v18, v19, v20, v21, v22);
  v19 = 0;
  sub_1E5DCC2AFE0(a1, v12, v8, v11);
  sub_1E5DCC2AF40(&v18);
  return v13;
}

