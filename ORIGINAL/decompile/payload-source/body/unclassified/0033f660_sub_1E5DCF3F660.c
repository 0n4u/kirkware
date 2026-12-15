// RVA 0x33f660  size 378 B  kind function
// class -
// symbol sub_1E5DCF3F660  category unclassified
// body is Hex-Rays output, unmodified: 0033f660.c
// RVA 0x33F660  EA 0x1E5DCF3F660  size 378
// name sub_1E5DCF3F660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3F660(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // rax
  int v11; // [rsp+2Ch] [rbp-10Ch]
  __int64 v12; // [rsp+30h] [rbp-108h] BYREF
  _QWORD v13[16]; // [rsp+38h] [rbp-100h] BYREF
  __int64 (__fastcall **v14)(LPVOID); // [rsp+B8h] [rbp-80h] BYREF
  __int64 v15; // [rsp+140h] [rbp+8h] BYREF
  __int64 v16; // [rsp+148h] [rbp+10h]

  v16 = a2;
  v15 = a1;
  sub_1E5DCCD6C60(&v15);
  _InterlockedExchangeAdd64(&qword_1E5DD76CA58, 1u);
  sub_1E5DCC36CE0((__int64)&v12);
  v3 = sub_1E5DCC35AF0(&v12, v16);
  v4 = sub_1E5DCC35AF0(v3, (__int64)byte_1E5DD26308C);
  v5 = *(int *)(*v4 + 4);
  *(_DWORD *)((char *)v4 + v5 + 24) &= 0xFFFFF9FF;
  *(_DWORD *)((char *)v4 + v5 + 24) |= 0x800u;
  v6 = sub_1E5DCD2DE30(v4);
  v7 = sub_1E5DCC35AF0(v6, (__int64)byte_1E5DD26308C);
  v8 = sub_1E5DCD2DE30(v7);
  v9 = sub_1E5DCC35AF0(v8, (__int64)byte_1E5DD26308C);
  sub_1E5DCD2DE30(v9);
  sub_1E5DCC39A80((__int64)v13, a1);
  *(_QWORD *)((char *)&v13[-1] + *(int *)(v12 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v11 + *(int *)(v12 + 4)) = *(_DWORD *)(v12 + 4) - 136;
  v13[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v13);
  sub_1E5DCC37780(v13);
  *(_QWORD *)((char *)&v13[-1] + *(int *)(v12 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v11 + *(int *)(v12 + 4)) = *(_DWORD *)(v12 + 4) - 16;
  v14 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v14);
  return a1;
}

