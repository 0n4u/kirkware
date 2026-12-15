// RVA 0x1050d0  size 66 B  kind function
// class -
// symbol restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 001050d0.c
// RVA 0x1050D0  EA 0x1E5DCD050D0  size 66
// name restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  std::string::_Tidy_deallocate((__int64)(lpMem + 1));
  *lpMem = &restinio::impl::writable_base_t::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

