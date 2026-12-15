// RVA 0x3710a0  size 52 B  kind function
// class -
// symbol fmt::v11::format_facet_class_std::locale_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 003710a0.c
// RVA 0x3710A0  EA 0x1E5DCF710A0  size 52
// name fmt::v11::format_facet_class_std::locale_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall fmt::v11::format_facet_class_std::locale_::vfunc0(_QWORD *lpMem, char a2)
{
  sub_1E5DCF6EF50(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

