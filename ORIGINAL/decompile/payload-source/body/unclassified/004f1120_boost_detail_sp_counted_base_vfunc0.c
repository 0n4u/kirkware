// RVA 0x4f1120  size 43 B  kind function
// class -
// symbol boost::detail::sp_counted_base::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004f1120.c
// RVA 0x4F1120  EA 0x1E5DD0F1120  size 43
// name boost::detail::sp_counted_base::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall boost::detail::sp_counted_base::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &boost::detail::sp_counted_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

