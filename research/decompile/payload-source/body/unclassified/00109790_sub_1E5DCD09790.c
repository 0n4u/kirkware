// RVA 0x109790  size 425 B  kind function
// class -
// symbol sub_1E5DCD09790  category unclassified
// body is Hex-Rays output, unmodified: 00109790.c
// RVA 0x109790  EA 0x1E5DCD09790  size 425
// name sub_1E5DCD09790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD09790(_QWORD *a1, __int64 a2, __int128 *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r14
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+28h] [rbp-50h]
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned __int64 v23; // [rsp+38h] [rbp-40h]
  unsigned __int64 v24; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    sub_1E5DCC21F50();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0x492492492492492LL )
      sub_1E5DCC05B10(v9, v10);
  }
  else
  {
    v11 = 0x492492492492492LL;
  }
  v12 = operator_new(56 * v11);
  v13 = v12 + 56 * v6;
  v14 = v13 + 56;
  v20 = a1;
  v21 = v12;
  v22 = v11;
  v24 = v13 + 56;
  v15 = *a3;
  v16 = a3[1];
  *(_BYTE *)a3 = 0;
  *((_QWORD *)a3 + 2) = 0;
  *((_QWORD *)a3 + 3) = 15;
  *(_DWORD *)v13 = 0;
  *(_QWORD *)(v13 + 8) = &restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
  *(_OWORD *)(v13 + 16) = v15;
  *(_OWORD *)(v13 + 32) = v16;
  v23 = v13;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v14 = v12;
  }
  else
  {
    sub_1E5DCD0B3D0(v18, a2, v12, a1, v20, v21, v22);
    v23 = v12;
    v18 = a2;
    v17 = a1[1];
  }
  sub_1E5DCD0B3D0(v18, v17, v14, a1, v20, v21, v22);
  v21 = 0;
  sub_1E5DCD0E030(a1, v12, v8, v11);
  sub_1E5DCD10980(&v20);
  return v13;
}

