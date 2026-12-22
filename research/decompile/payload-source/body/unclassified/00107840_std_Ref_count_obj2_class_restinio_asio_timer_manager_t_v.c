// RVA 0x107840  size 32 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::asio_timer_manager_t_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00107840.c
// RVA 0x107840  EA 0x1E5DCD07840  size 32
// name std::_Ref_count_obj2_class_restinio::asio_timer_manager_t_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_obj2_class_restinio::asio_timer_manager_t_::vfunc0(__int64 a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 24);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  return result;
}

