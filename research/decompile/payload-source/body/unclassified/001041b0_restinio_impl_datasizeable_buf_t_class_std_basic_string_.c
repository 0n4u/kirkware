// RVA 0x1041b0  size 29 B  kind function
// class -
// symbol restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 001041b0.c
// RVA 0x1041B0  EA 0x1E5DCD041B0  size 29
// name restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc3(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = a1 + 1;
  if ( a1[4] > 0xFu )
    v2 = (_QWORD *)*v2;
  *a2 = v2;
  a2[1] = a1[3];
  return a2;
}

