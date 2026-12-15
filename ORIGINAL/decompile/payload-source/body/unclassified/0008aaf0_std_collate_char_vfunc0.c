// RVA 0x8aaf0  size 76 B  kind function
// class -
// symbol std::collate_char_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0008aaf0.c
// RVA 0x8AAF0  EA 0x1E5DCC8AAF0  size 76
// name std::collate_char_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall std::collate_char_::vfunc0(LPVOID *lpMem, char a2)
{
  *lpMem = &std::collate_char_::vtable;
  sub_1E5DD0C58E0(lpMem[3]);
  *lpMem = &std::_Facet_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

