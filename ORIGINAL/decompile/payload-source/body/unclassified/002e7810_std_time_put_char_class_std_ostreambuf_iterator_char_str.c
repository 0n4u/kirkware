// RVA 0x2e7810  size 76 B  kind function
// class -
// symbol std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 002e7810.c
// RVA 0x2E7810  EA 0x1E5DCEE7810  size 76
// name std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc0(
        LPVOID *lpMem,
        char a2)
{
  *lpMem = &std::time_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vtable;
  sub_1E5DD0C58E0(lpMem[2]);
  *lpMem = &std::_Facet_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

