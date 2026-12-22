// RVA 0x108fa0  size 397 B  kind function
// class -
// symbol sub_1E5DCD08FA0  category unclassified
// body is Hex-Rays output, unmodified: 00108fa0.c
// RVA 0x108FA0  EA 0x1E5DCD08FA0  size 397
// name sub_1E5DCD08FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD08FA0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r14
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned __int64 v23; // [rsp+38h] [rbp-40h]
  unsigned __int64 v24; // [rsp+40h] [rbp-38h]

  v7 = (a2 - *a1) / 72;
  v8 = 0x8E38E38E38E38E39uLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x38E38E38E38E38ELL )
    sub_1E5DCC21F50();
  v9 = v8 + 1;
  v10 = 0x8E38E38E38E38E39uLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x38E38E38E38E38ELL - (v10 >> 1) )
  {
    v12 = v9;
    if ( v11 + v10 >= v9 )
      v12 = v11 + v10;
    if ( v12 > 0x38E38E38E38E38ELL )
      sub_1E5DCC05B10(v10, v11);
  }
  else
  {
    v12 = 0x38E38E38E38E38ELL;
  }
  v13 = operator_new(72 * v12);
  v14 = 9 * v7;
  v21 = a1;
  v15 = v13;
  v22 = v12;
  v16 = v13 + 72 * v7;
  v24 = v16 + 72;
  sub_1E5DCD0E3F0(v14, v16, a3, a4);
  v17 = a1[1];
  v18 = v15;
  v19 = *a1;
  v23 = v16;
  if ( a2 != v17 )
  {
    sub_1E5DCD0B440(v19, a2, v15);
    v17 = a1[1];
    v18 = v16 + 72;
    v19 = a2;
    v23 = v15;
  }
  sub_1E5DCD0B440(v19, v17, v18);
  sub_1E5DCD0E120(a1, v15, v9, v12, v21, 0, v22, v23, v24);
  sub_1E5DCD10A30(&v21);
  return v16;
}

