// RVA 0x1fbe0  size 445 B  kind function
// class -
// symbol sub_1E5DCC1FBE0  category unclassified
// body is Hex-Rays output, unmodified: 0001fbe0.c
// RVA 0x1FBE0  EA 0x1E5DCC1FBE0  size 445
// name sub_1E5DCC1FBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1FBE0(__int64 a1, __int128 *a2, unsigned __int64 *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r9
  _QWORD *v12; // rbx
  char *v13; // rax
  char *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  char *v17; // rax
  char *v18; // rdx
  int v20; // [rsp+20h] [rbp-E0h]
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-A0h]
  __int128 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  _QWORD v26[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  _QWORD *v29; // [rsp+A0h] [rbp-60h]
  _BYTE v30[264]; // [rsp+A8h] [rbp-58h] BYREF

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v6 = 0;
  v7 = *a3;
  v8 = 0;
  if ( v7 )
  {
    v9 = a3[1];
    do
    {
      v10 = *(_QWORD *)(v9 + 8 * v8) >> 60;
      if ( (_BYTE)v10 == 12 )
      {
        v6 += *(_QWORD *)(v9 + (*(_QWORD *)(v9 + 8 * v8) & 0xFFFFFFFFFFFFFFFLL) + 8 * v7 + 8);
      }
      else if ( (_BYTE)v10 == 11 )
      {
        v6 += 32;
      }
      else
      {
        v6 += 8;
      }
      ++v8;
    }
    while ( v8 < v7 );
  }
  sub_1E5DCC1E9F0((void **)a1, v6 + *((_QWORD *)a2 + 1));
  v26[1] = v30;
  v27 = 0;
  v28 = 256;
  v26[0] = &std::_Fmt_iterator_buffer_class_std::back_insert_iterator_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____char_struct_std::_Fmt_buffer_traits_::vtable;
  v29 = (_QWORD *)a1;
  v22[0] = *a2;
  v22[1] = 0;
  v23 = v26;
  v24 = *(_OWORD *)a3;
  v25 = 0;
  v21 = *a2;
  sub_1E5DCC22190(&v21, v22);
  v11 = v27;
  v27 = 0;
  v12 = v29;
  if ( v29[3] <= 0xFu )
  {
    v14 = (char *)v29 + v29[2];
    v13 = (char *)v29;
  }
  else
  {
    v13 = (char *)*v29;
    v14 = (char *)(v29[2] + *v29);
  }
  sub_1E5DCC20E50(v29, v14 - v13, v30, v11, 1);
  v29 = v12;
  v26[0] = &std::_Fmt_iterator_buffer_class_std::back_insert_iterator_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____char_struct_std::_Fmt_buffer_traits_::vtable;
  v15 = v27;
  if ( v27 )
  {
    v27 = 0;
    v16 = v12[2];
    if ( v12[3] <= 0xFu )
    {
      v18 = (char *)v12 + v16;
      v17 = (char *)v12;
    }
    else
    {
      v17 = (char *)*v12;
      v18 = (char *)(*v12 + v16);
    }
    sub_1E5DCC20E50(v12, v18 - v17, v30, v15, v20);
  }
  return a1;
}

