// RVA 0x4a6a90  size 92 B  kind function
// class -
// symbol std::ctype_unsigned_char_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004a6a90.c
// RVA 0x4A6A90  EA 0x1E5DD0A6A90  size 92
// name std::ctype_unsigned_char_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall std::ctype_unsigned_char_::vfunc0(LPVOID lpMem, char a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)lpMem + 8) == 0;
  *(_QWORD *)lpMem = &std::ctype_unsigned_char_::vtable;
  if ( !v2 )
    sub_1E5DD0C58E0(*((LPVOID *)lpMem + 3));
  sub_1E5DD0C58E0(*((LPVOID *)lpMem + 5));
  *(_QWORD *)lpMem = &std::_Facet_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

