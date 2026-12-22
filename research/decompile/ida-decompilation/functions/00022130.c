// RVA 0x22130  EA 0x1E5DCC22130  size 94
// name sub_1E5DCC22130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall sub_1E5DCC22130(LPVOID *lpMem, char a2)
{
  *lpMem = &std::numpunct<char>::`vftable';
  sub_1E5DD0C58E0(lpMem[2]);
  sub_1E5DD0C58E0(lpMem[4]);
  sub_1E5DD0C58E0(lpMem[5]);
  *lpMem = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

