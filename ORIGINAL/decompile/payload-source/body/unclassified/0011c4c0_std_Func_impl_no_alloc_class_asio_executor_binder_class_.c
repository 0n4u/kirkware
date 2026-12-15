// RVA 0x11c4c0  size 91 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class_asio::executor_binder_class__private:_void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation(class_restinio::impl::write_group_output_ctx_t::file_write_operation_t_&)_::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const_&_unsigned___int64_::vfunc8  category unclassified
// body is Hex-Rays output, unmodified: 0011c4c0.c
// RVA 0x11C4C0  EA 0x1E5DCD1C4C0  size 91
// name std::_Func_impl_no_alloc_class_asio::executor_binder_class__private:_void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation(class_restinio::impl::write_group_output_ctx_t::file_write_operation_t_&)_::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const_&_unsigned___int64_::vfunc8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall std::_Func_impl_no_alloc_class_asio::executor_binder_class__private__void_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::handle_file_write_operation_class_restinio::impl::write_group_output_ctx_t::file_write_operation_t____::_2_::_lambda_3__class_asio::strand_class_asio::any_io_executor___void_class_std::error_code_const___unsigned___int64_::vfunc8(
        __int64 a1,
        HANDLE *a2)
{
  __int64 v4; // rax

  if ( !*(_QWORD *)(a1 + 32)
    || (v4 = (**(__int64 (***)(void))(a1 + 40))(), (unsigned int)sub_1E5DD0BDDFC(v4 + 8, &qword_1E5DD3D6F48)) )
  {
    sub_1E5DCD183A0(0, a2);
  }
  else
  {
    sub_1E5DCD183A0(*(_QWORD *)(a1 + 32), a2);
  }
}

