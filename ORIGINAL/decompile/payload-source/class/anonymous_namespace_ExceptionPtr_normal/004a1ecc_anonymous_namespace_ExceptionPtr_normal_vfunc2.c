// RVA 0x4a1ecc  size 33 B  kind method
// class `anonymous namespace'::_ExceptionPtr_normal  vtable slot 2
// symbol _anonymous_namespace_::_ExceptionPtr_normal::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 004a1ecc.c
// RVA 0x4A1ECC  EA 0x1E5DD0A1ECC  size 33
// name _anonymous_namespace_::_ExceptionPtr_normal::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall anonymous_namespace_::_ExceptionPtr_normal::vfunc2(void *a1, char a2)
{
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

