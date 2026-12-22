// RVA 0x4f1950  size 21 B  kind function
// class -
// symbol boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc___::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 004f1950.c
// RVA 0x4F1950  EA 0x1E5DD0F1950  size 21
// name boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc___::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc___::vfunc1(
        __int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16);
  if ( v1 )
    return (**v1)(v1, 1);
  return result;
}

