// RVA 0x108f10  size 33 B  kind function
// class -
// symbol std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00108f10.c
// RVA 0x108F10  EA 0x1E5DCD08F10  size 33
// name std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc2(void *a1, char a2)
{
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

