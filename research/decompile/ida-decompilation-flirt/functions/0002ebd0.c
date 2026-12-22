// RVA 0x2EBD0  EA 0x1E5DCC2EBD0  size 66
// name unknown_libname_74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// msvc144_libvcruntime
// msvc144_libvcruntime
// msvc144_libcmt
// msvc144_libcpmt
char *__fastcall unknown_libname_74(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &std::exception::`vftable';
  _std_exception_destroy(lpMem + 8);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

