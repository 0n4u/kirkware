// RVA 0x37840  size 70 B  kind function
// class -
// symbol std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00037840.c
// RVA 0x37840  EA 0x1E5DCC37840  size 70
// name std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  *lpMem = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990(lpMem);
  sub_1E5DCC37780(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

