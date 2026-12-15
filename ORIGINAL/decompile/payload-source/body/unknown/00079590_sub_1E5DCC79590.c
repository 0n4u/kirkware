// RVA 0x79590  size 246 B  kind function
// class -
// symbol sub_1E5DCC79590  category unknown
// body is Hex-Rays output, unmodified: 00079590.c
// RVA 0x79590  EA 0x1E5DCC79590  size 246
// name sub_1E5DCC79590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79590(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 152) + 4LL) + a1 - 152) = &std::basic_stringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  v2 = *(int *)(*(_QWORD *)(a1 - 152) + 4LL);
  *(_DWORD *)(v2 + a1 - 156) = v2 - 152;
  *(_QWORD *)(a1 - 128) = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990(a1 - 128);
  sub_1E5DCC37780((_QWORD *)(a1 - 128));
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 152) + 4LL) + a1 - 152) = &std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  v3 = *(int *)(*(_QWORD *)(a1 - 152) + 4LL);
  *(_DWORD *)(v3 + a1 - 156) = v3 - 32;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 136) + 4LL) + a1 - 136) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  v4 = *(int *)(*(_QWORD *)(a1 - 136) + 4LL);
  *(_DWORD *)(v4 + a1 - 140) = v4 - 16;
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 152) + 4LL) + a1 - 152) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  result = *(_QWORD *)(a1 - 152);
  *(_DWORD *)(*(int *)(result + 4) + a1 - 156) = *(_DWORD *)(result + 4) - 24;
  return result;
}

