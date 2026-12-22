// RVA 0x4f0fb0  size 52 B  kind function
// class -
// symbol boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004f0fb0.c
// RVA 0x4F0FB0  EA 0x1E5DD0F0FB0  size 52
// name boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  sub_1E5DD0F0E80(lpMem);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

