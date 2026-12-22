// RVA 0xd3140  size 384 B  kind function
// class -
// symbol sub_1E5DCCD3140  category unclassified
// body is Hex-Rays output, unmodified: 000d3140.c
// RVA 0xD3140  EA 0x1E5DCCD3140  size 384
// name sub_1E5DCCD3140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCD3140(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 *v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  unsigned __int64 v22; // [rsp+38h] [rbp-40h]
  unsigned __int64 v23; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 272;
  v7 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0xF0F0F0F0F0F0F0LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0xF0F0F0F0F0F0F0LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xF0F0F0F0F0F0F0LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0xF0F0F0F0F0F0F0LL;
  }
  v12 = operator_new(272 * v11);
  v13 = v12 + 272 * v6;
  v19 = a1;
  v20 = v12;
  v21 = v11;
  v23 = v13 + 272;
  sub_1E5DCCD4E20(v14, v13, a3);
  v22 = v13;
  v15 = a1[1];
  v16 = *a1;
  v17 = v12;
  if ( a2 != v15 )
  {
    sub_1E5DCCD30E0(v16, a2, v12);
    v22 = v12;
    v17 = v13 + 272;
    v15 = a1[1];
    v16 = a2;
  }
  sub_1E5DCCD30E0(v16, v15, v17);
  v20 = 0;
  sub_1E5DCCD4470(a1, v12, v8, v11);
  sub_1E5DCCD52E0(&v19);
  return v13;
}

