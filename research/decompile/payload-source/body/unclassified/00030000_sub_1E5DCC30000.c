// RVA 0x30000  size 145 B  kind function
// class -
// symbol sub_1E5DCC30000  category unclassified
// body is Hex-Rays output, unmodified: 00030000.c
// RVA 0x30000  EA 0x1E5DCC30000  size 145
// name sub_1E5DCC30000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC30000(_QWORD *a1)
{
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 136;
  a1[1] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990(a1 + 1);
  sub_1E5DCC37780(a1 + 1);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 16;
  a1[17] = &std::ios_base::vtable;
  return sub_1E5DD0A07C4(a1 + 17);
}

