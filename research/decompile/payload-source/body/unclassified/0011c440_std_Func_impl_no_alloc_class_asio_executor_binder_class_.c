// RVA 0x11c440  size 127 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class_asio::executor_binder_class__private:_void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation(class_restinio::impl::write_group_output_ctx_t::file_write_operation_t_&)_::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const_&_unsigned___int64_::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0011c440.c
// RVA 0x11C440  EA 0x1E5DCD1C440  size 127
// name std::_Func_impl_no_alloc_class_asio::executor_binder_class__private:_void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation(class_restinio::impl::write_group_output_ctx_t::file_write_operation_t_&)_::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const_&_unsigned___int64_::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall std::_Func_impl_no_alloc_class_asio::executor_binder_class__private__void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation_class_restinio::impl::write_group_output_ctx_t::file_write_operation_t____::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const___unsigned___int64_::vfunc7(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rax

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 32)
    || (v5 = (**(__int64 (***)(void))(a1 + 40))(), (unsigned int)sub_1E5DD0BDDFC(v5 + 8, &qword_1E5DD3D6F48)) )
  {
    v6 = 0;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 32);
  }
  if ( *(_QWORD *)(a2 + 32) )
  {
    v7 = (**(__int64 (***)(void))(a2 + 40))();
    if ( !(unsigned int)sub_1E5DD0BDDFC(v7 + 8, &qword_1E5DD3D6F48) )
      v2 = *(_QWORD *)(a2 + 32);
  }
  return *(_QWORD *)(v6 + 8) == *(_QWORD *)(v2 + 8);
}

