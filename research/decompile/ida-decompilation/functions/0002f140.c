// RVA 0x2F140  EA 0x1E5DCC2F140  size 106
// name sub_1E5DCC2F140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DCC2F140(LPVOID lpMem, char a2)
{
  int v4; // eax

  *(_QWORD *)lpMem = &std::ctype<char>::`vftable';
  v4 = *((_DWORD *)lpMem + 8);
  if ( v4 <= 0 )
  {
    if ( v4 < 0 )
      sub_1E5DD09C290(*((LPVOID *)lpMem + 3));
  }
  else
  {
    sub_1E5DD0C58E0(*((LPVOID *)lpMem + 3));
  }
  sub_1E5DD0C58E0(*((LPVOID *)lpMem + 5));
  *(_QWORD *)lpMem = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

