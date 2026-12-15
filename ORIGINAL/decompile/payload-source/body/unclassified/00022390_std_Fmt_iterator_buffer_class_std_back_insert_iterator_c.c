// RVA 0x22390  size 97 B  kind function
// class -
// symbol std::_Fmt_iterator_buffer_class_std::back_insert_iterator_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____char_struct_std::_Fmt_buffer_traits_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00022390.c
// RVA 0x22390  EA 0x1E5DCC22390  size 97
// name std::_Fmt_iterator_buffer_class_std::back_insert_iterator_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____char_struct_std::_Fmt_buffer_traits_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall std::_Fmt_iterator_buffer_class_std::back_insert_iterator_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____char_struct_std::_Fmt_buffer_traits_::vfunc0(
        __int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdx
  char *v4; // rdx
  __int64 v5; // rax

  if ( *(_QWORD *)(a1 + 16) == 256 )
  {
    *(_QWORD *)(a1 + 16) = 0;
    v2 = *(__int64 **)(a1 + 32);
    v3 = v2[2];
    if ( (unsigned __int64)v2[3] <= 0xF )
    {
      v4 = (char *)v2 + v3;
      v5 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v4 = (char *)(*v2 + v3);
      v5 = *v2;
    }
    sub_1E5DCC20E50(*(const void ***)(a1 + 32), (size_t)&v4[-v5], (char *)(a1 + 40), 0x100u);
    *(_QWORD *)(a1 + 32) = v2;
  }
}

