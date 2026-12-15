// RVA 0x22310  size 114 B  kind function
// class -
// symbol sub_1E5DCC22310  category unclassified
// body is Hex-Rays output, unmodified: 00022310.c
// RVA 0x22310  EA 0x1E5DCC22310  size 114
// name sub_1E5DCC22310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void **__fastcall sub_1E5DCC22310(__int64 a1)
{
  const void **result; // rax
  char *v3; // r9
  __int64 *v4; // rbx
  char *v5; // rdx
  __int64 v6; // rax

  *(_QWORD *)a1 = &std::_Fmt_iterator_buffer_class_std::back_insert_iterator_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____char_struct_std::_Fmt_buffer_traits_::vtable;
  result = *(const void ***)(a1 + 16);
  if ( result )
  {
    *(_QWORD *)(a1 + 16) = 0;
    v3 = (char *)result + a1;
    v4 = *(__int64 **)(a1 + 32);
    if ( (unsigned __int64)v4[3] <= 0xF )
    {
      v5 = (char *)v4 + v4[2];
      v6 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v5 = (char *)(v4[2] + *v4);
      v6 = *v4;
    }
    result = sub_1E5DCC20E50(*(const void ***)(a1 + 32), (size_t)&v5[-v6], (char *)(a1 + 40), (size_t)&v3[-a1]);
    *(_QWORD *)(a1 + 32) = v4;
  }
  return result;
}

