// RVA 0x2fee0  size 281 B  kind function
// class -
// symbol sub_1E5DCC2FEE0  category unknown
// body is Hex-Rays output, unmodified: 0002fee0.c
// RVA 0x2FEE0  EA 0x1E5DCC2FEE0  size 281
// name sub_1E5DCC2FEE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2FEE0(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+2Ch] [rbp-FCh]
  __int64 v12; // [rsp+30h] [rbp-F8h] BYREF
  _QWORD v13[16]; // [rsp+38h] [rbp-F0h] BYREF
  __int64 (__fastcall **v14)(LPVOID); // [rsp+B8h] [rbp-70h] BYREF

  sub_1E5DCC36CE0(&v12);
  v6 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v7 = sub_1E5DCC37980(&v12, a2, v6);
  v8 = sub_1E5DCC35AF0(v7, " (");
  v9 = sub_1E5DCC37340(v8, a3);
  sub_1E5DCC35AF0(v9, ")");
  sub_1E5DCC39A80(v13, a1);
  *(_QWORD *)((char *)&v13[-1] + *(int *)(v12 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v11 + *(int *)(v12 + 4)) = *(_DWORD *)(v12 + 4) - 136;
  v13[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990(v13);
  sub_1E5DCC37780(v13);
  *(_QWORD *)((char *)&v13[-1] + *(int *)(v12 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v11 + *(int *)(v12 + 4)) = *(_DWORD *)(v12 + 4) - 16;
  v14 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v14);
  return a1;
}

