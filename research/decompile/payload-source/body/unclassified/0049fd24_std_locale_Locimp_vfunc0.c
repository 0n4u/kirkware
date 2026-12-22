// RVA 0x49fd24  size 95 B  kind function
// class -
// symbol std::locale::_Locimp::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0049fd24.c
// RVA 0x49FD24  EA 0x1E5DD09FD24  size 95
// name std::locale::_Locimp::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::locale::_Locimp::vfunc0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = &std::locale::_Locimp::vtable;
  sub_1E5DD09FE64();
  v4 = (void *)lpMem[5];
  if ( v4 )
    sub_1E5DD0C58E0(v4);
  lpMem[5] = 0;
  *lpMem = &std::_Facet_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

