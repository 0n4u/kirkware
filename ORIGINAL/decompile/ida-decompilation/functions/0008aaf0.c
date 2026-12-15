// RVA 0x8AAF0  EA 0x1E5DCC8AAF0  size 76
// name sub_1E5DCC8AAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall sub_1E5DCC8AAF0(LPVOID *lpMem, char a2)
{
  *lpMem = &std::collate<char>::`vftable';
  sub_1E5DD0C58E0(lpMem[3]);
  *lpMem = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

