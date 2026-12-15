// RVA 0x267690  size 412 B  kind function
// class -
// symbol sub_1E5DCE67690  category unknown
// body is Hex-Rays output, unmodified: 00267690.c
// RVA 0x267690  EA 0x1E5DCE67690  size 412
// name sub_1E5DCE67690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE67690(__int64 **a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // r8
  __int64 *v20; // rdx
  __int64 *v21; // rcx
  __int64 **v23; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v24; // [rsp+30h] [rbp-48h]
  _QWORD *v25; // [rsp+38h] [rbp-40h]
  _QWORD *v26; // [rsp+40h] [rbp-38h]

  v5 = (unsigned __int128)(((char *)a2 - (char *)*a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v7 = ((unsigned __int64)v5 >> 63) + (v5 >> 2);
  v8 = 0xAAAAAAAAAAAAAAABuLL * (a1[1] - *a1);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * (a1[2] - *a1);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC05B10(v10, v11);
  }
  else
  {
    v12 = 0xAAAAAAAAAAAAAAALL;
  }
  v13 = operator_new(24 * v12);
  v14 = a3[2];
  v23 = a1;
  a3[2] = 0;
  v15 = (_QWORD *)v13;
  v16 = (_QWORD *)(v13 + 24 * v7);
  v24 = v12;
  v17 = a3[1];
  v18 = *a3;
  a3[1] = 0;
  *a3 = 0;
  v19 = v15;
  *v16 = v18;
  v16[1] = v17;
  v16[2] = v14;
  v20 = a1[1];
  v21 = *a1;
  v26 = v16 + 3;
  v25 = v16;
  if ( a2 != v20 )
  {
    sub_1E5DCD8BAE0(v21, a2, v15);
    v20 = a1[1];
    v19 = v16 + 3;
    v21 = a2;
    v25 = v15;
  }
  sub_1E5DCD8BAE0(v21, v20, v19);
  sub_1E5DCE69D00(a1, v15, v9, v12, v23, 0, v24, v25, v26);
  sub_1E5DCE69C60(&v23);
  return v16;
}

