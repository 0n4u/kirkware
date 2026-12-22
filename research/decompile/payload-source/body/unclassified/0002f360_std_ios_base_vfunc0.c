// RVA 0x2f360  size 63 B  kind function
// class -
// symbol std::ios_base::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0002f360.c
// RVA 0x2F360  EA 0x1E5DCC2F360  size 63
// name std::ios_base::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::ios_base::vfunc0(_QWORD *lpMem, char a2)
{
  *lpMem = &std::ios_base::vtable;
  sub_1E5DD0A07C4();
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

