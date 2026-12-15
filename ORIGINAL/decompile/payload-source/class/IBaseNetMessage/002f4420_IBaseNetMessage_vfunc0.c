// RVA 0x2f4420  size 43 B  kind method
// class IBaseNetMessage  vtable slot 0
// symbol IBaseNetMessage::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 002f4420.c
// RVA 0x2F4420  EA 0x1E5DCEF4420  size 43
// name IBaseNetMessage::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall IBaseNetMessage::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &IBaseNetMessage::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

