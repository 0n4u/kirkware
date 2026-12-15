// RVA 0x3E360  EA 0x1E5DCC3E360  size 89
// name sub_1E5DCC3E360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3E360(_QWORD *lpMem, char a2)
{
  lpMem[4] = &std::exception::`vftable';
  _std_exception_destroy(lpMem + 5);
  *lpMem = &std::exception::`vftable';
  _std_exception_destroy(lpMem + 1);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

