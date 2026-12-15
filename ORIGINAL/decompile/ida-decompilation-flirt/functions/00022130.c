// RVA 0x22130  EA 0x1E5DCC22130  size 94
// name ??_G?$numpunct@D@std@@MEAAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall std::numpunct<char>::`scalar deleting destructor'(LPVOID *lpMem, char a2)
{
  *lpMem = &std::numpunct<char>::`vftable';
  j__free_base(lpMem[2]);
  j__free_base(lpMem[4]);
  j__free_base(lpMem[5]);
  *lpMem = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

