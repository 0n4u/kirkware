// RVA 0x15a40  size 43 B  kind method
// class INetMessage  vtable slot 0
// symbol INetMessage::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00015a40.c
// RVA 0x15A40  EA 0x1E5DCC15A40  size 43
// name INetMessage::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall INetMessage::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &INetMessage::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

