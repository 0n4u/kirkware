// RVA 0x104170  size 59 B  kind function
// class -
// symbol restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00104170.c
// RVA 0x104170  EA 0x1E5DCD04170  size 59
// name restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vfunc1(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = &restinio::impl::datasizeable_buf_t_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
  *(_OWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 15;
  return 0;
}

