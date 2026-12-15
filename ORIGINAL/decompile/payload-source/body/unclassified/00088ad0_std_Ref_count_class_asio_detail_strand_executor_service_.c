// RVA 0x88ad0  size 18 B  kind function
// class -
// symbol std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00088ad0.c
// RVA 0x88AD0  EA 0x1E5DCC88AD0  size 18
// name std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_class_asio::detail::strand_executor_service::strand_impl_::vfunc1(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL))(a1, 1);
  return result;
}

