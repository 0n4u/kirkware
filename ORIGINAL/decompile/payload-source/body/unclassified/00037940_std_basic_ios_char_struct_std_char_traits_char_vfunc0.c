// RVA 0x37940  size 63 B  kind function
// class -
// symbol std::basic_ios_char_struct_std::char_traits_char__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00037940.c
// RVA 0x37940  EA 0x1E5DCC37940  size 63
// name std::basic_ios_char_struct_std::char_traits_char__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::basic_ios_char_struct_std::char_traits_char__::vfunc0(_QWORD *lpMem, char a2)
{
  *lpMem = &std::ios_base::vtable;
  sub_1E5DD0A07C4(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

