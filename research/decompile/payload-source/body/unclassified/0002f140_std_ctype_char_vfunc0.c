// RVA 0x2f140  size 106 B  kind function
// class -
// symbol std::ctype_char_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0002f140.c
// RVA 0x2F140  EA 0x1E5DCC2F140  size 106
// name std::ctype_char_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall std::ctype_char_::vfunc0(LPVOID lpMem, char a2)
{
  int v4; // eax

  *(_QWORD *)lpMem = &std::ctype_char_::vtable;
  v4 = *((_DWORD *)lpMem + 8);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
      operator_delete(*((LPVOID *)lpMem + 3));
  }
  else
  {
    sub_1E5DD0C58E0(*((LPVOID *)lpMem + 3));
  }
  sub_1E5DD0C58E0(*((LPVOID *)lpMem + 5));
  *(_QWORD *)lpMem = &std::_Facet_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

