// RVA 0x4f0ff0  size 43 B  kind function
// class -
// symbol boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004f0ff0.c
// RVA 0x4F0FF0  EA 0x1E5DD0F0FF0  size 43
// name boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc___::vfunc0(
        _QWORD *a1,
        char a2)
{
  *a1 = &boost::detail::sp_counted_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

