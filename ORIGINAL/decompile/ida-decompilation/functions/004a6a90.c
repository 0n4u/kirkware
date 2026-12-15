// RVA 0x4A6A90  EA 0x1E5DD0A6A90  size 92
// name sub_1E5DD0A6A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD0A6A90(LPVOID lpMem, char a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)lpMem + 8) == 0;
  *(_QWORD *)lpMem = &std::ctype<unsigned char>::`vftable';
  if ( !v2 )
    sub_1E5DD0C58E0(*((LPVOID *)lpMem + 3));
  sub_1E5DD0C58E0(*((LPVOID *)lpMem + 5));
  *(_QWORD *)lpMem = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

