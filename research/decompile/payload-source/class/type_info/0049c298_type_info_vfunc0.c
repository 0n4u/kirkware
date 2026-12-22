// RVA 0x49c298  size 43 B  kind method
// class type_info  vtable slot 0
// symbol type_info::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0049c298.c
// RVA 0x49C298  EA 0x1E5DD09C298  size 43
// name type_info::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall type_info::vfunc0(_QWORD *a1, char a2)
{
  *a1 = type_info::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

