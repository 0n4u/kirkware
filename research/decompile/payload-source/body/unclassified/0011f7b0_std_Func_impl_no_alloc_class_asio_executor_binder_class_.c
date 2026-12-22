// RVA 0x11f7b0  size 100 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class_asio::executor_binder_class__private:_void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation(class_restinio::impl::write_group_output_ctx_t::file_write_operation_t_&)_::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const_&_unsigned___int64_::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0011f7b0.c
// RVA 0x11F7B0  EA 0x1E5DCD1F7B0  size 100
// name std::_Func_impl_no_alloc_class_asio::executor_binder_class__private:_void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation(class_restinio::impl::write_group_output_ctx_t::file_write_operation_t_&)_::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const_&_unsigned___int64_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class_asio::executor_binder_class__private__void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation_class_restinio::impl::write_group_output_ctx_t::file_write_operation_t____::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const___unsigned___int64_::vfunc2(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx

  sub_1E5DCD18880(*(_QWORD *)(a1 + 88), a2);
  result = *(_QWORD *)(a1 + 120);
  v4 = *(volatile signed __int32 **)(result + 8);
  *(_QWORD *)result = 0;
  *(_QWORD *)(result + 8) = 0;
  if ( v4 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  return result;
}

