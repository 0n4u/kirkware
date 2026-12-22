// RVA 0x107860  size 14 B  kind function
// class -
// symbol std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00107860.c
// RVA 0x107860  EA 0x1E5DCD07860  size 14
// name std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc0(__int64 a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    return sub_1E5DCD08DE0(v1);
  return result;
}

