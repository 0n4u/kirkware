// RVA 0x111690  size 243 B  kind function
// class -
// symbol std::_Ref_count_obj2_struct_restinio::impl::connection_settings_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00111690.c
// RVA 0x111690  EA 0x1E5DCD11690  size 243
// name std::_Ref_count_obj2_struct_restinio::impl::connection_settings_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_obj2_struct_restinio::impl::connection_settings_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0(
        _QWORD *a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 result; // rax
  volatile signed __int32 *v5; // rbx
  void *v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx
  volatile signed __int32 *v9; // rcx

  v2 = (volatile signed __int32 *)a1[42];
  if ( v2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      result = (unsigned int)_InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  v5 = (volatile signed __int32 *)a1[40];
  if ( v5 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      result = (unsigned int)_InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  v6 = (void *)a1[38];
  if ( v6 )
    result = operator_delete(v6);
  v7 = (_QWORD *)a1[4];
  if ( v7 )
  {
    v8 = (_QWORD *)v7[7];
    if ( v8 )
    {
      LOBYTE(a2) = v8 != v7;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 32LL))(v8, a2);
      v7[7] = 0;
    }
    result = operator_delete(v7);
  }
  v9 = (volatile signed __int32 *)a1[3];
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  return result;
}

