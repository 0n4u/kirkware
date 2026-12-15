// RVA 0xD3730  EA 0x1E5DCCD3730  size 377
// name sub_1E5DCCD3730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD3730(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // r8
  _QWORD v16[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-48h]
  _QWORD *v18; // [rsp+38h] [rbp-40h]
  _QWORD *v19; // [rsp+40h] [rbp-38h]

  v4 = (a2 - *a1) / 416;
  v5 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 5);
  if ( v5 == 0x9D89D89D89D89DLL )
    unknown_libname_69();
  v6 = v5 + 1;
  v7 = 0x4EC4EC4EC4EC4EC5LL * ((a1[2] - *a1) >> 5);
  v8 = v7 >> 1;
  if ( v7 <= 0x9D89D89D89D89DLL - (v7 >> 1) )
  {
    v9 = v6;
    if ( v8 + v7 >= v6 )
      v9 = v8 + v7;
    if ( v9 > 0x9D89D89D89D89DLL )
      __scrt_throw_std_bad_alloc();
  }
  else
  {
    v9 = 0x9D89D89D89D89DLL;
  }
  v10 = sub_1E5DCC108E0(416 * v9);
  v11 = &v10[52 * v4];
  v16[0] = a1;
  v16[1] = v10;
  v17 = v9;
  v19 = v11 + 52;
  sub_1E5DCCD59F0(v11);
  v18 = v11;
  v12 = a1[1];
  v13 = *a1;
  v14 = v10;
  if ( a2 != v12 )
  {
    sub_1E5DCCD5120(v13, a2, v10);
    v18 = v10;
    v14 = v11 + 52;
    v12 = a1[1];
    v13 = a2;
  }
  sub_1E5DCCD5120(v13, v12, v14);
  sub_1E5DCCD5380(a1, v10, v6, v9, v16[0], 0, v17, v18, v19);
  sub_1E5DCCD5240(v16);
  return v11;
}

