// RVA 0x2F140  EA 0x1E5DCC2F140  size 106
// name ??_G?$ctype@D@std@@MEAAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall std::ctype<char>::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  int v4; // eax

  *(_QWORD *)lpMem = &std::ctype<char>::`vftable';
  v4 = *((_DWORD *)lpMem + 8);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
      j_j_j__free_base(*((LPVOID *)lpMem + 3));
  }
  else
  {
    j__free_base(*((LPVOID *)lpMem + 3));
  }
  j__free_base(*((LPVOID *)lpMem + 5));
  *(_QWORD *)lpMem = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

