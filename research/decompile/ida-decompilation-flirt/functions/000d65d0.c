// RVA 0xD65D0  EA 0x1E5DCCD65D0  size 75
// name sub_1E5DCCD65D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD65D0(_QWORD *lpMem, char a2)
{
  __ExceptionPtrDestroy(lpMem + 3);
  *lpMem = &std::exception::`vftable';
  _std_exception_destroy(lpMem + 1);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

