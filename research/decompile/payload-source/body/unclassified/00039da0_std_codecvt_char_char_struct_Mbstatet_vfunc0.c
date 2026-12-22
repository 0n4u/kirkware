// RVA 0x39da0  size 43 B  kind function
// class -
// symbol std::codecvt_char_char_struct__Mbstatet_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00039da0.c
// RVA 0x39DA0  EA 0x1E5DCC39DA0  size 43
// name std::codecvt_char_char_struct__Mbstatet_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::codecvt_char_char_struct__Mbstatet_::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &std::_Facet_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

