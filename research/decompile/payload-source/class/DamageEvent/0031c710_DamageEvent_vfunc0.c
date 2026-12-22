// RVA 0x31c710  size 43 B  kind method
// class DamageEvent  vtable slot 0
// symbol DamageEvent::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0031c710.c
// RVA 0x31C710  EA 0x1E5DCF1C710  size 43
// name DamageEvent::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall DamageEvent::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &IGameEventListener2::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

