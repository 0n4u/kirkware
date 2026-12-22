// RVA 0x37940  EA 0x1E5DCC37940  size 63
// name unknown_libname_79
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libcpmt
struct std::ios_base *__fastcall unknown_libname_79(struct std::ios_base *lpMem, char a2)
{
  *(_QWORD *)lpMem = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(lpMem);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

