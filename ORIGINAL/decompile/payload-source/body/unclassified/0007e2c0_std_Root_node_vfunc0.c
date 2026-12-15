// RVA 0x7e2c0  size 43 B  kind function
// class -
// symbol std::_Root_node::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0007e2c0.c
// RVA 0x7E2C0  EA 0x1E5DCC7E2C0  size 43
// name std::_Root_node::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::_Root_node::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &std::_Node_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

